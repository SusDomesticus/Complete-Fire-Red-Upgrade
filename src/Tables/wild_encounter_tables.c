#include "../config.h"
#include "../../include/global.h"
#include "../../include/constants/maps.h"
#include "../../include/wild_encounter.h"
#include "../../include/constants/region_map_sections.h"
#include "../../include/constants/species.h"

/*
wild_encounter_tables.c
	day/night and/or regular map wild encounter species

tables to edit:
	gWildMonMorningHeaders 4-8 AM
	gWildMonDayHeaders 8-5 PM
	gWildMonEveningHeaders 5-8 PM
	gWildMonNightHeaders 8-4 AM
	gSwarmTable (Added an example entry, you can add more!)

*/

const struct WildPokemon gRoute1_LandMonsMorning[] =
{
    {2, 3, SPECIES_PIDGEY},           //20%
    {2, 3, SPECIES_RATTATA},           //20%
    {2, 3, SPECIES_PIDGEY},      //10%
    {2, 3, SPECIES_RATTATA},          //10%
    {2, 3, SPECIES_PIDGEY},        //10%
    {2, 3, SPECIES_RATTATA},       //10%
    {2, 3, SPECIES_PIDGEY},     //5%
    {2, 3, SPECIES_RATTATA},      //5%
    {2, 3, SPECIES_RATTATA},    //4%
    {2, 3, SPECIES_PIDGEY},     //4%
    {2, 3, SPECIES_RATTATA},  //1%
    {2, 3, SPECIES_PIDGEY},   //1%
};

const struct WildPokemonInfo gRoute1_LandMonsInfoMorning = {15, gRoute1_LandMonsMorning};

const struct WildPokemon gRoute1_LandMonsDay[] =
{
    {2, 3, SPECIES_PIDGEY},           //20%
    {2, 3, SPECIES_RATTATA},           //20%
    {2, 3, SPECIES_PIDGEY},      //10%
    {2, 3, SPECIES_RATTATA},          //10%
    {2, 3, SPECIES_PIDGEY},        //10%
    {2, 3, SPECIES_RATTATA},       //10%
    {2, 3, SPECIES_PIDGEY},     //5%
    {2, 3, SPECIES_RATTATA},      //5%
    {2, 3, SPECIES_RATTATA},    //4%
    {2, 3, SPECIES_PIDGEY},     //4%
    {2, 3, SPECIES_RATTATA},  //1%
    {2, 3, SPECIES_PIDGEY},   //1%
};

const struct WildPokemonInfo gRoute1_LandMonsInfoDay = {15, gRoute1_LandMonsDay};

const struct WildPokemon gRoute1_LandMonsEvening[] =
{
    {2, 3, SPECIES_PIDGEY},           //20%
    {2, 3, SPECIES_RATTATA},           //20%
    {2, 3, SPECIES_PIDGEY},      //10%
    {2, 3, SPECIES_RATTATA},          //10%
    {2, 3, SPECIES_SENTRET},        //10%
    {2, 3, SPECIES_SENTRET},       //10%
    {2, 3, SPECIES_PIDGEY},     //5%
    {2, 3, SPECIES_RATTATA},      //5%
    {2, 3, SPECIES_RATTATA}, //4%
    {2, 3, SPECIES_PIDGEY},     //4%
    {2, 3, SPECIES_RATTATA},  //1%
    {2, 3, SPECIES_PIDGEY},   //1%
};

const struct WildPokemonInfo gRoute1_LandMonsInfoEvening = {15, gRoute1_LandMonsEvening};

const struct WildPokemon gRoute1_LandMonsNight[] =
{
    {2, 3, SPECIES_HOOTHOOT},           //20%
    {2, 3, SPECIES_RATTATA_A},           //20%
    {2, 3, SPECIES_HOOTHOOT},      //10%
    {2, 3, SPECIES_RATTATA_A},          //10%
    {2, 3, SPECIES_ZIGZAGOON_G},        //10%
    {2, 3, SPECIES_ZIGZAGOON_G},       //10%
    {2, 3, SPECIES_HOOTHOOT},     //5%
    {2, 3, SPECIES_RATTATA_A},      //5%
    {2, 3, SPECIES_RATTATA_A}, //4%
    {2, 3, SPECIES_HOOTHOOT},     //4%
    {2, 3, SPECIES_RATTATA_A},  //1%
    {2, 3, SPECIES_HOOTHOOT},   //1%
};

const struct WildPokemonInfo gRoute1_LandMonsInfoNight = {15, gRoute1_LandMonsNight};

//ROUTE_2
const struct WildPokemon gRoute2_LandMonsDay[] =
{
    {3, 5, SPECIES_PIDGEY},           //20%
    {3, 5, SPECIES_LEDYBA},           //20%
    {3, 5, SPECIES_SCATTERBUG},      //10%
    {3, 5, SPECIES_GRUBBIN},          //10%
    {3, 5, SPECIES_RATTATA},        //10%
    {3, 5, SPECIES_SENTRET},       //10%
    {3, 5, SPECIES_RATTATA},     //5%
    {3, 5, SPECIES_RALTS},      //5%
    {4, 5, SPECIES_CATERPIE}, //4%
    {4, 5, SPECIES_WEEDLE},     //4%
    {4, 5, SPECIES_CATERPIE},  //1%
    {4, 5, SPECIES_WEEDLE},   //1%
};

const struct WildPokemonInfo gRoute2_LandMonsInfoDay = {15, gRoute2_LandMonsDay};

const struct WildPokemon gRoute2_LandMonsNight[] =
{
    {3, 5, SPECIES_HOOTHOOT},           //20%
    {3, 5, SPECIES_SPINARAK},           //20%
    {3, 5, SPECIES_SCATTERBUG},      //10%
    {3, 5, SPECIES_GRUBBIN},          //10%
    {3, 5, SPECIES_RATTATA_A},        //10%
    {3, 5, SPECIES_RATTATA_A},       //10%
    {3, 5, SPECIES_HOOTHOOT},     //5%
    {3, 5, SPECIES_RALTS},      //5%
    {4, 5, SPECIES_CATERPIE}, //4%
    {4, 5, SPECIES_WEEDLE},     //4%
    {4, 5, SPECIES_CATERPIE},  //1%
    {4, 5, SPECIES_WEEDLE},   //1%
};

const struct WildPokemonInfo gRoute2_LandMonsInfoNight = {15, gRoute2_LandMonsNight};

