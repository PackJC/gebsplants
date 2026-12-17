/*

  CREATED BY PACKJC
  https://github.com/PackJC/gebsplants
  https://steamcommunity.com/sharedfiles/filedetails/?id=3823623344
  https://discord.com/invite/G8uSGZ8yyf
  Contributions welcome via github

*/

// Writes Geb's Plants' Central Economy files into $profile:Gebs/mpmissions/ on server start, next to Gebsfish's.
// Each file's second line is "<!-- Version: x -->", the mod version (constants.c). As in Gebsfish, a file is rewritten
// only when it is missing or that version differs, so admin edits survive restarts until the version changes; bump
// VERSION_GEBSPLANTS whenever this generator's output changes.
//
// Server owners copy gebsplants-types.xml into mpmissions/<mission>/gebsplants/ and register it with the block in
// gebsplants-cfgeconomycore.xml. Seed packets are farm loot like vanilla's; wild ginseng grows through the vanilla
// TrajectoryDeciduous event, so its <child> line in gebsplants-events-children.xml is merged into that event by hand.
class geb_GebsPlantsFiles
{
	protected const string DIRECTORY_PATH = "$profile:Gebs/mpmissions/";
	protected const string VERSION_PREFIX = "<!-- Version: ";
	protected const string LOG_PREFIX = "[GebsPlants] ";

	void GenerateAll()
	{
		if ( !GetGame() || !GetGame().IsServer() )
			return;

		MakeDirectory("$profile:Gebs");
		MakeDirectory(DIRECTORY_PATH);

		WriteTypes();
		WriteEventChildren();
		WriteEconomyCore();
	}

	// ------------------------------------------------------------------------------------------------------------
	// Files
	// ------------------------------------------------------------------------------------------------------------

	protected void WriteTypes()
	{
		string name = "gebsplants-types.xml";
		FileHandle file = BeginFile(name, "Register with gebsplants-cfgeconomycore.xml, or merge into db/types.xml.");
		if ( !file )
			return;

		FPrintln(file, "<types>");
		FPrintln(file, "    <!-- Seed packets: farm loot like vanilla's seed packs. Vanilla's four packs are about 30 each; these 85 share the same spots, so each is lower -->");
		WriteTypeList(file, GetSeedPackets(), 4, 14400, 2, false, "food", "Farm");
		FPrintln(file, "    <!-- Geb's Garden Guide: a field guide on vanilla's folded map, rare on the shelves of farms, villages and towns (vanilla's map is 50 in hunting and office spots) -->");
		WriteType(file, "geb_GardenGuide", 6, 14400, 3, false, "tools", "Farm,Village,Town", "shelves");
		FPrintln(file, "    <!-- Wild ginseng and berries (grow through vanilla's Trajectory events, like the mushrooms). Lifetime 3600 rather than the mushrooms' 900: a garden harvest is the same class and drops at the player's feet -->");
		WriteTypeList(file, GetWildPlants(), 0, 3600, 0, true, "food", "");
		FPrintln(file, "    <!-- Harvests, slices, tobacco and joints (from the garden only) -->");
		WriteTypeList(file, GetCrops(), 0, 14400, 0, true, "food", "");
		FPrintln(file, "    <!-- Seeds (from packets, or cut out of a harvest) -->");
		WriteTypeList(file, GetSeeds(), 0, 14400, 0, true, "tools", "");
		FPrintln(file, "    <!-- The growing plants in a garden plot -->");
		WriteTypeList(file, GetPlants(), 0, 28800, 0, true, "tools", "");
		FPrintln(file, "</types>");

		EndFile(file, name);
	}

