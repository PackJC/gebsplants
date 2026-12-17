/*

  CREATED BY PACKJC
  https://github.com/PackJC/gebsplants
  https://steamcommunity.com/sharedfiles/filedetails/?id=3823623344
  https://discord.com/invite/G8uSGZ8yyf
  Contributions welcome via github

*/

modded class MissionServer
{
	override void OnInit()
	{
		super.OnInit();

		// Economy files for server owners, written to $profile:Gebs/mpmissions/ (skipped when already current)
		geb_GebsPlantsFiles files = new geb_GebsPlantsFiles();
		files.GenerateAll();
	}
};