//ROUTE 3
const struct WildPokemon gRoute3_LandMonsDay[] =
{
    {6, 7, SPECIES_PIDGEY},           //20%
    {6, 8, SPECIES_SPEAROW},           //20%
    {6, 7, SPECIES_ROCKRUFF},      //10%
    {6, 7, SPECIES_EKANS},          //10%
    {6, 7, SPECIES_ZIGZAGOON},        //10%
    {6, 7, SPECIES_JIGGLYPUFF},       //10%
    {6, 7, SPECIES_ZIGZAGOON},     //5%
    {6, 7, SPECIES_TAROUNTULA},      //5%
    {6, 7, SPECIES_TAROUNTULA}, //4%
    {6, 7, SPECIES_TAROUNTULA},     //4%
    {6, 7, SPECIES_TAROUNTULA},  //1%
    {12, 12, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute3_LandMonsInfoDay = {15, gRoute3_LandMonsDay};

const struct WildPokemon gRoute3_LandMonsNight[] =
{
    {6, 7, SPECIES_HOOTHOOT},           //20%
    {6, 8, SPECIES_ZUBAT},           //20%
    {6, 7, SPECIES_ROCKRUFF},      //10%
    {6, 7, SPECIES_EKANS},          //10%
    {6, 7, SPECIES_ZIGZAGOON_G},        //10%
    {6, 7, SPECIES_JIGGLYPUFF},       //10%
    {6, 7, SPECIES_ZIGZAGOON_G},     //5%
    {6, 7, SPECIES_NYMBLE},      //5%
    {6, 7, SPECIES_NYMBLE}, //4%
    {6, 7, SPECIES_NYMBLE},     //4%
    {6, 7, SPECIES_NYMBLE},  //1%
    {12, 12, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute3_LandMonsInfoNight = {15, gRoute3_LandMonsNight};


//ROUTE 4
const struct WildPokemon gRoute4_LandMonsDay[] =
{
    {8, 12, SPECIES_RATTATA},           //20%
    {8, 12, SPECIES_SPEAROW},           //20%
    {8, 12, SPECIES_ROCKRUFF},      //10%
    {8, 12, SPECIES_EKANS},          //10%
    {8, 12, SPECIES_SANDSHREW},        //10%
    {8, 12, SPECIES_SANDSHREW},       //10%
    {8, 12, SPECIES_ROCKRUFF},     //5%
    {8, 12, SPECIES_EKANS},      //5%
    {8, 12, SPECIES_RATTATA}, //4%
    {8, 12, SPECIES_RATTATA},     //4%
    {8, 12, SPECIES_CHARMANDER},  //1%
    {18, 18, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute4_LandMonsInfoDay = {15, gRoute4_LandMonsDay};

const struct WildPokemon gRoute4_LandMonsNight[] =
{
    {8, 12, SPECIES_RATTATA_A},           //20%
    {8, 12, SPECIES_ZUBAT},           //20%
    {8, 12, SPECIES_ROCKRUFF},      //10%
    {8, 12, SPECIES_EKANS},          //10%
    {8, 12, SPECIES_SANDSHREW_A},        //10%
    {8, 12, SPECIES_SANDSHREW_A},       //10%
    {8, 12, SPECIES_ROCKRUFF},     //5%
    {8, 12, SPECIES_CLEFAIRY},      //5%
    {8, 12, SPECIES_TEDDIURSA}, //4%
    {8, 12, SPECIES_EKANS},     //4%
    {8, 12, SPECIES_CHARMANDER},  //1%
    {18, 18, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute4_LandMonsInfoNight = {15, gRoute4_LandMonsNight};

//ROUTE 5
const struct WildPokemon gRoute5_LandMonsDay[] =
{
    {8, 12, SPECIES_PIDGEY},           //20%
    {8, 12, SPECIES_MEOWTH},           //20%
    {8, 12, SPECIES_BELLSPROUT},      //10%
    {8, 12, SPECIES_SHINX},          //10%
    {8, 12, SPECIES_SNUBBULL},        //10%
    {8, 12, SPECIES_SENTRET},       //10%
    {8, 12, SPECIES_BUNEARY},     //5%
    {8, 12, SPECIES_BUNEARY},      //5%
    {8, 12, SPECIES_HAPPINY}, //4%
    {8, 12, SPECIES_TOXEL},     //4%
    {8, 12, SPECIES_TOXEL},  //1%
    {18, 18, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute5_LandMonsInfoDay = {15, gRoute5_LandMonsDay};

const struct WildPokemon gRoute5_LandMonsNight[] =
{
    {8, 12, SPECIES_HOOTHOOT},           //20%
    {8, 12, SPECIES_MEOWTH_A},           //20%
    {8, 12, SPECIES_ODDISH},      //10%
    {8, 12, SPECIES_SHINX},          //10%
    {8, 12, SPECIES_STUNKY},        //10%
    {8, 12, SPECIES_KRICKETOT},       //10%
    {8, 12, SPECIES_BUNEARY},     //5%
    {8, 12, SPECIES_BUNEARY},      //5%
    {8, 12, SPECIES_STUNKY}, //4%
    {8, 12, SPECIES_TOXEL},     //4%
    {8, 12, SPECIES_TOXEL},  //1%
    {18, 18, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute5_LandMonsInfoNight = {15, gRoute5_LandMonsNight};

//ROUTE 6
const struct WildPokemon gRoute6_LandMonsDay[] =
{
    {13, 16, SPECIES_PIDGEY},           //20%
    {13, 16, SPECIES_MEOWTH},           //20%
    {13, 16, SPECIES_BELLSPROUT},      //10%
    {13, 16, SPECIES_MAGNEMITE},          //10%
    {13, 16, SPECIES_SNUBBULL},        //10%
    {13, 16, SPECIES_COMBEE},       //10%
    {13, 16, SPECIES_ABRA},     //5%
    {13, 16, SPECIES_ABRA},      //5%
    {13, 16, SPECIES_SNUBBULL}, //4%
    {13, 16, SPECIES_JIGGLYPUFF},     //4%
    {13, 16, SPECIES_JIGGLYPUFF},  //1%
    {24, 24, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute6_LandMonsInfoDay = {15, gRoute6_LandMonsDay};

const struct WildPokemon gRoute6_LandMonsNight[] =
{
    {13, 16, SPECIES_HOOTHOOT},           //20%
    {13, 16, SPECIES_MEOWTH_A},           //20%
    {13, 16, SPECIES_ODDISH},      //10%
    {13, 16, SPECIES_MAGNEMITE},          //10%
    {13, 16, SPECIES_DROWZEE},        //10%
    {13, 16, SPECIES_KRICKETOT},       //10%
    {13, 16, SPECIES_ABRA},     //5%
    {13, 16, SPECIES_ABRA},      //5%
    {13, 16, SPECIES_DROWZEE}, //4%
    {13, 16, SPECIES_JIGGLYPUFF},     //4%
    {13, 16, SPECIES_JIGGLYPUFF},  //1%
    {24, 24, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute6_LandMonsInfoNight = {15, gRoute6_LandMonsNight};

//ROUTE 7
const struct WildPokemon gRoute7_LandMonsDay[] =
{
    {19, 22, SPECIES_PIDGEY},           //20%
    {19, 22, SPECIES_CAPSAKID},           //20%
    {19, 22, SPECIES_GROWLITHE},      //10%
    {19, 22, SPECIES_VULPIX},          //10%
    {19, 22, SPECIES_MEOWTH},        //10%
    {19, 22, SPECIES_MAGBY},       //10%
    {19, 22, SPECIES_AUDINO},     //5%
    {19, 22, SPECIES_AUDINO},      //5%
    {19, 22, SPECIES_PIDGEOTTO}, //4%
    {19, 22, SPECIES_AUDINO},     //4%
    {19, 22, SPECIES_PORYGON},  //1%
    {33, 33, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute7_LandMonsInfoDay = {15, gRoute7_LandMonsDay};

const struct WildPokemon gRoute7_LandMonsNight[] =
{
    {19, 22, SPECIES_MURKROW},           //20%
    {19, 22, SPECIES_MASCHIFF},           //20%
    {19, 22, SPECIES_GROWLITHE},      //10%
    {19, 22, SPECIES_VULPIX},          //10%
    {19, 22, SPECIES_MEOWTH_A},        //10%
    {19, 22, SPECIES_MEOWTH_A},       //10%
    {19, 22, SPECIES_HOUNDOUR},     //5%
    {19, 22, SPECIES_HOUNDOUR},      //5%
    {19, 22, SPECIES_MURKROW}, //4%
    {19, 22, SPECIES_HOUNDOUR},     //4%
    {19, 22, SPECIES_PORYGON},  //1%
    {33, 33, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute7_LandMonsInfoNight = {15, gRoute7_LandMonsNight};

//ROUTE 8
const struct WildPokemon gRoute8_LandMonsDay[] =
{
    {18, 20, SPECIES_PIDGEY},           //20%
    {18, 20, SPECIES_GREAVARD},           //20%
    {18, 20, SPECIES_GROWLITHE},      //10%
    {18, 20, SPECIES_VULPIX},          //10%
    {18, 20, SPECIES_PHANTUMP},        //10%
    {18, 20, SPECIES_SNUBBULL},       //10%
    {18, 20, SPECIES_ABRA},     //5%
    {18, 20, SPECIES_ABRA},      //5%
    {18, 20, SPECIES_PIDGEOTTO}, //4%
    {18, 20, SPECIES_KADABRA},     //4%
    {18, 20, SPECIES_GIMMIGHOUL_ROAMING},  //1%
    {30, 30, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute8_LandMonsInfoDay = {15, gRoute8_LandMonsDay};

const struct WildPokemon gRoute8_LandMonsNight[] =
{
    {18, 20, SPECIES_HOOTHOOT},           //20%
    {18, 20, SPECIES_GREAVARD},           //20%
    {18, 20, SPECIES_GROWLITHE},      //10%
    {18, 20, SPECIES_VULPIX},          //10%
    {18, 20, SPECIES_PHANTUMP},        //10%
    {18, 20, SPECIES_GASTLY},       //10%
    {18, 20, SPECIES_ABRA},     //5%
    {18, 20, SPECIES_ABRA},      //5%
    {18, 20, SPECIES_NOCTOWL}, //4%
    {18, 20, SPECIES_KADABRA},     //4%
    {18, 20, SPECIES_GIMMIGHOUL_ROAMING},  //1%
    {30, 30, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute8_LandMonsInfoNight = {15, gRoute8_LandMonsNight};

//ROUTE 9
const struct WildPokemon gRoute9_LandMonsDay[] =
{
    {14, 17, SPECIES_SCRAGGY},           //20%
    {14, 17, SPECIES_RUFFLET},           //20%
    {14, 17, SPECIES_MAGBY},      //10%
    {14, 17, SPECIES_WATTREL},          //10%
    {14, 17, SPECIES_BLITZLE},        //10%
    {14, 17, SPECIES_MANKEY},       //10%
    {14, 17, SPECIES_CAPSAKID},     //5%
    {14, 17, SPECIES_MAWILE},      //5%
    {14, 17, SPECIES_HELIOPTILE}, //4%
    {14, 17, SPECIES_HELIOPTILE},     //4%
    {19, 19, SPECIES_TINKATINK},  //1%
    {26, 26, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute9_LandMonsInfoDay = {15, gRoute9_LandMonsDay};

const struct WildPokemon gRoute9_LandMonsNight[] =
{
    {14, 17, SPECIES_SCRAGGY},           //20%
    {14, 17, SPECIES_VULLABY},           //20%
    {14, 17, SPECIES_EKANS},      //10%
    {14, 17, SPECIES_WATTREL},          //10%
    {14, 17, SPECIES_BLITZLE},        //10%
    {14, 17, SPECIES_MANKEY},       //10%
    {14, 17, SPECIES_CAPSAKID},     //5%
    {14, 17, SPECIES_SABLEYE},      //5%
    {14, 17, SPECIES_EKANS}, //4%
    {14, 17, SPECIES_EKANS},     //4%
    {19, 19, SPECIES_TINKATINK},  //1%
    {26, 26, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute9_LandMonsInfoNight = {15, gRoute9_LandMonsNight};

//ROUTE 10
const struct WildPokemon gRoute10_LandMonsDay[] =
{
    {14, 17, SPECIES_SPEAROW},           //20%
    {14, 17, SPECIES_VOLTORB},           //20%
    {14, 17, SPECIES_GEODUDE_A},      //10%
    {14, 17, SPECIES_BLITZLE},          //10%
    {14, 17, SPECIES_WATTREL},        //10%
    {14, 17, SPECIES_HELIOPTILE},       //10%
    {14, 17, SPECIES_GEODUDE_A},     //5%
    {14, 17, SPECIES_WATTREL},      //5%
    {14, 17, SPECIES_ELEKID}, //4%
    {14, 17, SPECIES_ELEKID},     //4%
    {14, 17, SPECIES_ELEKID},  //1%
    {26, 26, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute10_LandMonsInfoDay = {15, gRoute10_LandMonsDay};

const struct WildPokemon gRoute10_LandMonsNight[] =
{
    {14, 17, SPECIES_WOOPER},           //20%
    {14, 17, SPECIES_VOLTORB},           //20%
    {14, 17, SPECIES_GEODUDE_A},      //10%
    {14, 17, SPECIES_BLITZLE},          //10%
    {14, 17, SPECIES_WATTREL},        //10%
    {14, 17, SPECIES_EKANS},       //10%
    {14, 17, SPECIES_GEODUDE_A},     //5%
    {14, 17, SPECIES_WATTREL},      //5%
    {16, 18, SPECIES_QUAGSIRE}, //4%
    {16, 18, SPECIES_QUAGSIRE},     //4%
    {16, 18, SPECIES_QUAGSIRE},  //1%
    {26, 26, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute10_LandMonsInfoNight = {15, gRoute10_LandMonsNight};

//ROUTE 11
const struct WildPokemon gRoute11_LandMonsDay[] =
{
    {14, 17, SPECIES_PIDGEY},           //20%
    {14, 17, SPECIES_DROWZEE},           //20%
    {14, 17, SPECIES_HOPPIP},      //10%
    {14, 17, SPECIES_SANDSHREW},          //10%
    {14, 17, SPECIES_MAGNEMITE},        //10%
    {14, 17, SPECIES_BLITZLE},       //10%
    {14, 17, SPECIES_PLUSLE},     //5%
    {14, 17, SPECIES_MINUN},      //5%
    {16, 17, SPECIES_PIDGEOTTO}, //4%
    {14, 17, SPECIES_MIME_JR},     //4%
    {14, 17, SPECIES_MIME_JR},  //1%
    {26, 26, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute11_LandMonsInfoDay = {15, gRoute11_LandMonsDay};

const struct WildPokemon gRoute11_LandMonsNight[] =
{
    {14, 17, SPECIES_HOOTHOOT},           //20%
    {14, 17, SPECIES_DROWZEE},           //20%
    {14, 17, SPECIES_EKANS},      //10%
    {14, 17, SPECIES_SANDSHREW_A},          //10%
    {14, 17, SPECIES_MAGNEMITE},        //10%
    {14, 17, SPECIES_BLITZLE},       //10%
    {14, 17, SPECIES_PLUSLE},     //5%
    {14, 17, SPECIES_MINUN},      //5%
    {16, 17, SPECIES_NOCTOWL}, //4%
    {14, 17, SPECIES_DROWZEE},     //4%
    {14, 17, SPECIES_DROWZEE},  //1%
    {26, 26, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute11_LandMonsInfoNight = {15, gRoute11_LandMonsNight};

//ROUTE 12
const struct WildPokemon gRoute12_LandMonsDay[] =
{
    {23, 27, SPECIES_PIDGEOTTO},           //20%
    {23, 27, SPECIES_BELLSPROUT},           //20%
    {23, 27, SPECIES_DREDNAW},      //10%
    {23, 27, SPECIES_VENONAT},          //10%
    {23, 27, SPECIES_YANMA},        //10%
    {23, 27, SPECIES_KRABBY},       //10%
    {23, 27, SPECIES_WEEPINBELL},     //5%
    {23, 27, SPECIES_CLOBBOPUS},      //5%
    {23, 27, SPECIES_KINGLER}, //4%
    {23, 27, SPECIES_CRAMORANT},     //4%
    {23, 27, SPECIES_DREEPY},  //1%
    {41, 41, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute12_LandMonsInfoDay = {15, gRoute12_LandMonsDay};

const struct WildPokemon gRoute12_LandMonsNight[] =
{
    {23, 27, SPECIES_QUAGSIRE},           //20%
    {23, 27, SPECIES_ODDISH},           //20%
    {23, 27, SPECIES_DREDNAW},      //10%
    {23, 27, SPECIES_VENONAT},          //10%
    {23, 27, SPECIES_YANMA},        //10%
    {23, 27, SPECIES_KRABBY},       //10%
    {23, 27, SPECIES_GLOOM},     //5%
    {23, 27, SPECIES_CLOBBOPUS},      //5%
    {23, 27, SPECIES_KINGLER}, //4%
    {23, 27, SPECIES_CRAMORANT},     //4%
    {23, 27, SPECIES_DREEPY},  //1%
    {41, 41, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute12_LandMonsInfoNight = {15, gRoute12_LandMonsNight};

//ROUTE 13
const struct WildPokemon gRoute13_LandMonsDay[] =
{
    {25, 27, SPECIES_PIDGEOTTO},           //20%
    {25, 27, SPECIES_HOPPIP},           //20%
    {25, 27, SPECIES_ROSELIA},      //10%
    {28, 30, SPECIES_SKIPLOOM},          //10%
    {25, 27, SPECIES_FARFETCHD},        //10%
    {25, 27, SPECIES_KRABBY},       //10%
    {25, 27, SPECIES_DITTO},     //5%
    {25, 27, SPECIES_FARFETCHD_G},      //5%
    {28, 30, SPECIES_KINGLER}, //4%
    {25, 27, SPECIES_KRABBY},     //4%
    {25, 27, SPECIES_CHANSEY},  //1%
    {45, 45, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute13_LandMonsInfoDay = {15, gRoute13_LandMonsDay};

const struct WildPokemon gRoute13_LandMonsNight[] =
{
    {25, 27, SPECIES_NOCTOWL},           //20%
    {28, 30, SPECIES_QUAGSIRE},           //20%
    {25, 27, SPECIES_ROSELIA},      //10%
    {28, 30, SPECIES_QUAGSIRE},          //10%
    {25, 27, SPECIES_FARFETCHD},        //10%
    {25, 27, SPECIES_KRABBY},       //10%
    {25, 27, SPECIES_DITTO},     //5%
    {25, 27, SPECIES_FARFETCHD_G},      //5%
    {28, 30, SPECIES_KINGLER}, //4%
    {25, 27, SPECIES_KRABBY},     //4%
    {25, 27, SPECIES_CHANSEY},  //1%
    {45, 45, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute13_LandMonsInfoNight = {15, gRoute13_LandMonsNight};

//ROUTE 14
const struct WildPokemon gRoute14_LandMonsDay[] =
{
    {25, 27, SPECIES_PIDGEOTTO},           //20%
    {25, 27, SPECIES_HOPPIP},           //20%
    {25, 27, SPECIES_ROSELIA},      //10%
    {28, 30, SPECIES_SKIPLOOM},          //10%
    {25, 27, SPECIES_FARFETCHD},        //10%
    {25, 27, SPECIES_KRABBY},       //10%
    {25, 27, SPECIES_DITTO},     //5%
    {25, 27, SPECIES_FARFETCHD_G},      //5%
    {28, 30, SPECIES_SCYTHER}, //4%
    {28, 30, SPECIES_PINSIR},     //4%
    {25, 27, SPECIES_CHANSEY},  //1%
    {45, 45, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute14_LandMonsInfoDay = {15, gRoute14_LandMonsDay};

const struct WildPokemon gRoute14_LandMonsNight[] =
{
    {25, 27, SPECIES_NOCTOWL},           //20%
    {25, 27, SPECIES_QUAGSIRE},           //20%
    {25, 27, SPECIES_ROSELIA},      //10%
    {28, 30, SPECIES_QUAGSIRE},          //10%
    {25, 27, SPECIES_FARFETCHD},        //10%
    {25, 27, SPECIES_KRABBY},       //10%
    {25, 27, SPECIES_DITTO},     //5%
    {25, 27, SPECIES_FARFETCHD_G},      //5%
    {28, 30, SPECIES_SCYTHER}, //4%
    {28, 30, SPECIES_PINSIR},     //4%
    {25, 27, SPECIES_CHANSEY},  //1%
    {45, 45, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute14_LandMonsInfoNight = {15, gRoute14_LandMonsNight};

//ROUTE 15
const struct WildPokemon gRoute15_LandMonsDay[] =
{
    {25, 27, SPECIES_PIDGEOTTO},           //20%
    {25, 27, SPECIES_HOPPIP},           //20%
    {25, 27, SPECIES_ROSELIA},      //10%
    {28, 30, SPECIES_SKIPLOOM},          //10%
    {25, 27, SPECIES_NIDORINO},        //10%
    {25, 27, SPECIES_NIDORINA},       //10%
    {25, 27, SPECIES_DITTO},     //5%
    {25, 27, SPECIES_PIDGEOTTO},      //5%
    {28, 30, SPECIES_SCYTHER}, //4%
    {28, 30, SPECIES_PINSIR},     //4%
    {25, 27, SPECIES_CHANSEY},  //1%
    {45, 45, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute15_LandMonsInfoDay = {15, gRoute15_LandMonsDay};

const struct WildPokemon gRoute15_LandMonsNight[] =
{
    {25, 27, SPECIES_NOCTOWL},           //20%
    {25, 27, SPECIES_QUAGSIRE},           //20%
    {25, 27, SPECIES_ROSELIA},      //10%
    {28, 30, SPECIES_QUAGSIRE},          //10%
    {25, 27, SPECIES_NIDORINO},        //10%
    {25, 27, SPECIES_NIDORINA},       //10%
    {25, 27, SPECIES_DITTO},     //5%
    {25, 27, SPECIES_NOCTOWL},      //5%
    {28, 30, SPECIES_SCYTHER}, //4%
    {28, 30, SPECIES_PINSIR},     //4%
    {25, 27, SPECIES_CHANSEY},  //1%
    {45, 45, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute15_LandMonsInfoNight = {15, gRoute15_LandMonsNight};

//ROUTE 16
const struct WildPokemon gRoute16_LandMonsDay[] =
{
    {20, 22, SPECIES_DODUO},           //20%
    {20, 22, SPECIES_BLITZLE},           //20%
    {20, 22, SPECIES_SLUGMA},      //10%
    {20, 22, SPECIES_PAWNIARD},          //10%
    {20, 22, SPECIES_VAROOM},        //10%
    {20, 22, SPECIES_TRUBBISH},       //10%
    {20, 22, SPECIES_TINKATUFF},     //5%
    {20, 22, SPECIES_DODUO},      //5%
    {20, 22, SPECIES_SLUGMA}, //4%
    {20, 22, SPECIES_CYCLIZAR},     //4%
    {20, 22, SPECIES_CYCLIZAR},  //1%
    {33, 33, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute16_LandMonsInfoDay = {15, gRoute16_LandMonsDay};

const struct WildPokemon gRoute16_LandMonsNight[] =
{
    {20, 22, SPECIES_MURKROW},           //20%
    {20, 22, SPECIES_BLITZLE},           //20%
    {20, 22, SPECIES_SLUGMA},      //10%
    {20, 22, SPECIES_PAWNIARD},          //10%
    {20, 22, SPECIES_VAROOM},        //10%
    {20, 22, SPECIES_TRUBBISH},       //10%
    {20, 22, SPECIES_TINKATUFF},     //5%
    {20, 22, SPECIES_MURKROW},      //5%
    {20, 22, SPECIES_SLUGMA}, //4%
    {20, 22, SPECIES_CYCLIZAR},     //4%
    {20, 22, SPECIES_CYCLIZAR},  //1%
    {33, 33, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute16_LandMonsInfoNight = {15, gRoute16_LandMonsNight};

//ROUTE 17
const struct WildPokemon gRoute17_LandMonsDay[] =
{
    {20, 22, SPECIES_DODUO},           //20%
    {20, 22, SPECIES_BLITZLE},           //20%
    {20, 22, SPECIES_SLUGMA},      //10%
    {20, 22, SPECIES_PAWNIARD},          //10%
    {20, 22, SPECIES_VAROOM},        //10%
    {20, 22, SPECIES_TRUBBISH},       //10%
    {20, 22, SPECIES_TINKATUFF},     //5%
    {20, 22, SPECIES_EEVEE},      //5%
    {20, 22, SPECIES_SLUGMA}, //4%
    {20, 22, SPECIES_CYCLIZAR},     //4%
    {20, 22, SPECIES_CYCLIZAR},  //1%
    {33, 33, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute17_LandMonsInfoDay = {15, gRoute17_LandMonsDay};

const struct WildPokemon gRoute17_LandMonsNight[] =
{
    {20, 22, SPECIES_MURKROW},           //20%
    {20, 22, SPECIES_BLITZLE},           //20%
    {20, 22, SPECIES_SLUGMA},      //10%
    {20, 22, SPECIES_PAWNIARD},          //10%
    {20, 22, SPECIES_VAROOM},        //10%
    {20, 22, SPECIES_TRUBBISH},       //10%
    {20, 22, SPECIES_TINKATUFF},     //5%
    {20, 22, SPECIES_EEVEE},      //5%
    {20, 22, SPECIES_SLUGMA}, //4%
    {20, 22, SPECIES_CYCLIZAR},     //4%
    {20, 22, SPECIES_CYCLIZAR},  //1%
    {33, 33, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute17_LandMonsInfoNight = {15, gRoute17_LandMonsNight};

//ROUTE 18
const struct WildPokemon gRoute18_LandMonsDay[] =
{
    {20, 22, SPECIES_DODUO},           //20%
    {20, 22, SPECIES_BLITZLE},           //20%
    {20, 22, SPECIES_SLUGMA},      //10%
    {20, 22, SPECIES_PAWNIARD},          //10%
    {20, 22, SPECIES_VAROOM},        //10%
    {20, 22, SPECIES_TRUBBISH},       //10%
    {20, 22, SPECIES_TINKATUFF},     //5%
    {20, 22, SPECIES_DODUO},      //5%
    {20, 22, SPECIES_SLUGMA}, //4%
    {20, 22, SPECIES_CYCLIZAR},     //4%
    {20, 22, SPECIES_CYCLIZAR},  //1%
    {33, 33, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute18_LandMonsInfoDay = {15, gRoute18_LandMonsDay};

const struct WildPokemon gRoute18_LandMonsNight[] =
{
    {20, 22, SPECIES_MURKROW},           //20%
    {20, 22, SPECIES_BLITZLE},           //20%
    {20, 22, SPECIES_SLUGMA},      //10%
    {20, 22, SPECIES_PAWNIARD},          //10%
    {20, 22, SPECIES_VAROOM},        //10%
    {20, 22, SPECIES_TRUBBISH},       //10%
    {20, 22, SPECIES_TINKATUFF},     //5%
    {20, 22, SPECIES_MURKROW},      //5%
    {20, 22, SPECIES_SLUGMA}, //4%
    {20, 22, SPECIES_CYCLIZAR},     //4%
    {20, 22, SPECIES_CYCLIZAR},  //1%
    {33, 33, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute18_LandMonsInfoNight = {15, gRoute18_LandMonsNight};

//ROUTE 19
const struct WildPokemon gRoute19_WaterMonsDay[] =
{
    {30, 35, SPECIES_TENTACOOL},           //20%
    {30, 35, SPECIES_FINNEON},           //20%
    {30, 35, SPECIES_MANTINE},      //10%
    {30, 35, SPECIES_WAILMER},          //10%
    {30, 35, SPECIES_QWILFISH},        //10%
    {30, 35, SPECIES_HORSEA},       //10%
    {30, 35, SPECIES_REMORAID},     //5%
    {30, 35, SPECIES_OCTILLERY},      //5%
    {30, 35, SPECIES_CHINCHOU}, //4%
    {30, 35, SPECIES_CHINCHOU},     //4%
    {30, 35, SPECIES_CHINCHOU},  //1%
    {30, 35, SPECIES_CHINCHOU},   //1%
};

const struct WildPokemonInfo gRoute19_WaterMonsInfoDay = {15, gRoute19_WaterMonsDay};

//ROUTE 20
const struct WildPokemon gRoute20_WaterMonsDay[] =
{
    {30, 35, SPECIES_TENTACOOL},           //20%
    {30, 35, SPECIES_FINNEON},           //20%
    {30, 35, SPECIES_MANTINE},      //10%
    {30, 35, SPECIES_WAILMER},          //10%
    {30, 35, SPECIES_QWILFISH},        //10%
    {30, 35, SPECIES_HORSEA},       //10%
    {30, 35, SPECIES_REMORAID},     //5%
    {30, 35, SPECIES_OCTILLERY},      //5%
    {30, 35, SPECIES_FINIZEN}, //4%
    {30, 35, SPECIES_VELUZA},     //4%
    {30, 35, SPECIES_FINIZEN},  //1%
    {30, 35, SPECIES_VELUZA},   //1%
};

const struct WildPokemonInfo gRoute20_WaterMonsInfoDay = {15, gRoute20_WaterMonsDay};

//ROUTE 21
const struct WildPokemon gRoute21_LandMonsDay[] =
{
    {25, 28, SPECIES_TANGELA},           //20%
    {25, 28, SPECIES_BIBAREL},           //20%
    {25, 28, SPECIES_MR_MIME},      //10%
    {25, 28, SPECIES_MARILL},          //10%
    {25, 27, SPECIES_BUIZEL},        //10%
    {25, 27, SPECIES_BUIZEL},       //10%
    {25, 27, SPECIES_SANDYGAST},     //5%
    {25, 27, SPECIES_SANDYGAST},      //5%
    {25, 27, SPECIES_MARILL}, //4%
    {28, 30, SPECIES_AZUMARILL},     //4%
    {28, 30, SPECIES_AZUMARILL},  //1%
    {45, 45, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute21_LandMonsInfoDay = {15, gRoute21_LandMonsDay};

const struct WildPokemon gRoute21_WaterMonsDay[] =
{
    {30, 35, SPECIES_TENTACOOL},           //20%
    {30, 35, SPECIES_FINNEON},           //20%
    {30, 35, SPECIES_MANTINE},      //10%
    {30, 35, SPECIES_WAILMER},          //10%
    {30, 35, SPECIES_QWILFISH},        //10%
    {30, 35, SPECIES_HORSEA},       //10%
    {30, 35, SPECIES_REMORAID},     //5%
    {30, 35, SPECIES_OCTILLERY},      //5%
    {30, 35, SPECIES_CHINCHOU}, //4%
    {30, 35, SPECIES_CHINCHOU},     //4%
    {30, 35, SPECIES_CHINCHOU},  //1%
    {30, 35, SPECIES_CHINCHOU},   //1%
};

const struct WildPokemonInfo gRoute21_WaterMonsInfoDay = {15, gRoute21_WaterMonsDay};

//ROUTE_22
const struct WildPokemon gRoute22_LandMonsDay[] =
{
    {3, 5, SPECIES_RATTATA},           //20%
    {3, 5, SPECIES_MANKEY},           //20%
    {3, 5, SPECIES_RATTATA},      //10%
    {3, 5, SPECIES_SPEAROW},          //10%
    {3, 5, SPECIES_NIDORAN_M},        //10%
    {3, 5, SPECIES_NIDORAN_F},       //10%
    {3, 5, SPECIES_SPEAROW},     //5%
    {3, 5, SPECIES_DODUO},      //5%
    {4, 5, SPECIES_PONYTA}, //4%
    {4, 5, SPECIES_DODUO},     //4%
    {4, 5, SPECIES_PONYTA},  //1%
    {4, 5, SPECIES_DODUO},   //1%
};

const struct WildPokemonInfo gRoute22_LandMonsInfoDay = {15, gRoute22_LandMonsDay};

const struct WildPokemon gRoute22_LandMonsNight[] =
{
    {3, 5, SPECIES_RATTATA_A},           //20%
    {3, 5, SPECIES_MANKEY},           //20%
    {3, 5, SPECIES_RATTATA_A},      //10%
    {3, 5, SPECIES_POLIWAG},          //10%
    {3, 5, SPECIES_NIDORAN_M},        //10%
    {3, 5, SPECIES_NIDORAN_F},       //10%
    {3, 5, SPECIES_POLIWAG},     //5%
    {3, 5, SPECIES_DODUO},      //5%
    {4, 5, SPECIES_PONYTA_G}, //4%
    {4, 5, SPECIES_DODUO},     //4%
    {4, 5, SPECIES_PONYTA_G},  //1%
    {4, 5, SPECIES_DODUO},   //1%
};

const struct WildPokemonInfo gRoute22_LandMonsInfoNight = {15, gRoute22_LandMonsNight};

//ROUTE_23
const struct WildPokemon gRoute23_LandMonsDay[] =
{
    {40, 44, SPECIES_RUFFLET},           //20%
    {40, 44, SPECIES_HERDIER},           //20%
    {40, 44, SPECIES_DRAMPA},      //10%
    {40, 44, SPECIES_STONJOURNER},          //10%
    {40, 44, SPECIES_BISHARP},        //10%
    {40, 44, SPECIES_DURALUDON},       //10%
    {40, 44, SPECIES_BOMBIRDIER},     //5%
    {40, 44, SPECIES_HAKAMO_O},      //5%
    {40, 44, SPECIES_SHELGON}, //4%
    {40, 44, SPECIES_METANG},     //4%
    {40, 44, SPECIES_SHELGON},  //1%
    {40, 44, SPECIES_METANG},   //1%
};

const struct WildPokemonInfo gRoute23_LandMonsInfoDay = {15, gRoute23_LandMonsDay};

//ROUTE 24
const struct WildPokemon gRoute24_LandMonsMorning[] =
{
    {8, 12, SPECIES_BELLSPROUT},           //20%
    {8, 12, SPECIES_PSYDUCK},           //20%
    {8, 12, SPECIES_SUNKERN},      //10%
    {8, 12, SPECIES_SUNKERN},          //10%
    {8, 12, SPECIES_ABRA},        //10%
    {8, 12, SPECIES_BUIZEL},       //10%
    {8, 12, SPECIES_VENONAT},     //5%
    {8, 12, SPECIES_VENONAT},      //5%
    {8, 12, SPECIES_ABRA}, //4%
    {8, 12, SPECIES_YANMA},     //4%
    {8, 12, SPECIES_SQUIRTLE},  //1%
    {7, 7, SPECIES_MEW},   //1%
};

const struct WildPokemonInfo gRoute24_LandMonsInfoMorning = {15, gRoute24_LandMonsMorning};

const struct WildPokemon gRoute24_LandMonsDay[] =
{
    {8, 12, SPECIES_BELLSPROUT},           //20%
    {8, 12, SPECIES_PSYDUCK},           //20%
    {8, 12, SPECIES_SUNKERN},      //10%
    {8, 12, SPECIES_SUNKERN},          //10%
    {8, 12, SPECIES_ABRA},        //10%
    {8, 12, SPECIES_BUIZEL},       //10%
    {8, 12, SPECIES_VENONAT},     //5%
    {8, 12, SPECIES_VENONAT},      //5%
    {8, 12, SPECIES_ABRA}, //4%
    {8, 12, SPECIES_YANMA},     //4%
    {8, 12, SPECIES_SQUIRTLE},  //1%
    {18, 18, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute24_LandMonsInfoDay = {15, gRoute24_LandMonsDay};

const struct WildPokemon gRoute24_LandMonsNight[] =
{
    {8, 12, SPECIES_ODDISH},           //20%
    {8, 12, SPECIES_PSYDUCK},           //20%
    {8, 12, SPECIES_WOOPER},      //10%
    {8, 12, SPECIES_VENONAT},          //10%
    {8, 12, SPECIES_ABRA},        //10%
    {8, 12, SPECIES_BUIZEL},       //10%
    {8, 12, SPECIES_WOOPER},     //5%
    {8, 12, SPECIES_VENONAT},      //5%
    {8, 12, SPECIES_ABRA}, //4%
    {8, 12, SPECIES_YANMA},     //4%
    {8, 12, SPECIES_SQUIRTLE},  //1%
    {18, 18, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute24_LandMonsInfoNight = {15, gRoute24_LandMonsNight};

//ROUTE 25
const struct WildPokemon gRoute25_LandMonsDay[] =
{
    {8, 12, SPECIES_PIDGEY},           //20%
    {8, 12, SPECIES_COMBEE},           //20%
    {8, 12, SPECIES_BUNEARY},      //10%
    {8, 12, SPECIES_BELLSPROUT},          //10%
    {8, 12, SPECIES_VENONAT},        //10%
    {8, 12, SPECIES_BUIZEL},       //10%
    {8, 12, SPECIES_ABRA},     //5%
    {8, 12, SPECIES_VENONAT},      //5%
    {8, 12, SPECIES_TOXEL}, //4%
    {8, 12, SPECIES_YANMA},     //4%
    {8, 12, SPECIES_TOXEL},  //1%
    {18, 18, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute25_LandMonsInfoDay = {15, gRoute25_LandMonsDay};

const struct WildPokemon gRoute25_LandMonsNight[] =
{
    {8, 12, SPECIES_HOOTHOOT},           //20%
    {8, 12, SPECIES_VENONAT},           //20%
    {8, 12, SPECIES_BUNEARY},      //10%
    {8, 12, SPECIES_ODDISH},          //10%
    {8, 12, SPECIES_ABRA},        //10%
    {8, 12, SPECIES_BUIZEL},       //10%
    {8, 12, SPECIES_WOOPER},     //5%
    {8, 12, SPECIES_WOOPER},      //5%
    {8, 12, SPECIES_TOXEL}, //4%
    {8, 12, SPECIES_YANMA},     //4%
    {8, 12, SPECIES_TOXEL},  //1%
    {18, 18, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRoute25_LandMonsInfoNight = {15, gRoute25_LandMonsNight};

//VIRIDIAN FOREST
const struct WildPokemon gViridianForest_LandMonsDay[] =
{
    {3, 5, SPECIES_CATERPIE},           //20%
    {3, 5, SPECIES_WEEDLE},           //20%
    {3, 5, SPECIES_SEEDOT},      //10%
    {3, 5, SPECIES_TOEDSCOOL},          //10%
    {3, 5, SPECIES_SHROOMISH},        //10%
    {3, 5, SPECIES_HATENNA},       //10%
    {3, 5, SPECIES_CATERPIE},     //5%
    {3, 5, SPECIES_PIKACHU},      //5%
    {4, 5, SPECIES_HATENNA}, //4%
    {4, 5, SPECIES_GRUBBIN},     //4%
    {4, 5, SPECIES_BULBASAUR},  //1%
    {4, 5, SPECIES_IMPIDIMP},   //1%
};

const struct WildPokemonInfo gViridianForest_LandMonsInfoDay = {15, gViridianForest_LandMonsDay};

const struct WildPokemon gViridianForest_LandMonsNight[] =
{
    {3, 5, SPECIES_CATERPIE},           //20%
    {3, 5, SPECIES_WEEDLE},           //20%
    {3, 5, SPECIES_SHROODLE},      //10%
    {3, 5, SPECIES_MORELULL},          //10%
    {3, 5, SPECIES_SPINARAK},        //10%
    {3, 5, SPECIES_HATENNA},       //10%
    {3, 5, SPECIES_CATERPIE},     //5%
    {3, 5, SPECIES_PIKACHU},      //5%
    {4, 5, SPECIES_MORELULL}, //4%
    {4, 5, SPECIES_HATENNA},     //4%
    {4, 5, SPECIES_PONYTA_G},  //1%
    {4, 5, SPECIES_IMPIDIMP},   //1%
};

const struct WildPokemonInfo gViridianForest_LandMonsInfoNight = {15, gViridianForest_LandMonsNight};

//MT MOON 1F
const struct WildPokemon gMtMoon1F_LandMonsDay[] =
{
    {7, 10, SPECIES_ZUBAT},           //20%
    {7, 10, SPECIES_GEODUDE},           //20%
    {7, 10, SPECIES_CHINGLING},      //10% 
    {7, 10, SPECIES_GEODUDE},          //10%
    {7, 10, SPECIES_WOOBAT},        //10%
    {7, 10, SPECIES_SANDSHREW},       //10%
    {8, 10, SPECIES_TEDDIURSA},     //5%
    {8, 10, SPECIES_PARAS},      //5%
    {8, 10, SPECIES_CLEFFA}, //4%
    {8, 10, SPECIES_CLEFFA},     //4%
    {8, 10, SPECIES_CLEFAIRY},  //1%
    {15, 15, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gMtMoon1F_LandMonsInfoDay = {15, gMtMoon1F_LandMonsDay};

const struct WildPokemon gMtMoon1F_LandMonsNight[] =
{
    {7, 10, SPECIES_ZUBAT},           //20%
    {7, 10, SPECIES_GEODUDE},           //20%
    {7, 10, SPECIES_CHINGLING},      //10% 
    {7, 10, SPECIES_GEODUDE},          //10%
    {7, 10, SPECIES_WOOBAT},        //10%
    {7, 10, SPECIES_SANDSHREW_A},       //10%
    {8, 10, SPECIES_TEDDIURSA},     //5%
    {8, 10, SPECIES_PARAS},      //5%
    {8, 10, SPECIES_CLEFFA}, //4%
    {8, 10, SPECIES_CLEFFA},     //4%
    {8, 10, SPECIES_CLEFAIRY},  //1%
    {15, 15, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gMtMoon1F_LandMonsInfoNight = {15, gMtMoon1F_LandMonsNight};

//MT MOON B2F
const struct WildPokemon gMtMoonB2F_LandMonsDay[] =
{
    {7, 12, SPECIES_ZUBAT},           //20%
    {7, 12, SPECIES_GEODUDE},           //20%
    {7, 12, SPECIES_WOOBAT},      //10% 
    {7, 12, SPECIES_CHINGLING},          //10%
    {7, 12, SPECIES_NOIBAT},        //10%
    {7, 12, SPECIES_CLEFFA},       //10%
    {8, 12, SPECIES_GEODUDE},     //5%
    {8, 12, SPECIES_PARAS},      //5%
    {8, 12, SPECIES_WOOBAT}, //4%
    {8, 12, SPECIES_CLEFAIRY},     //4%
    {8, 12, SPECIES_CLEFAIRY},  //1%
    {18, 18, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gMtMoonB2F_LandMonsInfoDay = {15, gMtMoonB2F_LandMonsDay};

//ROCK TUNNEL
const struct WildPokemon gRockTunnel1F_LandMonsDay[] =
{
    {15, 17, SPECIES_GEODUDE},           //20%
    {15, 17, SPECIES_ZUBAT},           //20%
    {15, 17, SPECIES_TYROGUE},      //10%
    {15, 17, SPECIES_MACHOP},          //10%
    {15, 17, SPECIES_CUBONE},        //10%
    {15, 17, SPECIES_ONIX},       //10%
    {15, 17, SPECIES_ARON},     //5%
    {15, 17, SPECIES_NACLI},      //5%
    {15, 17, SPECIES_ROLYCOLY}, //4%
    {15, 17, SPECIES_ROLYCOLY},     //4%
    {15, 17, SPECIES_ROLYCOLY},  //1%
    {26, 26, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRockTunnel1F_LandMonsInfoDay = {15, gRockTunnel1F_LandMonsDay};

const struct WildPokemon gRockTunnelB1F_LandMonsDay[] =
{
    {15, 17, SPECIES_GEODUDE},           //20%
    {15, 17, SPECIES_ZUBAT},           //20%
    {15, 17, SPECIES_TYROGUE},      //10%
    {15, 17, SPECIES_MACHOP},          //10%
    {15, 17, SPECIES_CUBONE},        //10%
    {15, 17, SPECIES_ONIX},       //10%
    {15, 17, SPECIES_ARON},     //5%
    {15, 17, SPECIES_NACLI},      //5%
    {15, 17, SPECIES_ROLYCOLY}, //4%
    {15, 17, SPECIES_ROLYCOLY},     //4%
    {15, 17, SPECIES_LARVITAR},  //1%
    {26, 26, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gRockTunnelB1F_LandMonsInfoDay = {15, gRockTunnelB1F_LandMonsDay};

//DIGLETT'S CAVE
const struct WildPokemon gDiglettsCave_LandMonsDay[] =
{
    {15, 22, SPECIES_DIGLETT},           //20%
    {15, 22, SPECIES_DIGLETT},           //20%
    {15, 22, SPECIES_DIGLETT},      //10%
    {15, 22, SPECIES_DIGLETT},          //10%
    {15, 22, SPECIES_DIGLETT_A},        //10%
    {15, 22, SPECIES_DUNSPARCE},       //10%
    {15, 22, SPECIES_DIGLETT},     //5%
    {15, 22, SPECIES_DRILBUR},      //5%
    {15, 22, SPECIES_DRILBUR}, //4%
    {15, 22, SPECIES_DRILBUR},     //4%
    {15, 22, SPECIES_DRILBUR},  //1%
    {15, 22, SPECIES_GIBLE},   //1%
};

const struct WildPokemonInfo gDiglettsCave_LandMonsInfoDay = {15, gDiglettsCave_LandMonsDay};

//PKM MANSION
const struct WildPokemon gMansion1F_LandMonsDay[] =
{
    {26, 28, SPECIES_RATICATE},           //20%
    {26, 28, SPECIES_SINISTEA},           //20%
    {26, 28, SPECIES_LITWICK},      //10%
    {26, 28, SPECIES_INDEEDEE},          //10%
    {26, 28, SPECIES_GRIMER},        //10%
    {26, 28, SPECIES_KOFFING},       //10%
    {26, 28, SPECIES_MUK},     //5%
    {26, 28, SPECIES_WEEZING},      //5%
    {26, 28, SPECIES_MAGMAR}, //4%
    {26, 28, SPECIES_MAGMAR},     //4%
    {26, 28, SPECIES_MAGMAR},  //1%
    {26, 28, SPECIES_ZORUA_H},   //1%
};

const struct WildPokemonInfo gMansion1F_LandMonsInfoDay = {15, gMansion1F_LandMonsDay};

const struct WildPokemon gMansionB1F_LandMonsDay[] =
{
    {26, 28, SPECIES_RATICATE},           //20%
    {26, 28, SPECIES_SINISTEA},           //20%
    {26, 28, SPECIES_LITWICK},      //10%
    {26, 28, SPECIES_MIMIKYU},          //10%
    {26, 28, SPECIES_GRIMER},        //10%
    {26, 28, SPECIES_KOFFING},       //10%
    {26, 28, SPECIES_MUK},     //5%
    {26, 28, SPECIES_WEEZING},      //5%
    {26, 28, SPECIES_MAGMAR}, //4%
    {26, 28, SPECIES_MAGMAR},     //4%
    {26, 28, SPECIES_MAGMAR},  //1%
    {26, 28, SPECIES_ZORUA_H},   //1%
};

const struct WildPokemonInfo gMansionB1F_LandMonsInfoDay = {15, gMansionB1F_LandMonsDay};

//PKM TOWER
const struct WildPokemon gTower3F_LandMonsDay[] =
{
    {15, 19, SPECIES_GASTLY},           //20%
    {15, 19, SPECIES_GREAVARD},           //20%
    {15, 19, SPECIES_SHUPPET},      //10%
    {15, 19, SPECIES_DUSKULL},          //10%
    {15, 19, SPECIES_ZUBAT},        //10%
    {15, 19, SPECIES_LITWICK},       //10%
    {15, 19, SPECIES_GASTLY},     //5%
    {15, 19, SPECIES_MISDREAVUS},      //5%
    {15, 19, SPECIES_LITWICK}, //4%
    {15, 19, SPECIES_POLTCHAGEIST},     //4%
    {15, 19, SPECIES_GOTHITA},  //1%
    {29, 29, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gTower3F_LandMonsInfoDay = {15, gTower3F_LandMonsDay};

const struct WildPokemon gTower6F_LandMonsDay[] =
{
    {15, 19, SPECIES_GASTLY},           //20%
    {15, 19, SPECIES_GREAVARD},           //20%
    {15, 19, SPECIES_SHUPPET},      //10%
    {15, 19, SPECIES_DUSKULL},          //10%
    {15, 19, SPECIES_ZUBAT},        //10%
    {15, 19, SPECIES_LITWICK},       //10%
    {15, 19, SPECIES_GASTLY},     //5%
    {15, 19, SPECIES_MISDREAVUS},      //5%
    {15, 19, SPECIES_LITWICK}, //4%
    {15, 19, SPECIES_POLTCHAGEIST},     //4%
    {15, 19, SPECIES_POLTCHAGEIST},  //1%
    {29, 29, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gTower6F_LandMonsInfoDay = {15, gTower6F_LandMonsDay};

//SEAFOAM ISLANDS
const struct WildPokemon gSeafoam1F_LandMonsDay[] =
{
    {29, 33, SPECIES_PSYDUCK},           //20%
    {26, 30, SPECIES_SNORUNT},           //20%
    {26, 30, SPECIES_VULPIX_A},      //10%
    {26, 30, SPECIES_SMOOCHUM},          //10%
    {26, 30, SPECIES_SNORUNT},        //10%
    {26, 30, SPECIES_VANILLITE},       //10%
    {26, 30, SPECIES_VANILLITE},     //5%
    {26, 30, SPECIES_SANDSHREW_A},      //5%
    {26, 30, SPECIES_SANDSHREW_A}, //4%
    {26, 30, SPECIES_SANDSHREW_A},     //4%
    {26, 30, SPECIES_JYNX},  //1%
    {30, 30, SPECIES_FRIGIBAX},   //1%
};

const struct WildPokemonInfo gSeafoam1F_LandMonsInfoDay = {15, gSeafoam1F_LandMonsDay};

const struct WildPokemon gSeafoam1F_LandMonsNight[] =
{
    {29, 33, SPECIES_PSYDUCK},           //20%
    {26, 30, SPECIES_SNORUNT},           //20%
    {26, 30, SPECIES_VULPIX_A},      //10%
    {26, 30, SPECIES_SMOOCHUM},          //10%
    {26, 30, SPECIES_SNORUNT},        //10%
    {26, 30, SPECIES_VANILLITE},       //10%
    {26, 30, SPECIES_VANILLITE},     //5%
    {26, 30, SPECIES_SANDSHREW_A},      //5%
    {26, 30, SPECIES_SANDSHREW_A}, //4%
    {26, 30, SPECIES_SANDSHREW_A},     //4%
    {26, 30, SPECIES_SNEASEL},  //1%
    {30, 30, SPECIES_FRIGIBAX},   //1%
};

const struct WildPokemonInfo gSeafoam1F_LandMonsInfoNight = {15, gSeafoam1F_LandMonsNight};

const struct WildPokemon gSeafoamB1F_LandMonsDay[] =
{
    {29, 33, SPECIES_PSYDUCK},           //20%
    {26, 30, SPECIES_SNORUNT},           //20%
    {26, 30, SPECIES_VULPIX_A},      //10%
    {26, 30, SPECIES_SMOOCHUM},          //10%
    {26, 30, SPECIES_CUBCHOO},        //10%
    {26, 30, SPECIES_VANILLITE},       //10%
    {26, 30, SPECIES_SEEL},     //5%
    {26, 30, SPECIES_SANDSHREW_A},      //5%
    {26, 30, SPECIES_SEEL}, //4%
    {26, 30, SPECIES_SANDSHREW_A},     //4%
    {26, 30, SPECIES_JYNX},  //1%
    {26, 30, SPECIES_BERGMITE},   //1%
};

const struct WildPokemonInfo gSeafoamB1F_LandMonsInfoDay = {15, gSeafoamB1F_LandMonsDay};

const struct WildPokemon gSeafoamB1F_LandMonsNight[] =
{
    {29, 33, SPECIES_PSYDUCK},           //20%
    {26, 30, SPECIES_SNORUNT},           //20%
    {26, 30, SPECIES_VULPIX_A},      //10%
    {26, 30, SPECIES_SMOOCHUM},          //10%
    {26, 30, SPECIES_CUBCHOO},        //10%
    {26, 30, SPECIES_VANILLITE},       //10%
    {26, 30, SPECIES_SEEL},     //5%
    {26, 30, SPECIES_SANDSHREW_A},      //5%
    {26, 30, SPECIES_SEEL}, //4%
    {26, 30, SPECIES_SANDSHREW_A},     //4%
    {26, 30, SPECIES_SNEASEL},  //1%
    {26, 30, SPECIES_BERGMITE},   //1%
};

const struct WildPokemonInfo gSeafoamB1F_LandMonsInfoNight = {15, gSeafoamB1F_LandMonsNight};

const struct WildPokemon gSeafoamB2F_LandMonsDay[] =
{
    {29, 33, SPECIES_PSYDUCK},           //20%
    {26, 30, SPECIES_SNORUNT},           //20%
    {26, 30, SPECIES_SEEL},      //10%
    {26, 30, SPECIES_DARUMAKA_G},          //10%
    {26, 30, SPECIES_CUBCHOO},        //10%
    {26, 30, SPECIES_VANILLITE},       //10%
    {26, 30, SPECIES_SWINUB},     //5%
    {26, 30, SPECIES_SANDSHREW_A},      //5%
    {26, 30, SPECIES_BERGMITE}, //4%
    {26, 30, SPECIES_SANDSHREW_A},     //4%
    {26, 30, SPECIES_JYNX},  //1%
    {26, 30, SPECIES_BERGMITE},   //1%
};

const struct WildPokemonInfo gSeafoamB2F_LandMonsInfoDay = {15, gSeafoamB2F_LandMonsDay};

const struct WildPokemon gSeafoamB2F_LandMonsNight[] =
{
    {29, 33, SPECIES_PSYDUCK},           //20%
    {26, 30, SPECIES_SNORUNT},           //20%
    {26, 30, SPECIES_SEEL},      //10%
    {26, 30, SPECIES_DARUMAKA_G},          //10%
    {26, 30, SPECIES_CUBCHOO},        //10%
    {26, 30, SPECIES_VANILLITE},       //10%
    {26, 30, SPECIES_SWINUB},     //5%
    {26, 30, SPECIES_SANDSHREW_A},      //5%
    {26, 30, SPECIES_BERGMITE}, //4%
    {26, 30, SPECIES_SANDSHREW_A},     //4%
    {26, 30, SPECIES_SNEASEL},  //1%
    {26, 30, SPECIES_BERGMITE},   //1%
};

const struct WildPokemonInfo gSeafoamB2F_LandMonsInfoNight = {15, gSeafoamB2F_LandMonsNight};

const struct WildPokemon gSeafoamB3F_LandMonsDay[] =
{
    {29, 33, SPECIES_PSYDUCK},           //20%
    {28, 32, SPECIES_SEEL},           //20%
    {28, 30, SPECIES_BERGMITE},      //10%
    {28, 30, SPECIES_DARUMAKA_G},          //10%
    {28, 30, SPECIES_CUBCHOO},        //10%
    {28, 30, SPECIES_VANILLITE},       //10%
    {28, 30, SPECIES_SWINUB},     //5%
    {28, 30, SPECIES_SANDSHREW_A},      //5%
    {28, 30, SPECIES_SWINUB}, //4%
    {28, 30, SPECIES_SANDSHREW_A},     //4%
    {28, 30, SPECIES_JYNX},  //1%
    {30, 33, SPECIES_EISCUE},   //1%
};

const struct WildPokemonInfo gSeafoamB3F_LandMonsInfoDay = {15, gSeafoamB3F_LandMonsDay};

const struct WildPokemon gSeafoamB3F_LandMonsNight[] =
{
    {29, 33, SPECIES_PSYDUCK},           //20%
    {28, 32, SPECIES_SEEL},           //20%
    {28, 30, SPECIES_BERGMITE},      //10%
    {28, 30, SPECIES_DARUMAKA_G},          //10%
    {28, 30, SPECIES_CUBCHOO},        //10%
    {28, 30, SPECIES_VANILLITE},       //10%
    {28, 30, SPECIES_SWINUB},     //5%
    {28, 30, SPECIES_SANDSHREW_A},      //5%
    {28, 30, SPECIES_SWINUB}, //4%
    {28, 30, SPECIES_SANDSHREW_A},     //4%
    {28, 30, SPECIES_SNEASEL},  //1%
    {30, 33, SPECIES_EISCUE},   //1%
};

const struct WildPokemonInfo gSeafoamB3F_LandMonsInfoNight = {15, gSeafoamB3F_LandMonsNight};

const struct WildPokemon gSeafoamB4F_LandMonsDay[] =
{
    {29, 33, SPECIES_SEEL},           //20%
    {28, 32, SPECIES_BERGMITE},           //20%
    {28, 30, SPECIES_SWINUB},      //10%
    {28, 30, SPECIES_DARUMAKA_G},          //10%
    {28, 30, SPECIES_CUBCHOO},        //10%
    {28, 30, SPECIES_VANILLITE},       //10%
    {28, 30, SPECIES_SWINUB},     //5%
    {28, 30, SPECIES_SANDSHREW_A},      //5%
    {28, 30, SPECIES_SWINUB}, //4%
    {28, 30, SPECIES_SANDSHREW_A},     //4%
    {28, 30, SPECIES_JYNX},  //1%
    {30, 33, SPECIES_EISCUE},   //1%
};

const struct WildPokemonInfo gSeafoamB4F_LandMonsInfoDay = {15, gSeafoamB4F_LandMonsDay};

const struct WildPokemon gSeafoamB4F_LandMonsNight[] =
{
    {29, 33, SPECIES_PSYDUCK},           //20%
    {28, 32, SPECIES_SEEL},           //20%
    {28, 30, SPECIES_BERGMITE},      //10%
    {28, 30, SPECIES_DARUMAKA_G},          //10%
    {28, 30, SPECIES_CUBCHOO},        //10%
    {28, 30, SPECIES_VANILLITE},       //10%
    {28, 30, SPECIES_SWINUB},     //5%
    {28, 30, SPECIES_SANDSHREW_A},      //5%
    {28, 30, SPECIES_SWINUB}, //4%
    {28, 30, SPECIES_SANDSHREW_A},     //4%
    {28, 30, SPECIES_SNEASEL},  //1%
    {30, 33, SPECIES_EISCUE},   //1%
};

const struct WildPokemonInfo gSeafoamB4F_LandMonsInfoNight = {15, gSeafoamB4F_LandMonsNight};

//POWER PLANT
const struct WildPokemon gPowerPlant_LandMonsDay[] =
{
    {24, 26, SPECIES_PIKACHU},           //20%
    {22, 25, SPECIES_MAGNEMITE},           //20%
    {15, 19, SPECIES_CHARJABUG},      //10%
    {15, 19, SPECIES_VOLTORB},          //10%
    {15, 19, SPECIES_VOLTORB},        //10%
    {15, 19, SPECIES_JOLTIK},       //10%
    {33, 36, SPECIES_RAICHU},     //5%
    {32, 35, SPECIES_ELECTABUZZ},      //5%
    {31, 34, SPECIES_MAGNETON}, //4%
    {24, 26, SPECIES_TOGEDEMARU},     //4%
    {24, 26, SPECIES_TOGEDEMARU},  //1%
    {48, 48, SPECIES_MELTAN},   //1%
};

const struct WildPokemonInfo gPowerPlant_LandMonsInfoDay = {15, gPowerPlant_LandMonsDay};


//Surfing
const struct WildPokemon gRoute22_WaterMonsDay[] =
{
    {20, 40, SPECIES_PSYDUCK},           //20%
    {20, 40, SPECIES_SLOWPOKE},           //20%
    {20, 40, SPECIES_PSYDUCK},      //10%
    {20, 40, SPECIES_PSYDUCK},          //10%
    {20, 40, SPECIES_SLOWPOKE},        //10%
    {20, 40, SPECIES_SLOWPOKE},       //10%
    {20, 40, SPECIES_PSYDUCK},     //5%
    {20, 40, SPECIES_PSYDUCK},      //5%
    {20, 40, SPECIES_SLOWPOKE}, //4%
    {20, 40, SPECIES_SLOWPOKE},     //4%
    {20, 40, SPECIES_SLOWPOKE},  //1%
    {20, 40, SPECIES_SLOWPOKE},   //1%
};

const struct WildPokemonInfo gRoute22_WaterMonsInfoDay = {15, gRoute22_WaterMonsDay};

//Fishing
const struct WildPokemon gRoute22_FishingMonsDay[] =
{
    {5, 35, SPECIES_MAGIKARP},           //20%
    {5, 35, SPECIES_MAGIKARP},           //20%
    {5, 35, SPECIES_POLIWAG},      //10%
    {5, 35, SPECIES_POLIWAG},          //10%
    {5, 35, SPECIES_MAGIKARP},        //10%
    {5, 35, SPECIES_CHINCHOU},       //10%
    {5, 35, SPECIES_SLOWPOKE},     //5%
    {5, 35, SPECIES_PSYDUCK},      //5%
    {5, 35, SPECIES_GYARADOS}, //4%
    {5, 35, SPECIES_GYARADOS},     //4%
    {5, 35, SPECIES_GYARADOS},  //1%
    {5, 35, SPECIES_GYARADOS},   //1%
};

const struct WildPokemonInfo gRoute22_FishingMonsInfoDay = {15, gRoute22_FishingMonsDay};

//SAFARI ZONE
//CENTER
const struct WildPokemon gSafariCenter_LandMonsDay[] =
{
    {22, 22, SPECIES_HIPPOPOTAS},           //20%
    {22, 22, SPECIES_PHANPY},           //20%
    {31, 31, SPECIES_ZEBSTRIKA},      //10%
    {25, 25, SPECIES_EXEGGCUTE},          //10%
    {25, 25, SPECIES_RHYHORN},        //10%
    {24, 24, SPECIES_LITLEO},       //10%
    {22, 22, SPECIES_TAUROS},     //5%
    {30, 30, SPECIES_CUFANT},      //5%
    {23, 23, SPECIES_SCYTHER}, //4%
    {23, 23, SPECIES_PINSIR},     //4%
    {24, 34, SPECIES_BAGON},  //1%
    {23, 23, SPECIES_CHANSEY},   //1%
};

const struct WildPokemonInfo gSafariCenter_LandMonsInfoDay = {15, gSafariCenter_LandMonsDay};

//AREA 1 - EAST
const struct WildPokemon gSafariEast_LandMonsDay[] =
{
    {24, 24, SPECIES_HIPPOPOTAS},           //20%
    {24, 24, SPECIES_PHANPY},           //20%
    {28, 28, SPECIES_GIRAFARIG},      //10%
    {22, 22, SPECIES_BOUNSWEET},          //10%
    {26, 26, SPECIES_DODUO},        //10%
    {25, 25, SPECIES_LITLEO},       //10%
    {26, 26, SPECIES_STUFFUL},     //5%
    {30, 30, SPECIES_CUFANT},      //5%
    {26, 26, SPECIES_TAUROS_BLAZE_P}, //4%
    {28, 30, SPECIES_KANGASKHAN},     //4%
    {28, 28, SPECIES_SCYTHER},  //1%
    {28, 28, SPECIES_PINSIR},   //1%
};

const struct WildPokemonInfo gSafariEast_LandMonsInfoDay = {15, gSafariEast_LandMonsDay};

//AREA 2 - NORTH
const struct WildPokemon gSafariNorth_LandMonsDay[] =
{
    {30, 30, SPECIES_HIPPOPOTAS},           //20%
    {30, 30, SPECIES_PHANPY},           //20%
    {30, 30, SPECIES_FLAMIGO},      //10%
    {25, 25, SPECIES_EXEGGCUTE},          //10%
    {26, 26, SPECIES_RHYHORN},        //10%
    {25, 25, SPECIES_LITLEO},       //10%
    {23, 23, SPECIES_GROOKEY},     //5%
    {30, 30, SPECIES_CUFANT},      //5%
    {26, 26, SPECIES_CHANSEY}, //4%
    {28, 28, SPECIES_TAUROS_P},     //4%
    {28, 38, SPECIES_PASSIMIAN},  //1%
    {28, 28, SPECIES_ORANGURU},   //1%
};

const struct WildPokemonInfo gSafariNorth_LandMonsInfoDay = {15, gSafariNorth_LandMonsDay};

//AREA 3 - WEST
const struct WildPokemon gSafariWest_LandMonsDay[] =
{
    {22, 22, SPECIES_HIPPOPOTAS},           //20%
    {22, 22, SPECIES_PHANPY},           //20%
    {22, 22, SPECIES_MUDBRAY},      //10%
    {25, 25, SPECIES_EXEGGCUTE},          //10%
    {26, 26, SPECIES_RHYHORN},        //10%
    {25, 25, SPECIES_LITLEO},       //10%
    {26, 26, SPECIES_PANCHAM},     //5%
    {30, 30, SPECIES_CUFANT},      //5%
    {26, 26, SPECIES_PANCHAM}, //4%
    {28, 28, SPECIES_TAUROS_AQUA_P},     //4%
    {28, 30, SPECIES_BAGON},  //1%
    {23, 23, SPECIES_KANGASKHAN},   //1%
};

const struct WildPokemonInfo gSafariWest_LandMonsInfoDay = {15, gSafariWest_LandMonsDay};


// Headers

const struct WildPokemonHeader gWildMonMorningHeaders[] =
{
	{
		.mapGroup = MAP_GROUP(ROUTE_1),
		.mapNum = MAP_NUM(ROUTE_1),
		.landMonsInfo = &gRoute1_LandMonsInfoMorning,
		.waterMonsInfo = NULL,
		.rockSmashMonsInfo = NULL,
		.fishingMonsInfo = NULL,
	},
	{
        .mapGroup = MAP_GROUP(ROUTE_2),
        .mapNum   = MAP_NUM(ROUTE_2),
        .landMonsInfo     = &gRoute2_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_3),
        .mapNum   = MAP_NUM(ROUTE_3),
        .landMonsInfo     = &gRoute3_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_4),
        .mapNum   = MAP_NUM(ROUTE_4),
        .landMonsInfo     = &gRoute4_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_5),
        .mapNum   = MAP_NUM(ROUTE_5),
        .landMonsInfo     = &gRoute5_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_6),
        .mapNum   = MAP_NUM(ROUTE_6),
        .landMonsInfo     = &gRoute6_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_7),
        .mapNum   = MAP_NUM(ROUTE_7),
        .landMonsInfo     = &gRoute7_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_8),
        .mapNum   = MAP_NUM(ROUTE_8),
        .landMonsInfo     = &gRoute8_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_9),
        .mapNum   = MAP_NUM(ROUTE_9),
        .landMonsInfo     = &gRoute9_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_10),
        .mapNum   = MAP_NUM(ROUTE_10),
        .landMonsInfo     = &gRoute10_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_11),
        .mapNum   = MAP_NUM(ROUTE_11),
        .landMonsInfo     = &gRoute11_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_12),
        .mapNum   = MAP_NUM(ROUTE_12),
        .landMonsInfo     = &gRoute12_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_13),
        .mapNum   = MAP_NUM(ROUTE_13),
        .landMonsInfo     = &gRoute13_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_14),
        .mapNum   = MAP_NUM(ROUTE_14),
        .landMonsInfo     = &gRoute14_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_15),
        .mapNum   = MAP_NUM(ROUTE_15),
        .landMonsInfo     = &gRoute15_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_16),
        .mapNum   = MAP_NUM(ROUTE_16),
        .landMonsInfo     = &gRoute16_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_17),
        .mapNum   = MAP_NUM(ROUTE_17),
        .landMonsInfo     = &gRoute17_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_18),
        .mapNum   = MAP_NUM(ROUTE_18),
        .landMonsInfo     = &gRoute18_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_19),
        .mapNum   = MAP_NUM(ROUTE_19),
        .landMonsInfo     = NULL,
        .waterMonsInfo    = &gRoute19_WaterMonsInfoDay,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_20),
        .mapNum   = MAP_NUM(ROUTE_20),
        .landMonsInfo     = NULL,
        .waterMonsInfo    = &gRoute20_WaterMonsInfoDay,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_21_A),
        .mapNum   = MAP_NUM(ROUTE_21_A),
        .landMonsInfo     = &gRoute21_LandMonsInfoDay,
        .waterMonsInfo    = &gRoute21_WaterMonsInfoDay,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
	{
        .mapGroup = MAP_GROUP(ROUTE_22),
        .mapNum   = MAP_NUM(ROUTE_22),
        .landMonsInfo     = &gRoute22_LandMonsInfoDay,
        .waterMonsInfo    = &gRoute22_WaterMonsInfoDay,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = &gRoute22_FishingMonsInfoDay,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_23),
        .mapNum   = MAP_NUM(ROUTE_23),
        .landMonsInfo     = &gRoute23_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_24),
        .mapNum   = MAP_NUM(ROUTE_24),
        .landMonsInfo     = &gRoute24_LandMonsInfoMorning,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_25),
        .mapNum   = MAP_NUM(ROUTE_25),
        .landMonsInfo     = &gRoute25_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(VIRIDIAN_FOREST),
        .mapNum   = MAP_NUM(VIRIDIAN_FOREST),
        .landMonsInfo     = &gViridianForest_LandMonsInfoDay, // shared table
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(MT_MOON_1F),
        .mapNum   = MAP_NUM(MT_MOON_1F),
        .landMonsInfo     = &gMtMoon1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(MT_MOON_B2F),
        .mapNum   = MAP_NUM(MT_MOON_B2F),
        .landMonsInfo     = &gMtMoonB2F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROCK_TUNNEL_1F),
        .mapNum   = MAP_NUM(ROCK_TUNNEL_1F),
        .landMonsInfo     = &gRockTunnel1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROCK_TUNNEL_B1F),
        .mapNum   = MAP_NUM(ROCK_TUNNEL_B1F),
        .landMonsInfo     = &gRockTunnelB1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(DIGLETTS_CAVE_B1F),
        .mapNum   = MAP_NUM(DIGLETTS_CAVE_B1F),
        .landMonsInfo     = &gDiglettsCave_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_MANSION_1F),
        .mapNum   = MAP_NUM(POKEMON_MANSION_1F),
        .landMonsInfo     = &gMansion1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_MANSION_2F),
        .mapNum   = MAP_NUM(POKEMON_MANSION_2F),
        .landMonsInfo     = &gMansion1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_MANSION_3F),
        .mapNum   = MAP_NUM(POKEMON_MANSION_3F),
        .landMonsInfo     = &gMansion1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_MANSION_B1F),
        .mapNum   = MAP_NUM(POKEMON_MANSION_B1F),
        .landMonsInfo     = &gMansion1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_TOWER_3F),
        .mapNum   = MAP_NUM(POKEMON_TOWER_3F),
        .landMonsInfo     = &gTower3F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_TOWER_4F),
        .mapNum   = MAP_NUM(POKEMON_TOWER_4F),
        .landMonsInfo     = &gTower3F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_TOWER_5F),
        .mapNum   = MAP_NUM(POKEMON_TOWER_5F),
        .landMonsInfo     = &gTower3F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_TOWER_6F),
        .mapNum   = MAP_NUM(POKEMON_TOWER_6F),
        .landMonsInfo     = &gTower6F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_TOWER_7F),
        .mapNum   = MAP_NUM(POKEMON_TOWER_7F),
        .landMonsInfo     = &gTower6F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POWER_PLANT),
        .mapNum   = MAP_NUM(POWER_PLANT),
        .landMonsInfo     = &gPowerPlant_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SAFARI_ZONE_CENTER),
        .mapNum   = MAP_NUM(SAFARI_ZONE_CENTER),
        .landMonsInfo     = &gSafariCenter_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SAFARI_ZONE_EAST),
        .mapNum   = MAP_NUM(SAFARI_ZONE_EAST),
        .landMonsInfo     = &gSafariEast_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SAFARI_ZONE_NORTH),
        .mapNum   = MAP_NUM(SAFARI_ZONE_NORTH),
        .landMonsInfo     = &gSafariNorth_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SAFARI_ZONE_WEST),
        .mapNum   = MAP_NUM(SAFARI_ZONE_WEST),
        .landMonsInfo     = &gSafariWest_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
	{
		.mapGroup = 0xFF,
		.mapNum = 0xFF,
		.landMonsInfo = NULL,
		.waterMonsInfo = NULL,
		.rockSmashMonsInfo = NULL,
		.fishingMonsInfo = NULL,
	}
};

const struct WildPokemonHeader gWildMonDayHeaders[] =
{
	{
		.mapGroup = MAP_GROUP(ROUTE_1),
		.mapNum = MAP_NUM(ROUTE_1),
		.landMonsInfo = &gRoute1_LandMonsInfoDay,
		.waterMonsInfo = NULL,
		.rockSmashMonsInfo = NULL,
		.fishingMonsInfo = NULL,
	},
	{
        .mapGroup = MAP_GROUP(ROUTE_2),
        .mapNum   = MAP_NUM(ROUTE_2),
        .landMonsInfo     = &gRoute2_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_3),
        .mapNum   = MAP_NUM(ROUTE_3),
        .landMonsInfo     = &gRoute3_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_4),
        .mapNum   = MAP_NUM(ROUTE_4),
        .landMonsInfo     = &gRoute4_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_5),
        .mapNum   = MAP_NUM(ROUTE_5),
        .landMonsInfo     = &gRoute5_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_6),
        .mapNum   = MAP_NUM(ROUTE_6),
        .landMonsInfo     = &gRoute6_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_7),
        .mapNum   = MAP_NUM(ROUTE_7),
        .landMonsInfo     = &gRoute7_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_8),
        .mapNum   = MAP_NUM(ROUTE_8),
        .landMonsInfo     = &gRoute8_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_9),
        .mapNum   = MAP_NUM(ROUTE_9),
        .landMonsInfo     = &gRoute9_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_10),
        .mapNum   = MAP_NUM(ROUTE_10),
        .landMonsInfo     = &gRoute10_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_11),
        .mapNum   = MAP_NUM(ROUTE_11),
        .landMonsInfo     = &gRoute11_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_12),
        .mapNum   = MAP_NUM(ROUTE_12),
        .landMonsInfo     = &gRoute12_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_13),
        .mapNum   = MAP_NUM(ROUTE_13),
        .landMonsInfo     = &gRoute13_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_14),
        .mapNum   = MAP_NUM(ROUTE_14),
        .landMonsInfo     = &gRoute14_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_15),
        .mapNum   = MAP_NUM(ROUTE_15),
        .landMonsInfo     = &gRoute15_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_16),
        .mapNum   = MAP_NUM(ROUTE_16),
        .landMonsInfo     = &gRoute16_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_17),
        .mapNum   = MAP_NUM(ROUTE_17),
        .landMonsInfo     = &gRoute17_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_18),
        .mapNum   = MAP_NUM(ROUTE_18),
        .landMonsInfo     = &gRoute18_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_19),
        .mapNum   = MAP_NUM(ROUTE_19),
        .landMonsInfo     = NULL,
        .waterMonsInfo    = &gRoute19_WaterMonsInfoDay,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_20),
        .mapNum   = MAP_NUM(ROUTE_20),
        .landMonsInfo     = NULL,
        .waterMonsInfo    = &gRoute20_WaterMonsInfoDay,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_21_A),
        .mapNum   = MAP_NUM(ROUTE_21_A),
        .landMonsInfo     = &gRoute21_LandMonsInfoDay,
        .waterMonsInfo    = &gRoute21_WaterMonsInfoDay,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_22),
        .mapNum   = MAP_NUM(ROUTE_22),
        .landMonsInfo     = &gRoute22_LandMonsInfoDay,
        .waterMonsInfo    = &gRoute22_WaterMonsInfoDay,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = &gRoute22_FishingMonsInfoDay,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_23),
        .mapNum   = MAP_NUM(ROUTE_23),
        .landMonsInfo     = &gRoute23_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_24),
        .mapNum   = MAP_NUM(ROUTE_24),
        .landMonsInfo     = &gRoute24_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_25),
        .mapNum   = MAP_NUM(ROUTE_25),
        .landMonsInfo     = &gRoute25_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(VIRIDIAN_FOREST),
        .mapNum   = MAP_NUM(VIRIDIAN_FOREST),
        .landMonsInfo     = &gViridianForest_LandMonsInfoDay, // shared table
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(MT_MOON_1F),
        .mapNum   = MAP_NUM(MT_MOON_1F),
        .landMonsInfo     = &gMtMoon1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(MT_MOON_B2F),
        .mapNum   = MAP_NUM(MT_MOON_B2F),
        .landMonsInfo     = &gMtMoonB2F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROCK_TUNNEL_1F),
        .mapNum   = MAP_NUM(ROCK_TUNNEL_1F),
        .landMonsInfo     = &gRockTunnel1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROCK_TUNNEL_B1F),
        .mapNum   = MAP_NUM(ROCK_TUNNEL_B1F),
        .landMonsInfo     = &gRockTunnelB1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(DIGLETTS_CAVE_B1F),
        .mapNum   = MAP_NUM(DIGLETTS_CAVE_B1F),
        .landMonsInfo     = &gDiglettsCave_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_MANSION_1F),
        .mapNum   = MAP_NUM(POKEMON_MANSION_1F),
        .landMonsInfo     = &gMansion1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_MANSION_2F),
        .mapNum   = MAP_NUM(POKEMON_MANSION_2F),
        .landMonsInfo     = &gMansion1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_MANSION_3F),
        .mapNum   = MAP_NUM(POKEMON_MANSION_3F),
        .landMonsInfo     = &gMansion1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_MANSION_B1F),
        .mapNum   = MAP_NUM(POKEMON_MANSION_B1F),
        .landMonsInfo     = &gMansion1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_TOWER_3F),
        .mapNum   = MAP_NUM(POKEMON_TOWER_3F),
        .landMonsInfo     = &gTower3F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_TOWER_4F),
        .mapNum   = MAP_NUM(POKEMON_TOWER_4F),
        .landMonsInfo     = &gTower3F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_TOWER_5F),
        .mapNum   = MAP_NUM(POKEMON_TOWER_5F),
        .landMonsInfo     = &gTower3F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_TOWER_6F),
        .mapNum   = MAP_NUM(POKEMON_TOWER_6F),
        .landMonsInfo     = &gTower6F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_TOWER_7F),
        .mapNum   = MAP_NUM(POKEMON_TOWER_7F),
        .landMonsInfo     = &gTower6F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SEAFOAM_ISLANDS_1F),
        .mapNum   = MAP_NUM(SEAFOAM_ISLANDS_1F),
        .landMonsInfo     = &gSeafoam1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SEAFOAM_ISLANDS_B1F),
        .mapNum   = MAP_NUM(SEAFOAM_ISLANDS_B1F),
        .landMonsInfo     = &gSeafoamB1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SEAFOAM_ISLANDS_B2F),
        .mapNum   = MAP_NUM(SEAFOAM_ISLANDS_B2F),
        .landMonsInfo     = &gSeafoamB2F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SEAFOAM_ISLANDS_B3F),
        .mapNum   = MAP_NUM(SEAFOAM_ISLANDS_B3F),
        .landMonsInfo     = &gSeafoamB3F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SEAFOAM_ISLANDS_B4F),
        .mapNum   = MAP_NUM(SEAFOAM_ISLANDS_B4F),
        .landMonsInfo     = &gSeafoamB4F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POWER_PLANT),
        .mapNum   = MAP_NUM(POWER_PLANT),
        .landMonsInfo     = &gPowerPlant_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SAFARI_ZONE_CENTER),
        .mapNum   = MAP_NUM(SAFARI_ZONE_CENTER),
        .landMonsInfo     = &gSafariCenter_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SAFARI_ZONE_EAST),
        .mapNum   = MAP_NUM(SAFARI_ZONE_EAST),
        .landMonsInfo     = &gSafariEast_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SAFARI_ZONE_NORTH),
        .mapNum   = MAP_NUM(SAFARI_ZONE_NORTH),
        .landMonsInfo     = &gSafariNorth_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SAFARI_ZONE_WEST),
        .mapNum   = MAP_NUM(SAFARI_ZONE_WEST),
        .landMonsInfo     = &gSafariWest_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
	{
		.mapGroup = 0xFF,
		.mapNum = 0xFF,
		.landMonsInfo = NULL,
		.waterMonsInfo = NULL,
		.rockSmashMonsInfo = NULL,
		.fishingMonsInfo = NULL,
	}
};

const struct WildPokemonHeader gWildMonEveningHeaders[] =
{
	{
		.mapGroup = MAP_GROUP(ROUTE_1),
		.mapNum = MAP_NUM(ROUTE_1),
		.landMonsInfo = &gRoute1_LandMonsInfoEvening,
		.waterMonsInfo = NULL,
		.rockSmashMonsInfo = NULL,
		.fishingMonsInfo = NULL,
	},
	{
        .mapGroup = MAP_GROUP(ROUTE_2),
        .mapNum   = MAP_NUM(ROUTE_2),
        .landMonsInfo     = &gRoute2_LandMonsInfoDay, // shared table
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_3),
        .mapNum   = MAP_NUM(ROUTE_3),
        .landMonsInfo     = &gRoute3_LandMonsInfoNight, // shared table
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_4),
        .mapNum   = MAP_NUM(ROUTE_4),
        .landMonsInfo     = &gRoute4_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_5),
        .mapNum   = MAP_NUM(ROUTE_5),
        .landMonsInfo     = &gRoute5_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_6),
        .mapNum   = MAP_NUM(ROUTE_6),
        .landMonsInfo     = &gRoute6_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_7),
        .mapNum   = MAP_NUM(ROUTE_7),
        .landMonsInfo     = &gRoute7_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_8),
        .mapNum   = MAP_NUM(ROUTE_8),
        .landMonsInfo     = &gRoute8_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_9),
        .mapNum   = MAP_NUM(ROUTE_9),
        .landMonsInfo     = &gRoute9_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_10),
        .mapNum   = MAP_NUM(ROUTE_10),
        .landMonsInfo     = &gRoute10_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_11),
        .mapNum   = MAP_NUM(ROUTE_11),
        .landMonsInfo     = &gRoute11_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_12),
        .mapNum   = MAP_NUM(ROUTE_12),
        .landMonsInfo     = &gRoute12_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_13),
        .mapNum   = MAP_NUM(ROUTE_13),
        .landMonsInfo     = &gRoute13_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_14),
        .mapNum   = MAP_NUM(ROUTE_14),
        .landMonsInfo     = &gRoute14_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_15),
        .mapNum   = MAP_NUM(ROUTE_15),
        .landMonsInfo     = &gRoute15_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_16),
        .mapNum   = MAP_NUM(ROUTE_16),
        .landMonsInfo     = &gRoute16_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_17),
        .mapNum   = MAP_NUM(ROUTE_17),
        .landMonsInfo     = &gRoute17_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_18),
        .mapNum   = MAP_NUM(ROUTE_18),
        .landMonsInfo     = &gRoute18_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_19),
        .mapNum   = MAP_NUM(ROUTE_19),
        .landMonsInfo     = NULL,
        .waterMonsInfo    = &gRoute19_WaterMonsInfoDay,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_20),
        .mapNum   = MAP_NUM(ROUTE_20),
        .landMonsInfo     = NULL,
        .waterMonsInfo    = &gRoute20_WaterMonsInfoDay,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_21_A),
        .mapNum   = MAP_NUM(ROUTE_21_A),
        .landMonsInfo     = &gRoute21_LandMonsInfoDay,
        .waterMonsInfo    = &gRoute21_WaterMonsInfoDay,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_22),
        .mapNum   = MAP_NUM(ROUTE_22),
        .landMonsInfo     = &gRoute22_LandMonsInfoNight, // shared table
        .waterMonsInfo    = &gRoute22_WaterMonsInfoDay,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = &gRoute22_FishingMonsInfoDay,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_23),
        .mapNum   = MAP_NUM(ROUTE_23),
        .landMonsInfo     = &gRoute23_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_24),
        .mapNum   = MAP_NUM(ROUTE_24),
        .landMonsInfo     = &gRoute24_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_25),
        .mapNum   = MAP_NUM(ROUTE_25),
        .landMonsInfo     = &gRoute25_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(VIRIDIAN_FOREST),
        .mapNum   = MAP_NUM(VIRIDIAN_FOREST),
        .landMonsInfo     = &gViridianForest_LandMonsInfoNight, // shared table
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(MT_MOON_1F),
        .mapNum   = MAP_NUM(MT_MOON_1F),
        .landMonsInfo     = &gMtMoon1F_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(MT_MOON_B2F),
        .mapNum   = MAP_NUM(MT_MOON_B2F),
        .landMonsInfo     = &gMtMoonB2F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROCK_TUNNEL_1F),
        .mapNum   = MAP_NUM(ROCK_TUNNEL_1F),
        .landMonsInfo     = &gRockTunnel1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROCK_TUNNEL_B1F),
        .mapNum   = MAP_NUM(ROCK_TUNNEL_B1F),
        .landMonsInfo     = &gRockTunnelB1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(DIGLETTS_CAVE_B1F),
        .mapNum   = MAP_NUM(DIGLETTS_CAVE_B1F),
        .landMonsInfo     = &gDiglettsCave_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_MANSION_1F),
        .mapNum   = MAP_NUM(POKEMON_MANSION_1F),
        .landMonsInfo     = &gMansion1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_MANSION_2F),
        .mapNum   = MAP_NUM(POKEMON_MANSION_2F),
        .landMonsInfo     = &gMansion1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_MANSION_3F),
        .mapNum   = MAP_NUM(POKEMON_MANSION_3F),
        .landMonsInfo     = &gMansion1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_MANSION_B1F),
        .mapNum   = MAP_NUM(POKEMON_MANSION_B1F),
        .landMonsInfo     = &gMansion1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_TOWER_3F),
        .mapNum   = MAP_NUM(POKEMON_TOWER_3F),
        .landMonsInfo     = &gTower3F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_TOWER_4F),
        .mapNum   = MAP_NUM(POKEMON_TOWER_4F),
        .landMonsInfo     = &gTower3F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_TOWER_5F),
        .mapNum   = MAP_NUM(POKEMON_TOWER_5F),
        .landMonsInfo     = &gTower3F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_TOWER_6F),
        .mapNum   = MAP_NUM(POKEMON_TOWER_6F),
        .landMonsInfo     = &gTower6F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_TOWER_7F),
        .mapNum   = MAP_NUM(POKEMON_TOWER_7F),
        .landMonsInfo     = &gTower6F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SEAFOAM_ISLANDS_1F),
        .mapNum   = MAP_NUM(SEAFOAM_ISLANDS_1F),
        .landMonsInfo     = &gSeafoam1F_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SEAFOAM_ISLANDS_B1F),
        .mapNum   = MAP_NUM(SEAFOAM_ISLANDS_B1F),
        .landMonsInfo     = &gSeafoamB1F_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SEAFOAM_ISLANDS_B2F),
        .mapNum   = MAP_NUM(SEAFOAM_ISLANDS_B2F),
        .landMonsInfo     = &gSeafoamB2F_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SEAFOAM_ISLANDS_B3F),
        .mapNum   = MAP_NUM(SEAFOAM_ISLANDS_B3F),
        .landMonsInfo     = &gSeafoamB3F_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SEAFOAM_ISLANDS_B4F),
        .mapNum   = MAP_NUM(SEAFOAM_ISLANDS_B4F),
        .landMonsInfo     = &gSeafoamB4F_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POWER_PLANT),
        .mapNum   = MAP_NUM(POWER_PLANT),
        .landMonsInfo     = &gPowerPlant_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SAFARI_ZONE_CENTER),
        .mapNum   = MAP_NUM(SAFARI_ZONE_CENTER),
        .landMonsInfo     = &gSafariCenter_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SAFARI_ZONE_EAST),
        .mapNum   = MAP_NUM(SAFARI_ZONE_EAST),
        .landMonsInfo     = &gSafariEast_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SAFARI_ZONE_NORTH),
        .mapNum   = MAP_NUM(SAFARI_ZONE_NORTH),
        .landMonsInfo     = &gSafariNorth_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SAFARI_ZONE_WEST),
        .mapNum   = MAP_NUM(SAFARI_ZONE_WEST),
        .landMonsInfo     = &gSafariWest_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
	{
		.mapGroup = 0xFF,
		.mapNum = 0xFF,
		.landMonsInfo = NULL,
		.waterMonsInfo = NULL,
		.rockSmashMonsInfo = NULL,
		.fishingMonsInfo = NULL,
	}
};