	// The <child> lines to add to vanilla events. A mod can't safely redefine a vanilla event from its own events
	// file, so these are merged by hand into db/events.xml.
	protected void WriteEventChildren()
	{
		string name = "gebsplants-events-children.xml";
		FileHandle file = BeginFile(name, "Merge each event's <child> lines into the <children> of the vanilla event of the same name in db/events.xml.");
		if ( !file )
			return;

		FPrintln(file, "<merge>");
		FPrintln(file, "    <!-- Wild ginseng and blackberries under the oaks and beeches, blueberries under the spruces and pines, and juniper berries in the fields by the hay bales and straw stacks, with the mushrooms -->");
		FPrintln(file, "    <!-- An event's children share its spawns equally, so these take a share from the mushrooms already in it (vanilla Chernarus: TrajectoryDeciduous's Lactarius keeps about a third, the two mushrooms of TrajectoryConiferous and of TrajectoryHumus about two thirds). To keep as many mushrooms, raise the event's <nominal> in db/events.xml -->");
		WriteEvent(file, "TrajectoryDeciduous", GetDeciduousPlants());
		WriteEvent(file, "TrajectoryConiferous", GetConiferousPlants());
		WriteEvent(file, "TrajectoryHumus", GetHumusPlants());
		FPrintln(file, "</merge>");

		EndFile(file, name);
	}

	// ------------------------------------------------------------------------------------------------------------
	// Class lists (from the mod's config; keep in step when classes are added)
	// ------------------------------------------------------------------------------------------------------------

	// Seed packets
	protected TStringArray GetSeedPackets()
	{
		TStringArray names = {
			"geb_BarleySeedsPack", "geb_BeetSeedsPack", "geb_CabbageSeedsPack", "geb_CannabisSeedsPack",
			"geb_CantaloupeSeedsPack", "geb_CarrotSeedsPack", "geb_CocaSeedsPack", "geb_CollardSeedsPack",
			"geb_CucumberSeedsPack", "geb_GinsengSeedsPack", "geb_PoleBeanSeedsPack", "geb_GreenBeanSeedsPack",
			"geb_HopRhizomesPack", "geb_LeekSeedsPack", "geb_OkraSeedsPack", "geb_OnionSeedsPack",
			"geb_PeaSeedsPack", "geb_PeanutSeedsPack", "geb_PoppySeedsPack", "geb_RadishSeedsPack",
			"geb_GarlicClovesPack", "geb_SorghumSeedsPack", "geb_StrawberrySeedsPack", "geb_SunflowerSeedsPack",
			"geb_CornSeedsPack", "geb_SweetPotatoSeedPiecesPack", "geb_TobaccoSeedsPack", "geb_TurnipSeedsPack",
			"geb_WatermelonSeedsPack", "geb_YellowSquashSeedsPack", "geb_CottonSeedsPack", "geb_FlaxSeedsPack",
			"geb_CayenneSeedsPack", "geb_RhubarbCrownsPack", "geb_BuckwheatSeedsPack", "geb_SugarCaneSettsPack",
			"geb_WinterSquashSeedsPack", "geb_GourdSeedsPack", "geb_OatSeedsPack", "geb_LettuceSeedsPack",
			"geb_SpinachSeedsPack", "geb_KaleSeedsPack", "geb_BroccoliSeedsPack", "geb_CauliflowerSeedsPack",
			"geb_KohlrabiSeedsPack", "geb_ParsnipSeedsPack", "geb_HorseradishCuttingsPack", "geb_EggplantSeedsPack",
			"geb_BlackEyedPeaSeedsPack", "geb_LimaBeanSeedsPack", "geb_SunchokeSeedPiecesPack", "geb_DillSeedsPack",
			"geb_CeleriacSeedsPack", "geb_SorrelSeedsPack", "geb_CarawaySeedsPack", "geb_LovageSeedsPack",
			"geb_FavaBeanSeedsPack", "geb_RedCabbageSeedsPack", "geb_GooseberrySeedsPack", "geb_CurrantSeedsPack",
			"geb_CushawSeedsPack", "geb_MustardSeedsPack", "geb_CreasySeedsPack", "geb_PopcornSeedsPack",
			"geb_MuscadineSeedsPack", "geb_CelerySeedsPack", "geb_ChardSeedsPack", "geb_BrusselsSproutSeedsPack",
			"geb_ShallotSetsPack", "geb_ChiveSeedsPack", "geb_ParsleySeedsPack", "geb_BasilSeedsPack",
			"geb_MintSeedsPack", "geb_SoybeanSeedsPack", "geb_LentilSeedsPack", "geb_WheatSeedsPack",
			"geb_MilletSeedsPack", "geb_HoneydewSeedsPack", "geb_BlackberrySeedsPack", "geb_BlueberrySeedsPack",
			"geb_JuniperSeedsPack", "geb_ConcordSeedsPack", "geb_BlaufrankischSeedsPack", "geb_RieslingSeedsPack",
			"geb_AgaveSeedsPack"
		};
		return names;
	}

