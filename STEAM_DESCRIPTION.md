[img]https://i.imgur.com/3rhti8A.gif[/img]
[url=https://discord.gg/G8uSGZ8yyf][img]https://i.imgur.com/4IyA522.png[/img][/url]

[h1]Mod Information[/h1]
Geb's Plants brings gardening and foraging to DayZ. It adds [b]78 garden crops[/b], each grown from its own Geb's Garden seed packet, and one of them, [b]ginseng[/b], also grows wild on the forest floor. Most harvests can be eaten raw, baked, boiled or dried; tobacco is cured in the smoke and baled, cannabis buds are rolled into joints and smoked, cotton and flax are twisted into rags and rope, and a dried bottle gourd is hollowed out into a canteen.

It's meant to add immersion, not to make survival easier: crops take real time to grow, and seed packets are ordinary loot.

[b]Website (every crop and the setup guide):[/b] [url=https://packjc.github.io/gebsplants/]packjc.github.io/gebsplants[/url]

[h1]Requirements[/h1]
[list]
[*] DayZ 1.30.
[*] No other mods. Load it on both the server and every client.
[/list]

[h1]Features[/h1]
[list]
[*] [b]78 garden crops:[/b] corn, okra, green beans, onions, garlic, yellow squash, watermelon, cantaloupe, carrots, cucumbers, barley, tobacco, cabbage, collards, sweet potatoes, beets, radishes, turnips, peas, pole beans, peanuts, strawberries, hops, sorghum, sunflowers, leeks, ginseng, opium poppies, coca, cannabis, cotton, flax, cayenne peppers, rhubarb, buckwheat, sugar cane, butternut squash, bottle gourds, oats, lettuce, spinach, kale, broccoli, cauliflower, eggplant, kohlrabi, dill, horseradish, parsnips, black-eyed peas, lima beans, sunchokes, celeriac, sorrel, caraway, lovage, fava beans, red cabbage, gooseberries, red currants, cushaw squash, mustard greens, creasy greens, popcorn, muscadines, celery, Swiss chard, Brussels sprouts, shallots, chives, parsley, basil, mint, soybeans, lentils, wheat, millet and honeydew melons.
[*] [b]Real growing:[/b] sow the seeds from a packet in a tilled garden plot, water them, and watch five growth stages. Harvest when ripe, before it dries out or spoils.
[*] [b]Seed saving:[/b] cut, thresh or shell fresh seeds out of a raw harvest with a blade. Garlic splits into cloves and shallots into sets, sweet potatoes and sunchokes into seed pieces and horseradish into root cuttings; some crops come from packets only.
[*] [b]Melons and sweet potatoes:[/b] cut a watermelon, cantaloupe or honeydew into slices with a blade, like vanilla's pumpkin, and peel a sweet potato before eating or cooking it, like vanilla's potato. Cut rhubarb's poisonous leaves off before you eat the stalks.
[*] [b]Fibre:[/b] twist two handfuls of seed cotton into rags (they bandage) and two bundles of flax into rope.
[*] [b]Gourd canteen:[/b] dry a bottle gourd in the smoke, then hollow it out with a blade into a water bottle like vanilla's canteen.
[*] [b]Cannabis:[/b] roll a gram of bud in a sheet of paper into a joint, light it with a lighter or matches, and hold left click to smoke it. Every puff tints the world round the colours of the rainbow for a while longer: about 15 minutes for a whole joint, up to 25. Only the smoker sees it.
[*] [b]Tobacco:[/b] tie the leaves into hands of up to 300 g and cure them in the smoke of a stone oven, a closed barrel stove or an indoor fireplace, then bale five cured hands with rope.
[*] [b]Geb's Garden Guide:[/b] a field guide to all 78 crops, printed on a folded map: when each one ripens, what one plant gives and how to grow them. Found on the shelves of farms, villages and towns.
[*] [b]Wild ginseng ("sang"):[/b] dig it in shady hardwood woods; chew, brew or dry the root, and grow more from its berries.
[*] [b]Server-controlled:[/b] nothing replaces vanilla. Seed packets are loot, ginseng joins the vanilla forest-floor event, and the server writes ready-made economy files, like Gebsfish.
[/list]

[h1]Server Setup[/h1]
Start the server once and the mod writes [b]gebsplants-types.xml[/b], [b]gebsplants-events-children.xml[/b] and [b]gebsplants-cfgeconomycore.xml[/b] to $profile:Gebs/mpmissions/. They're only rewritten when the mod's version changes, so your edits stay put.
[list]
[*] Copy gebsplants-types.xml into mpmissions/<your mission>/gebsplants/ and paste the block from gebsplants-cfgeconomycore.xml into your cfgeconomycore.xml. The seed packets then spawn as farm loot.
[*] For wild ginseng, merge the <child> line from gebsplants-events-children.xml into the vanilla [b]TrajectoryDeciduous[/b] event in db/events.xml.
[/list]
The website has the full guide.

[h1]Classnames[/h1]
All 128 public classnames are on the website, with one-click copy: [url=https://packjc.github.io/gebsplants/#classnames]packjc.github.io/gebsplants/#classnames[/url]

[h1]Coming from Geb's Flora & Fauna[/h1]
Geb's Animals, Plants and Mushrooms grew out of Geb's Flora & Fauna and keep its classnames. Geb's Plants only adds new items; if your server ran Flora & Fauna, also load Geb's Animals and Geb's Mushrooms, or their items are deleted at the next restart.

[h1]Supported Languages[/h1]
English, Czech, German, Russian, Polish, Hungarian, Italian, Spanish, French, Chinese (Traditional), Chinese (Simplified), Japanese, Portuguese.

If you're a native speaker and spot a bad translation, please tell us in the Discord.

[h1]The Geb's Family[/h1]
Every mod by Geb stands on its own, so a server can run the ones it wants:
[list]
[*] [url=https://steamcommunity.com/sharedfiles/filedetails/?id=2757509117]Gebsfish[/url]: the fishing overhaul, with 94 catchable species, rods, lures, coolers, the jon boat and more
[*] [url=https://steamcommunity.com/sharedfiles/filedetails/?id=2764114664]Geb's Animals[/url]: 15 wildlife species
[*] [b]Geb's Plants[/b] (this mod): 78 garden crops including wild ginseng
[*] [url=https://packjc.github.io/gebsmushrooms/]Geb's Mushrooms[/url]: 69 edible, poisonous and psychedelic fungi
[*] [url=https://steamcommunity.com/sharedfiles/filedetails/?id=2840597308]Alien Invasion[/url]: UFO crash sites, Little Green Men and the Montauk plasma rifle
[*] [url=https://steamcommunity.com/sharedfiles/filedetails/?id=2886269800]Thanksgiving[/url]: Pilgrim clothes, turkeys and a flintlock musket for the holiday
[*] [url=https://steamcommunity.com/sharedfiles/filedetails/?id=2812533524]Great Smoky Mountains[/url]: a 20 x 20 km map of the Smokies at real scale
[/list]

[h1]Contributors & Credits[/h1]
[list]
[*] Geb, creator and author
[*] The DayZ Modding Community <3
[*] [url=https://www.cadnav.com/]CADNav[/url] for the opium poppy pod model, improved and rebuilt for the mod
[*] The crops' textures are built from free photos on Wikimedia Commons. All are public domain or CC0 except these, used under [url=https://creativecommons.org/licenses/by/2.0/]CC BY 2.0[/url]: [url=https://commons.wikimedia.org/wiki/File:Corn_on_the_cob.jpg]Corn on the cob[/url] by darwin Bell, [url=https://commons.wikimedia.org/wiki/File:Ears_of_corn_(3934435595).jpg]Ears of corn[/url] by normanack, [url=https://commons.wikimedia.org/wiki/File:Sorghum_bicolor_flowerhead1_NWS_-_Flickr_-_Macleay_Grass_Man.jpg]Sorghum bicolor flowerhead[/url] by Harry Rose, [url=https://commons.wikimedia.org/wiki/File:Leaves,_Wild_strawberry_-_Flickr_-_nekonomania.jpg]Leaves, Wild strawberry[/url] by Yoko Nekonomania, [url=https://commons.wikimedia.org/wiki/File:Papaver_somniferum_leaf1_(15289790551).jpg]Papaver somniferum leaf1[/url] and [url=https://commons.wikimedia.org/wiki/File:Papaver_somniferum_flower4_(15106250090).jpg]Papaver somniferum flower4[/url] by Harry Rose, and [url=https://commons.wikimedia.org/wiki/File:Poppy_seed_heads_(4824568284).jpg]Poppy seed heads[/url] by Tony Hisgett; and, under [url=https://creativecommons.org/licenses/by/4.0/]CC BY 4.0[/url], [url=https://commons.wikimedia.org/wiki/File:Coca_(Erythroxylum_coca)_en_Meta_(Colombia)_1.jpg]Coca (Erythroxylum coca) en Meta (Colombia) 1[/url] by Danna Guevara. The third batch adds [url=https://commons.wikimedia.org/wiki/File:Cayenne_Peppers_(9353322037).jpg]Cayenne Peppers[/url] by Tony Alter ([url=https://creativecommons.org/licenses/by/2.0/]CC BY 2.0[/url]), [url=https://commons.wikimedia.org/wiki/File:Starr_081229-0484_Saccharum_officinarum.jpg]Starr 081229-0484 Saccharum officinarum[/url] by Forest and Kim Starr ([url=https://creativecommons.org/licenses/by/3.0/]CC BY 3.0[/url]); and the rhubarb, buckwheat and purple sugar cane textures are built from photos under CC BY-SA, [url=https://commons.wikimedia.org/wiki/File:Rheum_rhabarbarum.2006-04-27.uellue.jpg]Rheum rhabarbarum[/url] by Dieter Weber ([url=https://creativecommons.org/licenses/by-sa/3.0/]CC BY-SA 3.0[/url]), [url=https://commons.wikimedia.org/wiki/File:Fagopyrum_esculentum_fruit_detail.jpg]Fagopyrum esculentum fruit detail[/url] by Deborah Isocrono ([url=https://creativecommons.org/licenses/by-sa/4.0/]CC BY-SA 4.0[/url]), [url=https://commons.wikimedia.org/wiki/File:Fagopyrum_esculentum_1DS-II_3-0310.jpg]Fagopyrum esculentum flowers[/url] by SAplants ([url=https://creativecommons.org/licenses/by-sa/4.0/]CC BY-SA 4.0[/url]), [url=https://commons.wikimedia.org/wiki/File:Saccharum_officinarum_Peles_Smoke_1zz.jpg]Saccharum officinarum 'Pele's Smoke'[/url] by David J. Stang ([url=https://creativecommons.org/licenses/by-sa/4.0/]CC BY-SA 4.0[/url]), so those textures are shared under the same licence. The fourth batch adds, under [url=https://creativecommons.org/licenses/by/2.0/]CC BY 2.0[/url], [url=https://commons.wikimedia.org/wiki/File:New_Lettuce_(6193662526).jpg]New Lettuce[/url] by Dwight Sipler, [url=https://commons.wikimedia.org/wiki/File:Eggplant_(27751779984).jpg]Eggplant[/url] by Karen and Brad Emerson, [url=https://commons.wikimedia.org/wiki/File:Jerusalem_Artichokes_tubers.jpg]Jerusalem Artichokes tubers[/url] by Christian Guthier and [url=https://commons.wikimedia.org/wiki/File:Bottle_Gourd_Lagenaria_siceraria_var._gourda_%E7%93%A2%E7%AE%AA(%E3%81%B2%E3%82%87%E3%81%86%E3%81%9F%E3%82%93).jpg]Bottle Gourd Lagenaria siceraria var. gourda[/url] by TANAKA Juuyoh; under [url=https://creativecommons.org/licenses/by/3.0/]CC BY 3.0[/url], [url=https://commons.wikimedia.org/wiki/File:Starr-081031-0395-Lactuca_sativa-lettuce_leaf-Makawao-Maui_(24299825443).jpg]Starr 081031-0395 Lactuca sativa[/url] and [url=https://commons.wikimedia.org/wiki/File:Starr-081031-0430-Anethum_graveolens-leaves-Makawao-Maui_(24631286430).jpg]Starr 081031-0430 Anethum graveolens[/url] by Forest and Kim Starr; under [url=https://creativecommons.org/licenses/by/4.0/]CC BY 4.0[/url], [url=https://commons.wikimedia.org/wiki/File:Anethum_graveolens_(dill),_closer_view_of_yellow_dill_umbels_(SaatPilot).jpg]Anethum graveolens (dill), yellow dill umbels[/url] by Steffen Bauer; and the oat, black-eyed pea and lima bean pod textures are built from photos under CC BY-SA, [url=https://commons.wikimedia.org/wiki/File:Avena_sativa_II.jpg]Avena sativa II[/url] by Andreas Trepte ([url=https://creativecommons.org/licenses/by-sa/2.5/]CC BY-SA 2.5[/url]), [url=https://commons.wikimedia.org/wiki/File:Black-eyed_peas.JPG]Black-eyed peas[/url] by Jud McCranie ([url=https://creativecommons.org/licenses/by-sa/4.0/]CC BY-SA 4.0[/url]), [url=https://commons.wikimedia.org/wiki/File:Phaseolus_lunatus_(Gousses).jpg]Phaseolus lunatus (Gousses)[/url] by Filo gèn' ([url=https://creativecommons.org/licenses/by-sa/4.0/]CC BY-SA 4.0[/url]), so those textures are shared under the same licence. The fifth batch adds, under [url=https://creativecommons.org/licenses/by/2.0/]CC BY 2.0[/url], [url=https://commons.wikimedia.org/wiki/File:Closeup_of_Soybean_Pods_(10060092536).jpg]Closeup of Soybean Pods[/url] by United Soybean Board; under [url=https://creativecommons.org/licenses/by/3.0/]CC BY 3.0[/url], [url=https://commons.wikimedia.org/wiki/File:Starr_080607-7261_Apium_graveolens.jpg]Starr 080607-7261 Apium graveolens[/url] and [url=https://commons.wikimedia.org/wiki/File:Starr-070730-7897-Apium_graveolens_var_dulce-in_store-Foodland_Pukalani-Maui_(24864260206).jpg]Starr 070730-7897 Apium graveolens var. dulce[/url] by Forest and Kim Starr; under [url=https://creativecommons.org/licenses/by/4.0/]CC BY 4.0[/url], [url=https://commons.wikimedia.org/wiki/File:Carum_carvi_(caraway),_closer_view_of_white_flower_umbels_and_feathery_leaves_(SaatPilot).jpg]Carum carvi (caraway), white flower umbels and feathery leaves[/url] by Steffen Bauer, [url=https://commons.wikimedia.org/wiki/File:Ribes_rubrum_157983936.jpg]Ribes rubrum[/url] by Anastasiia Merkulova and [url=https://commons.wikimedia.org/wiki/File:Mature_Proso_Millet_Panicles.jpg]Mature Proso Millet Panicles[/url] by Jschnable; and the celeriac, lovage, fava bean, red cabbage, gooseberry, red currant, cushaw, popcorn, muscadine, chive, parsley, basil, mint, lentil and wheat textures are built from photos under CC BY-SA, [url=https://commons.wikimedia.org/wiki/File:Celeriac_J2.jpg]Celeriac J2[/url] by Jamain ([url=https://creativecommons.org/licenses/by-sa/3.0/]CC BY-SA 3.0[/url]), [url=https://commons.wikimedia.org/wiki/File:Liebst%C3%B6ckel.JPG]Liebstöckel[/url] by 4028mdk09 ([url=https://creativecommons.org/licenses/by-sa/3.0/]CC BY-SA 3.0[/url]), [url=https://commons.wikimedia.org/wiki/File:Vicia_faba_pod_(02).jpg]Vicia faba pod (02)[/url] by Rasbak ([url=https://creativecommons.org/licenses/by-sa/3.0/]CC BY-SA 3.0[/url]), [url=https://commons.wikimedia.org/wiki/File:Brassica_oleracea_var_capitata_Rubyball.jpg]Brassica oleracea var capitata Rubyball[/url] by KENPEI ([url=https://creativecommons.org/licenses/by-sa/3.0/]CC BY-SA 3.0[/url]), [url=https://commons.wikimedia.org/wiki/File:Gooseberries.JPG]Gooseberries[/url] by Pavel Leman ([url=https://creativecommons.org/licenses/by-sa/3.0/]CC BY-SA 3.0[/url]), [url=https://commons.wikimedia.org/wiki/File:Redcurrant_(Ribes_rubrum)_fruits.jpg]Redcurrant (Ribes rubrum) fruits[/url] by Ivar Leidus ([url=https://creativecommons.org/licenses/by-sa/4.0/]CC BY-SA 4.0[/url]), [url=https://commons.wikimedia.org/wiki/File:Cushaw_squash_at_Mission_Garden_(Tucson).jpg]Cushaw squash at Mission Garden (Tucson)[/url] by Joering ([url=https://creativecommons.org/licenses/by-sa/4.0/]CC BY-SA 4.0[/url]), [url=https://commons.wikimedia.org/wiki/File:Popcorn_grown_in_garden.jpg]Popcorn grown in garden[/url] by Geo Lightspeed7 ([url=https://creativecommons.org/licenses/by-sa/4.0/]CC BY-SA 4.0[/url]), [url=https://commons.wikimedia.org/wiki/File:VitisRotundifolia1.jpg]VitisRotundifolia1[/url] and [url=https://commons.wikimedia.org/wiki/File:VitisRotundifolia2.jpg]VitisRotundifolia2[/url] by Douglas Goldman ([url=https://creativecommons.org/licenses/by-sa/4.0/]CC BY-SA 4.0[/url]), [url=https://commons.wikimedia.org/wiki/File:Allium_schoenoprasum_J1.JPG]Allium schoenoprasum J1[/url] by Jamain ([url=https://creativecommons.org/licenses/by-sa/3.0/]CC BY-SA 3.0[/url]), [url=https://commons.wikimedia.org/wiki/File:Petroselinum_crispum_003.JPG]Petroselinum crispum 003[/url] by H. Zell ([url=https://creativecommons.org/licenses/by-sa/3.0/]CC BY-SA 3.0[/url]), [url=https://commons.wikimedia.org/wiki/File:Ocimum_Basilicum_leaf_lighted_by_the_left.jpg]Ocimum basilicum leaf lighted by the left[/url] by BernaBotto ([url=https://creativecommons.org/licenses/by-sa/4.0/]CC BY-SA 4.0[/url]), [url=https://commons.wikimedia.org/wiki/File:Mint_leaves_(Mentha_spicata).jpg]Mint leaves (Mentha spicata)[/url] by Commonists ([url=https://creativecommons.org/licenses/by-sa/4.0/]CC BY-SA 4.0[/url]), [url=https://commons.wikimedia.org/wiki/File:Lens_culinaris_sl49.jpg]Lens culinaris sl49[/url] by Stefan.lefnaer ([url=https://creativecommons.org/licenses/by-sa/4.0/]CC BY-SA 4.0[/url]), [url=https://commons.wikimedia.org/wiki/File:Wheat_ear_close-up_in_a_field_Bangladesh_02.jpg]Wheat ear close-up in a field, Bangladesh[/url] by A S M Jobaer ([url=https://creativecommons.org/licenses/by-sa/4.0/]CC BY-SA 4.0[/url]), so those textures are shared under the same licence.
[/list]

[h1]Usage & Terms[/h1]
This item is NOT authorized (strictly forbidden) for any of these conditions:
[list]
[*] posting on Steam, except under the Steam account Cole.
[*] hosting on any download server other than Geb's Plants current workshop download.
[*] hosting on any launcher for distribution other than Geb's Plants current workshop download.
[*] to be packaged in any form other than Geb's Plants current workshop download.
[*] to create derivative works.
[/list]

[h1]PERMISSION IS NOT GRANTED FOR THIS MOD TO BE INCLUDED IN A "SERVER PACK" or "MOD PACK" DO NOT EVEN ASK TO REPACK. NO. NOT ALLOWED.[/h1]
Use a Collection if you want to include this mod on your server for your users.

[h1]Monetization[/h1]
You are hereby given monetization approval under the conditions that you follow the DayZ Server Monetization agreement and have obtained permission from Bohemia. Read more here https://www.bohemia.net/monetization

[h1]Donations[/h1]
We accept donations at https://www.paypal.com/paypalme/packjc. Every dollar counts and we greatly appreciate any contributions!

Copyright © Smoky Mountain Software 2022-2026