const struct WildPokemonHeader gWildMonNightHeaders[] =
{
	{
		.mapGroup = MAP_GROUP(ROUTE_1),
		.mapNum = MAP_NUM(ROUTE_1),
		.landMonsInfo = &gRoute1_LandMonsInfoNight,
		.waterMonsInfo = NULL,
		.rockSmashMonsInfo = NULL,
		.fishingMonsInfo = NULL,
	},
	{
        .mapGroup = MAP_GROUP(ROUTE_2),
        .mapNum   = MAP_NUM(ROUTE_2),
        .landMonsInfo     = &gRoute2_LandMonsInfoNight, // shared table
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_3),
        .mapNum   = MAP_NUM(ROUTE_3),
        .landMonsInfo     = &gRoute3_LandMonsInfoNight, // shared table
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_4),
        .mapNum   = MAP_NUM(ROUTE_4),
        .landMonsInfo     = &gRoute4_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_5),
        .mapNum   = MAP_NUM(ROUTE_5),
        .landMonsInfo     = &gRoute5_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_6),
        .mapNum   = MAP_NUM(ROUTE_6),
        .landMonsInfo     = &gRoute6_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_7),
        .mapNum   = MAP_NUM(ROUTE_7),
        .landMonsInfo     = &gRoute7_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_8),
        .mapNum   = MAP_NUM(ROUTE_8),
        .landMonsInfo     = &gRoute8_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_9),
        .mapNum   = MAP_NUM(ROUTE_9),
        .landMonsInfo     = &gRoute9_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_10),
        .mapNum   = MAP_NUM(ROUTE_10),
        .landMonsInfo     = &gRoute10_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_11),
        .mapNum   = MAP_NUM(ROUTE_11),
        .landMonsInfo     = &gRoute11_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_12),
        .mapNum   = MAP_NUM(ROUTE_12),
        .landMonsInfo     = &gRoute12_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_13),
        .mapNum   = MAP_NUM(ROUTE_13),
        .landMonsInfo     = &gRoute13_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_14),
        .mapNum   = MAP_NUM(ROUTE_14),
        .landMonsInfo     = &gRoute14_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_15),
        .mapNum   = MAP_NUM(ROUTE_15),
        .landMonsInfo     = &gRoute15_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_16),
        .mapNum   = MAP_NUM(ROUTE_16),
        .landMonsInfo     = &gRoute16_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_17),
        .mapNum   = MAP_NUM(ROUTE_17),
        .landMonsInfo     = &gRoute17_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_18),
        .mapNum   = MAP_NUM(ROUTE_18),
        .landMonsInfo     = &gRoute18_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_19),
        .mapNum   = MAP_NUM(ROUTE_19),
        .landMonsInfo     = NULL,
        .waterMonsInfo    = &gRoute19_WaterMonsInfoDay,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_20),
        .mapNum   = MAP_NUM(ROUTE_20),
        .landMonsInfo     = NULL,
        .waterMonsInfo    = &gRoute20_WaterMonsInfoDay,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_21_A),
        .mapNum   = MAP_NUM(ROUTE_21_A),
        .landMonsInfo     = &gRoute21_LandMonsInfoDay,
        .waterMonsInfo    = &gRoute21_WaterMonsInfoDay,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_22),
        .mapNum   = MAP_NUM(ROUTE_22),
        .landMonsInfo     = &gRoute22_LandMonsInfoNight, // shared table
        .waterMonsInfo    = &gRoute22_WaterMonsInfoDay,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = &gRoute22_FishingMonsInfoDay,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_23),
        .mapNum   = MAP_NUM(ROUTE_23),
        .landMonsInfo     = &gRoute23_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_24),
        .mapNum   = MAP_NUM(ROUTE_24),
        .landMonsInfo     = &gRoute24_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROUTE_25),
        .mapNum   = MAP_NUM(ROUTE_25),
        .landMonsInfo     = &gRoute25_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(VIRIDIAN_FOREST),
        .mapNum   = MAP_NUM(VIRIDIAN_FOREST),
        .landMonsInfo     = &gViridianForest_LandMonsInfoNight, // shared table
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(MT_MOON_1F),
        .mapNum   = MAP_NUM(MT_MOON_1F),
        .landMonsInfo     = &gMtMoon1F_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(MT_MOON_B2F),
        .mapNum   = MAP_NUM(MT_MOON_B2F),
        .landMonsInfo     = &gMtMoonB2F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROCK_TUNNEL_1F),
        .mapNum   = MAP_NUM(ROCK_TUNNEL_1F),
        .landMonsInfo     = &gRockTunnel1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(ROCK_TUNNEL_B1F),
        .mapNum   = MAP_NUM(ROCK_TUNNEL_B1F),
        .landMonsInfo     = &gRockTunnelB1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(DIGLETTS_CAVE_B1F),
        .mapNum   = MAP_NUM(DIGLETTS_CAVE_B1F),
        .landMonsInfo     = &gDiglettsCave_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_MANSION_1F),
        .mapNum   = MAP_NUM(POKEMON_MANSION_1F),
        .landMonsInfo     = &gMansion1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_MANSION_2F),
        .mapNum   = MAP_NUM(POKEMON_MANSION_2F),
        .landMonsInfo     = &gMansion1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_MANSION_3F),
        .mapNum   = MAP_NUM(POKEMON_MANSION_3F),
        .landMonsInfo     = &gMansion1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_MANSION_B1F),
        .mapNum   = MAP_NUM(POKEMON_MANSION_B1F),
        .landMonsInfo     = &gMansion1F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_TOWER_3F),
        .mapNum   = MAP_NUM(POKEMON_TOWER_3F),
        .landMonsInfo     = &gTower3F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_TOWER_4F),
        .mapNum   = MAP_NUM(POKEMON_TOWER_4F),
        .landMonsInfo     = &gTower3F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_TOWER_5F),
        .mapNum   = MAP_NUM(POKEMON_TOWER_5F),
        .landMonsInfo     = &gTower3F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_TOWER_6F),
        .mapNum   = MAP_NUM(POKEMON_TOWER_6F),
        .landMonsInfo     = &gTower6F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POKEMON_TOWER_7F),
        .mapNum   = MAP_NUM(POKEMON_TOWER_7F),
        .landMonsInfo     = &gTower6F_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SEAFOAM_ISLANDS_1F),
        .mapNum   = MAP_NUM(SEAFOAM_ISLANDS_1F),
        .landMonsInfo     = &gSeafoam1F_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SEAFOAM_ISLANDS_B1F),
        .mapNum   = MAP_NUM(SEAFOAM_ISLANDS_B1F),
        .landMonsInfo     = &gSeafoamB1F_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SEAFOAM_ISLANDS_B2F),
        .mapNum   = MAP_NUM(SEAFOAM_ISLANDS_B2F),
        .landMonsInfo     = &gSeafoamB2F_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SEAFOAM_ISLANDS_B3F),
        .mapNum   = MAP_NUM(SEAFOAM_ISLANDS_B3F),
        .landMonsInfo     = &gSeafoamB3F_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SEAFOAM_ISLANDS_B4F),
        .mapNum   = MAP_NUM(SEAFOAM_ISLANDS_B4F),
        .landMonsInfo     = &gSeafoamB4F_LandMonsInfoNight,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(POWER_PLANT),
        .mapNum   = MAP_NUM(POWER_PLANT),
        .landMonsInfo     = &gPowerPlant_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SAFARI_ZONE_CENTER),
        .mapNum   = MAP_NUM(SAFARI_ZONE_CENTER),
        .landMonsInfo     = &gSafariCenter_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SAFARI_ZONE_EAST),
        .mapNum   = MAP_NUM(SAFARI_ZONE_EAST),
        .landMonsInfo     = &gSafariEast_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SAFARI_ZONE_NORTH),
        .mapNum   = MAP_NUM(SAFARI_ZONE_NORTH),
        .landMonsInfo     = &gSafariNorth_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
    {
        .mapGroup = MAP_GROUP(SAFARI_ZONE_WEST),
        .mapNum   = MAP_NUM(SAFARI_ZONE_WEST),
        .landMonsInfo     = &gSafariWest_LandMonsInfoDay,
        .waterMonsInfo    = NULL,
        .rockSmashMonsInfo= NULL,
        .fishingMonsInfo  = NULL,
    },
	{
		.mapGroup = 0xFF,
		.mapNum = 0xFF,
		.landMonsInfo = NULL,
		.waterMonsInfo = NULL,
		.rockSmashMonsInfo = NULL,
		.fishingMonsInfo = NULL,
	}
};