	// Wild plants (foraged or grown: the garden crops of the same names harvest these classes)
	protected TStringArray GetWildPlants()
	{
		TStringArray names = {
			"geb_Ginseng", "geb_Blackberries", "geb_Blueberries", "geb_JuniperBerries"
		};
		return names;
	}

	// Harvests, slices, the peeled sweet potato and rhubarb stalks, tobacco, joints and the gourd canteen
	protected TStringArray GetCrops()
	{
		TStringArray names = {
			"geb_Barley", "geb_Beets", "geb_Cabbage", "geb_CannabisBud",
			"geb_Joint", "geb_JointLit", "geb_Cantaloupe", "geb_CantaloupeSlice",
			"geb_Carrot", "geb_CocaLeaves", "geb_Collards", "geb_Cucumber",
			"geb_Corn", "geb_Garlic", "geb_GreenBeans", "geb_TobaccoLeaves",
			"geb_TobaccoHand", "geb_HopCones", "geb_Leek", "geb_Okra",
			"geb_Onion", "geb_PeaPods", "geb_Peanuts", "geb_PoleBeans",
			"geb_PoppyPod", "geb_Radishes", "geb_Sorghum", "geb_Strawberries",
			"geb_SunflowerHead", "geb_SweetPotato", "geb_SweetPotatoPeeled", "geb_TobaccoBale",
			"geb_Turnip", "geb_Watermelon", "geb_WatermelonSlice", "geb_YellowSquash",
			"geb_CottonBolls", "geb_FlaxStraw", "geb_CayennePeppers", "geb_Rhubarb",
			"geb_RhubarbStalks", "geb_Buckwheat", "geb_SugarCane",
			"geb_WinterSquash", "geb_BottleGourd", "geb_Oats", "geb_Lettuce",
			"geb_Spinach", "geb_Kale", "geb_Broccoli", "geb_Cauliflower",
			"geb_Kohlrabi", "geb_Parsnip", "geb_Horseradish", "geb_Eggplant",
			"geb_BlackEyedPeas", "geb_LimaBeans", "geb_Sunchokes", "geb_Dill",
			"geb_GourdCanteen",
			"geb_Celeriac", "geb_Sorrel", "geb_Caraway", "geb_Lovage",
			"geb_FavaBeans", "geb_RedCabbage", "geb_Gooseberries", "geb_RedCurrants",
			"geb_Cushaw", "geb_MustardGreens", "geb_CreasyGreens", "geb_Popcorn",
			"geb_Muscadines", "geb_Celery", "geb_SwissChard", "geb_BrusselsSprouts",
			"geb_Shallots", "geb_Chives", "geb_Parsley", "geb_Basil",
			"geb_Mint", "geb_Soybeans", "geb_Lentils", "geb_Wheat",
			"geb_Millet", "geb_Honeydew", "geb_HoneydewSlice",
			"geb_ConcordGrapes", "geb_BlaufrankischGrapes", "geb_RieslingGrapes", "geb_AgaveHeart"
		};
		return names;
	}

	// Seeds
	protected TStringArray GetSeeds()
	{
		TStringArray names = {
			"geb_BarleySeeds", "geb_GreenBeanSeeds", "geb_BeetSeeds", "geb_CabbageSeeds",
			"geb_CannabisSeeds", "geb_CantaloupeSeeds", "geb_CarrotSeeds", "geb_CocaSeeds",
			"geb_CollardSeeds", "geb_CornSeeds", "geb_CucumberSeeds", "geb_PeaSeeds",
			"geb_GarlicCloves", "geb_GinsengSeeds", "geb_HopRhizomes", "geb_LeekSeeds",
			"geb_OkraSeeds", "geb_OnionSeeds", "geb_PoleBeanSeeds", "geb_PoppySeeds",
			"geb_RadishSeeds", "geb_PeanutSeeds", "geb_SorghumSeeds", "geb_YellowSquashSeeds",
			"geb_StrawberrySeeds", "geb_SunflowerSeeds", "geb_SweetPotatoSeedPieces", "geb_TobaccoSeeds",
			"geb_TurnipSeeds", "geb_WatermelonSeeds", "geb_CottonSeeds", "geb_FlaxSeeds",
			"geb_CayenneSeeds", "geb_RhubarbCrowns", "geb_BuckwheatSeeds", "geb_SugarCaneSetts",
			"geb_WinterSquashSeeds", "geb_GourdSeeds", "geb_OatSeeds", "geb_LettuceSeeds",
			"geb_SpinachSeeds", "geb_KaleSeeds", "geb_BroccoliSeeds", "geb_CauliflowerSeeds",
			"geb_KohlrabiSeeds", "geb_ParsnipSeeds", "geb_HorseradishCuttings", "geb_EggplantSeeds",
			"geb_BlackEyedPeaSeeds", "geb_LimaBeanSeeds", "geb_SunchokeSeedPieces", "geb_DillSeeds",
			"geb_CeleriacSeeds", "geb_SorrelSeeds", "geb_CarawaySeeds", "geb_LovageSeeds",
			"geb_FavaBeanSeeds", "geb_RedCabbageSeeds", "geb_GooseberrySeeds", "geb_CurrantSeeds",
			"geb_CushawSeeds", "geb_MustardSeeds", "geb_CreasySeeds", "geb_PopcornSeeds",
			"geb_MuscadineSeeds", "geb_CelerySeeds", "geb_ChardSeeds", "geb_BrusselsSproutSeeds",
			"geb_ShallotSets", "geb_ChiveSeeds", "geb_ParsleySeeds", "geb_BasilSeeds",
			"geb_MintSeeds", "geb_SoybeanSeeds", "geb_LentilSeeds", "geb_WheatSeeds",
			"geb_MilletSeeds", "geb_HoneydewSeeds", "geb_BlackberrySeeds", "geb_BlueberrySeeds",
			"geb_JuniperSeeds", "geb_ConcordSeeds", "geb_BlaufrankischSeeds", "geb_RieslingSeeds",
			"geb_AgaveSeeds"
		};
		return names;
	}