const struct SwarmData gSwarmTable[] =
{
	{
		.mapName = MAPSEC_NONE,
		.species = SPECIES_FRIGIBAX,
	},
};

#ifdef SWARM_CHANGE_HOURLY
const u8 gSwarmOrders[31][24] =
{
	{2, 1, 14, 21, 5, 16, 3, 23, 7, 4, 18, 19, 13, 17, 6, 0, 8, 9, 20, 22, 10, 11, 15, 12},
	{16, 19, 13, 23, 7, 9, 21, 17, 22, 8, 4, 3, 6, 0, 11, 20, 12, 1, 10, 2, 15, 14, 18, 5},
	{17, 8, 16, 6, 12, 19, 18, 3, 14, 22, 13, 11, 23, 2, 7, 21, 20, 10, 5, 15, 9, 0, 1, 4},
	{13, 6, 15, 3, 14, 12, 0, 18, 10, 5, 2, 17, 16, 7, 9, 1, 4, 19, 11, 23, 21, 8, 20, 22},
	{12, 7, 18, 13, 10, 2, 5, 14, 11, 23, 20, 22, 8, 15, 17, 4, 19, 16, 0, 6, 21, 1, 9, 3},
	{8, 18, 12, 15, 20, 0, 1, 13, 5, 11, 14, 21, 17, 10, 4, 16, 22, 6, 2, 19, 23, 3, 7, 9},
	{13, 11, 7, 20, 22, 3, 14, 10, 18, 6, 5, 12, 15, 23, 19, 17, 21, 0, 9, 8, 2, 16, 4, 1},
	{11, 20, 4, 2, 16, 17, 13, 12, 0, 10, 15, 14, 1, 19, 5, 8, 9, 18, 7, 21, 3, 6, 22, 23},
	{22, 18, 11, 17, 2, 9, 20, 16, 0, 13, 1, 6, 3, 14, 15, 10, 5, 8, 23, 4, 12, 21, 19, 7},
	{2, 5, 11, 7, 3, 23, 19, 1, 9, 16, 13, 15, 21, 8, 20, 12, 18, 4, 14, 10, 6, 17, 22, 0},
	{10, 18, 5, 1, 13, 15, 22, 2, 4, 3, 17, 9, 19, 21, 0, 8, 16, 11, 12, 14, 7, 23, 6, 20},
	{6, 13, 0, 4, 22, 10, 23, 17, 8, 1, 5, 11, 2, 3, 12, 19, 15, 20, 18, 9, 14, 7, 21, 16},
	{0, 22, 17, 11, 8, 15, 9, 4, 2, 7, 21, 13, 12, 6, 14, 18, 10, 23, 1, 3, 5, 20, 16, 19},
	{15, 16, 20, 5, 4, 6, 2, 21, 3, 19, 7, 8, 14, 13, 10, 23, 11, 18, 22, 0, 17, 12, 1, 9},
	{7, 12, 2, 0, 18, 4, 16, 8, 20, 17, 22, 23, 9, 1, 5, 14, 6, 21, 15, 3, 13, 19, 10, 11},
	{21, 4, 8, 14, 15, 7, 17, 19, 6, 0, 9, 1, 20, 11, 2, 23, 12, 18, 3, 16, 22, 13, 5, 10},
	{5, 3, 9, 19, 6, 14, 15, 10, 21, 7, 12, 0, 20, 16, 23, 13, 1, 22, 8, 11, 4, 2, 17, 18},
	{18, 0, 1, 19, 16, 21, 4, 5, 2, 9, 23, 7, 20, 12, 22, 15, 3, 6, 8, 11, 13, 17, 14, 10},
	{15, 16, 21, 9, 19, 6, 12, 20, 13, 18, 8, 0, 10, 22, 3, 7, 23, 5, 4, 17, 11, 2, 14, 1},
	{3, 14, 20, 16, 15, 13, 8, 4, 1, 21, 10, 5, 12, 9, 23, 6, 0, 17, 19, 7, 11, 22, 2, 18},
	{9, 7, 23, 12, 0, 1, 4, 15, 19, 17, 10, 2, 22, 5, 16, 11, 3, 6, 21, 13, 20, 18, 8, 14},
	{1, 21, 19, 17, 15, 23, 10, 6, 9, 12, 11, 0, 4, 3, 8, 22, 7, 14, 16, 20, 18, 5, 13, 2},
	{4, 9, 22, 12, 23, 11, 7, 5, 6, 2, 21, 20, 18, 14, 1, 10, 3, 15, 13, 17, 16, 19, 8, 0},
	{1, 2, 3, 10, 17, 5, 4, 22, 12, 20, 14, 9, 0, 18, 23, 15, 7, 13, 21, 11, 8, 19, 16, 6},
	{20, 23, 0, 19, 8, 18, 11, 22, 15, 14, 6, 2, 4, 12, 13, 3, 17, 7, 21, 16, 1, 9, 5, 10},
	{23, 10, 17, 19, 9, 14, 6, 7, 16, 12, 15, 18, 0, 4, 11, 2, 1, 3, 8, 5, 20, 22, 13, 21},
	{15, 21, 6, 18, 11, 22, 8, 4, 1, 7, 19, 16, 5, 20, 3, 10, 14, 2, 17, 12, 0, 9, 23, 13},
	{14, 17, 10, 9, 1, 8, 11, 7, 23, 15, 0, 5, 20, 19, 2, 16, 13, 3, 6, 18, 22, 4, 12, 21},
	{19, 15, 6, 22, 0, 20, 23, 11, 17, 14, 13, 16, 10, 1, 21, 9, 2, 12, 4, 7, 18, 5, 3, 8},
	{6, 4, 19, 16, 21, 22, 23, 9, 8, 20, 3, 10, 11, 12, 18, 5, 14, 2, 13, 1, 7, 15, 0, 17},
	{3, 18, 22, 8, 6, 1, 2, 0, 12, 14, 16, 4, 7, 9, 5, 13, 23, 17, 21, 20, 19, 10, 11, 15},
};
#endif

const u16 gSwarmTableLength = NELEMS(gSwarmTable);