	// Garden plants
	protected TStringArray GetPlants()
	{
		TStringArray names = {
			"geb_Plant_Barley", "geb_Plant_Beets", "geb_Plant_GreenBeans", "geb_Plant_Cabbage",
			"geb_Plant_Cannabis", "geb_Plant_Cantaloupe", "geb_Plant_Carrot", "geb_Plant_Coca",
			"geb_Plant_Collards", "geb_Plant_Corn", "geb_Plant_Cucumber", "geb_Plant_Garlic",
			"geb_Plant_Ginseng", "geb_Plant_Hops", "geb_Plant_Leek", "geb_Plant_Okra",
			"geb_Plant_Onion", "geb_Plant_Peas", "geb_Plant_Peanuts", "geb_Plant_PoleBeans",
			"geb_Plant_Poppy", "geb_Plant_Radish", "geb_Plant_Sorghum", "geb_Plant_Strawberries",
			"geb_Plant_Sunflower", "geb_Plant_SweetPotato", "geb_Plant_Tobacco", "geb_Plant_Turnip",
			"geb_Plant_Watermelon", "geb_Plant_YellowSquash", "geb_Plant_Cotton", "geb_Plant_Flax",
			"geb_Plant_Cayenne", "geb_Plant_Rhubarb", "geb_Plant_Buckwheat", "geb_Plant_SugarCane",
			"geb_Plant_WinterSquash", "geb_Plant_Gourd", "geb_Plant_Oats", "geb_Plant_Lettuce",
			"geb_Plant_Spinach", "geb_Plant_Kale", "geb_Plant_Broccoli", "geb_Plant_Cauliflower",
			"geb_Plant_Kohlrabi", "geb_Plant_Parsnip", "geb_Plant_Horseradish", "geb_Plant_Eggplant",
			"geb_Plant_BlackEyedPeas", "geb_Plant_LimaBeans", "geb_Plant_Sunchoke", "geb_Plant_Dill",
			"geb_Plant_Celeriac", "geb_Plant_Sorrel", "geb_Plant_Caraway", "geb_Plant_Lovage",
			"geb_Plant_FavaBeans", "geb_Plant_RedCabbage", "geb_Plant_Gooseberries", "geb_Plant_Currants",
			"geb_Plant_Cushaw", "geb_Plant_Mustard", "geb_Plant_Creasy", "geb_Plant_Popcorn",
			"geb_Plant_Muscadine", "geb_Plant_Celery", "geb_Plant_Chard", "geb_Plant_BrusselsSprouts",
			"geb_Plant_Shallots", "geb_Plant_Chives", "geb_Plant_Parsley", "geb_Plant_Basil",
			"geb_Plant_Mint", "geb_Plant_Soybeans", "geb_Plant_Lentils", "geb_Plant_Wheat",
			"geb_Plant_Millet", "geb_Plant_Honeydew", "geb_Plant_Blackberries", "geb_Plant_Blueberries",
			"geb_Plant_Juniper", "geb_Plant_Concord", "geb_Plant_Blaufrankisch", "geb_Plant_Riesling",
			"geb_Plant_Agave"
		};
		return names;
	}

	// Into TrajectoryDeciduous
	protected TStringArray GetDeciduousPlants()
	{
		TStringArray names = {
			"geb_Ginseng", "geb_Blackberries"
		};
		return names;
	}

	// Into TrajectoryConiferous
	protected TStringArray GetConiferousPlants()
	{
		TStringArray names = {
			"geb_Blueberries"
		};
		return names;
	}

	// Into TrajectoryHumus
	protected TStringArray GetHumusPlants()
	{
		TStringArray names = {
			"geb_JuniperBerries"
		};
		return names;
	}

	// ------------------------------------------------------------------------------------------------------------
	// Helpers
	// ------------------------------------------------------------------------------------------------------------

	// Opens fileName for writing with the XML/version header. Returns an empty handle when the file is already
	// at the current version (nothing to do) or can't be created.
	protected FileHandle BeginFile(string fileName, string usage)
	{
		FileHandle file;
		string path = DIRECTORY_PATH + fileName;
		if ( IsCurrentVersion(path) )
			return file;

		file = OpenFile(path, FileMode.WRITE);
		if ( !file )
		{
			Print(LOG_PREFIX + "Could not create " + path);
			return file;
		}

		FPrintln(file, "<?xml version=\"1.0\" encoding=\"UTF-8\"?>");
		FPrintln(file, VERSION_PREFIX + FileStamp() + " -->");
		FPrintln(file, "<!-- Geb's Plants: " + usage + " -->");
		return file;
	}

	protected void EndFile(FileHandle file, string fileName)
	{
		CloseFile(file);
		Print(LOG_PREFIX + fileName + " generated in " + DIRECTORY_PATH);
	}

	protected bool IsCurrentVersion(string path)
	{
		if ( !FileExist(path) )
			return false;

		FileHandle file = OpenFile(path, FileMode.READ);
		if ( !file )
			return false;

		string line;
		string found = "";
		for (int i = 0; i < 5 && FGets(file, line) > 0; i++)
		{
			int start = line.IndexOf(VERSION_PREFIX);
			if ( start == -1 )
				continue;

			string tail = line.Substring(start + VERSION_PREFIX.Length(), line.Length() - start - VERSION_PREFIX.Length());
			int end = tail.IndexOf("-->");
			if ( end != -1 )
				found = tail.Substring(0, end).Trim();
			break;
		}

		CloseFile(file);
		return found == FileStamp();
	}

	// "2.0.1": the mod version
	protected string FileStamp()
	{
		return VERSION_GEBSPLANTS;
	}

	// One <type> per class in the list, all with the same numbers.
	protected void WriteTypeList(FileHandle file, TStringArray classes, int nominal, int lifetime, int min, bool crafted, string category, string usage)
	{
		foreach (string typeName : classes)
			WriteType(file, typeName, nominal, lifetime, min, crafted, category, usage);
	}

	// usage: one usage flag or several separated by commas; placeTag: an optional <tag> (shelves, floor, ground).
	protected void WriteType(FileHandle file, string typeName, int nominal, int lifetime, int min, bool crafted, string category, string usage, string placeTag = "")
	{
		string craftedFlag = "0";
		if ( crafted )
			craftedFlag = "1";

		FPrintln(file, "    <type name=\"" + typeName + "\">");
		FPrintln(file, "        <nominal>" + nominal.ToString() + "</nominal>");
		FPrintln(file, "        <lifetime>" + lifetime.ToString() + "</lifetime>");
		FPrintln(file, "        <restock>0</restock>");
		FPrintln(file, "        <min>" + min.ToString() + "</min>");
		FPrintln(file, "        <quantmin>-1</quantmin>");
		FPrintln(file, "        <quantmax>-1</quantmax>");
		FPrintln(file, "        <cost>100</cost>");
		FPrintln(file, "        <flags count_in_cargo=\"0\" count_in_hoarder=\"0\" count_in_map=\"1\" count_in_player=\"0\" crafted=\"" + craftedFlag + "\" deloot=\"0\"/>");
		if ( category != "" )
			FPrintln(file, "        <category name=\"" + category + "\"/>");
		if ( placeTag != "" )
			FPrintln(file, "        <tag name=\"" + placeTag + "\"/>");
		if ( usage != "" )
		{
			TStringArray usages = new TStringArray;
			usage.Split(",", usages);
			foreach (string usageName : usages)
				FPrintln(file, "        <usage name=\"" + usageName + "\"/>");
		}
		FPrintln(file, "    </type>");
	}

	// <child> lines for one vanilla event: every class in the list with the same attributes.
	protected void WriteChildren(FileHandle file, TStringArray classes, string attributes)
	{
		foreach (string childType : classes)
			FPrintln(file, "            <child " + attributes + " type=\"" + childType + "\"/>");
	}

	// One vanilla Trajectory event's block: its name and the ground-spawn children to merge into it.
	protected void WriteEvent(FileHandle file, string eventName, TStringArray classes)
	{
		FPrintln(file, "    <event name=\"" + eventName + "\">");
		FPrintln(file, "        <children>");
		WriteChildren(file, classes, "lootmax=\"0\" lootmin=\"0\" max=\"0\" min=\"0\"");
		FPrintln(file, "        </children>");
		FPrintln(file, "    </event>");
	}

	protected void WriteEconomyCore()
	{
		string name = "gebsplants-cfgeconomycore.xml";
		FileHandle file = BeginFile(name, "Copy gebsplants-types.xml into mpmissions/<your mission>/gebsplants/ and paste the <ce> block inside <economycore> in cfgeconomycore.xml.");
		if ( !file )
			return;

		FPrintln(file, "<economycore>");
		FPrintln(file, "    <ce folder=\"gebsplants\">");
		FPrintln(file, "        <file name=\"gebsplants-types.xml\" type=\"types\" />");
		FPrintln(file, "    </ce>");
		FPrintln(file, "</economycore>");

		EndFile(file, name);
	}
}
