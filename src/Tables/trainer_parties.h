#include "../../include/battle.h"
#include "../../include/global.h"

#include "../../include/constants/items.h"
#include "../../include/constants/moves.h"
#include "../../include/constants/species.h"
#include "../../include/constants/trainer_classes.h"
#include "../../include/new/build_pokemon_2.h"
#include "../../src/config.h"

#include "trainer_defines.h"

#ifdef EXPAND_TRAINERS



static const struct TrainerMonNoItemDefaultMoves sParty_TrainerAquaLeader[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerAquaGruntM[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerAquaGruntF[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsAromaLady[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsRuinManiac[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerInterviewer[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsTuberF[] = {
    {
        .lvl = 57,
        .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsTuberM[] = {
    {
        .lvl = 57,
        .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsCooltrainerM[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsCooltrainerF[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerHexManiac[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsLady[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsBeauty[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRichBoy[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsPokemaniac[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsSwimmerM[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsBlackBelt[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerGuitarist[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerKindler[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsCamper[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugManiac[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsPsychicM[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsPsychicF[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsGentleman[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerEliteFourSidney[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerEliteFourPhoebe[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLeaderRoxanne[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLeaderBrawly[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLeaderTateLiza[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSchoolKidM[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSchoolKidF[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSrAndJr[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPokefanM[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPokefanF[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerExpertM[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerExpertF[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsYoungster[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsChampion[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsFisherman[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCyclingTriathleteM[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCyclingTriathleteF[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRunningTriathleteM[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRunningTriathleteF[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmingTriathleteM[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmingTriathleteF[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerDragonTamer[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsBirdKeeper[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerNinjaBoy[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBattleGirl[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerParasolLady[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsSwimmerF[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsPicnicker[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsTwins[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsSailor[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBoarderM[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBoarderF[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCollector[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerWally[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBrendan[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBrendan2[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBrendan3[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerMay[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerMay2[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerMay3[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsPkmnBreederM[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsPkmnBreederF[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsPkmnRangerM[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsPkmnRangerF[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerMagmaLeader[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerMagmaGruntM[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerMagmaGruntF[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsLass[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsBugCatcher[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsHiker[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsYoungCouple[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerOldCouple[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRsSisAndBro[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerAquaAdminMatt[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerAquaAdminShelly[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerMagmaAdminTabitha[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerMagmaAdminCourtney[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLeaderWattson[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLeaderFlannery[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLeaderNorman[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLeaderWinona[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLeaderWallace[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerEliteFourGlacia[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerEliteFourDrake[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterBen[] = {
    {
        .lvl = 16,
        .species = SPECIES_RATTATA,
    },
    {
        .lvl = 16,
        .species = SPECIES_EKANS,
    },
    {
        .lvl = 18,
        .species = SPECIES_PONYTA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterCalvin[] = {
    {
        .lvl = 20,
        .species = SPECIES_SPEAROW,
    },
    {
        .lvl = 20,
        .species = SPECIES_MANKEY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterJosh[] = {
    {
        .lvl = 15,
        .species = SPECIES_RATTATA_A,
    },
    {
        .lvl = 15,
        .species = SPECIES_WOOBAT,
    },
    {
        .lvl = 15,
        .species = SPECIES_ZUBAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterTimmy[] = {
    {
        .lvl = 21,
        .species = SPECIES_SANDSHREW,
    },
    {
        .lvl = 21,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterJoey[] = {
    {
        .lvl = 27,
        .species = SPECIES_RATTATA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterDan[] = {
    {
        .lvl = 24,
        .species = SPECIES_SLOWPOKE,
    },
    {
        .lvl = 24,
        .species = SPECIES_BUIZEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterChad[] = {
    {
        .lvl = 21,
        .species = SPECIES_SANDSHREW,
    },
    {
        .lvl = 21,
        .species = SPECIES_SANDSHREW_A,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterTyler[] = {
    {
        .lvl = 30,
        .species = SPECIES_DODUO,
    },
    {
        .lvl = 30,
        .species = SPECIES_NIDORINO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterEddie[] = {
    {
        .lvl = 30,
        .species = SPECIES_BLITZLE,
    },
    {
        .lvl = 30,
        .species = SPECIES_EKANS,
    },
    {
        .lvl = 30,
        .species = SPECIES_ROCKRUFF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterDillon[] = {
    {
        .lvl = 28,
        .species = SPECIES_SANDSHREW,
    },
    {
        .lvl = 28,
        .species = SPECIES_WOOBAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterYasu[] = {
    {
        .lvl = 26,
        .species = SPECIES_ZIGZAGOON,
    },
    {
        .lvl = 26,
        .species = SPECIES_ZIGZAGOON_G,
    },
    {
        .lvl = 26,
        .species = SPECIES_LINOONE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterDave[] = {
    {
        .lvl = 27,
        .species = SPECIES_BUIZEL,
    },
    {
        .lvl = 27,
        .species = SPECIES_FLOATZEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterBen2[] = {
    {
        .iv = 20,
        .lvl = 26,
        .species = SPECIES_RATTATA,
    },
    {
        .iv = 20,
        .lvl = 26,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcherRick[] = {
    {
        .lvl = 9,
        .species = SPECIES_CATERPIE,
    },
    {
        .lvl = 9,
        .species = SPECIES_GRUBBIN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcherDoug[] = {
    {
        .lvl = 10,
        .species = SPECIES_WEEDLE,
    },
    {
        .lvl = 10,
        .species = SPECIES_KAKUNA,
    },
    {
        .lvl = 10,
        .species = SPECIES_SPINARAK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcherSammy[] = {
    {
        .lvl = 14,
        .species = SPECIES_LEDYBA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcherColton[] = {
    {
        .lvl = 15,
        .species = SPECIES_CATERPIE,
    },
    {
        .lvl = 15,
        .species = SPECIES_WEEDLE,
    },
    {
        .lvl = 15,
        .species = SPECIES_TAROUNTULA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcherGreg[] = {
    {
        .lvl = 14,
        .species = SPECIES_NYMBLE,
    },
    {
        .lvl = 14,
        .species = SPECIES_KAKUNA,
    },
    {
        .lvl = 14,
        .species = SPECIES_TAROUNTULA,
    },
    {
        .lvl = 14,
        .species = SPECIES_METAPOD,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcherJames[] = {
    {
        .lvl = 16,
        .species = SPECIES_BUTTERFREE,
    },
    {
        .lvl = 16,
        .species = SPECIES_BEEDRILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcherKent[] = {
    {
        .lvl = 16,
        .species = SPECIES_KAKUNA,
    },
    {
        .lvl = 16,
        .species = SPECIES_BEEDRILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcherRobby[] = {
    {
        .lvl = 15,
        .species = SPECIES_CATERPIE,
    },
    {
        .lvl = 15,
        .species = SPECIES_METAPOD,
    },
    {
        .lvl = 15,
        .species = SPECIES_BUTTERFREE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcherCale[] = {
    {
        .lvl = 15,
        .species = SPECIES_CATERPIE,
    },
    {
        .lvl = 15,
        .species = SPECIES_WEEDLE,
    },
    {
        .lvl = 15,
        .species = SPECIES_METAPOD,
    },
    {
        .lvl = 15,
        .species = SPECIES_KAKUNA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcherKeigo[] = {
    {
        .lvl = 24,
        .species = SPECIES_KAKUNA,
    },
    {
        .lvl = 24,
        .species = SPECIES_SPEWPA,
    },
    {
        .lvl = 24,
        .species = SPECIES_METAPOD,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcherElijah[] = {
    {
        .lvl = 27,
        .species = SPECIES_COMBEE,
    },
    {
        .lvl = 27,
        .species = SPECIES_COMBEE,
    },
    {
        .lvl = 27,
        .species = SPECIES_KRICKETUNE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcher2[] = {
    {
        .lvl = 27,
        .species = SPECIES_METAPOD,
    },
    {
        .lvl = 27,
        .species = SPECIES_CATERPIE,
    },
    {
        .lvl = 27,
        .species = SPECIES_VENONAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcherBrent[] = {
    {
        .lvl = 27,
        .species = SPECIES_CHARJABUG,
    },
    {
        .lvl = 27,
        .species = SPECIES_LEDIAN,
    },
    {
        .lvl = 27,
        .species = SPECIES_BEEDRILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcherConner[] = {
    {
        .lvl = 30,
        .species = SPECIES_SCATTERBUG,
    },
    {
        .lvl = 30,
        .species = SPECIES_SPEWPA,
    },
    {
        .lvl = 30,
        .species = SPECIES_VIVILLON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassJanice[] = {
    {
        .lvl = 14,
        .species = SPECIES_ZIGZAGOON,
    },
    {
        .lvl = 14,
        .species = SPECIES_PIDGEY,
    },
    {
        .lvl = 14,
        .species = SPECIES_PIDGEY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassSally[] = {
    {
        .lvl = 15,
        .species = SPECIES_RATTATA,
    },
    {
        .lvl = 15,
        .species = SPECIES_NIDORAN_F,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerLassRobin[] = {
    {
        .lvl = 21,
        .species = SPECIES_JIGGLYPUFF,
        .ability = Ability_RandomAll,
        .nature = NATURE_SERIOUS,
        .ivSpread = {0, 0, 0, 0, 0, 0},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POUND, MOVE_SING, MOVE_ROLLOUT, MOVE_REST},
        .teraType = TYPE_NORMAL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassCrissy[] = {
    {
        .lvl = 46,
        .species = SPECIES_PARAS,
    },
    {
        .lvl = 46,
        .species = SPECIES_PARAS,
    },
    {
        .lvl = 46,
        .species = SPECIES_PARASECT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassMiriam[] = {
    {
        .lvl = 16,
        .species = SPECIES_ODDISH,
    },
    {
        .lvl = 16,
        .species = SPECIES_BELLSPROUT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassIris[] = {
    {
        .lvl = 18,
        .species = SPECIES_CHINGLING,
    },
    {
        .lvl = 21,
        .species = SPECIES_CLEFAIRY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassReli[] = {
    {
        .lvl = 24,
        .species = SPECIES_NIDORAN_M,
    },
    {
        .lvl = 24,
        .species = SPECIES_NIDORAN_F,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassAli[] = {
    {
        .lvl = 18,
        .species = SPECIES_PIDGEY,
    },
    {
        .lvl = 18,
        .species = SPECIES_ODDISH,
    },
    {
        .lvl = 18,
        .species = SPECIES_BELLSPROUT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLass2[] = {
    {
        .lvl = 22,
        .species = SPECIES_NIDORAN_M,
    },
    {
        .lvl = 22,
        .species = SPECIES_NIDORAN_F,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassHaley[] = {
    {
        .lvl = 20,
        .species = SPECIES_ODDISH,
    },
    {
        .lvl = 20,
        .species = SPECIES_PIDGEY,
    },
    {
        .lvl = 21,
        .species = SPECIES_BUNEARY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassAnn[] = {
    {
        .lvl = 27,
        .species = SPECIES_BUNEARY,
    },
    {
        .lvl = 27,
        .species = SPECIES_FURRET,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassDawn[] = {
    {
        .lvl = 24,
        .species = SPECIES_BUNEARY,
    },
    {
        .lvl = 24,
        .species = SPECIES_PACHIRISU,
    },
    {
        .lvl = 24,
        .species = SPECIES_CYNDAQUIL,
    },
    {
        .lvl = 24,
        .species = SPECIES_SWINUB,
    },
    {
        .lvl = 27,
        .species = SPECIES_PIPLUP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassPaige[] = {
    {
        .lvl = 34,
        .species = SPECIES_NIDORINA,
    },
    {
        .lvl = 34,
        .species = SPECIES_NIDOQUEEN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassAndrea[] = {
    {
        .lvl = 36,
        .species = SPECIES_MEOWTH,
    },
    {
        .lvl = 36,
        .species = SPECIES_MEOWTH,
    },
    {
        .lvl = 36,
        .species = SPECIES_MEOWTH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassMegan[] = {
    {
        .lvl = 28,
        .species = SPECIES_SNUBBULL,
    },
    {
        .lvl = 28,
        .species = SPECIES_FURRET,
    },
    {
        .lvl = 28,
        .species = SPECIES_BUNEARY,
    },
    {
        .lvl = 28,
        .species = SPECIES_MEOWTH,
    },
    {
        .lvl = 28,
        .species = SPECIES_PIKACHU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassJulia[] = {
    {
        .lvl = 33,
        .species = SPECIES_SNUBBULL,
    },
    {
        .lvl = 33,
        .species = SPECIES_CLEFAIRY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassKay[] = {
    {
        .lvl = 34,
        .species = SPECIES_TANGELA,
    },
    {
        .lvl = 34,
        .species = SPECIES_WEEPINBELL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassLisa[] = {
    {
        .lvl = 34,
        .species = SPECIES_NUZLEAF,
    },
    {
        .lvl = 34,
        .species = SPECIES_GLOOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSailorEdmond[] = {
    {
        .lvl = 27,
        .species = SPECIES_MACHOP,
    },
    {
        .lvl = 27,
        .species = SPECIES_SHELLDER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSailorTrevor[] = {
    {
        .lvl = 26,
        .species = SPECIES_BUIZEL,
    },
    {
        .lvl = 26,
        .species = SPECIES_TENTACOOL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSailorLeonard[] = {
    {
        .lvl = 32,
        .species = SPECIES_FINIZEN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSailorDuncan[] = {
    {
        .lvl = 26,
        .species = SPECIES_MARILL,
    },
    {
        .lvl = 26,
        .species = SPECIES_SHELLDER,
    },
    {
        .lvl = 26,
        .species = SPECIES_TENTACOOL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSailorHuey[] = {
    {
        .lvl = 27,
        .species = SPECIES_STARYU,
    },
    {
        .lvl = 27,
        .species = SPECIES_CHINCHOU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSailorDylan[] = {
    {
        .lvl = 26,
        .species = SPECIES_HORSEA,
    },
    {
        .lvl = 26,
        .species = SPECIES_POLIWHIRL,
    },
    {
        .lvl = 26,
        .species = SPECIES_BUIZEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSailorPhillip[] = {
    {
        .lvl = 30,
        .species = SPECIES_MACHOP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSailorDwayne[] = {
    {
        .lvl = 28,
        .species = SPECIES_ELEKID,
    },
    {
        .lvl = 28,
        .species = SPECIES_WATTREL,
    },
    {
        .lvl = 30,
        .species = SPECIES_PIKACHU,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCamperLiam[] = {
    {
        .lvl = 15,
        .species = SPECIES_GEODUDE,
        .moves = {MOVE_TACKLE, MOVE_DEFENSECURL, MOVE_ROLLOUT, MOVE_NONE},
    },
    {
        .lvl = 15,
        .species = SPECIES_SANDSHREW,
        .moves = {MOVE_SCRATCH, MOVE_DEFENSECURL, MOVE_ROLLOUT, MOVE_NONE},
    },
    {
        .lvl = 16,
        .species = SPECIES_ROCKRUFF,
        .moves = {MOVE_TACKLE, MOVE_DOUBLETEAM, MOVE_SANDATTACK, MOVE_LEER},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCamperShane[] = {
    {
        .lvl = 21,
        .species = SPECIES_PSYDUCK,
    },
    {
        .lvl = 21,
        .species = SPECIES_HOOTHOOT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCamperEthan[] = {
    {
        .lvl = 27,
        .species = SPECIES_MANKEY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCamperRicky[] = {
    {
        .lvl = 27,
        .species = SPECIES_BUIZEL,
    },
    {
        .lvl = 30,
        .species = SPECIES_WARTORTLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCamperJeff[] = {
    {
        .lvl = 24,
        .species = SPECIES_SPEAROW,
    },
    {
        .lvl = 24,
        .species = SPECIES_RATICATE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCamper2[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};


static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCamperChris[] = {
    {
        .lvl = 32,
        .species = SPECIES_GROWLITHE,
    },
    {
        .lvl = 32,
        .species = SPECIES_CHARMELEON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCamperDrew[] = {
    {
        .lvl = 28,
        .species = SPECIES_LINOONE,
    },
    {
        .lvl = 28,
        .species = SPECIES_KILOWATTREL,
    },
    {
        .lvl = 28,
        .species = SPECIES_ARBOK,
    },
    {
        .lvl = 28,
        .species = SPECIES_SANDSLASH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerDiana[] = {
    {
        .lvl = 21,
        .species = SPECIES_GOLDEEN,
    },
    {
        .lvl = 21,
        .species = SPECIES_FINNEON,
    },
    {
        .lvl = 21,
        .species = SPECIES_MANTYKE,
    },
    {
        .lvl = 21,
        .species = SPECIES_MARILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerNancy[] = {
    {
        .lvl = 24,
        .species = SPECIES_SENTRET,
    },
    {
        .lvl = 24,
        .species = SPECIES_PIKACHU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerIsabelle[] = {
    {
        .lvl = 24,
        .species = SPECIES_PIDGEY,
    },
    {
        .lvl = 24,
        .species = SPECIES_SNUBBULL,
    },
    {
        .lvl = 24,
        .species = SPECIES_BUNEARY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerKelsey[] = {
    {
        .lvl = 22,
        .species = SPECIES_NIDORAN_M,
    },
    {
        .lvl = 22,
        .species = SPECIES_NIDORAN_F,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerAlicia[] = {
    {
        .lvl = 27,
        .species = SPECIES_SUNKERN,
    },
    {
        .lvl = 27,
        .species = SPECIES_TOEDSCOOL,
    },
    {
        .lvl = 27,
        .species = SPECIES_GLOOM,
    },
    {
        .lvl = 27,
        .species = SPECIES_WEEPINBELL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerCaitlin[] = {
    {
        .lvl = 33,
        .species = SPECIES_MEOWTH,
    },
    {
        .lvl = 33,
        .species = SPECIES_MEOWTH_A,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerHeidi[] = {
    {
        .lvl = 30,
        .species = SPECIES_PIKACHU,
    },
    {
        .lvl = 30,
        .species = SPECIES_CLEFAIRY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerCarol[] = {
    {
        .lvl = 28,
        .species = SPECIES_VIVILLON,
    },
    {
        .lvl = 32,
        .species = SPECIES_PIDGEOTTO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerSofia[] = {
    {
        .lvl = 32,
        .species = SPECIES_JIGGLYPUFF,
    },
    {
        .lvl = 32,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .lvl = 32,
        .species = SPECIES_MEOWTH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerMartha[] = {
    {
        .lvl = 33,
        .species = SPECIES_SHROOMISH,
    },
    {
        .lvl = 33,
        .species = SPECIES_IVYSAUR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerTina[] = {
    {
        .lvl = 36,
        .species = SPECIES_IVYSAUR,
    },
    {
        .lvl = 36,
        .species = SPECIES_THWACKEY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerHannah[] = {
    {
        .lvl = 36,
        .species = SPECIES_PIDGEY,
    },
    {
        .lvl = 36,
        .species = SPECIES_MEOWTH,
    },
    {
        .lvl = 36,
        .species = SPECIES_RATTATA,
    },
    {
        .lvl = 36,
        .species = SPECIES_PIKACHU,
    },
    {
        .lvl = 36,
        .species = SPECIES_MEOWTH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPokemaniacMark[] = {
    {
        .iv = 30,
        .lvl = 44,
        .species = SPECIES_RHYDON,
    },
    {
        .iv = 30,
        .lvl = 44,
        .species = SPECIES_LICKITUNG,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPokemaniacHerman[] = {
    {
        .iv = 30,
        .lvl = 28,
        .species = SPECIES_SLOWPOKE,
    },
    {
        .iv = 30,
        .lvl = 28,
        .species = SPECIES_MAROWAK_A,
    },
    {
        .iv = 30,
        .lvl = 28,
        .species = SPECIES_RHYHORN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPokemaniacCooper[] = {
    {
        .iv = 30,
        .lvl = 30,
        .species = SPECIES_ARON,
    },
    {
        .iv = 30,
        .lvl = 30,
        .species = SPECIES_RHYHORN,
    },
    {
        .iv = 30,
        .lvl = 30,
        .species = SPECIES_LICKITUNG,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPokemaniacSteve[] = {
    {
        .iv = 30,
        .lvl = 33,
        .species = SPECIES_CHARMELEON,
    },
    {
        .iv = 30,
        .lvl = 33,
        .species = SPECIES_MAROWAK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPokemaniacWinston[] = {
    {
        .iv = 30,
        .lvl = 38,
        .species = SPECIES_SLOWPOKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPokemaniacDawson[] = {
    {
        .iv = 30,
        .lvl = 60,
        .species = SPECIES_CHARMELEON,
    },
    {
        .iv = 30,
        .lvl = 60,
        .species = SPECIES_LAPRAS,
    },
    {
        .iv = 30,
        .lvl = 60,
        .species = SPECIES_LICKITUNG,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPokemaniacAshton[] = {
    {
        .iv = 30,
        .lvl = 34,
        .species = SPECIES_CUBONE,
    },
    {
        .iv = 30,
        .lvl = 34,
        .species = SPECIES_LARVITAR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSuperNerdJovan[] = {
    {
        .lvl = 18,
        .species = SPECIES_MAGNEMITE,
    },
    {
        .lvl = 18,
        .species = SPECIES_VOLTORB,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSuperNerdMiguel[] = {
    {
        .lvl = 18,
        .species = SPECIES_GRIMER,
    },
    {
        .lvl = 18,
        .species = SPECIES_VOLTORB,
    },
    {
        .lvl = 18,
        .species = SPECIES_KOFFING,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerSuperNerdAidan[] = {
    {
        .lvl = 30,
        .species = SPECIES_VOLTORB,
        .moves = {MOVE_SONICBOOM, MOVE_SCREECH, MOVE_TACKLE, MOVE_CHARGE},
    },
    {
        .lvl = 30,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE, MOVE_POISONGAS},
    },
    {
        .lvl = 30,
        .species = SPECIES_VOLTORB_H,
        .moves = {MOVE_SONICBOOM, MOVE_SCREECH, MOVE_TACKLE, MOVE_CHARGE},
    },
    {
        .lvl = 30,
        .species = SPECIES_MAGNEMITE,
        .moves = {MOVE_SONICBOOM, MOVE_SUPERSONIC, MOVE_THUNDERSHOCK, MOVE_TACKLE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSuperNerdGlenn[] = {
    {
        .lvl = 33,
        .species = SPECIES_GRIMER,
    },
    {
        .lvl = 33,
        .species = SPECIES_MUK,
    },
    {
        .lvl = 33,
        .species = SPECIES_GRIMER_A,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerSuperNerdLeslie[] = {
    {
        .lvl = 39,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_SLUDGE, MOVE_SMOKESCREEN, MOVE_SMOG, MOVE_SELFDESTRUCT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSuperNerd1[] = {
    {
        .lvl = 33,
        .species = SPECIES_KOFFING,
    },
    {
        .lvl = 33,
        .species = SPECIES_MAGNEMITE,
    },
    {
        .lvl = 33,
        .species = SPECIES_WEEZING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSuperNerd2[] = {
    {
        .lvl = 30,
        .species = SPECIES_MAGNEMITE,
    },
    {
        .lvl = 30,
        .species = SPECIES_MAGNEMITE,
    },
    {
        .lvl = 30,
        .species = SPECIES_KOFFING,
    },
    {
        .lvl = 30,
        .species = SPECIES_MAGNEMITE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSuperNerd3[] = {
    {
        .lvl = 36,
        .species = SPECIES_MAGNEMITE,
    },
    {
        .lvl = 36,
        .species = SPECIES_VOLTORB,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSuperNerdErik[] = {
    {
        .lvl = 54,
        .species = SPECIES_VULPIX,
    },
    {
        .lvl = 54,
        .species = SPECIES_VULPIX,
    },
    {
        .lvl = 54,
        .species = SPECIES_NINETALES,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSuperNerdAvery[] = {
    {
        .lvl = 51,
        .species = SPECIES_PONYTA,
    },
    {
        .lvl = 51,
        .species = SPECIES_CHARMANDER,
    },
    {
        .lvl = 51,
        .species = SPECIES_VULPIX,
    },
    {
        .lvl = 51,
        .species = SPECIES_GROWLITHE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSuperNerdDerek[] = {
    {
        .lvl = 62,
        .species = SPECIES_RAPIDASH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSuperNerdZac[] = {
    {
        .lvl = 56,
        .species = SPECIES_GROWLITHE,
    },
    {
        .lvl = 56,
        .species = SPECIES_VULPIX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerHikerMarcos[] = {
    {
        .lvl = 15,
        .species = SPECIES_GEODUDE,
    },
    {
        .lvl = 15,
        .species = SPECIES_ROCKRUFF,
    },
    {
        .lvl = 15,
        .species = SPECIES_ONIX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerHikerFranklin[] = {
    {
        .lvl = 22,
        .species = SPECIES_MACHOP,
    },
    {
        .lvl = 22,
        .species = SPECIES_GEODUDE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerHikerNob[] = {
    {
        .lvl = 20,
        .species = SPECIES_GEODUDE,
    },
    {
        .lvl = 20,
        .species = SPECIES_NACLI,
    },
    {
        .lvl = 20,
        .species = SPECIES_MACHOP,
    },
    {
        .lvl = 20,
        .species = SPECIES_ROLYCOLY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerHikerWayne[] = {
    {
        .lvl = 26,
        .species = SPECIES_ONIX,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerHikerAlan[] = {
    {
        .lvl = 32,
        .species = SPECIES_GRAVELER,
        .moves = {MOVE_MAGNITUDE, MOVE_ROCKBLAST, MOVE_STEALTHROCK, MOVE_FIREPUNCH},
    },
    {
        .lvl = 32,
        .species = SPECIES_NACLSTACK,
        .moves = {MOVE_IRONDEFENSE, MOVE_SMACKDOWN, MOVE_HEADBUTT, MOVE_RECOVER},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerHikerBrice[] = {
    {
        .lvl = 30,
        .species = SPECIES_GOLBAT,
    },
    {
        .lvl = 30,
        .species = SPECIES_MACHOKE,
    },
    {
        .lvl = 30,
        .species = SPECIES_GRAVELER_A,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerHikerClark[] = {
    {
        .lvl = 30,
        .species = SPECIES_GRAVELER_A,
        .moves = {MOVE_ZINGZAP, MOVE_SMACKDOWN, MOVE_ROCKPOLISH, MOVE_DEFENSECURL},
    },
    {
        .lvl = 30,
        .species = SPECIES_CARKOL,
        .moves = {MOVE_SMACKDOWN, MOVE_RAPIDSPIN, MOVE_FLAMECHARGE, MOVE_SMOKESCREEN},
    },
    {
        .lvl = 30,
        .species = SPECIES_ONIX,
        .moves = {MOVE_HARDEN, MOVE_ROCKTHROW, MOVE_BIND, MOVE_SCREECH},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerHikerTrent[] = {
    {
        .lvl = 28,
        .species = SPECIES_GRAVELER,
    },
    {
        .lvl = 28,
        .species = SPECIES_QUAGSIRE,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerHikerDudley[] = {
    {
        .lvl = 32,
        .species = SPECIES_GOLBAT,
        .moves = {MOVE_AIRCUTTER, MOVE_MEANLOOK, MOVE_ASTONISH, MOVE_POISONFANG},
    },
    {
        .lvl = 32,
        .species = SPECIES_CARKOL,
        .moves = {MOVE_FLAMECHARGE, MOVE_SMACKDOWN, MOVE_ROCKPOLISH, MOVE_SMOKESCREEN},
    },
    {
        .lvl = 32,
        .species = SPECIES_GRAVELER,
        .moves = {MOVE_BULLDOZE, MOVE_ROCKTHROW, MOVE_SELFDESTRUCT, MOVE_FIREPUNCH},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerHikerAllen[] = {
    {
        .lvl = 38,
        .species = SPECIES_GOLEM,
        .moves = {MOVE_MAGNITUDE, MOVE_ROCKBLAST, MOVE_BODYPRESS, MOVE_IRONDEFENSE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerHikerEric[] = {
    {
        .lvl = 30,
        .species = SPECIES_MACHOKE,
    },
    {
        .lvl = 30,
        .species = SPECIES_ONIX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerHikerLenny[] = {
    {
        .lvl = 28,
        .species = SPECIES_GRAVELER,
    },
    {
        .lvl = 28,
        .species = SPECIES_MACHOKE,
    },
    {
        .lvl = 28,
        .species = SPECIES_GRAVELER_A,
    },
    {
        .lvl = 28,
        .species = SPECIES_NACLSTACK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerHikerOliver[] = {
    {
        .lvl = 30,
        .species = SPECIES_LYCANROC,
    },
    {
        .lvl = 30,
        .species = SPECIES_LYCANROC_N,
    },
    {
        .lvl = 30,
        .species = SPECIES_LYCANROC_DUSK,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerHikerLucas[] = {
    {
        .lvl = 32,
        .species = SPECIES_GRAVELER_A,
        .moves = {MOVE_MAGNITUDE, MOVE_ROCKTHROW, MOVE_THUNDERPUNCH, MOVE_ZINGZAP},
    },
    {
        .lvl = 32,
        .species = SPECIES_SWOOBAT,
        .moves = {MOVE_HEARTSTAMP, MOVE_AIRCUTTER, MOVE_CALMMIND, MOVE_ATTRACT},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerBikerJared[] = {
    {
        .lvl = 42,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_POISONGAS},
    },
    {
        .lvl = 42,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .lvl = 42,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerBikerMalik[] = {
    {
        .lvl = 44,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .lvl = 44,
        .species = SPECIES_GRIMER,
        .moves = {MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerBikerErnest[] = {
    {
        .lvl = 38,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .lvl = 38,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .lvl = 38,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .lvl = 38,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .lvl = 38,
        .species = SPECIES_GRIMER,
        .moves = {MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE, MOVE_POUND},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerBikerAlex[] = {
    {
        .lvl = 42,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .lvl = 42,
        .species = SPECIES_GRIMER,
        .moves = {MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE},
    },
    {
        .lvl = 42,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerBikerLao[] = {
    {
        .lvl = 44,
        .species = SPECIES_VAROOM,
        .moves = {MOVE_POISONJAB, MOVE_SPINOUT, MOVE_SCREECH, MOVE_TOXICSPIKES},
    },
    {
        .lvl = 44,
        .species = SPECIES_REVAVROOM,
        .moves = {MOVE_POISONJAB, MOVE_SPINOUT, MOVE_SWAGGER, MOVE_HIGHHORSEPOWER},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBiker1[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};


static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBikerHideo[] = {
    {
        .lvl = 50,
        .species = SPECIES_WEEZING,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerBikerRuben[] = {
    {
        .lvl = 42,
        .species = SPECIES_TRUBBISH,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGEBOMB, MOVE_TOXIC, MOVE_SELFDESTRUCT},
    },
    {
        .lvl = 42,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .lvl = 42,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBikerBilly[] = {
    {
        .lvl = 50,
        .species = SPECIES_MUK,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerBikerNikolas[] = {
    {
        .lvl = 44,
        .species = SPECIES_VOLTORB,
        .moves = {MOVE_DISCHARGE, MOVE_SONICBOOM, MOVE_SCREECH, MOVE_SELFDESTRUCT},
    },
    {
        .lvl = 44,
        .species = SPECIES_ELECTRODE,
        .moves = {MOVE_DISCHARGE, MOVE_SONICBOOM, MOVE_SCREECH, MOVE_SELFDESTRUCT},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerBikerJaxon[] = {
    {
        .lvl = 44,
        .species = SPECIES_GARBODOR,
        .moves = {MOVE_SLUDGEBOMB, MOVE_SMOKESCREEN, MOVE_TOXIC, MOVE_STOCKPILE},
    },
    {
        .lvl = 44,
        .species = SPECIES_MUK,
        .moves = {MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGEWAVE, MOVE_DISABLE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerBikerWilliam[] = {
    {
        .lvl = 38,
        .species = SPECIES_STUNKY,
        .moves = {MOVE_NIGHTSLASH, MOVE_MEMENTO, MOVE_POISONGAS, MOVE_FURYSWIPES},
    },
    {
        .lvl = 38,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGEBOMB, MOVE_ASSURANCE, MOVE_FLAMETHROWER},
    },
    {
        .lvl = 38,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGEBOMB, MOVE_TOXIC, MOVE_SELFDESTRUCT},
    },
    {
        .lvl = 38,
        .species = SPECIES_TRUBBISH,
        .moves = {MOVE_AMNESIA, MOVE_TOXICSPIKES, MOVE_SLUDGEBOMB, MOVE_GIGADRAIN},
    },
    {
        .lvl = 38,
        .species = SPECIES_SKUNTANK,
        .moves = {MOVE_NIGHTSLASH, MOVE_POISONTAIL, MOVE_FLAMETHROWER, MOVE_SUCKERPUNCH},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerBikerLukas[] = {
    {
        .lvl = 39,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .lvl = 39,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .lvl = 39,
        .species = SPECIES_GRIMER,
        .moves = {MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE},
    },
    {
        .lvl = 39,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerBikerIsaac[] = {
    {
        .lvl = 42,
        .species = SPECIES_GRIMER,
        .moves = {MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE},
    },
    {
        .lvl = 42,
        .species = SPECIES_GRIMER,
        .moves = {MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE},
    },
    {
        .lvl = 42,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerBikerGerald[] = {
    {
        .lvl = 44,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .lvl = 44,
        .species = SPECIES_MUK,
        .moves = {MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBurglar1[] = {
    {
        .lvl = 44,
        .species = SPECIES_GROWLITHE,
    },
    {
        .lvl = 44,
        .species = SPECIES_VULPIX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBurglar2[] = {
    {
        .lvl = 50,
        .species = SPECIES_GROWLITHE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBurglar3[] = {
    {
        .lvl = 42,
        .species = SPECIES_VULPIX,
    },
    {
        .lvl = 42,
        .species = SPECIES_CHARMANDER,
    },
    {
        .lvl = 42,
        .species = SPECIES_PONYTA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBurglarQuinn[] = {
    {
        .lvl = 54,
        .species = SPECIES_GROWLITHE,
    },
    {
        .lvl = 54,
        .species = SPECIES_VULPIX,
    },
    {
        .lvl = 54,
        .species = SPECIES_NINETALES,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBurglarRamon[] = {
    {
        .lvl = 62,
        .species = SPECIES_PONYTA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBurglarDusty[] = {
    {
        .lvl = 56,
        .species = SPECIES_VULPIX,
    },
    {
        .lvl = 56,
        .species = SPECIES_GROWLITHE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBurglarArnie[] = {
    {
        .lvl = 51,
        .species = SPECIES_CHARMANDER,
    },
    {
        .lvl = 51,
        .species = SPECIES_CHARMELEON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBurglar4[] = {
    {
        .lvl = 51,
        .species = SPECIES_CHARMANDER,
    },
    {
        .lvl = 51,
        .species = SPECIES_CHARMELEON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBurglarSimon[] = {
    {
        .lvl = 57,
        .species = SPECIES_NINETALES,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBurglarLewis[] = {
    {
        .lvl = 51,
        .species = SPECIES_GROWLITHE,
    },
    {
        .lvl = 51,
        .species = SPECIES_PONYTA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerEngineerBaily[] = {
    {
        .lvl = 32,
        .species = SPECIES_VOLTORB,
    },
    {
        .lvl = 32,
        .species = SPECIES_MAGNEMITE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerEngineerBraxton[] = {
    {
        .lvl = 31,
        .species = SPECIES_ELEKID,
    },
    {
        .lvl = 31,
        .species = SPECIES_TOGEDEMARU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerEngineerBernie[] = {
    {
        .lvl = 27,
        .species = SPECIES_MAGNEMITE,
    },
    {
        .lvl = 27,
        .species = SPECIES_MAGNEMITE,
    },
    {
        .lvl = 27,
        .species = SPECIES_MAGNETON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerFishermanDale[] = {
    {
        .lvl = 26,
        .species = SPECIES_GOLDEEN,
    },
    {
        .lvl = 26,
        .species = SPECIES_TENTACOOL,
    },
    {
        .lvl = 26,
        .species = SPECIES_BASCULIN_BLUE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerFishermanBarny[] = {
    {
        .lvl = 26,
        .species = SPECIES_TENTACOOL,
    },
    {
        .lvl = 26,
        .species = SPECIES_STARYU,
    },
    {
        .lvl = 26,
        .species = SPECIES_SHELLDER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerFishermanNed[] = {
    {
        .lvl = 33,
        .species = SPECIES_SEAKING,
    },
    {
        .lvl = 33,
        .species = SPECIES_POLIWHIRL,
    },
    {
        .lvl = 33,
        .species = SPECIES_LUMINEON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerFishermanChip[] = {
    {
        .lvl = 36,
        .species = SPECIES_TENTACRUEL,
    },
    {
        .lvl = 36,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerFishermanHank[] = {
    {
        .lvl = 40,
        .species = SPECIES_GYARADOS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerFishermanElliot[] = {
    {
        .lvl = 32,
        .species = SPECIES_POLIWHIRL,
    },
    {
        .lvl = 32,
        .species = SPECIES_CLOYSTER,
    },
    {
        .lvl = 32,
        .species = SPECIES_SEAKING,
    },
    {
        .lvl = 32,
        .species = SPECIES_SEADRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerFishermanRonald[] = {
    {
        .lvl = 42,
        .species = SPECIES_SEAKING,
    },
    {
        .lvl = 42,
        .species = SPECIES_GOLDEEN,
    },
    {
        .lvl = 42,
        .species = SPECIES_SEAKING,
    },
    {
        .lvl = 42,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerFishermanClaude[] = {
    {
        .lvl = 46,
        .species = SPECIES_SHELLDER,
    },
    {
        .lvl = 46,
        .species = SPECIES_CLOYSTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerFishermanWade[] = {
    {
        .lvl = 40,
        .species = SPECIES_MAGIKARP,
    },
    {
        .lvl = 40,
        .species = SPECIES_MAGIKARP,
    },
    {
        .lvl = 40,
        .species = SPECIES_MAGIKARP,
    },
    {
        .lvl = 40,
        .species = SPECIES_MAGIKARP,
    },
    {
        .lvl = 40,
        .species = SPECIES_MAGIKARP,
    },
    {
        .lvl = 40,
        .species = SPECIES_MAGIKARP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerFishermanNolan[] = {
    {
        .lvl = 50,
        .species = SPECIES_SEAKING,
    },
    {
        .lvl = 50,
        .species = SPECIES_GOLDEEN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerFishermanAndrew[] = {
    {
        .lvl = 36,
        .species = SPECIES_QWILFISH,
    },
    {
        .lvl = 36,
        .species = SPECIES_LANTURN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleLuis[] = {
    {
        .lvl = 22,
        .species = SPECIES_HORSEA,
    },
    {
        .lvl = 22,
        .species = SPECIES_WAILMER,
    },
    {
        .lvl = 22,
        .species = SPECIES_SHELLDER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleRichard[] = {
    {
        .lvl = 45,
        .species = SPECIES_TENTACOOL,
    },
    {
        .lvl = 45,
        .species = SPECIES_SHELLDER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleReece[] = {
    {
        .lvl = 44,
        .species = SPECIES_GOLDEEN,
    },
    {
        .lvl = 44,
        .species = SPECIES_HORSEA,
    },
    {
        .lvl = 44,
        .species = SPECIES_STARYU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleMatthew[] = {
    {
        .lvl = 45,
        .species = SPECIES_POLIWAG,
    },
    {
        .lvl = 45,
        .species = SPECIES_POLIWHIRL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleDouglas[] = {
    {
        .lvl = 40,
        .species = SPECIES_HORSEA,
    },
    {
        .lvl = 40,
        .species = SPECIES_TENTACOOL,
    },
    {
        .lvl = 40,
        .species = SPECIES_TENTACOOL,
    },
    {
        .lvl = 40,
        .species = SPECIES_GOLDEEN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleDavid[] = {
    {
        .lvl = 44,
        .species = SPECIES_GOLDEEN,
    },
    {
        .lvl = 44,
        .species = SPECIES_SHELLDER,
    },
    {
        .lvl = 44,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleTony[] = {
    {
        .lvl = 45,
        .species = SPECIES_HORSEA,
    },
    {
        .lvl = 45,
        .species = SPECIES_HORSEA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleAxle[] = {
    {
        .lvl = 40,
        .species = SPECIES_TENTACOOL,
    },
    {
        .lvl = 40,
        .species = SPECIES_TENTACOOL,
    },
    {
        .lvl = 40,
        .species = SPECIES_STARYU,
    },
    {
        .lvl = 40,
        .species = SPECIES_HORSEA,
    },
    {
        .lvl = 40,
        .species = SPECIES_TENTACRUEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleBarry[] = {
    {
        .lvl = 46,
        .species = SPECIES_SHELLDER,
    },
    {
        .lvl = 46,
        .species = SPECIES_CLOYSTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleDean[] = {
    {
        .lvl = 52,
        .species = SPECIES_STARYU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleDarrin[] = {
    {
        .lvl = 42,
        .species = SPECIES_HORSEA,
    },
    {
        .lvl = 42,
        .species = SPECIES_HORSEA,
    },
    {
        .lvl = 42,
        .species = SPECIES_SEADRA,
    },
    {
        .lvl = 42,
        .species = SPECIES_HORSEA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleSpencer[] = {
    {
        .lvl = 50,
        .species = SPECIES_SEADRA,
    },
    {
        .lvl = 50,
        .species = SPECIES_TENTACRUEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleJack[] = {
    {
        .lvl = 56,
        .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleJerome[] = {
    {
        .lvl = 50,
        .species = SPECIES_STARYU,
    },
    {
        .lvl = 50,
        .species = SPECIES_WARTORTLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleRoland[] = {
    {
        .lvl = 48,
        .species = SPECIES_POLIWHIRL,
    },
    {
        .lvl = 48,
        .species = SPECIES_TENTACOOL,
    },
    {
        .lvl = 48,
        .species = SPECIES_SEADRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCueBallKoji[] = {
    {
        .lvl = 42,
        .species = SPECIES_SCRAGGY,
    },
    {
        .lvl = 42,
        .species = SPECIES_PRIMEAPE,
    },
    {
        .lvl = 42,
        .species = SPECIES_SCRAGGY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCueBallLuke[] = {
    {
        .lvl = 44,
        .species = SPECIES_MANKEY,
    },
    {
        .lvl = 44,
        .species = SPECIES_SCRAFTY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCueBallCamron[] = {
    {
        .lvl = 44,
        .species = SPECIES_SCRAFTY,
    },
    {
        .lvl = 44,
        .species = SPECIES_MACHOKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCueBallRaul[] = {
    {
        .lvl = 44,
        .species = SPECIES_MANKEY,
    },
    {
        .lvl = 44,
        .species = SPECIES_PRIMEAPE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCueBallIsaiah[] = {
    {
        .lvl = 44,
        .species = SPECIES_MACHOP,
    },
    {
        .lvl = 44,
        .species = SPECIES_MACHAMP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCueBallZeek[] = {
    {
        .lvl = 50,
        .species = SPECIES_GARBODOR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCueBallJamal[] = {
    {
        .lvl = 39,
        .species = SPECIES_MANKEY,
    },
    {
        .lvl = 39,
        .species = SPECIES_MURKROW,
    },
    {
        .lvl = 39,
        .species = SPECIES_MACHAMP,
    },
    {
        .lvl = 39,
        .species = SPECIES_SCRAFTY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCueBallCorey[] = {
    {
        .lvl = 44,
        .species = SPECIES_PRIMEAPE,
    },
    {
        .lvl = 44,
        .species = SPECIES_ANNIHILAPE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCueBallChase[] = {
    {
        .lvl = 46,
        .species = SPECIES_TENTACOOL,
    },
    {
        .lvl = 46,
        .species = SPECIES_TENTACOOL,
    },
    {
        .lvl = 46,
        .species = SPECIES_TENTACRUEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerGamerHugo[] = {
    {
        .lvl = 27,
        .species = SPECIES_POLIWHIRL,
    },
    {
        .lvl = 27,
        .species = SPECIES_HORSEA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerGamerJasper[] = {
    {
        .lvl = 27,
        .species = SPECIES_WEEPINBELL,
    },
    {
        .lvl = 27,
        .species = SPECIES_GLOOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerGamerDirk[] = {
    {
        .lvl = 27,
        .species = SPECIES_VOLTORB,
    },
    {
        .lvl = 27,
        .species = SPECIES_MAGNEMITE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerGamerDarian[] = {
    {
        .lvl = 27,
        .species = SPECIES_GROWLITHE,
    },
    {
        .lvl = 27,
        .species = SPECIES_VULPIX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerGamerStan[] = {
    {
        .lvl = 33,
        .species = SPECIES_POLIWAG,
    },
    {
        .lvl = 33,
        .species = SPECIES_POLIWHIRL,
    },
    {
        .lvl = 33,
        .species = SPECIES_POLIWRATH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerGamer1[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};


static const struct TrainerMonNoItemDefaultMoves sParty_TrainerGamerRich[] = {
    {
        .lvl = 36,
        .species = SPECIES_GROWLITHE,
    },
    {
        .lvl = 36,
        .species = SPECIES_VULPIX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBeautyBridget[] = {
    {
        .lvl = 32,
        .species = SPECIES_SUNKERN,
    },
    {
        .lvl = 32,
        .species = SPECIES_TANGELA,
    },
    {
        .lvl = 32,
        .species = SPECIES_EXEGGCUTE,
    },
    {
        .lvl = 32,
        .species = SPECIES_SKIPLOOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBeautyTamia[] = {
    {
        .lvl = 36,
        .species = SPECIES_SKIPLOOM,
    },
    {
        .lvl = 36,
        .species = SPECIES_SHIINOTIC,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBeautyLori[] = {
    {
        .lvl = 36,
        .species = SPECIES_EXEGGCUTE,
    },
    {
        .lvl = 36,
        .species = SPECIES_BRELOOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBeautyLola[] = {
    {
        .lvl = 40,
        .species = SPECIES_RATTATA,
    },
    {
        .lvl = 40,
        .species = SPECIES_PIKACHU,
    },
    {
        .lvl = 40,
        .species = SPECIES_RATTATA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBeautySheila[] = {
    {
        .lvl = 44,
        .species = SPECIES_CLEFAIRY,
    },
    {
        .lvl = 44,
        .species = SPECIES_MEOWTH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerFemaleTiffany[] = {
    {
        .lvl = 52,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerFemaleNora[] = {
    {
        .lvl = 45,
        .species = SPECIES_SHELLDER,
    },
    {
        .lvl = 45,
        .species = SPECIES_SHELLDER,
    },
    {
        .lvl = 45,
        .species = SPECIES_CLOYSTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerFemaleMelissa[] = {
    {
        .lvl = 46,
        .species = SPECIES_POLIWAG,
    },
    {
        .lvl = 46,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBeautyGrace[] = {
    {
        .lvl = 44,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .lvl = 44,
        .species = SPECIES_WIGGLYTUFF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBeautyOlivia[] = {
    {
        .lvl = 44,
        .species = SPECIES_BULBASAUR,
    },
    {
        .lvl = 44,
        .species = SPECIES_IVYSAUR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBeautyLauren[] = {
    {
        .lvl = 50,
        .species = SPECIES_WEEPINBELL,
    },
    {
        .lvl = 50,
        .species = SPECIES_BELLSPROUT,
    },
    {
        .lvl = 50,
        .species = SPECIES_WEEPINBELL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerFemaleAnya[] = {
    {
        .lvl = 40,
        .species = SPECIES_POLIWAG,
    },
    {
        .lvl = 40,
        .species = SPECIES_GOLDEEN,
    },
    {
        .lvl = 40,
        .species = SPECIES_SEAKING,
    },
    {
        .lvl = 40,
        .species = SPECIES_GOLDEEN,
    },
    {
        .lvl = 40,
        .species = SPECIES_POLIWAG,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerFemaleAlice[] = {
    {
        .lvl = 45,
        .species = SPECIES_GOLDEEN,
    },
    {
        .lvl = 45,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerFemaleConnie[] = {
    {
        .lvl = 44,
        .species = SPECIES_STARYU,
    },
    {
        .lvl = 44,
        .species = SPECIES_STARYU,
    },
    {
        .lvl = 44,
        .species = SPECIES_STARYU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerFemaleShirley[] = {
    {
        .lvl = 45,
        .species = SPECIES_SEADRA,
    },
    {
        .lvl = 45,
        .species = SPECIES_HORSEA,
    },
    {
        .lvl = 45,
        .species = SPECIES_SEADRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPsychicJohan[] = {
    {
        .iv = 50,
        .lvl = 46,
        .species = SPECIES_KADABRA,
    },
    {
        .iv = 50,
        .lvl = 46,
        .species = SPECIES_SLOWPOKE,
    },
    {
        .iv = 50,
        .lvl = 46,
        .species = SPECIES_MR_MIME,
    },
    {
        .iv = 50,
        .lvl = 46,
        .species = SPECIES_KADABRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPsychicTyron[] = {
    {
        .iv = 50,
        .lvl = 51,
        .species = SPECIES_MR_MIME,
    },
    {
        .iv = 50,
        .lvl = 51,
        .species = SPECIES_KADABRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPsychicCameron[] = {
    {
        .iv = 50,
        .lvl = 50,
        .species = SPECIES_SLOWPOKE,
    },
    {
        .iv = 50,
        .lvl = 50,
        .species = SPECIES_SLOWPOKE,
    },
    {
        .iv = 50,
        .lvl = 50,
        .species = SPECIES_SLOWBRO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPsychicPreston[] = {
    {
        .iv = 50,
        .lvl = 57,
        .species = SPECIES_SLOWBRO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRockerRandall[] = {
    {
        .lvl = 30,
        .species = SPECIES_VOLTORB,
    },
    {
        .lvl = 30,
        .species = SPECIES_MAGNEMITE,
    },
    {
        .lvl = 30,
        .species = SPECIES_VOLTORB,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRockerLuca[] = {
    {
        .lvl = 44,
        .species = SPECIES_ELECTRODE,
    },
    {
        .lvl = 44,
        .species = SPECIES_ELECTRODE_H,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerJugglerDalton[] = {
    {
        .lvl = 44,
        .species = SPECIES_KADABRA,
    },
    {
        .lvl = 44,
        .species = SPECIES_MR_MIME,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerJugglerNelson[] = {
    {
        .lvl = 62,
        .species = SPECIES_DROWZEE,
    },
    {
        .lvl = 62,
        .species = SPECIES_HYPNO,
    },
    {
        .lvl = 62,
        .species = SPECIES_KADABRA,
    },
    {
        .lvl = 62,
        .species = SPECIES_KADABRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerJugglerKirk[] = {
    {
        .lvl = 46,
        .species = SPECIES_DROWZEE,
    },
    {
        .lvl = 46,
        .species = SPECIES_DROWZEE,
    },
    {
        .lvl = 46,
        .species = SPECIES_KADABRA,
    },
    {
        .lvl = 46,
        .species = SPECIES_DROWZEE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerJugglerShawn[] = {
    {
        .lvl = 51,
        .species = SPECIES_DROWZEE,
    },
    {
        .lvl = 51,
        .species = SPECIES_HYPNO,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerJugglerGregory[] = {
    {
        .lvl = 72,
        .species = SPECIES_MR_MIME,
        .moves = {MOVE_PSYCHIC, MOVE_ROLEPLAY, MOVE_DOUBLESLAP, MOVE_ENCORE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerJugglerEdward[] = {
    {
        .lvl = 69,
        .species = SPECIES_VOLTORB,
        .moves = {MOVE_SWIFT, MOVE_LIGHTSCREEN, MOVE_SPARK, MOVE_SONICBOOM},
    },
    {
        .lvl = 69,
        .species = SPECIES_VOLTORB,
        .moves = {MOVE_SWIFT, MOVE_LIGHTSCREEN, MOVE_SPARK, MOVE_SONICBOOM},
    },
    {
        .lvl = 70,
        .species = SPECIES_ELECTRODE,
        .moves = {MOVE_SWIFT, MOVE_SPARK, MOVE_SELFDESTRUCT, MOVE_SONICBOOM},
    },
    {
        .lvl = 72,
        .species = SPECIES_MR_MIME,
        .moves = {MOVE_PSYCHIC, MOVE_ROLEPLAY, MOVE_REFLECT, MOVE_ENCORE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerJugglerKayden[] = {
    {
        .lvl = 57,
        .species = SPECIES_HYPNO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerJugglerNate[] = {
    {
        .lvl = 51,
        .species = SPECIES_DROWZEE,
    },
    {
        .lvl = 51,
        .species = SPECIES_KADABRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTamerPhil[] = {
    {
        .iv = 40,
        .lvl = 51,
        .species = SPECIES_SANDSLASH,
    },
    {
        .iv = 40,
        .lvl = 51,
        .species = SPECIES_ARBOK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTamerEdgar[] = {
    {
        .iv = 40,
        .lvl = 50,
        .species = SPECIES_ARBOK,
    },
    {
        .iv = 40,
        .lvl = 50,
        .species = SPECIES_SANDSLASH,
    },
    {
        .iv = 40,
        .lvl = 50,
        .species = SPECIES_ARBOK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTamerJason[] = {
    {
        .iv = 40,
        .lvl = 64,
        .species = SPECIES_RHYHORN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTamerCole[] = {
    {
        .iv = 40,
        .lvl = 58,
        .species = SPECIES_ARBOK,
    },
    {
        .iv = 40,
        .lvl = 58,
        .species = SPECIES_TAUROS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTamerVincent[] = {
    {
        .iv = 40,
        .lvl = 66,
        .species = SPECIES_PERSIAN,
    },
    {
        .iv = 40,
        .lvl = 66,
        .species = SPECIES_GOLDUCK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTamerJohn[] = {
    {
        .iv = 40,
        .lvl = 63,
        .species = SPECIES_RHYHORN,
    },
    {
        .iv = 40,
        .lvl = 63,
        .species = SPECIES_PRIMEAPE,
    },
    {
        .iv = 40,
        .lvl = 63,
        .species = SPECIES_ARBOK,
    },
    {
        .iv = 40,
        .lvl = 63,
        .species = SPECIES_TAUROS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperSebastian[] = {
    {
        .lvl = 44,
        .species = SPECIES_PIDGEY,
    },
    {
        .lvl = 44,
        .species = SPECIES_PIDGEOTTO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperPerry[] = {
    {
        .lvl = 38,
        .species = SPECIES_SPEAROW,
    },
    {
        .lvl = 38,
        .species = SPECIES_PIDGEY,
    },
    {
        .lvl = 38,
        .species = SPECIES_PIDGEY,
    },
    {
        .lvl = 38,
        .species = SPECIES_SPEAROW,
    },
    {
        .lvl = 38,
        .species = SPECIES_SPEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperRobert[] = {
    {
        .lvl = 39,
        .species = SPECIES_PIDGEY,
    },
    {
        .lvl = 39,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .lvl = 39,
        .species = SPECIES_SPEAROW,
    },
    {
        .lvl = 39,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperDonald[] = {
    {
        .lvl = 50,
        .species = SPECIES_FARFETCHD,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperBenny[] = {
    {
        .lvl = 44,
        .species = SPECIES_SPEAROW,
    },
    {
        .lvl = 44,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperEdwin[] = {
    {
        .lvl = 39,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .lvl = 39,
        .species = SPECIES_FARFETCHD,
    },
    {
        .lvl = 39,
        .species = SPECIES_DODUO,
    },
    {
        .lvl = 39,
        .species = SPECIES_PIDGEY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperChester[] = {
    {
        .lvl = 42,
        .species = SPECIES_DODRIO,
    },
    {
        .lvl = 42,
        .species = SPECIES_DODUO,
    },
    {
        .lvl = 42,
        .species = SPECIES_DODUO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperWilton[] = {
    {
        .lvl = 44,
        .species = SPECIES_SPEAROW,
    },
    {
        .lvl = 44,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperRamiro[] = {
    {
        .lvl = 51,
        .species = SPECIES_DODRIO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperJacob[] = {
    {
        .lvl = 39,
        .species = SPECIES_SPEAROW,
    },
    {
        .lvl = 39,
        .species = SPECIES_SPEAROW,
    },
    {
        .lvl = 39,
        .species = SPECIES_FEAROW,
    },
    {
        .lvl = 39,
        .species = SPECIES_SPEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperRoger[] = {
    {
        .lvl = 45,
        .species = SPECIES_FEAROW,
    },
    {
        .lvl = 45,
        .species = SPECIES_FEAROW,
    },
    {
        .lvl = 45,
        .species = SPECIES_PIDGEOTTO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperReed[] = {
    {
        .lvl = 58,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .lvl = 58,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .lvl = 58,
        .species = SPECIES_PIDGEY,
    },
    {
        .lvl = 58,
        .species = SPECIES_PIDGEOTTO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperKeith[] = {
    {
        .lvl = 58,
        .species = SPECIES_FARFETCHD,
    },
    {
        .lvl = 58,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperCarter[] = {
    {
        .lvl = 42,
        .species = SPECIES_PIDGEY,
    },
    {
        .lvl = 42,
        .species = SPECIES_DODUO,
    },
    {
        .lvl = 42,
        .species = SPECIES_PIDGEOTTO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperMitch[] = {
    {
        .lvl = 39,
        .species = SPECIES_PIDGEY,
    },
    {
        .lvl = 39,
        .species = SPECIES_SPEAROW,
    },
    {
        .lvl = 39,
        .species = SPECIES_PIDGEY,
    },
    {
        .lvl = 39,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperBeck[] = {
    {
        .lvl = 44,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .lvl = 44,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperMarlon[] = {
    {
        .lvl = 42,
        .species = SPECIES_SPEAROW,
    },
    {
        .lvl = 42,
        .species = SPECIES_DODUO,
    },
    {
        .lvl = 42,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerBlackBeltKoichi[] = {
    {
        .iv = 100,
        .lvl = 56,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 100,
        .lvl = 56,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerBlackBeltMike[] = {
    {
        .iv = 100,
        .lvl = 46,
        .species = SPECIES_MANKEY,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 100,
        .lvl = 46,
        .species = SPECIES_MANKEY,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 100,
        .lvl = 46,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerBlackBeltHideki[] = {
    {
        .iv = 100,
        .lvl = 48,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 100,
        .lvl = 48,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerBlackBeltAaron[] = {
    {
        .iv = 100,
        .lvl = 54,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerBlackBeltHitoshi[] = {
    {
        .iv = 100,
        .lvl = 46,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 100,
        .lvl = 46,
        .species = SPECIES_MANKEY,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 100,
        .lvl = 46,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerBlackBeltAtsushi[] = {
    {
        .iv = 100,
        .lvl = 60,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 100,
        .lvl = 60,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerBlackBeltKiyo[] = {
    {
        .iv = 100,
        .lvl = 64,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerBlackBeltTakashi[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerBlackBeltDaisuke[] = {
    {
        .iv = 100,
        .lvl = 64,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 100,
        .lvl = 64,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 100,
        .lvl = 64,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRivalOaksLabSquirtle[] = {
    {
        .lvl = 5,
        .species = SPECIES_SQUIRTLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRivalOaksLabBulbasaur[] = {
    {
        .lvl = 5,
        .species = SPECIES_BULBASAUR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRivalOaksLabCharmander[] = {
    {
        .lvl = 5,
        .species = SPECIES_CHARMANDER,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerRivalRoute22EarlySquirtle[] = {
    {
        .iv = 50,
        .lvl = 14,
        .species = SPECIES_PIDGEY,
        .moves = {MOVE_TACKLE, MOVE_SANDATTACK, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 50,
        .lvl = 14,
        .species = SPECIES_SQUIRTLE,
        .moves = {MOVE_TACKLE, MOVE_TAILWHIP, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerRivalRoute22EarlyBulbasaur[] = {
    {
        .iv = 50,
        .lvl = 14,
        .species = SPECIES_PIDGEY,
        .moves = {MOVE_TACKLE, MOVE_SANDATTACK, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 50,
        .lvl = 14,
        .species = SPECIES_BULBASAUR,
        .moves = {MOVE_TACKLE, MOVE_GROWL, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerRivalRoute22EarlyCharmander[] = {
    {
        .iv = 50,
        .lvl = 14,
        .species = SPECIES_PIDGEY,
        .moves = {MOVE_TACKLE, MOVE_SANDATTACK, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 50,
        .lvl = 14,
        .species = SPECIES_CHARMANDER,
        .moves = {MOVE_SCRATCH, MOVE_GROWL, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerRivalCeruleanSquirtle[] = {
    {
        .iv = 50,
        .lvl = 26,
        .species = SPECIES_PIDGEOTTO,
        .moves = {MOVE_TACKLE, MOVE_SANDATTACK, MOVE_GUST, MOVE_QUICKATTACK},
    },
    {
        .iv = 50,
        .lvl = 24,
        .species = SPECIES_RALTS,
        .moves = {MOVE_CONFUSION, MOVE_DRAININGKISS, MOVE_HYPNOSIS, MOVE_NONE},
    },
    {
        .iv = 50,
        .lvl = 22,
        .species = SPECIES_RATTATA,
        .moves = {MOVE_TACKLE, MOVE_TAILWHIP, MOVE_QUICKATTACK, MOVE_BITE},
    },
    {
        .iv = 100,
        .lvl = 27,
        .species = SPECIES_WARTORTLE,
        .moves = {MOVE_TACKLE, MOVE_WATERPULSE, MOVE_WITHDRAW, MOVE_BITE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerRivalCeruleanBulbasaur[] = {
    {
        .iv = 50,
        .lvl = 26,
        .species = SPECIES_PIDGEOTTO,
        .moves = {MOVE_TACKLE, MOVE_SANDATTACK, MOVE_GUST, MOVE_QUICKATTACK},
    },
    {
        .iv = 50,
        .lvl = 24,
        .species = SPECIES_RALTS,
        .moves = {MOVE_CONFUSION, MOVE_DRAININGKISS, MOVE_HYPNOSIS, MOVE_NONE},
    },
    {
        .iv = 50,
        .lvl = 22,
        .species = SPECIES_RATTATA,
        .moves = {MOVE_TACKLE, MOVE_TAILWHIP, MOVE_QUICKATTACK, MOVE_BITE},
    },
    {
        .iv = 100,
        .lvl = 27,
        .species = SPECIES_IVYSAUR,
        .moves = {MOVE_SLEEPPOWDER, MOVE_POISONPOWDER, MOVE_VINEWHIP, MOVE_LEECHSEED},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerRivalCeruleanCharmander[] = {
    {
        .iv = 50,
        .lvl = 26,
        .species = SPECIES_PIDGEOTTO,
        .moves = {MOVE_TACKLE, MOVE_SANDATTACK, MOVE_GUST, MOVE_QUICKATTACK},
    },
    {
        .iv = 50,
        .lvl = 24,
        .species = SPECIES_RALTS,
        .moves = {MOVE_CONFUSION, MOVE_DRAININGKISS, MOVE_HYPNOSIS, MOVE_NONE},
    },
    {
        .iv = 50,
        .lvl = 22,
        .species = SPECIES_RATTATA,
        .moves = {MOVE_TACKLE, MOVE_TAILWHIP, MOVE_QUICKATTACK, MOVE_BITE},
    },
    {
        .iv = 100,
        .lvl = 27,
        .species = SPECIES_CHARMELEON,
        .moves = {MOVE_METALCLAW, MOVE_EMBER, MOVE_DRAGONRAGE, MOVE_SCRATCH},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerScientistTed[] = {
    {
        .lvl = 44,
        .species = SPECIES_ELECTRODE,
    },
    {
        .lvl = 44,
        .species = SPECIES_WEEZING,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerScientistConnor[] = {
    {
        .lvl = 39,
        .species = SPECIES_GRIMER,
        .moves = {MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE},
    },
    {
        .lvl = 39,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .lvl = 39,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_SELFDESTRUCT},
    },
    {
        .lvl = 39,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerScientistJerry[] = {
    {
        .lvl = 42,
        .species = SPECIES_MAGNEMITE,
    },
    {
        .lvl = 42,
        .species = SPECIES_VOLTORB,
    },
    {
        .lvl = 42,
        .species = SPECIES_MAGNETON,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerScientistJose[] = {
    {
        .lvl = 44,
        .species = SPECIES_ELECTRODE,
        .moves = {MOVE_SPARK, MOVE_SONICBOOM, MOVE_SCREECH, MOVE_TACKLE},
    },
    {
        .lvl = 44,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerScientistRodney[] = {
    {
        .lvl = 50,
        .species = SPECIES_ELECTRODE,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerScientistBeau[] = {
    {
        .lvl = 39,
        .species = SPECIES_MAGNETON,
        .moves = {MOVE_SPARK, MOVE_THUNDERWAVE, MOVE_SONICBOOM, MOVE_SUPERSONIC},
    },
    {
        .lvl = 39,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .lvl = 39,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .lvl = 39,
        .species = SPECIES_MAGNEMITE,
        .moves = {MOVE_SPARK, MOVE_THUNDERWAVE, MOVE_SONICBOOM, MOVE_SUPERSONIC},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerScientistTaylor[] = {
    {
        .lvl = 38,
        .species = SPECIES_VOLTORB,
        .moves = {MOVE_SPARK, MOVE_SONICBOOM, MOVE_SCREECH, MOVE_TACKLE},
    },
    {
        .lvl = 38,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .lvl = 38,
        .species = SPECIES_MAGNETON,
        .moves = {MOVE_THUNDERWAVE, MOVE_SONICBOOM, MOVE_SUPERSONIC, MOVE_THUNDERSHOCK},
    },
    {
        .lvl = 38,
        .species = SPECIES_MAGNEMITE,
        .moves = {MOVE_THUNDERWAVE, MOVE_SONICBOOM, MOVE_SUPERSONIC, MOVE_THUNDERSHOCK},
    },
    {
        .lvl = 38,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_SELFDESTRUCT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerScientistJoshua[] = {
    {
        .lvl = 44,
        .species = SPECIES_ELECTRODE,
    },
    {
        .lvl = 44,
        .species = SPECIES_MUK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerScientistParker[] = {
    {
        .lvl = 44,
        .species = SPECIES_GRIMER,
    },
    {
        .lvl = 44,
        .species = SPECIES_ELECTRODE,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerScientistEd[] = {
    {
        .lvl = 42,
        .species = SPECIES_VOLTORB,
        .moves = {MOVE_SPARK, MOVE_SONICBOOM, MOVE_SCREECH, MOVE_TACKLE},
    },
    {
        .lvl = 42,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_TACKLE, MOVE_SMOG},
    },
    {
        .lvl = 42,
        .species = SPECIES_MAGNETON,
        .moves = {MOVE_SPARK, MOVE_THUNDERWAVE, MOVE_SONICBOOM, MOVE_SUPERSONIC},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerScientistTravis[] = {
    {
        .lvl = 44,
        .species = SPECIES_MAGNEMITE,
    },
    {
        .lvl = 44,
        .species = SPECIES_KOFFING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerScientistBraydon[] = {
    {
        .lvl = 50,
        .species = SPECIES_MAGNEMITE,
    },
    {
        .lvl = 50,
        .species = SPECIES_MAGNETON,
    },
    {
        .lvl = 50,
        .species = SPECIES_VOLTORB,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerScientistIvan[] = {
    {
        .lvl = 51,
        .species = SPECIES_MAGNEMITE,
    },
    {
        .lvl = 51,
        .species = SPECIES_ELECTRODE,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerBossGiovanni[] = {
    {
        .lvl = 38,
        .species = SPECIES_STEELIX,
        .ability = Ability_1,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31, 31, 31, 0, 31, 0},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_SMOOTH_ROCK,
        .moves = {MOVE_BULLDOZE, MOVE_IRONTAIL, MOVE_SANDSTORM, MOVE_STEALTHROCK},
        .teraType = TYPE_GROUND,
    },
    {
        .lvl = 36,
        .species = SPECIES_RHYDON,
        .ability = Ability_1,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31, 31, 31, 0, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_EVIOLITE,
        .moves = {MOVE_DRILLRUN, MOVE_ROCKBLAST, MOVE_FURYATTACK, MOVE_HAMMERARM},
        .teraType = TYPE_GROUND,
    },
    {
        .lvl = 44,
        .species = SPECIES_KANGASKHAN,
        .ability = Ability_1,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31, 31, 31, 0, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_DIZZYPUNCH, MOVE_MEGAPUNCH, MOVE_FAKEOUT, MOVE_SUCKERPUNCH},
        .teraType = TYPE_GROUND,
    },
    {
        .lvl = 40,
        .species = SPECIES_PERSIAN,
        .ability = Ability_2,
        .nature = NATURE_JOLLY,
        .ivSpread = {31, 31, 31, 0, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_SAFETY_GOGGLES,
        .moves = {MOVE_FURYSWIPES, MOVE_SWIFT, MOVE_NIGHTSLASH, MOVE_PLAYROUGH},
        .teraType = TYPE_GROUND,
    },
    {
        .lvl = 36,
        .species = SPECIES_DONPHAN,
        .ability = Ability_Hidden,
        .nature = NATURE_CAREFUL,
        .ivSpread = {31, 31, 31, 0, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_ASSAULT_VEST,
        .moves = {MOVE_BULLDOZE, MOVE_ROCKTOMB, MOVE_THUNDERFANG, MOVE_RAPIDSPIN},
        .teraType = TYPE_GROUND,
    },
    {
        .lvl = 38,
        .species = SPECIES_NIDOKING,
        .ability = Ability_1,
        .nature = NATURE_JOLLY,
        .ivSpread = {31, 31, 31, 0, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_STOMPINGTANTRUM, MOVE_POISONFANG, MOVE_SWAGGER, MOVE_MEGAHORN},
        .teraType = TYPE_GROUND,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBossGiovanni2[] = {
    {
        .lvl = 56,
        .species = SPECIES_NIDORINO,
    },
    {
        .lvl = 52,
        .species = SPECIES_KANGASKHAN,
    },
    {
        .lvl = 56,
        .species = SPECIES_RHYHORN,
    },
    {
        .lvl = 62,
        .species = SPECIES_NIDOQUEEN,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerLeaderGiovanni[] = {
    {
        .lvl = 68,
        .species = SPECIES_RHYHORN,
        .moves = {MOVE_TAKEDOWN, MOVE_ROCKBLAST, MOVE_SCARYFACE, MOVE_EARTHQUAKE},
    },
    {
        .lvl = 63,
        .species = SPECIES_DUGTRIO,
        .moves = {MOVE_SLASH, MOVE_SANDTOMB, MOVE_MUDSLAP, MOVE_EARTHQUAKE},
    },
    {
        .lvl = 66,
        .species = SPECIES_NIDOQUEEN,
        .moves = {MOVE_BODYSLAM, MOVE_DOUBLEKICK, MOVE_POISONSTING, MOVE_EARTHQUAKE},
    },
    {
        .lvl = 68,
        .species = SPECIES_NIDOKING,
        .moves = {MOVE_THRASH, MOVE_DOUBLEKICK, MOVE_POISONSTING, MOVE_EARTHQUAKE},
    },
    {
        .lvl = 75,
        .species = SPECIES_RHYHORN,
        .moves = {MOVE_TAKEDOWN, MOVE_ROCKBLAST, MOVE_SCARYFACE, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt[] = {
    {
        .lvl = 20,
        .species = SPECIES_RATTATA_A,
    },
    {
        .lvl = 20,
        .species = SPECIES_ZUBAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt2[] = {
    {
        .lvl = 16,
        .species = SPECIES_SANDSHREW,
    },
    {
        .lvl = 16,
        .species = SPECIES_ZIGZAGOON_G,
    },
    {
        .lvl = 16,
        .species = SPECIES_ZUBAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt3[] = {
    {
        .lvl = 16,
        .species = SPECIES_ZUBAT,
    },
    {
        .lvl = 16,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt4[] = {
    {
        .lvl = 20,
        .species = SPECIES_ZIGZAGOON_G,
    },
    {
        .lvl = 20,
        .species = SPECIES_SANDSHREW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt5[] = {
    {
        .lvl = 26,
        .species = SPECIES_TEDDIURSA,
    },
    {
        .lvl = 26,
        .species = SPECIES_MACHOP,
    },
    {
        .lvl = 26,
        .species = SPECIES_DROWZEE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt6[] = {
    {
        .lvl = 22,
        .species = SPECIES_EKANS,
    },
    {
        .lvl = 22,
        .species = SPECIES_ZUBAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt7[] = {
    {
        .lvl = 30,
        .species = SPECIES_MASCHIFF,
    },
    {
        .lvl = 30,
        .species = SPECIES_RATICATE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt8[] = {
    {
        .lvl = 32,
        .species = SPECIES_DROWZEE,
    },
    {
        .lvl = 32,
        .species = SPECIES_MACHOKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt9[] = {
    {
        .lvl = 32,
        .species = SPECIES_LINOONE_G,
    },
    {
        .lvl = 32,
        .species = SPECIES_RATICATE_A,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerTeamRocketGrunt10[] = {
    {
        .lvl = 30,
        .species = SPECIES_GRIMER,
        .moves = {MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE, MOVE_TOXIC},
    },
    {
        .lvl = 30,
        .species = SPECIES_GRIMER_A,
        .moves = {MOVE_MINIMIZE, MOVE_POISONFANG, MOVE_DISABLE, MOVE_KNOCKOFF},
    },
    {
        .lvl = 30,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_HAZE, MOVE_SLUDGE, MOVE_POISONGAS, MOVE_SELFDESTRUCT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt11[] = {
    {
        .lvl = 28,
        .species = SPECIES_RATTATA,
    },
    {
        .lvl = 28,
        .species = SPECIES_RATICATE,
    },
    {
        .lvl = 28,
        .species = SPECIES_RATICATE_A,
    },
    {
        .lvl = 28,
        .species = SPECIES_RATTATA_A,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerTeamRocketGrunt12[] = {
    {
        .lvl = 33,
        .species = SPECIES_MASCHIFF,
        .moves = {MOVE_HEADBUTT, MOVE_CRUNCH, MOVE_SWAGGER, MOVE_ROAR},
    },
    {
        .lvl = 33,
        .species = SPECIES_MURKROW,
        .moves = {MOVE_WINGATTACK, MOVE_NIGHTSHADE, MOVE_HAZE, MOVE_THUNDERWAVE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerTeamRocketGrunt13[] = {
    {
        .lvl = 26,
        .species = SPECIES_GOLBAT,
        .moves = {MOVE_BITE, MOVE_ASTONISH, MOVE_SUPERSONIC, MOVE_LEECHLIFE},
    },
    {
        .lvl = 26,
        .species = SPECIES_STUNKY,
        .moves = {MOVE_BITE, MOVE_VENOSHOCK, MOVE_POISONGAS, MOVE_FURYSWIPES},
    },
    {
        .lvl = 26,
        .species = SPECIES_GRIMER_A,
        .moves = {MOVE_SLUDGE, MOVE_DISABLE, MOVE_HARDEN, MOVE_BITE},
    },
    {
        .lvl = 26,
        .species = SPECIES_MURKROW,
        .moves = {MOVE_WINGATTACK, MOVE_ASTONISH, MOVE_NIGHTSHADE, MOVE_ASSURANCE},
    },
    {
        .lvl = 26,
        .species = SPECIES_RATICATE_A,
        .moves = {MOVE_HYPERFANG, MOVE_QUICKATTACK, MOVE_TAILWHIP, MOVE_CRUNCH},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt14[] = {
    {
        .lvl = 30,
        .species = SPECIES_STUNKY,
    },
    {
        .lvl = 30,
        .species = SPECIES_DROWZEE,
    },
    {
        .lvl = 30,
        .species = SPECIES_LINOONE_G,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt15[] = {
    {
        .lvl = 32,
        .species = SPECIES_SCRAGGY,
    },
    {
        .lvl = 32,
        .species = SPECIES_SCRAGGY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt16[] = {
    {
        .lvl = 34,
        .species = SPECIES_PANCHAM,
    },
    {
        .lvl = 34,
        .species = SPECIES_EKANS,
    },
    {
        .lvl = 34,
        .species = SPECIES_SANDSLASH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt17[] = {
    {
        .lvl = 34,
        .species = SPECIES_PANCHAM,
    },
    {
        .lvl = 34,
        .species = SPECIES_SANDSHREW,
    },
    {
        .lvl = 34,
        .species = SPECIES_ARBOK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt18[] = {
    {
        .lvl = 32,
        .species = SPECIES_STUNKY,
    },
    {
        .lvl = 32,
        .species = SPECIES_GOLBAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt19[] = {
    {
        .lvl = 38,
        .species = SPECIES_GOLBAT,
    },
    {
        .lvl = 38,
        .species = SPECIES_SCRAFTY,
    },
    {
        .lvl = 38,
        .species = SPECIES_ARBOK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt20[] = {
    {
        .lvl = 39,
        .species = SPECIES_WEEZING,
    },
    {
        .lvl = 39,
        .species = SPECIES_HYPNO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt21[] = {
    {
        .lvl = 34,
        .species = SPECIES_GOLBAT,
    },
    {
        .lvl = 34,
        .species = SPECIES_RATICATE,
    },
    {
        .lvl = 34,
        .species = SPECIES_LINOONE_G,
    },
    {
        .lvl = 34,
        .species = SPECIES_MABOSSTIFF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt22[] = {
    {
        .lvl = 39,
        .species = SPECIES_DROWZEE,
    },
    {
        .lvl = 39,
        .species = SPECIES_KOFFING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt23[] = {
    {
        .lvl = 44,
        .species = SPECIES_CUBONE,
    },
    {
        .lvl = 44,
        .species = SPECIES_ZUBAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt24[] = {
    {
        .lvl = 38,
        .species = SPECIES_GOLBAT,
    },
    {
        .lvl = 38,
        .species = SPECIES_ZUBAT,
    },
    {
        .lvl = 38,
        .species = SPECIES_ZUBAT,
    },
    {
        .lvl = 38,
        .species = SPECIES_RATICATE,
    },
    {
        .lvl = 38,
        .species = SPECIES_ZUBAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt25[] = {
    {
        .lvl = 42,
        .species = SPECIES_RATICATE,
    },
    {
        .lvl = 42,
        .species = SPECIES_HYPNO,
    },
    {
        .lvl = 42,
        .species = SPECIES_RATICATE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt26[] = {
    {
        .lvl = 44,
        .species = SPECIES_MACHOP,
    },
    {
        .lvl = 44,
        .species = SPECIES_DROWZEE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt27[] = {
    {
        .lvl = 42,
        .species = SPECIES_EKANS,
    },
    {
        .lvl = 42,
        .species = SPECIES_ZUBAT,
    },
    {
        .lvl = 42,
        .species = SPECIES_CUBONE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt28[] = {
    {
        .lvl = 50,
        .species = SPECIES_ARBOK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt29[] = {
    {
        .lvl = 50,
        .species = SPECIES_HYPNO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt30[] = {
    {
        .lvl = 44,
        .species = SPECIES_MACHOP,
    },
    {
        .lvl = 44,
        .species = SPECIES_MACHOKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt31[] = {
    {
        .lvl = 42,
        .species = SPECIES_ZUBAT,
    },
    {
        .lvl = 42,
        .species = SPECIES_ZUBAT,
    },
    {
        .lvl = 42,
        .species = SPECIES_GOLBAT,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerTeamRocketGrunt32[] = {
    {
        .lvl = 39,
        .species = SPECIES_RATICATE,
        .moves = {MOVE_SCARYFACE, MOVE_HYPERFANG, MOVE_QUICKATTACK, MOVE_TAILWHIP},
    },
    {
        .lvl = 39,
        .species = SPECIES_ARBOK,
        .moves = {MOVE_GLARE, MOVE_BITE, MOVE_POISONSTING, MOVE_LEER},
    },
    {
        .lvl = 39,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .lvl = 39,
        .species = SPECIES_GOLBAT,
        .moves = {MOVE_WINGATTACK, MOVE_BITE, MOVE_ASTONISH, MOVE_SUPERSONIC},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt33[] = {
    {
        .lvl = 44,
        .species = SPECIES_CUBONE,
    },
    {
        .lvl = 44,
        .species = SPECIES_CUBONE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt34[] = {
    {
        .lvl = 44,
        .species = SPECIES_SANDSHREW,
    },
    {
        .lvl = 44,
        .species = SPECIES_SANDSLASH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt35[] = {
    {
        .lvl = 39,
        .species = SPECIES_RATICATE,
    },
    {
        .lvl = 39,
        .species = SPECIES_ZUBAT,
    },
    {
        .lvl = 39,
        .species = SPECIES_GOLBAT,
    },
    {
        .lvl = 39,
        .species = SPECIES_RATTATA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt36[] = {
    {
        .lvl = 42,
        .species = SPECIES_WEEZING,
    },
    {
        .lvl = 42,
        .species = SPECIES_GOLBAT,
    },
    {
        .lvl = 42,
        .species = SPECIES_KOFFING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt37[] = {
    {
        .lvl = 42,
        .species = SPECIES_DROWZEE,
    },
    {
        .lvl = 42,
        .species = SPECIES_GRIMER,
    },
    {
        .lvl = 42,
        .species = SPECIES_MACHOP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt38[] = {
    {
        .lvl = 42,
        .species = SPECIES_GOLBAT,
    },
    {
        .lvl = 42,
        .species = SPECIES_DROWZEE,
    },
    {
        .lvl = 42,
        .species = SPECIES_HYPNO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt39[] = {
    {
        .lvl = 50,
        .species = SPECIES_MACHOKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt40[] = {
    {
        .lvl = 38,
        .species = SPECIES_RATTATA,
    },
    {
        .lvl = 38,
        .species = SPECIES_RATTATA,
    },
    {
        .lvl = 38,
        .species = SPECIES_ZUBAT,
    },
    {
        .lvl = 38,
        .species = SPECIES_RATTATA,
    },
    {
        .lvl = 38,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt41[] = {
    {
        .lvl = 48,
        .species = SPECIES_CUBONE,
    },
    {
        .lvl = 48,
        .species = SPECIES_DROWZEE,
    },
    {
        .lvl = 48,
        .species = SPECIES_MAROWAK,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerSamuel[] = {
    {
        .iv = 100,
        .lvl = 56,
        .species = SPECIES_SANDSLASH,
        .moves = {MOVE_SLASH, MOVE_SWIFT, MOVE_SANDATTACK, MOVE_POISONSTING},
    },
    {
        .iv = 100,
        .lvl = 56,
        .species = SPECIES_SANDSLASH,
        .moves = {MOVE_SLASH, MOVE_SWIFT, MOVE_SANDATTACK, MOVE_POISONSTING},
    },
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_RHYHORN,
        .moves = {MOVE_TAKEDOWN, MOVE_ROCKBLAST, MOVE_FURYATTACK, MOVE_SCARYFACE},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_NIDORINO,
        .moves = {MOVE_FURYATTACK, MOVE_HORNATTACK, MOVE_POISONSTING, MOVE_DOUBLEKICK},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_NIDOKING,
        .moves = {MOVE_THRASH, MOVE_DOUBLEKICK, MOVE_POISONSTING, MOVE_FOCUSENERGY},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerGeorge[] = {
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_EXEGGUTOR,
        .moves = {MOVE_EGGBOMB, MOVE_CONFUSION, MOVE_STUNSPORE, MOVE_SLEEPPOWDER},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_SANDSLASH,
        .moves = {MOVE_FURYSWIPES, MOVE_SWIFT, MOVE_POISONSTING, MOVE_SANDATTACK},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_CLOYSTER,
        .moves = {MOVE_SPIKECANNON, MOVE_SPIKES, MOVE_AURORABEAM, MOVE_SUPERSONIC},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_ELECTRODE,
        .moves = {MOVE_SPARK, MOVE_SONICBOOM, MOVE_SCREECH, MOVE_LIGHTSCREEN},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_ARCANINE,
        .moves = {MOVE_FLAMEWHEEL, MOVE_ROAR, MOVE_BITE, MOVE_TAKEDOWN},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerColby[] = {
    {
        .iv = 100,
        .lvl = 62,
        .species = SPECIES_KINGLER,
        .moves = {MOVE_GUILLOTINE, MOVE_STOMP, MOVE_MUDSHOT, MOVE_BUBBLE},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_POLIWHIRL,
        .moves = {MOVE_BODYSLAM, MOVE_DOUBLESLAP, MOVE_WATERGUN, MOVE_HYPNOSIS},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_TENTACRUEL,
        .moves = {MOVE_BARRIER, MOVE_WRAP, MOVE_BUBBLEBEAM, MOVE_ACID},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_SEADRA,
        .moves = {MOVE_WATERGUN, MOVE_SMOKESCREEN, MOVE_TWISTER, MOVE_LEER},
    },
    {
        .iv = 100,
        .lvl = 64,
        .species = SPECIES_BLASTOISE,
        .moves = {MOVE_WATERGUN, MOVE_BITE, MOVE_RAPIDSPIN, MOVE_RAINDANCE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerPaul[] = {
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_SLOWPOKE,
        .moves = {MOVE_HEADBUTT, MOVE_CONFUSION, MOVE_WATERGUN, MOVE_DISABLE},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_SHELLDER,
        .moves = {MOVE_AURORABEAM, MOVE_CLAMP, MOVE_SUPERSONIC, MOVE_LEER},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_KINGLER,
        .moves = {MOVE_GUILLOTINE, MOVE_STOMP, MOVE_MUDSHOT, MOVE_BUBBLE},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_STARMIE,
        .moves = {MOVE_BUBBLEBEAM, MOVE_SWIFT, MOVE_RECOVER, MOVE_RAPIDSPIN},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_GOLDUCK,
        .moves = {MOVE_CONFUSION, MOVE_SCRATCH, MOVE_SCREECH, MOVE_DISABLE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerRolando[] = {
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_RATICATE,
        .moves = {MOVE_SUPERFANG, MOVE_PURSUIT, MOVE_SCARYFACE, MOVE_QUICKATTACK},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_IVYSAUR,
        .moves = {MOVE_RAZORLEAF, MOVE_SLEEPPOWDER, MOVE_SWEETSCENT, MOVE_SYNTHESIS},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_WARTORTLE,
        .moves = {MOVE_WATERGUN, MOVE_BITE, MOVE_RAPIDSPIN, MOVE_TAILWHIP},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_CHARMELEON,
        .moves = {MOVE_FLAMETHROWER, MOVE_SLASH, MOVE_SMOKESCREEN, MOVE_SCARYFACE},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_CHARIZARD,
        .moves = {MOVE_FLAMETHROWER, MOVE_WINGATTACK, MOVE_SMOKESCREEN, MOVE_SCARYFACE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerGilbert[] = {
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_PIDGEOTTO,
        .moves = {MOVE_WINGATTACK, MOVE_FEATHERDANCE, MOVE_WHIRLWIND, MOVE_QUICKATTACK},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_FEAROW,
        .moves = {MOVE_DRILLPECK, MOVE_MIRRORMOVE, MOVE_PURSUIT, MOVE_LEER},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_PERSIAN,
        .moves = {MOVE_PAYDAY, MOVE_FEINTATTACK, MOVE_SCREECH, MOVE_BITE},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_LICKITUNG,
        .moves = {MOVE_SLAM, MOVE_DISABLE, MOVE_WRAP, MOVE_SUPERSONIC},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_TAUROS,
        .moves = {MOVE_HORNATTACK, MOVE_SCARYFACE, MOVE_SWAGGER, MOVE_TAILWHIP},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerOwen[] = {
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_NIDORINO,
        .moves = {MOVE_SCRATCH, MOVE_POISONSTING, MOVE_DOUBLEKICK, MOVE_BITE},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_NIDORINA,
        .moves = {MOVE_HORNATTACK, MOVE_POISONSTING, MOVE_DOUBLEKICK, MOVE_LEER},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_RATICATE,
        .moves = {MOVE_SUPERFANG, MOVE_PURSUIT, MOVE_SCARYFACE, MOVE_QUICKATTACK},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_SANDSLASH,
        .moves = {MOVE_FURYSWIPES, MOVE_SWIFT, MOVE_SLASH, MOVE_POISONSTING},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_RHYHORN,
        .moves = {MOVE_ROCKBLAST, MOVE_SCARYFACE, MOVE_STOMP, MOVE_TAILWHIP},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerBerke[] = {
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_SEEL,
        .moves = {MOVE_TAKEDOWN, MOVE_AURORABEAM, MOVE_ICYWIND, MOVE_GROWL},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_GRAVELER,
        .moves = {MOVE_ROCKBLAST, MOVE_MAGNITUDE, MOVE_ROCKTHROW, MOVE_MUDSPORT},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_KINGLER,
        .moves = {MOVE_GUILLOTINE, MOVE_STOMP, MOVE_MUDSHOT, MOVE_BUBBLE},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_ONIX,
        .moves = {MOVE_SLAM, MOVE_SANDSTORM, MOVE_DRAGONBREATH, MOVE_ROCKTHROW},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_CLOYSTER,
        .moves = {MOVE_SPIKECANNON, MOVE_AURORABEAM, MOVE_SUPERSONIC, MOVE_PROTECT},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerYuji[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_SANDSLASH,
        .moves = {MOVE_SLASH, MOVE_SWIFT, MOVE_SANDATTACK, MOVE_POISONSTING},
    },
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_GRAVELER,
        .moves = {MOVE_ROCKBLAST, MOVE_MAGNITUDE, MOVE_MUDSPORT, MOVE_DEFENSECURL},
    },
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_ONIX,
        .moves = {MOVE_DRAGONBREATH, MOVE_SANDSTORM, MOVE_ROCKTHROW, MOVE_BIND},
    },
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_GRAVELER,
        .moves = {MOVE_ROCKBLAST, MOVE_MAGNITUDE, MOVE_ROLLOUT, MOVE_DEFENSECURL},
    },
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_MAROWAK,
        .moves = {MOVE_BONEMERANG, MOVE_HEADBUTT, MOVE_LEER, MOVE_GROWL},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerWarren[] = {
    {
        .iv = 100,
        .lvl = 56,
        .species = SPECIES_MAROWAK,
        .moves = {MOVE_BONEMERANG, MOVE_HEADBUTT, MOVE_LEER, MOVE_GROWL},
    },
    {
        .iv = 100,
        .lvl = 56,
        .species = SPECIES_MAROWAK,
        .moves = {MOVE_BONEMERANG, MOVE_HEADBUTT, MOVE_LEER, MOVE_GROWL},
    },
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_RHYHORN,
        .moves = {MOVE_TAKEDOWN, MOVE_ROCKBLAST, MOVE_FURYATTACK, MOVE_SCARYFACE},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_NIDORINA,
        .moves = {MOVE_FURYSWIPES, MOVE_BITE, MOVE_POISONSTING, MOVE_DOUBLEKICK},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_NIDOQUEEN,
        .moves = {MOVE_BODYSLAM, MOVE_BITE, MOVE_POISONSTING, MOVE_DOUBLEKICK},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerMary[] = {
    {
        .iv = 100,
        .lvl = 33,
        .species = SPECIES_JUMPLUFF,
        .moves = {MOVE_TAILWIND, MOVE_MEGADRAIN, MOVE_AIRCUTTER, MOVE_GROWTH},
    },
    {
        .iv = 100,
        .lvl = 33,
        .species = SPECIES_GOURGEIST,
        .moves = {MOVE_TRICKORTREAT, MOVE_BRUTALSWING, MOVE_SHADOWSNEAK, MOVE_BULLETSEED},
    },
    {
        .iv = 100,
        .lvl = 33,
        .species = SPECIES_TOEDSCRUEL,
        .moves = {MOVE_MUDSHOT, MOVE_MEGADRAIN, MOVE_POISONPOWDER, MOVE_HEX},
    },
    {
        .iv = 100,
        .lvl = 33,
        .species = SPECIES_LEAFEON,
        .moves = {MOVE_RAZORLEAF, MOVE_QUICKATTACK, MOVE_SWIFT, MOVE_AERIALACE},
    },
    {
        .iv = 100,
        .lvl = 33,
        .species = SPECIES_VENUSAUR,
        .moves = {MOVE_RAZORLEAF, MOVE_SLEEPPOWDER, MOVE_POISONFANG, MOVE_LEECHSEED},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerCaroline[] = {
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_BELLSPROUT,
        .moves = {MOVE_RAZORLEAF, MOVE_ACID, MOVE_STUNSPORE, MOVE_POISONPOWDER},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_WEEPINBELL,
        .moves = {MOVE_RAZORLEAF, MOVE_ACID, MOVE_SLEEPPOWDER, MOVE_POISONPOWDER},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_VICTREEBEL,
        .moves = {MOVE_RAZORLEAF, MOVE_ACID, MOVE_STUNSPORE, MOVE_SLEEPPOWDER},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_PARAS,
        .moves = {MOVE_GROWTH, MOVE_SLASH, MOVE_LEECHLIFE, MOVE_STUNSPORE},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_PARASECT,
        .moves = {MOVE_SPORE, MOVE_SLASH, MOVE_LEECHLIFE, MOVE_POISONPOWDER},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerAlexa[] = {
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_CLEFAIRY,
        .moves = {MOVE_LIGHTSCREEN, MOVE_COSMICPOWER, MOVE_DOUBLESLAP, MOVE_ENCORE},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_JIGGLYPUFF,
        .moves = {MOVE_SING, MOVE_BODYSLAM, MOVE_ROLLOUT, MOVE_DISABLE},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_PERSIAN,
        .moves = {MOVE_PAYDAY, MOVE_FEINTATTACK, MOVE_BITE, MOVE_SCREECH},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_DEWGONG,
        .moves = {MOVE_SHEERCOLD, MOVE_TAKEDOWN, MOVE_REST, MOVE_AURORABEAM},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_CHANSEY,
        .moves = {MOVE_SING, MOVE_EGGBOMB, MOVE_SOFTBOILED, MOVE_MINIMIZE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerShannon[] = {
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_BEEDRILL,
        .moves = {MOVE_PINMISSILE, MOVE_TWINEEDLE, MOVE_AGILITY, MOVE_PURSUIT},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_BUTTERFREE,
        .moves = {MOVE_SAFEGUARD, MOVE_PSYBEAM, MOVE_GUST, MOVE_SUPERSONIC},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_PARASECT,
        .moves = {MOVE_SPORE, MOVE_LEECHLIFE, MOVE_SLASH, MOVE_GROWTH},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_VENONAT,
        .moves = {MOVE_PSYBEAM, MOVE_STUNSPORE, MOVE_LEECHLIFE, MOVE_DISABLE},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_VENOMOTH,
        .moves = {MOVE_PSYBEAM, MOVE_GUST, MOVE_SUPERSONIC, MOVE_LEECHLIFE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerNaomi[] = {
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_PERSIAN,
        .moves = {MOVE_FURYSWIPES, MOVE_SCREECH, MOVE_FEINTATTACK, MOVE_PAYDAY},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_PONYTA,
        .moves = {MOVE_AGILITY, MOVE_TAKEDOWN, MOVE_FIRESPIN, MOVE_STOMP},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_RAPIDASH,
        .moves = {MOVE_FURYATTACK, MOVE_FIRESPIN, MOVE_STOMP, MOVE_GROWL},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_VULPIX,
        .moves = {MOVE_FLAMETHROWER, MOVE_CONFUSERAY, MOVE_QUICKATTACK, MOVE_IMPRISON},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_NINETALES,
        .moves = {MOVE_SAFEGUARD, MOVE_WILLOWISP, MOVE_CONFUSERAY, MOVE_FIRESPIN},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerBrooke[] = {
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_TANGELA,
        .moves = {MOVE_SLAM, MOVE_BIND, MOVE_MEGADRAIN, MOVE_INGRAIN},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_GLOOM,
        .moves = {MOVE_ACID, MOVE_MOONLIGHT, MOVE_SLEEPPOWDER, MOVE_STUNSPORE},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_VILEPLUME,
        .moves = {MOVE_MEGADRAIN, MOVE_ACID, MOVE_STUNSPORE, MOVE_AROMATHERAPY},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_IVYSAUR,
        .moves = {MOVE_RAZORLEAF, MOVE_SWEETSCENT, MOVE_GROWL, MOVE_LEECHSEED},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_VENUSAUR,
        .moves = {MOVE_RAZORLEAF, MOVE_GROWTH, MOVE_SLEEPPOWDER, MOVE_POISONPOWDER},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerAustina[] = {
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_RHYHORN,
        .moves = {MOVE_HORNDRILL, MOVE_ROCKBLAST, MOVE_SCARYFACE, MOVE_STOMP},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_NIDORINA,
        .moves = {MOVE_DOUBLEKICK, MOVE_FURYSWIPES, MOVE_BITE, MOVE_FLATTER},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_NIDOQUEEN,
        .moves = {MOVE_BODYSLAM, MOVE_DOUBLEKICK, MOVE_BITE, MOVE_GROWL},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_NIDORINO,
        .moves = {MOVE_HORNATTACK, MOVE_POISONSTING, MOVE_FOCUSENERGY, MOVE_LEER},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_NIDOKING,
        .moves = {MOVE_THRASH, MOVE_DOUBLEKICK, MOVE_POISONSTING, MOVE_PECK},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerJulie[] = {
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_PERSIAN,
        .moves = {MOVE_FURYSWIPES, MOVE_BITE, MOVE_SCREECH, MOVE_FEINTATTACK},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_NINETALES,
        .moves = {MOVE_FLAMETHROWER, MOVE_WILLOWISP, MOVE_CONFUSERAY, MOVE_GRUDGE},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_RAPIDASH,
        .moves = {MOVE_FURYATTACK, MOVE_FIRESPIN, MOVE_TAKEDOWN, MOVE_AGILITY},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_PIKACHU,
        .moves = {MOVE_THUNDERBOLT, MOVE_THUNDERWAVE, MOVE_DOUBLETEAM, MOVE_QUICKATTACK},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_RAICHU,
        .moves = {MOVE_THUNDER, MOVE_THUNDERWAVE, MOVE_SLAM, MOVE_DOUBLETEAM},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerEliteFourLorelei[] = {
    {
        .lvl = 78,
        .species = SPECIES_DEWGONG,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICEBEAM, MOVE_SURF, MOVE_HAIL, MOVE_SAFEGUARD},
        .teraType = TYPE_ICE,
    },
    {
        .lvl = 76,
        .species = SPECIES_CLOYSTER,
        .ability = Ability_RandomAll,
        .nature = NATURE_BOLD,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPIKES, MOVE_PROTECT, MOVE_HAIL, MOVE_DIVE},
        .teraType = TYPE_ICE,
    },
    {
        .lvl = 78,
        .species = SPECIES_SLOWBRO,
        .ability = Ability_RandomAll,
        .nature = NATURE_CALM,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICEBEAM, MOVE_SURF, MOVE_AMNESIA, MOVE_YAWN},
        .teraType = TYPE_ICE,
    },
    {
        .lvl = 81,
        .species = SPECIES_JYNX,
        .ability = Ability_RandomAll,
        .nature = NATURE_TIMID,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICEPUNCH, MOVE_DOUBLESLAP, MOVE_LOVELYKISS, MOVE_ATTRACT},
        .teraType = TYPE_ICE,
    },
    {
        .lvl = 81,
        .species = SPECIES_LAPRAS,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_CONFUSERAY, MOVE_ICEBEAM, MOVE_SURF, MOVE_BODYSLAM},
        .teraType = TYPE_ICE,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerEliteFourBruno[] = {
    {
        .lvl = 76,
        .species = SPECIES_ONIX,
        .ability = Ability_RandomAll,
        .nature = NATURE_IMPISH, // Def é o maior
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCKTOMB, MOVE_IRONTAIL, MOVE_ROAR},
        .teraType = TYPE_FIGHTING,
    },
    {
        .lvl = 80,
        .species = SPECIES_HITMONCHAN,
        .ability = Ability_RandomAll,
        .nature = NATURE_CAREFUL, // SpD é o maior
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SKYUPPERCUT, MOVE_MACHPUNCH, MOVE_ROCKTOMB, MOVE_COUNTER},
        .teraType = TYPE_FIGHTING,
    },
    {
        .lvl = 80,
        .species = SPECIES_HITMONLEE,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT, // Atk é o maior
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGAKICK, MOVE_FORESIGHT, MOVE_BRICKBREAK, MOVE_FACADE},
        .teraType = TYPE_FIGHTING,
    },
    {
        .lvl = 81,
        .species = SPECIES_ONIX,
        .ability = Ability_RandomAll,
        .nature = NATURE_IMPISH, // Def é o maior
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DOUBLEEDGE, MOVE_EARTHQUAKE, MOVE_IRONTAIL, MOVE_SANDTOMB},
        .teraType = TYPE_FIGHTING,
    },
    {
        .lvl = 84,
        .species = SPECIES_MACHAMP,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT, // Atk é o maior
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_CROSSCHOP, MOVE_BULKUP, MOVE_SCARYFACE, MOVE_ROCKTOMB},
        .teraType = TYPE_FIGHTING,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerEliteFourAgatha[] = {
    {
        .lvl = 81,
        .species = SPECIES_GENGAR,
        .ability = Ability_RandomAll,
        .nature = NATURE_TIMID,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOWPUNCH, MOVE_CONFUSERAY, MOVE_TOXIC, MOVE_DOUBLETEAM},
        .teraType = TYPE_GHOST,
    },
    {
        .lvl = 81,
        .species = SPECIES_GOLBAT,
        .ability = Ability_RandomAll,
        .nature = NATURE_JOLLY,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CONFUSERAY, MOVE_POISONFANG, MOVE_AIRCUTTER, MOVE_BITE},
        .teraType = TYPE_GHOST,
    },
    {
        .lvl = 80,
        .species = SPECIES_HAUNTER,
        .ability = Ability_RandomAll,
        .nature = NATURE_TIMID,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPNOSIS, MOVE_DREAMEATER, MOVE_CURSE, MOVE_MEANLOOK},
        .teraType = TYPE_GHOST,
    },
    {
        .lvl = 84,
        .species = SPECIES_ARBOK,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGEBOMB, MOVE_SCREECH, MOVE_IRONTAIL, MOVE_BITE},
        .teraType = TYPE_GHOST,
    },
    {
        .lvl = 87,
        .species = SPECIES_GENGAR,
        .ability = Ability_RandomAll,
        .nature = NATURE_TIMID,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SHADOWBALL, MOVE_SLUDGEBOMB, MOVE_HYPNOSIS, MOVE_NIGHTMARE},
        .teraType = TYPE_GHOST,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerEliteFourLance[] = {
    {
        .lvl = 84,
        .species = SPECIES_GYARADOS,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPERBEAM, MOVE_DRAGONRAGE, MOVE_TWISTER, MOVE_BITE},
        .teraType = TYPE_DRAGON,
    },
    {
        .lvl = 81,
        .species = SPECIES_DRAGONAIR,
        .ability = Ability_RandomAll,
        .nature = NATURE_CALM,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPERBEAM, MOVE_SAFEGUARD, MOVE_DRAGONRAGE, MOVE_OUTRAGE},
        .teraType = TYPE_DRAGON,
    },
    {
        .lvl = 81,
        .species = SPECIES_DRAGONAIR,
        .ability = Ability_RandomAll,
        .nature = NATURE_CALM,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPERBEAM, MOVE_SAFEGUARD, MOVE_THUNDERWAVE, MOVE_OUTRAGE},
        .teraType = TYPE_DRAGON,
    },
    {
        .lvl = 87,
        .species = SPECIES_AERODACTYL,
        .ability = Ability_RandomAll,
        .nature = NATURE_JOLLY,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPERBEAM, MOVE_ANCIENTPOWER, MOVE_WINGATTACK, MOVE_SCARYFACE},
        .teraType = TYPE_DRAGON,
    },
    {
        .lvl = 90,
        .species = SPECIES_DRAGONITE,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_HYPERBEAM, MOVE_SAFEGUARD, MOVE_OUTRAGE, MOVE_WINGATTACK},
        .teraType = TYPE_DRAGON,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerLeaderBrock[] = {
    {
        .lvl = 15,
        .species = SPECIES_HAPPINY,
        .ability = Ability_Hidden,
        .nature = NATURE_ADAMANT,
        .ivSpread = {0, 0, 0, 0, 0, 0},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POUND, MOVE_DEFENSECURL, MOVE_SWEETKISS, MOVE_STEALTHROCK},
        .teraType = TYPE_ROCK,
    },
    {
        .lvl = 18,
        .species = SPECIES_GEODUDE_A,
        .ability = Ability_2,
        .nature = NATURE_SERIOUS,
        .ivSpread = {0, 0, 0, 0, 0, 0},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDERPUNCH, MOVE_DEFENSECURL, MOVE_ROCKTOMB, MOVE_NONE},
        .teraType = TYPE_ROCK,
    },
    {
        .lvl = 15,
        .species = SPECIES_ROCKRUFF,
        .ability = Ability_1,
        .nature = NATURE_SERIOUS,
        .ivSpread = {0, 0, 0, 0, 0, 0},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROCKTOMB, MOVE_HOWL, MOVE_TACKLE, MOVE_NONE},
        .teraType = TYPE_ROCK,
    },
    {
        .lvl = 15,
        .species = SPECIES_NACLI,
        .ability = Ability_1,
        .nature = NATURE_SERIOUS,
        .ivSpread = {0, 0, 0, 0, 0, 0},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROCKTOMB, MOVE_MUDSHOT, MOVE_NONE, MOVE_NONE},
        .teraType = TYPE_ROCK,
    },
    {
        .lvl = 18,
        .species = SPECIES_GROWLITHE_H,
        .ability = Ability_1,
        .nature = NATURE_SERIOUS,
        .ivSpread = {0, 0, 0, 0, 0, 0},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FIREFANG, MOVE_BITE, MOVE_ROCKTOMB, MOVE_NONE},
        .teraType = TYPE_ROCK,
    },
    {
        .lvl = 21,
        .species = SPECIES_ONIX,
        .ability = Ability_2,
        .nature = NATURE_SERIOUS,
        .ivSpread = {0, 0, 0, 0, 0, 0},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_EVIOLITE,
        .moves = {MOVE_WRAP, MOVE_BIDE, MOVE_NONE, MOVE_NONE},
        .teraType = TYPE_ROCK,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerLeaderMisty[] = {
    {
        .lvl = 24,
        .species = SPECIES_MAREANIE,
        .ability = Ability_1,
        .nature = NATURE_SERIOUS,
        .ivSpread = {31, 0, 31, 0, 31, 0},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_VENOSHOCK, MOVE_BITE, MOVE_PECK, MOVE_TOXICSPIKES},
        .teraType = TYPE_WATER,
    },
    {
        .lvl = 24,
        .species = SPECIES_PSYDUCK,
        .ability = Ability_1,
        .nature = NATURE_SERIOUS,
        .ivSpread = {31, 0, 31, 0, 31, 0},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CONFUSION, MOVE_WATERPULSE, MOVE_FURYSWIPES, MOVE_DISABLE},
        .teraType = TYPE_WATER,
    },
    {
        .lvl = 24,
        .species = SPECIES_BRIONNE,
        .ability = Ability_2,
        .nature = NATURE_SERIOUS,
        .ivSpread = {31, 0, 0, 0, 0, 0},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_EVIOLITE,
        .moves = {MOVE_WISH, MOVE_DRAININGKISS, MOVE_FLIPTURN, MOVE_ICYWIND},
        .teraType = TYPE_WATER,
    },
    {
        .lvl = 27,
        .species = SPECIES_STARMIE,
        .ability = Ability_1,
        .nature = NATURE_JOLLY,
        .ivSpread = {0, 0, 0, 0, 0, 0},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WATERPULSE, MOVE_RECOVER, MOVE_SWIFT, MOVE_RAPIDSPIN},
        .teraType = TYPE_WATER,
    },
    {
        .lvl = 27,
        .species = SPECIES_MILOTIC,
        .ability = Ability_1,
        .nature = NATURE_SERIOUS,
        .ivSpread = {0, 31, 0, 0, 0, 0},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_FLAME_ORB,
        .moves = {MOVE_WATERPULSE, MOVE_WRAP, MOVE_AQUARING, MOVE_ATTRACT},
        .teraType = TYPE_WATER,
    },
    {
        .lvl = 32,
        .species = SPECIES_GYARADOS,
        .ability = Ability_2,
        .nature = NATURE_SERIOUS,
        .ivSpread = {31, 0, 0, 0, 0, 0},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_EVIOLITE,
        .moves = {MOVE_BITE, MOVE_ICEFANG, MOVE_WATERFALL, MOVE_ROAR},
        .teraType = TYPE_WATER,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerLeaderLtSurge[] = {
    {
        .lvl = 28,
        .species = SPECIES_RAICHU,
        .ability = Ability_1,
        .nature = NATURE_HASTY,
        .ivSpread = {31, 36, 0, 0, 0, 31},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_TERRAIN_EXTENDER,
        .moves = {MOVE_BATONPASS, MOVE_MEGAPUNCH, MOVE_SPARK, MOVE_SWAGGER},
        .teraType = TYPE_ELECTRIC,
    },
    {
        .lvl = 28,
        .species = SPECIES_MAGNETON,
        .ability = Ability_1,
        .nature = NATURE_TIMID,
        .ivSpread = {31, 0, 31, 31, 31, 31},
        .evSpread = {85, 0, 85, 85, 85, 85},
        .heldItem = ITEM_EVIOLITE,
        .moves = {MOVE_THUNDERBOLT, MOVE_SONICBOOM, MOVE_NONE, MOVE_NONE},
        .teraType = TYPE_ELECTRIC,
    },
    {
        .lvl = 32,
        .species = SPECIES_ELECTIVIRE,
        .ability = Ability_Hidden,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31, 31, 0, 0, 0, 31},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDERPUNCH, MOVE_LOWKICK, MOVE_QUICKATTACK, MOVE_ICEPUNCH},
        .teraType = TYPE_ELECTRIC,
    },
    {
        .lvl = 34,
        .species = SPECIES_ZAPDOS,
        .ability = Ability_Hidden,
        .nature = NATURE_SERIOUS,
        .ivSpread = {0, 0, 0, 0, 0, 0},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDERSHOCK, MOVE_PLUCK, MOVE_ROOST, MOVE_THUNDERWAVE},
        .teraType = TYPE_ELECTRIC,
    },
    {
        .lvl = 32,
        .species = SPECIES_LUXRAY,
        .ability = Ability_2,
        .nature = NATURE_JOLLY,
        .ivSpread = {31, 31, 31, 0, 31, 31},
        .evSpread = {85, 0, 85, 0, 85, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROAROFTIME, MOVE_BITE, MOVE_SPARK, MOVE_NONE},
        .teraType = TYPE_ELECTRIC,
    },
    {
        .lvl = 36,
        .species = SPECIES_RAICHU_A,
        .ability = Ability_1,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 31, 0, 31, 0, 31},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_RISINGVOLTAGE, MOVE_PSYBLADE, MOVE_BATONPASS, MOVE_DOUBLETEAM},
        .teraType = TYPE_ELECTRIC,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerLeaderErika[] = {
    {
        .lvl = 36,
        .species = SPECIES_VILEPLUME,
        .ability = Ability_1,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 0, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_TERRAIN_EXTENDER,
        .moves = {MOVE_SLUDGEBOMB, MOVE_GIGADRAIN, MOVE_STRENGTHSAP, MOVE_GRASSYTERRAIN},
        .teraType = TYPE_GRASS,
    },
    {
        .lvl = 40,
        .species = SPECIES_VICTREEBEL,
        .ability = Ability_1,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 0, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SPORE, MOVE_GIGADRAIN, MOVE_ACIDSPRAY, MOVE_SUBSTITUTE},
        .teraType = TYPE_GRASS,
    },
    {
        .lvl = 36,
        .species = SPECIES_TANGROWTH,
        .ability = Ability_2,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 31, 31, 0, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_ASSAULT_VEST,
        .moves = {MOVE_STOMPINGTANTRUM, MOVE_KNOCKOFF, MOVE_ROCKSLIDE, MOVE_POWERWHIP},
        .teraType = TYPE_GRASS,
    },
    {
        .lvl = 40,
        .species = SPECIES_SUNFLORA,
        .ability = Ability_Hidden,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 0, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_INCINERATE, MOVE_GIGADRAIN, MOVE_INGRAIN, MOVE_PROTECT},
        .teraType = TYPE_GRASS,
    },
    {
        .lvl = 42,
        .species = SPECIES_TROPIUS,
        .ability = Ability_1,
        .nature = NATURE_IMPISH,
        .ivSpread = {31, 31, 31, 0, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_LEECHSEED, MOVE_LEAFBLADE, MOVE_CURSE, MOVE_BODYSLAM},
        .teraType = TYPE_GRASS,
    },
    {
        .lvl = 44,
        .species = SPECIES_HYDRAPPLE,
        .ability = Ability_2,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 0, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_FICKLEBEAM, MOVE_SYRUPBOMB, MOVE_WITHDRAW, MOVE_RECOVER},
        .teraType = TYPE_GRASS,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerLeaderKoga[] = {
    {
        .lvl = 56,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SELFDESTRUCT, MOVE_SLUDGE, MOVE_SMOKESCREEN, MOVE_TOXIC},
    },
    {
        .lvl = 58,
        .species = SPECIES_MUK,
        .moves = {MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_ACIDARMOR, MOVE_TOXIC},
    },
    {
        .lvl = 56,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SELFDESTRUCT, MOVE_SLUDGE, MOVE_SMOKESCREEN, MOVE_TOXIC},
    },
    {
        .lvl = 64,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_TACKLE, MOVE_SLUDGE, MOVE_SMOKESCREEN, MOVE_TOXIC},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerLeaderBlaine[] = {
    {
        .lvl = 63,
        .species = SPECIES_GROWLITHE,
        .moves = {MOVE_BITE, MOVE_ROAR, MOVE_TAKEDOWN, MOVE_FIREBLAST},
    },
    {
        .lvl = 60,
        .species = SPECIES_PONYTA,
        .moves = {MOVE_STOMP, MOVE_BOUNCE, MOVE_FIRESPIN, MOVE_FIREBLAST},
    },
    {
        .lvl = 63,
        .species = SPECIES_RAPIDASH,
        .moves = {MOVE_STOMP, MOVE_BOUNCE, MOVE_FIRESPIN, MOVE_FIREBLAST},
    },
    {
        .lvl = 70,
        .species = SPECIES_ARCANINE,
        .moves = {MOVE_BITE, MOVE_ROAR, MOVE_TAKEDOWN, MOVE_FIREBLAST},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerLeaderSabrina[] = {
    {
        .lvl = 57,
        .species = SPECIES_KADABRA,
        .moves = {MOVE_PSYBEAM, MOVE_REFLECT, MOVE_FUTURESIGHT, MOVE_CALMMIND},
    },
    {
        .lvl = 56,
        .species = SPECIES_MR_MIME,
        .moves = {MOVE_BARRIER, MOVE_PSYBEAM, MOVE_BATONPASS, MOVE_CALMMIND},
    },
    {
        .lvl = 57,
        .species = SPECIES_VENOMOTH,
        .moves = {MOVE_PSYBEAM, MOVE_GUST, MOVE_LEECHLIFE, MOVE_SUPERSONIC},
    },
    {
        .lvl = 64,
        .species = SPECIES_ALAKAZAM,
        .moves = {MOVE_PSYCHIC, MOVE_RECOVER, MOVE_FUTURESIGHT, MOVE_CALMMIND},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerGentlemanThomas[] = {
    {
        .lvl = 27,
        .species = SPECIES_GROWLITHE,
    },
    {
        .lvl = 27,
        .species = SPECIES_GROWLITHE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerGentlemanArthur[] = {
    {
        .lvl = 28,
        .species = SPECIES_NIDORINO,
    },
    {
        .lvl = 28,
        .species = SPECIES_NIDORINA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerGentlemanTucker[] = {
    {
        .lvl = 33,
        .species = SPECIES_PIKACHU,
    },
    {
        .lvl = 33,
        .species = SPECIES_TOGEDEMARU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerGentlemanNorton[] = {
    {
        .lvl = 72,
        .species = SPECIES_PERSIAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerGentlemanWalter[] = {
    {
        .lvl = 26,
        .species = SPECIES_GROWLITHE,
    },
    {
        .lvl = 26,
        .species = SPECIES_PONYTA,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerRivalSsAnneSquirtle[] = {
    {
        .lvl = 28,
        .species = SPECIES_PIDGEOTTO,
        .ability = Ability_RandomAll,
        .nature = NATURE_SERIOUS,
        .ivSpread = {31, 31, 0, 31, 0, 31},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TWISTER, MOVE_SANDATTACK, MOVE_WINGATTACK, MOVE_QUICKATTACK},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 27,
        .species = SPECIES_RATICATE,
        .ability = Ability_RandomAll,
        .nature = NATURE_JOLLY,
        .ivSpread = {31, 31, 0, 31, 0, 31},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPERFANG, MOVE_QUICKATTACK, MOVE_CRUNCH, MOVE_FOCUSENERGY},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 28,
        .species = SPECIES_GABITE,
        .ability = Ability_RandomAll,
        .nature = NATURE_IMPISH,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DUALCHOP, MOVE_SLASH, MOVE_BITE, MOVE_NONE},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 30,
        .species = SPECIES_KIRLIA,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 0, 0, 31, 31, 0},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPNOSIS, MOVE_DRAININGKISS, MOVE_PSYBEAM, MOVE_MAGICALLEAF},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 30,
        .species = SPECIES_LYCANROC_N,
        .ability = Ability_1,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31, 31, 0, 31, 0, 31},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_COUNTER, MOVE_BITE, MOVE_ROCKTOMB, MOVE_NONE},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 33,
        .species = SPECIES_WARTORTLE,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_AQUATAIL, MOVE_RAPIDSPIN, MOVE_WITHDRAW, MOVE_BITE},
        .teraType = TYPE_NORMAL,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerRivalSsAnneBulbasaur[] = {
    {
        .lvl = 28,
        .species = SPECIES_PIDGEOTTO,
        .ability = Ability_RandomAll,
        .nature = NATURE_SERIOUS,
        .ivSpread = {31, 31, 0, 31, 0, 31},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TWISTER, MOVE_SANDATTACK, MOVE_WINGATTACK, MOVE_QUICKATTACK},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 27,
        .species = SPECIES_RATICATE,
        .ability = Ability_RandomAll,
        .nature = NATURE_JOLLY,
        .ivSpread = {31, 31, 0, 31, 0, 31},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPERFANG, MOVE_QUICKATTACK, MOVE_CRUNCH, MOVE_FOCUSENERGY},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 28,
        .species = SPECIES_GABITE,
        .ability = Ability_RandomAll,
        .nature = NATURE_IMPISH,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DUALCHOP, MOVE_SLASH, MOVE_BITE, MOVE_NONE},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 30,
        .species = SPECIES_KIRLIA,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 0, 0, 31, 31, 0},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPNOSIS, MOVE_DRAININGKISS, MOVE_PSYBEAM, MOVE_MAGICALLEAF},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 30,
        .species = SPECIES_LYCANROC_N,
        .ability = Ability_1,
        .nature = NATURE_CAREFUL,
        .ivSpread = {31, 31, 0, 0, 31, 31},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_COUNTER, MOVE_ROCKTOMB, MOVE_NONE, MOVE_NONE},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 33,
        .species = SPECIES_IVYSAUR,
        .ability = Ability_1,
        .nature = NATURE_JOLLY,
        .ivSpread = {31, 31, 31, 0, 0, 31},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEECHSEED, MOVE_SLEEPPOWDER, MOVE_POISONFANG, MOVE_SEEDBOMB},
        .teraType = TYPE_NORMAL,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerRivalSsAnneCharmander[] = {
    {
        .lvl = 28,
        .species = SPECIES_PIDGEOTTO,
        .ability = Ability_RandomAll,
        .nature = NATURE_SERIOUS,
        .ivSpread = {31, 31, 0, 31, 0, 31},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TWISTER, MOVE_SANDATTACK, MOVE_WINGATTACK, MOVE_QUICKATTACK},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 27,
        .species = SPECIES_RATICATE,
        .ability = Ability_RandomAll,
        .nature = NATURE_JOLLY,
        .ivSpread = {31, 31, 0, 31, 0, 31},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPERFANG, MOVE_QUICKATTACK, MOVE_CRUNCH, MOVE_FOCUSENERGY},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 28,
        .species = SPECIES_GABITE,
        .ability = Ability_RandomAll,
        .nature = NATURE_IMPISH,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DUALCHOP, MOVE_SLASH, MOVE_BITE, MOVE_NONE},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 30,
        .species = SPECIES_KIRLIA,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 0, 0, 31, 31, 0},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPNOSIS, MOVE_DRAININGKISS, MOVE_PSYBEAM, MOVE_MAGICALLEAF},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 30,
        .species = SPECIES_LYCANROC_N,
        .ability = Ability_1,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31, 31, 31, 0, 31, 31},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_COUNTER, MOVE_BITE, MOVE_ROCKTOMB, MOVE_NONE},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 33,
        .species = SPECIES_CHARMELEON,
        .ability = Ability_1,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31, 31, 31, 0, 0, 31},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DRAGONRAGE, MOVE_FIREFANG, MOVE_METALCLAW, MOVE_SCARYFACE},
        .teraType = TYPE_NORMAL,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerRivalPokemonTowerSquirtle[] = {
    {
        .lvl = 38,
        .species = SPECIES_PIDGEOT,
        .ability = Ability_RandomAll,
        .nature = NATURE_SERIOUS,
        .ivSpread = {31, 31, 0, 31, 0, 31},
        .evSpread = {0, 85, 0, 85, 0, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_AIRSLASH, MOVE_SANDATTACK, MOVE_FEATHERDANCE, MOVE_QUICKATTACK},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 34,
        .species = SPECIES_GABITE,
        .ability = Ability_RandomAll,
        .nature = NATURE_IMPISH,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 0, 0, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DRAGONCLAW, MOVE_SLASH, MOVE_BITE, MOVE_BULLDOZE},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 33,
        .species = SPECIES_GARDEVOIR,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 0, 0, 31, 31, 0},
        .evSpread = {0, 0, 0, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPNOSIS, MOVE_DAZZLINGGLEAM, MOVE_PSYCHIC, MOVE_CALMMIND},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 30,
        .species = SPECIES_LYCANROC_N,
        .ability = Ability_1,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31, 31, 0, 31, 0, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_COUNTER, MOVE_CRUNCH, MOVE_ROCKSLIDE, MOVE_THUNDERPUNCH},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 30,
        .species = SPECIES_LEAFEON,
        .ability = Ability_1,
        .nature = NATURE_JOLLY,
        .ivSpread = {31, 31, 0, 0, 0, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_BULLETSEED, MOVE_SWORDSDANCE, MOVE_XSCISSOR, MOVE_DIG},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 38,
        .species = SPECIES_BLASTOISE,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 0, 85, 0, 85, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SURF, MOVE_RAPIDSPIN, MOVE_WITHDRAW, MOVE_BLIZZARD},
        .teraType = TYPE_NORMAL,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerRivalPokemonTowerBulbasaur[] = {
    {
        .lvl = 38,
        .species = SPECIES_PIDGEOT,
        .ability = Ability_RandomAll,
        .nature = NATURE_SERIOUS,
        .ivSpread = {31, 31, 0, 31, 0, 31},
        .evSpread = {0, 85, 0, 85, 0, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_AIRSLASH, MOVE_SANDATTACK, MOVE_FEATHERDANCE, MOVE_QUICKATTACK},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 34,
        .species = SPECIES_GABITE,
        .ability = Ability_RandomAll,
        .nature = NATURE_IMPISH,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 0, 0, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DRAGONCLAW, MOVE_SLASH, MOVE_BITE, MOVE_BULLDOZE},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 33,
        .species = SPECIES_GARDEVOIR,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 0, 0, 31, 31, 0},
        .evSpread = {0, 0, 0, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPNOSIS, MOVE_DAZZLINGGLEAM, MOVE_PSYCHIC, MOVE_CALMMIND},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 30,
        .species = SPECIES_LYCANROC_N,
        .ability = Ability_1,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31, 31, 0, 31, 0, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_COUNTER, MOVE_CRUNCH, MOVE_ROCKSLIDE, MOVE_THUNDERPUNCH},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 30,
        .species = SPECIES_FLAREON,
        .ability = Ability_1,
        .nature = NATURE_JOLLY,
        .ivSpread = {31, 31, 0, 0, 0, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_FIREFANG, MOVE_STOCKPILE, MOVE_MORNINGSUN, MOVE_TRAILBLAZE},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 38,
        .species = SPECIES_VENUSAUR,
        .ability = Ability_1,
        .nature = NATURE_JOLLY,
        .ivSpread = {31, 31, 31, 0, 0, 31},
        .evSpread = {85, 85, 85, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEECHSEED, MOVE_SUNNYDAY, MOVE_POISONJAB, MOVE_PETALBLIZZARD},
        .teraType = TYPE_NORMAL,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerRivalPokemonTowerCharmander[] = {
    {
        .lvl = 38,
        .species = SPECIES_PIDGEOT,
        .ability = Ability_RandomAll,
        .nature = NATURE_SERIOUS,
        .ivSpread = {31, 31, 0, 31, 0, 31},
        .evSpread = {0, 85, 0, 85, 0, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_AIRSLASH, MOVE_SANDATTACK, MOVE_FEATHERDANCE, MOVE_QUICKATTACK},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 34,
        .species = SPECIES_GABITE,
        .ability = Ability_RandomAll,
        .nature = NATURE_IMPISH,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 0, 0, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DRAGONCLAW, MOVE_SLASH, MOVE_BITE, MOVE_BULLDOZE},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 33,
        .species = SPECIES_GARDEVOIR,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 0, 0, 31, 31, 0},
        .evSpread = {0, 0, 0, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPNOSIS, MOVE_DAZZLINGGLEAM, MOVE_PSYCHIC, MOVE_CALMMIND},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 30,
        .species = SPECIES_LYCANROC_N,
        .ability = Ability_1,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31, 31, 0, 31, 0, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_COUNTER, MOVE_CRUNCH, MOVE_ROCKSLIDE, MOVE_THUNDERPUNCH},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 30,
        .species = SPECIES_VAPOREON,
        .ability = Ability_1,
        .nature = NATURE_JOLLY,
        .ivSpread = {31, 31, 0, 0, 0, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_WEAKNESS_POLICY,
        .moves = {MOVE_AQUATAIL, MOVE_SUBSTITUTE, MOVE_ACIDARMOR, MOVE_WISH},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 38,
        .species = SPECIES_CHARIZARD,
        .ability = Ability_1,
        .nature = NATURE_TIMID,
        .ivSpread = {31, 0, 0, 31, 0, 31},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DRAGONBREATH, MOVE_FLAMEBURST, MOVE_AIRSLASH, MOVE_SCARYFACE},
        .teraType = TYPE_NORMAL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRivalSilphSquirtle[] = {
    {
        .iv = 100,
        .lvl = 56,
        .species = SPECIES_PIDGEOT,
    },
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_GROWLITHE,
    },
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_EXEGGCUTE,
    },
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_ALAKAZAM,
    },
    {
        .iv = 150,
        .lvl = 60,
        .species = SPECIES_BLASTOISE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRivalSilphBulbasaur[] = {
    {
        .iv = 100,
        .lvl = 56,
        .species = SPECIES_PIDGEOT,
    },
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_GYARADOS,
    },
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_GROWLITHE,
    },
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_ALAKAZAM,
    },
    {
        .iv = 150,
        .lvl = 60,
        .species = SPECIES_VENUSAUR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRivalSilphCharmander[] = {
    {
        .iv = 100,
        .lvl = 56,
        .species = SPECIES_PIDGEOT,
    },
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_EXEGGCUTE,
    },
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_GYARADOS,
    },
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_ALAKAZAM,
    },
    {
        .iv = 150,
        .lvl = 60,
        .species = SPECIES_CHARIZARD,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerRivalRoute22LateSquirtle[] = {
    {
        .iv = 150,
        .lvl = 70,
        .species = SPECIES_PIDGEOT,
        .moves = {MOVE_FEATHERDANCE, MOVE_WINGATTACK, MOVE_GUST, MOVE_QUICKATTACK},
    },
    {
        .iv = 150,
        .lvl = 68,
        .species = SPECIES_RHYHORN,
        .moves = {MOVE_TAKEDOWN, MOVE_HORNDRILL, MOVE_ROCKBLAST, MOVE_FURYATTACK},
    },
    {
        .iv = 150,
        .lvl = 68,
        .species = SPECIES_GROWLITHE,
        .moves = {MOVE_FLAMEWHEEL, MOVE_TAKEDOWN, MOVE_LEER, MOVE_AGILITY},
    },
    {
        .iv = 150,
        .lvl = 68,
        .species = SPECIES_EXEGGCUTE,
        .moves = {MOVE_SOLARBEAM, MOVE_SLEEPPOWDER, MOVE_POISONPOWDER, MOVE_STUNSPORE},
    },
    {
        .iv = 150,
        .lvl = 70,
        .species = SPECIES_ALAKAZAM,
        .moves = {MOVE_PSYCHIC, MOVE_CALMMIND, MOVE_FUTURESIGHT, MOVE_DISABLE},
    },
    {
        .lvl = 80,
        .species = SPECIES_BLASTOISE,
        .moves = {MOVE_WATERGUN, MOVE_RAINDANCE, MOVE_BITE, MOVE_RAPIDSPIN},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerRivalRoute22LateBulbasaur[] = {
    {
        .iv = 150,
        .lvl = 70,
        .species = SPECIES_PIDGEOT,
        .moves = {MOVE_FEATHERDANCE, MOVE_WINGATTACK, MOVE_GUST, MOVE_QUICKATTACK},
    },
    {
        .iv = 150,
        .lvl = 68,
        .species = SPECIES_RHYHORN,
        .moves = {MOVE_TAKEDOWN, MOVE_HORNDRILL, MOVE_ROCKBLAST, MOVE_FURYATTACK},
    },
    {
        .iv = 150,
        .lvl = 68,
        .species = SPECIES_GYARADOS,
        .moves = {MOVE_HYDROPUMP, MOVE_TWISTER, MOVE_LEER, MOVE_RAINDANCE},
    },
    {
        .iv = 150,
        .lvl = 68,
        .species = SPECIES_GROWLITHE,
        .moves = {MOVE_FLAMEWHEEL, MOVE_TAKEDOWN, MOVE_LEER, MOVE_AGILITY},
    },
    {
        .iv = 150,
        .lvl = 70,
        .species = SPECIES_ALAKAZAM,
        .moves = {MOVE_PSYCHIC, MOVE_CALMMIND, MOVE_FUTURESIGHT, MOVE_DISABLE},
    },
    {
        .lvl = 80,
        .species = SPECIES_VENUSAUR,
        .moves = {MOVE_RAZORLEAF, MOVE_SWEETSCENT, MOVE_GROWTH, MOVE_SYNTHESIS},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerRivalRoute22LateCharmander[] = {
    {
        .iv = 150,
        .lvl = 70,
        .species = SPECIES_PIDGEOT,
        .moves = {MOVE_FEATHERDANCE, MOVE_WINGATTACK, MOVE_GUST, MOVE_QUICKATTACK},
    },
    {
        .iv = 150,
        .lvl = 68,
        .species = SPECIES_RHYHORN,
        .moves = {MOVE_TAKEDOWN, MOVE_HORNDRILL, MOVE_ROCKBLAST, MOVE_FURYATTACK},
    },
    {
        .iv = 150,
        .lvl = 68,
        .species = SPECIES_EXEGGCUTE,
        .moves = {MOVE_SOLARBEAM, MOVE_SLEEPPOWDER, MOVE_POISONPOWDER, MOVE_STUNSPORE},
    },
    {
        .iv = 150,
        .lvl = 68,
        .species = SPECIES_GYARADOS,
        .moves = {MOVE_HYDROPUMP, MOVE_TWISTER, MOVE_LEER, MOVE_RAINDANCE},
    },
    {
        .iv = 150,
        .lvl = 70,
        .species = SPECIES_ALAKAZAM,
        .moves = {MOVE_PSYCHIC, MOVE_CALMMIND, MOVE_FUTURESIGHT, MOVE_DISABLE},
    },
    {
        .lvl = 80,
        .species = SPECIES_CHARIZARD,
        .moves = {MOVE_FLAMETHROWER, MOVE_WINGATTACK, MOVE_SLASH, MOVE_SCARYFACE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerChampionFirstSquirtle[] = {
    {
        .lvl = 88,
        .species = SPECIES_PIDGEOT,
        .ability = Ability_RandomAll,
        .nature = NATURE_JOLLY,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_AERIALACE, MOVE_FEATHERDANCE, MOVE_SANDATTACK, MOVE_WHIRLWIND},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 86,
        .species = SPECIES_ALAKAZAM,
        .ability = Ability_RandomAll,
        .nature = NATURE_TIMID,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_FUTURESIGHT, MOVE_RECOVER, MOVE_REFLECT},
        .teraType = TYPE_PSYCHIC,
    },
    {
        .lvl = 88,
        .species = SPECIES_RHYDON,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TAKEDOWN, MOVE_EARTHQUAKE, MOVE_ROCKTOMB, MOVE_SCARYFACE},
        .teraType = TYPE_GROUND,
    },
    {
        .lvl = 88,
        .species = SPECIES_ARCANINE,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EXTREMESPEED, MOVE_FLAMETHROWER, MOVE_ROAR, MOVE_BITE},
        .teraType = TYPE_FIRE,
    },
    {
        .lvl = 92,
        .species = SPECIES_EXEGGUTOR,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GIGADRAIN, MOVE_EGGBOMB, MOVE_SLEEPPOWDER, MOVE_LIGHTSCREEN},
        .teraType = TYPE_GRASS,
    },
    {
        .lvl = 94,
        .species = SPECIES_BLASTOISE,
        .ability = Ability_RandomAll,
        .nature = NATURE_BOLD,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_HYDROPUMP, MOVE_RAINDANCE, MOVE_SKULLBASH, MOVE_BITE},
        .teraType = TYPE_WATER,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerChampionFirstBulbasaur[] = {
    {
        .lvl = 88,
        .species = SPECIES_PIDGEOT,
        .ability = Ability_RandomAll,
        .nature = NATURE_JOLLY,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_AERIALACE, MOVE_FEATHERDANCE, MOVE_SANDATTACK, MOVE_WHIRLWIND},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 86,
        .species = SPECIES_ALAKAZAM,
        .ability = Ability_RandomAll,
        .nature = NATURE_TIMID,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_FUTURESIGHT, MOVE_RECOVER, MOVE_REFLECT},
        .teraType = TYPE_PSYCHIC,
    },
    {
        .lvl = 88,
        .species = SPECIES_RHYDON,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TAKEDOWN, MOVE_EARTHQUAKE, MOVE_ROCKTOMB, MOVE_SCARYFACE},
        .teraType = TYPE_GROUND,
    },
    {
        .lvl = 88,
        .species = SPECIES_GYARADOS,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDROPUMP, MOVE_DRAGONRAGE, MOVE_BITE, MOVE_THRASH},
        .teraType = TYPE_WATER,
    },
    {
        .lvl = 92,
        .species = SPECIES_ARCANINE,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EXTREMESPEED, MOVE_FLAMETHROWER, MOVE_ROAR, MOVE_BITE},
        .teraType = TYPE_FIRE,
    },
    {
        .lvl = 94,
        .species = SPECIES_VENUSAUR,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SOLARBEAM, MOVE_SYNTHESIS, MOVE_SUNNYDAY, MOVE_GROWTH},
        .teraType = TYPE_GRASS,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerChampionFirstCharmander[] = {
    {
        .lvl = 88,
        .species = SPECIES_PIDGEOT,
        .ability = Ability_RandomAll,
        .nature = NATURE_JOLLY,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_AERIALACE, MOVE_FEATHERDANCE, MOVE_SANDATTACK, MOVE_WHIRLWIND},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 86,
        .species = SPECIES_ALAKAZAM,
        .ability = Ability_RandomAll,
        .nature = NATURE_TIMID,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_FUTURESIGHT, MOVE_RECOVER, MOVE_REFLECT},
        .teraType = TYPE_PSYCHIC,
    },
    {
        .lvl = 88,
        .species = SPECIES_RHYDON,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TAKEDOWN, MOVE_EARTHQUAKE, MOVE_ROCKTOMB, MOVE_SCARYFACE},
        .teraType = TYPE_GROUND,
    },
    {
        .lvl = 88,
        .species = SPECIES_EXEGGUTOR,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GIGADRAIN, MOVE_EGGBOMB, MOVE_SLEEPPOWDER, MOVE_LIGHTSCREEN},
        .teraType = TYPE_GRASS,
    },
    {
        .lvl = 92,
        .species = SPECIES_GYARADOS,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDROPUMP, MOVE_DRAGONRAGE, MOVE_BITE, MOVE_THRASH},
        .teraType = TYPE_WATER,
    },
    {
        .lvl = 94,
        .species = SPECIES_CHARIZARD,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FIREBLAST, MOVE_AERIALACE, MOVE_SLASH, MOVE_FIRESPIN},
        .teraType = TYPE_FIRE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChannelerPatricia[] = {
    {
        .lvl = 33,
        .species = SPECIES_DUSKULL,
    },
    {
        .lvl = 33,
        .species = SPECIES_SHUPPET,
    },
    {
        .lvl = 33,
        .species = SPECIES_DUSKULL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChannelerCarly[] = {
    {
        .lvl = 36,
        .species = SPECIES_MISDREAVUS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChannelerHope[] = {
    {
        .lvl = 34,
        .species = SPECIES_GASTLY,
    },
    {
        .lvl = 34,
        .species = SPECIES_HAUNTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChannelerPaula[] = {
    {
        .lvl = 36,
        .species = SPECIES_DUSCLOPS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChannelerLaurel[] = {
    {
        .lvl = 34,
        .species = SPECIES_LITWICK,
    },
    {
        .lvl = 34,
        .species = SPECIES_HAUNTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChannelerJody[] = {
    {
        .lvl = 33,
        .species = SPECIES_GREAVARD,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChannelerTammy[] = {
    {
        .lvl = 32,
        .species = SPECIES_GREAVARD,
    },
    {
        .lvl = 34,
        .species = SPECIES_HAUNTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChannelerRuth[] = {
    {
        .lvl = 33,
        .species = SPECIES_GASTLY,
    },
    {
        .lvl = 33,
        .species = SPECIES_SHUPPET,
    },
    {
        .lvl = 33,
        .species = SPECIES_HAUNTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChannelerKarina[] = {
    {
        .lvl = 36,
        .species = SPECIES_GENGAR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChannelerJanae[] = {
    {
        .lvl = 33,
        .species = SPECIES_LITWICK,
    },
    {
        .lvl = 33,
        .species = SPECIES_DUSKULL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChannelerAngelica[] = {
    {
        .lvl = 33,
        .species = SPECIES_GASTLY,
    },
    {
        .lvl = 33,
        .species = SPECIES_HAUNTER,
    },
    {
        .lvl = 33,
        .species = SPECIES_GENGAR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChannelerEmilia[] = {
    {
        .lvl = 36,
        .species = SPECIES_BANETTE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChannelerJennifer[] = {
    {
        .lvl = 36,
        .species = SPECIES_HOUNDSTONE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChanneler1[] = {
    {
        .lvl = 34,
        .species = SPECIES_HAUNTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChanneler2[] = {
    {
        .lvl = 36,
        .species = SPECIES_GASTLY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChanneler3[] = {
    {
        .lvl = 33,
        .species = SPECIES_GASTLY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChanneler4[] = {
    {
        .lvl = 36,
        .species = SPECIES_GASTLY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChanneler5[] = {
    {
        .lvl = 33,
        .species = SPECIES_HAUNTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChanneler6[] = {
    {
        .lvl = 33,
        .species = SPECIES_GASTLY,
    },
    {
        .lvl = 33,
        .species = SPECIES_GASTLY,
    },
    {
        .lvl = 33,
        .species = SPECIES_GASTLY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChanneler7[] = {
    {
        .lvl = 36,
        .species = SPECIES_GASTLY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChanneler8[] = {
    {
        .lvl = 36,
        .species = SPECIES_GASTLY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChannelerAmanda[] = {
    {
        .lvl = 51,
        .species = SPECIES_GASTLY,
    },
    {
        .lvl = 51,
        .species = SPECIES_HAUNTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChannelerStacy[] = {
    {
        .lvl = 57,
        .species = SPECIES_HAUNTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerChannelerTasha[] = {
    {
        .lvl = 50,
        .species = SPECIES_GASTLY,
    },
    {
        .lvl = 50,
        .species = SPECIES_GASTLY,
    },
    {
        .lvl = 50,
        .species = SPECIES_HAUNTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerHikerJeremy[] = {
    {
        .lvl = 28,
        .species = SPECIES_SCRAGGY,
    },
    {
        .lvl = 28,
        .species = SPECIES_LYCANROC,
    },
    {
        .lvl = 28,
        .species = SPECIES_ONIX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerAlma[] = {
    {
        .lvl = 42,
        .species = SPECIES_GOLDEEN,
    },
    {
        .lvl = 42,
        .species = SPECIES_POLIWAG,
    },
    {
        .lvl = 42,
        .species = SPECIES_HORSEA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerSusie[] = {
    {
        .lvl = 36,
        .species = SPECIES_PIDGEY,
    },
    {
        .lvl = 36,
        .species = SPECIES_MEOWTH,
    },
    {
        .lvl = 36,
        .species = SPECIES_RATTATA,
    },
    {
        .lvl = 36,
        .species = SPECIES_PIKACHU,
    },
    {
        .lvl = 36,
        .species = SPECIES_MEOWTH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerValerie[] = {
    {
        .lvl = 45,
        .species = SPECIES_POLIWAG,
    },
    {
        .lvl = 45,
        .species = SPECIES_POLIWAG,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerGwen[] = {
    {
        .lvl = 40,
        .species = SPECIES_PIDGEY,
    },
    {
        .lvl = 40,
        .species = SPECIES_MEOWTH,
    },
    {
        .lvl = 40,
        .species = SPECIES_PIDGEY,
    },
    {
        .lvl = 40,
        .species = SPECIES_PIDGEOTTO,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerBikerVirgil[] = {
    {
        .lvl = 42,
        .species = SPECIES_PAWNIARD,
        .moves = {MOVE_METALCLAW, MOVE_NIGHTSLASH, MOVE_SLASH, MOVE_LOWKICK},
    },
    {
        .lvl = 42,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGEBOMB, MOVE_CLEARSMOG, MOVE_ASSURANCE},
    },
    {
        .lvl = 42,
        .species = SPECIES_MAGMAR,
        .moves = {MOVE_CONFUSERAY, MOVE_LAVAPLUME, MOVE_CLEARSMOG, MOVE_SCORCHINGSANDS},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCamperFlint[] = {
    {
        .lvl = 21,
        .species = SPECIES_ZIGZAGOON,
    },
    {
        .lvl = 21,
        .species = SPECIES_EKANS,
    },
    {
        .lvl = 21,
        .species = SPECIES_YANMA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerMissy[] = {
    {
        .lvl = 46,
        .species = SPECIES_GOLDEEN,
    },
    {
        .lvl = 46,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerIrene[] = {
    {
        .lvl = 45,
        .species = SPECIES_TENTACOOL,
    },
    {
        .lvl = 45,
        .species = SPECIES_HORSEA,
    },
    {
        .lvl = 45,
        .species = SPECIES_SEEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerDana[] = {
    {
        .lvl = 30,
        .species = SPECIES_MEOWTH,
    },
    {
        .lvl = 30,
        .species = SPECIES_SKIPLOOM,
    },
    {
        .lvl = 30,
        .species = SPECIES_PIDGEOTTO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerAriana[] = {
    {
        .lvl = 38,
        .species = SPECIES_EEVEE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerLeah[] = {
    {
        .lvl = 33,
        .species = SPECIES_WEEPINBELL,
    },
    {
        .lvl = 33,
        .species = SPECIES_GRANBULL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCamperJustin[] = {
    {
        .lvl = 44,
        .species = SPECIES_NIDORINO,
    },
    {
        .lvl = 44,
        .species = SPECIES_NIDOQUEEN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerYazmin[] = {
    {
        .lvl = 44,
        .species = SPECIES_BELLSPROUT,
    },
    {
        .lvl = 44,
        .species = SPECIES_ODDISH,
    },
    {
        .lvl = 44,
        .species = SPECIES_TANGELA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerKindra[] = {
    {
        .lvl = 42,
        .species = SPECIES_GLOOM,
    },
    {
        .lvl = 42,
        .species = SPECIES_ODDISH,
    },
    {
        .lvl = 42,
        .species = SPECIES_ODDISH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerBecky[] = {
    {
        .lvl = 44,
        .species = SPECIES_PIKACHU,
    },
    {
        .lvl = 44,
        .species = SPECIES_RAICHU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerCelia[] = {
    {
        .lvl = 50,
        .species = SPECIES_CLEFAIRY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerGentlemanBrooks[] = {
    {
        .lvl = 34,
        .species = SPECIES_PIKACHU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerGentlemanLamar[] = {
    {
        .lvl = 26,
        .species = SPECIES_GROWLITHE,
    },
    {
        .lvl = 26,
        .species = SPECIES_PONYTA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTwinsEliAnne[] = {
    {
        .lvl = 33,
        .species = SPECIES_PLUSLE,
    },
    {
        .lvl = 33,
        .species = SPECIES_MINUN,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCoolCoupleRayTyra[] = {
    {
        .iv = 100,
        .lvl = 68,
        .species = SPECIES_NIDOQUEEN,
        .moves = {MOVE_SUPERPOWER, MOVE_BODYSLAM, MOVE_DOUBLEKICK, MOVE_POISONSTING},
    },
    {
        .iv = 100,
        .lvl = 68,
        .species = SPECIES_NIDOKING,
        .moves = {MOVE_MEGAHORN, MOVE_THRASH, MOVE_DOUBLEKICK, MOVE_POISONSTING},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungCoupleGiaJes[] = {
    {
        .lvl = 36,
        .species = SPECIES_NIDOKING,
    },
    {
        .lvl = 36,
        .species = SPECIES_NIDOQUEEN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTwinsKiriJan[] = {
    {
        .lvl = 44,
        .species = SPECIES_CHARMANDER,
    },
    {
        .lvl = 44,
        .species = SPECIES_SQUIRTLE,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerCrushKinRonMya[] = {
    {
        .iv = 50,
        .lvl = 44,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 50,
        .lvl = 44,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungCoupleLeaJed[] = {
    {
        .lvl = 44,
        .species = SPECIES_RAPIDASH,
    },
    {
        .lvl = 44,
        .species = SPECIES_NINETALES,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSisAndBroLiaLuc[] = {
    {
        .lvl = 45,
        .species = SPECIES_GOLDEEN,
    },
    {
        .lvl = 45,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSisAndBroLilIan[] = {
    {
        .lvl = 50,
        .species = SPECIES_SEADRA,
    },
    {
        .lvl = 50,
        .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcher3[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcher4[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcher5[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcher6[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcher7[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcher8[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterBen3[] = {
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterBen4[] = {
    {
        .iv = 120,
        .lvl = 72,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 120,
        .lvl = 72,
        .species = SPECIES_ARBOK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterChad2[] = {
    {
        .iv = 20,
        .lvl = 30,
        .species = SPECIES_EKANS,
    },
    {
        .iv = 20,
        .lvl = 30,
        .species = SPECIES_SANDSHREW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassReli2[] = {
    {
        .iv = 20,
        .lvl = 30,
        .species = SPECIES_PIDGEY,
    },
    {
        .iv = 20,
        .lvl = 30,
        .species = SPECIES_NIDORAN_F,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassReli3[] = {
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_NIDORINA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterTimmy2[] = {
    {
        .iv = 20,
        .lvl = 28,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 20,
        .lvl = 28,
        .species = SPECIES_EKANS,
    },
    {
        .iv = 20,
        .lvl = 28,
        .species = SPECIES_ZUBAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterTimmy3[] = {
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_EKANS,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_GOLBAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterTimmy4[] = {
    {
        .iv = 120,
        .lvl = 78,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 120,
        .lvl = 78,
        .species = SPECIES_ARBOK,
    },
    {
        .iv = 120,
        .lvl = 78,
        .species = SPECIES_GOLBAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterChad3[] = {
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_ARBOK,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_SANDSHREW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassJanice2[] = {
    {
        .iv = 20,
        .lvl = 30,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 20,
        .lvl = 30,
        .species = SPECIES_PIDGEOTTO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassJanice3[] = {
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_PIDGEOTTO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterChad4[] = {
    {
        .iv = 80,
        .lvl = 72,
        .species = SPECIES_ARBOK,
    },
    {
        .iv = 80,
        .lvl = 72,
        .species = SPECIES_SANDSLASH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerHikerFranklin2[] = {
    {
        .iv = 40,
        .lvl = 38,
        .species = SPECIES_MACHOKE,
    },
    {
        .iv = 40,
        .lvl = 38,
        .species = SPECIES_GRAVELER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPkmnProfProfOak[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPlayerBrendan[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPlayerMay[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPlayerRed[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPlayerLeaf[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};


static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt42[] = {
    {
        .lvl = 74,
        .species = SPECIES_HOUNDOUR,
    },
    {
        .lvl = 74,
        .species = SPECIES_HOUNDOUR,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerPsychicJaclyn[] = {
    {
        .iv = 100,
        .lvl = 72,
        .species = SPECIES_NATU,
        .moves = {MOVE_NIGHTSHADE, MOVE_CONFUSERAY, MOVE_FUTURESIGHT, MOVE_WISH},
    },
    {
        .iv = 100,
        .lvl = 72,
        .species = SPECIES_SLOWBRO,
        .moves = {MOVE_PSYCHIC, MOVE_HEADBUTT, MOVE_AMNESIA, MOVE_YAWN},
    },
    {
        .iv = 100,
        .lvl = 74,
        .species = SPECIES_KADABRA,
        .moves = {MOVE_PSYCHIC, MOVE_FUTURESIGHT, MOVE_RECOVER, MOVE_REFLECT},
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerCrushGirlSharon[] = {
    {
        .iv = 50,
        .lvl = 56,
        .species = SPECIES_MANKEY,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 50,
        .lvl = 56,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTuberAmira[] = {
    {
        .lvl = 51,
        .species = SPECIES_POLIWAG,
    },
    {
        .lvl = 52,
        .species = SPECIES_POLIWHIRL,
    },
    {
        .lvl = 51,
        .species = SPECIES_POLIWAG,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPkmnBreederAlize[] = {
    {
        .iv = 30,
        .lvl = 72,
        .species = SPECIES_PIKACHU,
    },
    {
        .iv = 30,
        .lvl = 72,
        .species = SPECIES_CLEFAIRY,
    },
    {
        .iv = 30,
        .lvl = 72,
        .species = SPECIES_MARILL,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerPkmnRangerNicolas[] = {
    {
        .iv = 100,
        .lvl = 76,
        .species = SPECIES_WEEPINBELL,
        .moves = {MOVE_RAZORLEAF, MOVE_ACID, MOVE_SWEETSCENT, MOVE_WRAP},
    },
    {
        .iv = 100,
        .lvl = 76,
        .species = SPECIES_VICTREEBEL,
        .moves = {MOVE_RAZORLEAF, MOVE_ACID, MOVE_SLEEPPOWDER, MOVE_STUNSPORE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerPkmnRangerMadeline[] = {
    {
        .iv = 100,
        .lvl = 76,
        .species = SPECIES_GLOOM,
        .moves = {MOVE_PETALDANCE, MOVE_ACID, MOVE_SWEETSCENT, MOVE_POISONPOWDER},
    },
    {
        .iv = 100,
        .lvl = 76,
        .species = SPECIES_VILEPLUME,
        .moves = {MOVE_PETALDANCE, MOVE_MOONLIGHT, MOVE_ACID, MOVE_STUNSPORE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerAromaLadyNikki[] = {
    {
        .lvl = 56,
        .species = SPECIES_BELLSPROUT,
    },
    {
        .lvl = 56,
        .species = SPECIES_WEEPINBELL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRuinManiacStanly[] = {
    {
        .lvl = 72,
        .species = SPECIES_GRAVELER,
    },
    {
        .lvl = 72,
        .species = SPECIES_ONIX,
    },
    {
        .lvl = 72,
        .species = SPECIES_GRAVELER,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerLadyJacki[] = {
    {
        .lvl = 72,
        .species = SPECIES_HOPPIP,
        .heldItem = ITEM_STARDUST,
    },
    {
        .lvl = 75,
        .species = SPECIES_SKIPLOOM,
        .heldItem = ITEM_STARDUST,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerPainterDaisy[] = {
    {
        .iv = 50,
        .lvl = 75,
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_DYNAMICPUNCH, MOVE_DIZZYPUNCH, MOVE_FOCUSPUNCH, MOVE_MEGAPUNCH},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerBikerGoon[] = {
    {
        .lvl = 56,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_HAZE, MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_TACKLE},
    },
    {
        .lvl = 56,
        .species = SPECIES_GRIMER,
        .moves = {MOVE_ACIDARMOR, MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerBikerGoon2[] = {
    {
        .lvl = 57,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_HAZE, MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_TACKLE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBikerGoon3[] = {
    {
        .lvl = 57,
        .species = SPECIES_GRIMER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBiker2[] = {
    {
        .lvl = 8,
        .species = SPECIES_EKANS,
    },
};


static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcherAnthony[] = {
    {
        .lvl = 10,
        .species = SPECIES_SCATTERBUG,
    },
    {
        .lvl = 12,
        .species = SPECIES_CATERPIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcherCharlie[] = {
    {
        .lvl = 10,
        .species = SPECIES_METAPOD,
    },
    {
        .lvl = 10,
        .species = SPECIES_KAKUNA,
    },
    {
        .lvl = 14,
        .species = SPECIES_SPEWPA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTwinsEliAnne2[] = {
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_CLEFAIRY,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_JIGGLYPUFF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterJohnson[] = {
    {
        .lvl = 50,
        .species = SPECIES_EKANS,
    },
    {
        .lvl = 50,
        .species = SPECIES_EKANS,
    },
    {
        .lvl = 51,
        .species = SPECIES_RATICATE,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerBikerRicardo[] = {
    {
        .lvl = 33,
        .species = SPECIES_SCRAGGY,
        .moves = {MOVE_HEADBUTT, MOVE_BRICKBREAK, MOVE_ROCKTOMB, MOVE_PROTECT},
    },
    {
        .lvl = 33,
        .species = SPECIES_VAROOM,
        .moves = {MOVE_POISONGAS, MOVE_TAUNT, MOVE_ASSURANCE, MOVE_IRONHEAD},
    },
    {
        .lvl = 34,
        .species = SPECIES_GRIMER,
        .moves = {MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE, MOVE_POUND},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBikerJaren[] = {
    {
        .lvl = 36,
        .species = SPECIES_VAROOM,
    },
    {
        .lvl = 36,
        .species = SPECIES_MURKROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt43[] = {
    {
        .lvl = 56,
        .species = SPECIES_CUBONE,
    },
    {
        .lvl = 56,
        .species = SPECIES_MAROWAK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt44[] = {
    {
        .lvl = 52,
        .species = SPECIES_RATTATA,
    },
    {
        .lvl = 52,
        .species = SPECIES_RATICATE,
    },
    {
        .lvl = 52,
        .species = SPECIES_SANDSHREW,
    },
    {
        .lvl = 52,
        .species = SPECIES_SANDSLASH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt45[] = {
    {
        .lvl = 57,
        .species = SPECIES_ZUBAT,
    },
    {
        .lvl = 57,
        .species = SPECIES_ZUBAT,
    },
    {
        .lvl = 57,
        .species = SPECIES_GOLBAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt46[] = {
    {
        .lvl = 72,
        .species = SPECIES_MUK,
    },
    {
        .lvl = 72,
        .species = SPECIES_GOLBAT,
    },
    {
        .lvl = 72,
        .species = SPECIES_RATICATE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt47[] = {
    {
        .lvl = 72,
        .species = SPECIES_MACHOP,
    },
    {
        .lvl = 72,
        .species = SPECIES_MACHOP,
    },
    {
        .lvl = 72,
        .species = SPECIES_MACHOKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt48[] = {
    {
        .lvl = 74,
        .species = SPECIES_HYPNO,
    },
    {
        .lvl = 74,
        .species = SPECIES_HYPNO,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerTeamRocketAdmin[] = {
    {
        .iv = 150,
        .lvl = 78,
        .species = SPECIES_MUK,
        .moves = {MOVE_SLUDGEBOMB, MOVE_SCREECH, MOVE_MINIMIZE, MOVE_ROCKTOMB},
    },
    {
        .iv = 150,
        .lvl = 80,
        .species = SPECIES_ARBOK,
        .moves = {MOVE_SLUDGEBOMB, MOVE_BITE, MOVE_EARTHQUAKE, MOVE_IRONTAIL},
    },
    {
        .iv = 150,
        .lvl = 81,
        .species = SPECIES_VILEPLUME,
        .moves = {MOVE_SLUDGEBOMB, MOVE_GIGADRAIN, MOVE_SLEEPPOWDER, MOVE_STUNSPORE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerTeamRocketAdmin2[] = {
    {
        .iv = 200,
        .lvl = 80,
        .species = SPECIES_GOLBAT,
        .moves = {MOVE_CONFUSERAY, MOVE_SLUDGEBOMB, MOVE_AIRCUTTER, MOVE_SHADOWBALL},
    },
    {
        .iv = 200,
        .lvl = 81,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_SLUDGEBOMB, MOVE_THUNDERBOLT, MOVE_EXPLOSION, MOVE_SHADOWBALL},
    },
    {
        .iv = 200,
        .lvl = 82,
        .species = SPECIES_HOUNDOOM,
        .moves = {MOVE_FLAMETHROWER, MOVE_CRUNCH, MOVE_IRONTAIL, MOVE_SHADOWBALL},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerScientistGideon[] = {
    {
        .lvl = 69,
        .species = SPECIES_VOLTORB,
        .moves = {MOVE_SWIFT, MOVE_SCREECH, MOVE_SPARK, MOVE_SONICBOOM},
    },
    {
        .lvl = 69,
        .species = SPECIES_ELECTRODE,
        .moves = {MOVE_SPARK, MOVE_SONICBOOM, MOVE_SCREECH, MOVE_CHARGE},
    },
    {
        .lvl = 69,
        .species = SPECIES_MAGNEMITE,
        .moves = {MOVE_SCREECH, MOVE_SWIFT, MOVE_SPARK, MOVE_THUNDERWAVE},
    },
    {
        .lvl = 69,
        .species = SPECIES_MAGNETON,
        .moves = {MOVE_TRIATTACK, MOVE_SPARK, MOVE_THUNDERWAVE, MOVE_SONICBOOM},
    },
    {
        .lvl = 69,
        .species = SPECIES_PORYGON,
        .moves = {MOVE_TRIATTACK, MOVE_CONVERSION, MOVE_RECOVER, MOVE_PSYBEAM},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerFemaleAmara[] = {
    {
        .lvl = 54,
        .species = SPECIES_SEEL,
    },
    {
        .lvl = 54,
        .species = SPECIES_SEEL,
    },
    {
        .lvl = 54,
        .species = SPECIES_DEWGONG,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerFemaleMaria[] = {
    {
        .lvl = 56,
        .species = SPECIES_SEADRA,
    },
    {
        .lvl = 56,
        .species = SPECIES_SEADRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerFemaleAbigail[] = {
    {
        .lvl = 52,
        .species = SPECIES_PSYDUCK,
    },
    {
        .lvl = 54,
        .species = SPECIES_PSYDUCK,
    },
    {
        .lvl = 56,
        .species = SPECIES_GOLDUCK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleFinn[] = {
    {
        .lvl = 57,
        .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleGarrett[] = {
    {
        .lvl = 52,
        .species = SPECIES_SHELLDER,
    },
    {
        .lvl = 52,
        .species = SPECIES_CLOYSTER,
    },
    {
        .lvl = 57,
        .species = SPECIES_WARTORTLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerFishermanTommy[] = {
    {
        .lvl = 50,
        .species = SPECIES_GOLDEEN,
    },
    {
        .lvl = 50,
        .species = SPECIES_GOLDEEN,
    },
    {
        .lvl = 52,
        .species = SPECIES_SEAKING,
    },
    {
        .lvl = 52,
        .species = SPECIES_SEAKING,
    },
    {
        .lvl = 52,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerCrushGirlTanya[] = {
    {
        .iv = 50,
        .lvl = 57,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 50,
        .lvl = 57,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerBlackBeltShea[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerBlackBeltHugh[] = {
    {
        .iv = 100,
        .lvl = 56,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 100,
        .lvl = 56,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCamperBryce[] = {
    {
        .lvl = 54,
        .species = SPECIES_NIDORINO,
    },
    {
        .lvl = 54,
        .species = SPECIES_RATICATE,
    },
    {
        .lvl = 54,
        .species = SPECIES_SANDSLASH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerClaire[] = {
    {
        .lvl = 52,
        .species = SPECIES_MEOWTH,
    },
    {
        .lvl = 52,
        .species = SPECIES_MEOWTH,
    },
    {
        .lvl = 52,
        .species = SPECIES_PIKACHU,
    },
    {
        .lvl = 52,
        .species = SPECIES_CLEFAIRY,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerCrushKinMikKia[] = {
    {
        .iv = 50,
        .lvl = 58,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 50,
        .lvl = 58,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerAromaLadyViolet[] = {
    {
        .lvl = 54,
        .species = SPECIES_BULBASAUR,
    },
    {
        .lvl = 54,
        .species = SPECIES_IVYSAUR,
    },
    {
        .lvl = 54,
        .species = SPECIES_IVYSAUR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTuberAlexis[] = {
    {
        .lvl = 51,
        .species = SPECIES_STARYU,
    },
    {
        .lvl = 51,
        .species = SPECIES_STARYU,
    },
    {
        .lvl = 51,
        .species = SPECIES_KRABBY,
    },
    {
        .lvl = 51,
        .species = SPECIES_KRABBY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTwinsJoyMeg[] = {
    {
        .lvl = 56,
        .species = SPECIES_CLEFAIRY,
    },
    {
        .lvl = 56,
        .species = SPECIES_CLEFAIRY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerFemaleTisha[] = {
    {
        .lvl = 57,
        .species = SPECIES_KINGLER,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerPainterCelina[] = {
    {
        .iv = 50,
        .lvl = 75,
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_FLY, MOVE_DIG, MOVE_DIVE, MOVE_BOUNCE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerPainterRayna[] = {
    {
        .iv = 50,
        .lvl = 75,
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_CROSSCHOP, MOVE_MEGAHORN, MOVE_DOUBLEEDGE, MOVE_SELFDESTRUCT},
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerLadyGillian[] = {
    {
        .lvl = 70,
        .species = SPECIES_MAREEP,
        .heldItem = ITEM_STARDUST,
    },
    {
        .lvl = 72,
        .species = SPECIES_MAREEP,
        .heldItem = ITEM_STARDUST,
    },
    {
        .lvl = 74,
        .species = SPECIES_FLAAFFY,
        .heldItem = ITEM_NUGGET,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterDestin[] = {
    {
        .lvl = 72,
        .species = SPECIES_RATICATE,
    },
    {
        .lvl = 72,
        .species = SPECIES_PIDGEOTTO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleToby[] = {
    {
        .lvl = 72,
        .species = SPECIES_POLIWHIRL,
    },
    {
        .lvl = 72,
        .species = SPECIES_TENTACOOL,
    },
    {
        .lvl = 72,
        .species = SPECIES_TENTACRUEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt49[] = {
    {
        .lvl = 72,
        .species = SPECIES_RATTATA,
    },
    {
        .lvl = 72,
        .species = SPECIES_GRIMER,
    },
    {
        .lvl = 72,
        .species = SPECIES_MUK,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerTeamRocketGrunt50[] = {
    {
        .lvl = 74,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_MEMENTO, MOVE_HAZE, MOVE_SMOKESCREEN, MOVE_SLUDGE},
    },
    {
        .lvl = 74,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_HAZE, MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SELFDESTRUCT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTeamRocketGrunt51[] = {
    {
        .iv = 50,
        .lvl = 72,
        .species = SPECIES_EKANS,
    },
    {
        .iv = 50,
        .lvl = 72,
        .species = SPECIES_GLOOM,
    },
    {
        .iv = 50,
        .lvl = 72,
        .species = SPECIES_GLOOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperMilo[] = {
    {
        .lvl = 70,
        .species = SPECIES_PIDGEY,
    },
    {
        .lvl = 74,
        .species = SPECIES_PIDGEOTTO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperChaz[] = {
    {
        .lvl = 70,
        .species = SPECIES_SPEAROW,
    },
    {
        .lvl = 74,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperHarold[] = {
    {
        .lvl = 70,
        .species = SPECIES_HOOTHOOT,
    },
    {
        .lvl = 74,
        .species = SPECIES_NOCTOWL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerFishermanTylor[] = {
    {
        .lvl = 74,
        .species = SPECIES_QWILFISH,
    },
    {
        .lvl = 74,
        .species = SPECIES_QWILFISH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleMymo[] = {
    {
        .lvl = 74,
        .species = SPECIES_KINGLER,
    },
    {
        .lvl = 74,
        .species = SPECIES_WARTORTLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerFemaleNicole[] = {
    {
        .lvl = 75,
        .species = SPECIES_MARILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSisAndBroAvaGeb[] = {
    {
        .lvl = 75,
        .species = SPECIES_POLIWHIRL,
    },
    {
        .lvl = 75,
        .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerAromaLadyRose[] = {
    {
        .lvl = 74,
        .species = SPECIES_SUNKERN,
    },
    {
        .lvl = 74,
        .species = SPECIES_SUNFLORA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleSamir[] = {
    {
        .lvl = 75,
        .species = SPECIES_GYARADOS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerFemaleDenise[] = {
    {
        .lvl = 74,
        .species = SPECIES_CHINCHOU,
    },
    {
        .lvl = 74,
        .species = SPECIES_LANTURN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTwinsMiuMia[] = {
    {
        .lvl = 75,
        .species = SPECIES_PIKACHU,
    },
    {
        .lvl = 75,
        .species = SPECIES_PIKACHU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerHikerEarl[] = {
    {
        .lvl = 74,
        .species = SPECIES_ONIX,
    },
    {
        .lvl = 74,
        .species = SPECIES_MACHOKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRuinManiacFoster[] = {
    {
        .lvl = 75,
        .species = SPECIES_GOLEM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRuinManiacLarry[] = {
    {
        .lvl = 74,
        .species = SPECIES_MACHOKE,
    },
    {
        .lvl = 74,
        .species = SPECIES_MACHOKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerHikerDaryl[] = {
    {
        .lvl = 75,
        .species = SPECIES_SUDOWOODO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPokemaniacHector[] = {
    {
        .iv = 30,
        .lvl = 74,
        .species = SPECIES_RHYHORN,
    },
    {
        .iv = 30,
        .lvl = 74,
        .species = SPECIES_KANGASKHAN,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerPsychicDario[] = {
    {
        .iv = 100,
        .lvl = 78,
        .species = SPECIES_GIRAFARIG,
        .moves = {MOVE_CRUNCH, MOVE_PSYBEAM, MOVE_ODORSLEUTH, MOVE_AGILITY},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerPsychicRodette[] = {
    {
        .iv = 100,
        .lvl = 72,
        .species = SPECIES_NATU,
        .moves = {MOVE_NIGHTSHADE, MOVE_CONFUSERAY, MOVE_WISH, MOVE_FUTURESIGHT},
    },
    {
        .iv = 100,
        .lvl = 72,
        .species = SPECIES_DROWZEE,
        .moves = {MOVE_PSYCHIC, MOVE_DISABLE, MOVE_PSYCHUP, MOVE_FUTURESIGHT},
    },
    {
        .iv = 100,
        .lvl = 75,
        .species = SPECIES_HYPNO,
        .moves = {MOVE_PSYCHIC, MOVE_HYPNOSIS, MOVE_PSYCHUP, MOVE_FUTURESIGHT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerAromaLadyMiah[] = {
    {
        .lvl = 75,
        .species = SPECIES_BELLOSSOM,
    },
    {
        .lvl = 75,
        .species = SPECIES_BELLOSSOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungCoupleEveJon[] = {
    {
        .lvl = 75,
        .species = SPECIES_GOLDUCK,
    },
    {
        .lvl = 75,
        .species = SPECIES_PSYDUCK,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerJugglerMason[] = {
    {
        .lvl = 70,
        .species = SPECIES_VOLTORB,
        .moves = {MOVE_SWIFT, MOVE_LIGHTSCREEN, MOVE_SPARK, MOVE_SONICBOOM},
    },
    {
        .lvl = 70,
        .species = SPECIES_PINECO,
        .moves = {MOVE_SPIKES, MOVE_BIDE, MOVE_RAPIDSPIN, MOVE_TAKEDOWN},
    },
    {
        .lvl = 70,
        .species = SPECIES_VOLTORB,
        .moves = {MOVE_SWIFT, MOVE_LIGHTSCREEN, MOVE_SPARK, MOVE_SONICBOOM},
    },
    {
        .lvl = 70,
        .species = SPECIES_PINECO,
        .moves = {MOVE_SPIKES, MOVE_BIDE, MOVE_RAPIDSPIN, MOVE_EXPLOSION},
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerCrushGirlCyndy[] = {
    {
        .iv = 50,
        .lvl = 72,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 50,
        .lvl = 72,
        .species = SPECIES_HITMONTOP,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 50,
        .lvl = 72,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerCrushGirlJocelyn[] = {
    {
        .iv = 50,
        .lvl = 57,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 50,
        .lvl = 57,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTamerEvan[] = {
    {
        .iv = 40,
        .lvl = 72,
        .species = SPECIES_SANDSLASH,
    },
    {
        .iv = 40,
        .lvl = 72,
        .species = SPECIES_LICKITUNG,
    },
    {
        .iv = 40,
        .lvl = 74,
        .species = SPECIES_URSARING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPokemaniacMark2[] = {
    {
        .iv = 90,
        .lvl = 50,
        .species = SPECIES_RHYHORN,
    },
    {
        .iv = 90,
        .lvl = 50,
        .species = SPECIES_LICKITUNG,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerPkmnRangerLogan[] = {
    {
        .iv = 100,
        .lvl = 56,
        .species = SPECIES_EXEGGCUTE,
        .moves = {MOVE_SLEEPPOWDER, MOVE_POISONPOWDER, MOVE_STUNSPORE, MOVE_CONFUSION},
    },
    {
        .iv = 100,
        .lvl = 60,
        .species = SPECIES_EXEGGUTOR,
        .moves = {MOVE_EGGBOMB, MOVE_STOMP, MOVE_CONFUSION, MOVE_HYPNOSIS},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerPkmnRangerJackson[] = {
    {
        .iv = 100,
        .lvl = 74,
        .species = SPECIES_TANGELA,
        .moves = {MOVE_SLAM, MOVE_MEGADRAIN, MOVE_BIND, MOVE_INGRAIN},
    },
    {
        .iv = 100,
        .lvl = 74,
        .species = SPECIES_EXEGGCUTE,
        .moves = {MOVE_CONFUSION, MOVE_POISONPOWDER, MOVE_BARRAGE, MOVE_REFLECT},
    },
    {
        .iv = 100,
        .lvl = 74,
        .species = SPECIES_EXEGGUTOR,
        .moves = {MOVE_CONFUSION, MOVE_EGGBOMB, MOVE_SLEEPPOWDER, MOVE_STOMP},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPkmnRangerBeth[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_BELLSPROUT,
    },
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_GLOOM,
    },
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_GLOOM,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerPkmnRangerKatelyn[] = {
    {
        .iv = 100,
        .lvl = 78,
        .species = SPECIES_CHANSEY,
        .moves = {MOVE_EGGBOMB, MOVE_DEFENSECURL, MOVE_MINIMIZE, MOVE_SOFTBOILED},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerLeroy[] = {
    {
        .iv = 100,
        .lvl = 70,
        .species = SPECIES_RHYDON,
        .moves = {MOVE_TAKEDOWN, MOVE_HORNDRILL, MOVE_ROCKBLAST, MOVE_SCARYFACE},
    },
    {
        .iv = 100,
        .lvl = 72,
        .species = SPECIES_SLOWBRO,
        .moves = {MOVE_PSYCHIC, MOVE_HEADBUTT, MOVE_AMNESIA, MOVE_DISABLE},
    },
    {
        .iv = 100,
        .lvl = 70,
        .species = SPECIES_KANGASKHAN,
        .moves = {MOVE_DIZZYPUNCH, MOVE_BITE, MOVE_ENDURE, MOVE_REVERSAL},
    },
    {
        .iv = 100,
        .lvl = 72,
        .species = SPECIES_MACHOKE,
        .moves = {MOVE_CROSSCHOP, MOVE_VITALTHROW, MOVE_REVENGE, MOVE_SEISMICTOSS},
    },
    {
        .iv = 100,
        .lvl = 75,
        .species = SPECIES_URSARING,
        .moves = {MOVE_SLASH, MOVE_FEINTATTACK, MOVE_SNORE, MOVE_REST},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerMichelle[] = {
    {
        .iv = 100,
        .lvl = 70,
        .species = SPECIES_PERSIAN,
        .moves = {MOVE_SLASH, MOVE_SCREECH, MOVE_FEINTATTACK, MOVE_BITE},
    },
    {
        .iv = 100,
        .lvl = 70,
        .species = SPECIES_DEWGONG,
        .moves = {MOVE_ICEBEAM, MOVE_TAKEDOWN, MOVE_ICYWIND, MOVE_GROWL},
    },
    {
        .iv = 100,
        .lvl = 72,
        .species = SPECIES_NINETALES,
        .moves = {MOVE_FLAMETHROWER, MOVE_CONFUSERAY, MOVE_WILLOWISP, MOVE_GRUDGE},
    },
    {
        .iv = 100,
        .lvl = 72,
        .species = SPECIES_RAPIDASH,
        .moves = {MOVE_BOUNCE, MOVE_AGILITY, MOVE_FIRESPIN, MOVE_TAKEDOWN},
    },
    {
        .iv = 100,
        .lvl = 75,
        .species = SPECIES_GIRAFARIG,
        .moves = {MOVE_CRUNCH, MOVE_PSYBEAM, MOVE_STOMP, MOVE_ODORSLEUTH},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCoolCoupleLexNya[] = {
    {
        .iv = 100,
        .lvl = 78,
        .species = SPECIES_MILTANK,
        .moves = {MOVE_BODYSLAM, MOVE_MILKDRINK, MOVE_GROWL, MOVE_DEFENSECURL},
    },
    {
        .iv = 100,
        .lvl = 78,
        .species = SPECIES_TAUROS,
        .moves = {MOVE_THRASH, MOVE_HORNATTACK, MOVE_PURSUIT, MOVE_SWAGGER},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRuinManiacBrandon[] = {
    {
        .lvl = 75,
        .species = SPECIES_ONIX,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerRuinManiacBenjamin[] = {
    {
        .lvl = 72,
        .species = SPECIES_GEODUDE,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCKBLAST, MOVE_ROLLOUT, MOVE_SELFDESTRUCT},
    },
    {
        .lvl = 72,
        .species = SPECIES_GRAVELER,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCKBLAST, MOVE_ROCKTHROW, MOVE_SELFDESTRUCT},
    },
    {
        .lvl = 72,
        .species = SPECIES_GRAVELER,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCKBLAST, MOVE_ROCKTHROW, MOVE_SELFDESTRUCT},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerPainterEdna[] = {
    {
        .iv = 50,
        .lvl = 75,
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_FAKEOUT, MOVE_EXTREMESPEED, MOVE_PROTECT, MOVE_QUICKATTACK},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerGentlemanClifford[] = {
    {
        .lvl = 74,
        .species = SPECIES_MAROWAK,
    },
    {
        .lvl = 74,
        .species = SPECIES_GOLDUCK,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerLadySelphy[] = {
    {
        .lvl = 74,
        .species = SPECIES_PERSIAN,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {0, 0, 0, 0, 0, 0},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_PAYDAY, MOVE_BITE, MOVE_TAUNT, MOVE_TORMENT},
        .teraType = TYPE_NORMAL,
    },
    {
        .lvl = 74,
        .species = SPECIES_PERSIAN,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {0, 0, 0, 0, 0, 0},
        .evSpread = {0, 0, 0, 0, 0, 0},
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_PAYDAY, MOVE_SCRATCH, MOVE_TORMENT, MOVE_TAUNT},
        .teraType = TYPE_NORMAL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRuinManiacLawson[] = {
    {
        .lvl = 70,
        .species = SPECIES_ONIX,
    },
    {
        .lvl = 72,
        .species = SPECIES_GRAVELER,
    },
    {
        .lvl = 74,
        .species = SPECIES_MAROWAK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPsychicLaura[] = {
    {
        .iv = 100,
        .lvl = 72,
        .species = SPECIES_NATU,
    },
    {
        .iv = 100,
        .lvl = 72,
        .species = SPECIES_NATU,
    },
    {
        .iv = 100,
        .lvl = 74,
        .species = SPECIES_XATU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPkmnBreederBethany[] = {
    {
        .iv = 30,
        .lvl = 75,
        .species = SPECIES_CHANSEY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPkmnBreederAllison[] = {
    {
        .iv = 30,
        .lvl = 72,
        .species = SPECIES_CLEFAIRY,
    },
    {
        .iv = 30,
        .lvl = 72,
        .species = SPECIES_CLEFAIRY,
    },
    {
        .iv = 30,
        .lvl = 72,
        .species = SPECIES_CLEFABLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcherGarret[] = {
    {
        .lvl = 74,
        .species = SPECIES_HERACROSS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcherJonah[] = {
    {
        .lvl = 68,
        .species = SPECIES_YANMA,
    },
    {
        .lvl = 68,
        .species = SPECIES_BEEDRILL,
    },
    {
        .lvl = 69,
        .species = SPECIES_YANMA,
    },
    {
        .lvl = 70,
        .species = SPECIES_BEEDRILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcherVance[] = {
    {
        .lvl = 72,
        .species = SPECIES_VENONAT,
    },
    {
        .lvl = 72,
        .species = SPECIES_VENOMOTH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterNash[] = {
    {
        .lvl = 70,
        .species = SPECIES_WEEPINBELL,
    },
    {
        .lvl = 70,
        .species = SPECIES_WEEPINBELL,
    },
    {
        .lvl = 74,
        .species = SPECIES_VICTREEBEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterCordell[] = {
    {
        .lvl = 72,
        .species = SPECIES_FARFETCHD,
    },
    {
        .lvl = 72,
        .species = SPECIES_FARFETCHD,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassDalia[] = {
    {
        .lvl = 69,
        .species = SPECIES_HOPPIP,
    },
    {
        .lvl = 70,
        .species = SPECIES_HOPPIP,
    },
    {
        .lvl = 70,
        .species = SPECIES_SKIPLOOM,
    },
    {
        .lvl = 72,
        .species = SPECIES_SKIPLOOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassJoana[] = {
    {
        .lvl = 74,
        .species = SPECIES_SNUBBULL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCamperRiley[] = {
    {
        .lvl = 74,
        .species = SPECIES_PINSIR,
    },
    {
        .lvl = 75,
        .species = SPECIES_HERACROSS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerMarcy[] = {
    {
        .lvl = 72,
        .species = SPECIES_PARAS,
    },
    {
        .lvl = 72,
        .species = SPECIES_PARAS,
    },
    {
        .lvl = 74,
        .species = SPECIES_PARASECT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRuinManiacLayton[] = {
    {
        .lvl = 72,
        .species = SPECIES_SANDSLASH,
    },
    {
        .lvl = 72,
        .species = SPECIES_ONIX,
    },
    {
        .lvl = 72,
        .species = SPECIES_SANDSLASH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerKelsey2[] = {
    {
        .iv = 20,
        .lvl = 32,
        .species = SPECIES_NIDORAN_M,
    },
    {
        .iv = 20,
        .lvl = 32,
        .species = SPECIES_NIDORAN_F,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerKelsey3[] = {
    {
        .iv = 60,
        .lvl = 44,
        .species = SPECIES_NIDORINO,
    },
    {
        .iv = 60,
        .lvl = 44,
        .species = SPECIES_NIDORINA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerKelsey4[] = {
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_NIDORINO,
    },
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_NIDORINA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCamperRicky2[] = {
    {
        .iv = 20,
        .lvl = 33,
        .species = SPECIES_SQUIRTLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCamperRicky3[] = {
    {
        .iv = 60,
        .lvl = 45,
        .species = SPECIES_WARTORTLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCamperRicky4[] = {
    {
        .iv = 120,
        .lvl = 82,
        .species = SPECIES_WARTORTLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCamperJeff2[] = {
    {
        .iv = 20,
        .lvl = 32,
        .species = SPECIES_SPEAROW,
    },
    {
        .iv = 20,
        .lvl = 32,
        .species = SPECIES_RATICATE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCamperJeff3[] = {
    {
        .iv = 60,
        .lvl = 44,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 60,
        .lvl = 44,
        .species = SPECIES_RATICATE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCamperJeff4[] = {
    {
        .iv = 120,
        .lvl = 81,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 120,
        .lvl = 81,
        .species = SPECIES_RATICATE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerIsabelle2[] = {
    {
        .iv = 20,
        .lvl = 32,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 20,
        .lvl = 32,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 20,
        .lvl = 27,
        .species = SPECIES_PIDGEY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerIsabelle3[] = {
    {
        .iv = 60,
        .lvl = 44,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 60,
        .lvl = 44,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 60,
        .lvl = 39,
        .species = SPECIES_PIDGEOTTO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerIsabelle4[] = {
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 80,
        .lvl = 75,
        .species = SPECIES_PIDGEOT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterYasu2[] = {
    {
        .iv = 40,
        .lvl = 33,
        .species = SPECIES_RATTATA,
    },
    {
        .iv = 40,
        .lvl = 33,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 40,
        .lvl = 33,
        .species = SPECIES_RATICATE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterYasu3[] = {
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_RATICATE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerEngineerBernie2[] = {
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_MAGNETON,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_MAGNETON,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_MAGNETON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerGamerDarian2[] = {
    {
        .iv = 60,
        .lvl = 44,
        .species = SPECIES_GROWLITHE,
    },
    {
        .iv = 60,
        .lvl = 44,
        .species = SPECIES_VULPIX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCamperChris2[] = {
    {
        .iv = 40,
        .lvl = 36,
        .species = SPECIES_GROWLITHE,
    },
    {
        .iv = 40,
        .lvl = 36,
        .species = SPECIES_CHARMANDER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCamperChris3[] = {
    {
        .iv = 60,
        .lvl = 44,
        .species = SPECIES_GROWLITHE,
    },
    {
        .iv = 60,
        .lvl = 44,
        .species = SPECIES_CHARMELEON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCamperChris4[] = {
    {
        .iv = 120,
        .lvl = 81,
        .species = SPECIES_ARCANINE,
    },
    {
        .iv = 120,
        .lvl = 81,
        .species = SPECIES_CHARMELEON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerAlicia2[] = {
    {
        .iv = 40,
        .lvl = 38,
        .species = SPECIES_MEOWTH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerAlicia3[] = {
    {
        .iv = 60,
        .lvl = 45,
        .species = SPECIES_PERSIAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerAlicia4[] = {
    {
        .iv = 120,
        .lvl = 82,
        .species = SPECIES_PERSIAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerHikerJeremy2[] = {
    {
        .iv = 60,
        .lvl = 45,
        .species = SPECIES_MACHOKE,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_ONIX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPokemaniacMark3[] = {
    {
        .iv = 150,
        .lvl = 81,
        .species = SPECIES_RHYDON,
    },
    {
        .iv = 150,
        .lvl = 81,
        .species = SPECIES_LICKITUNG,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPokemaniacHerman2[] = {
    {
        .iv = 90,
        .lvl = 44,
        .species = SPECIES_MAROWAK,
    },
    {
        .iv = 90,
        .lvl = 44,
        .species = SPECIES_SLOWBRO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPokemaniacHerman3[] = {
    {
        .iv = 150,
        .lvl = 81,
        .species = SPECIES_MAROWAK,
    },
    {
        .iv = 150,
        .lvl = 81,
        .species = SPECIES_SLOWBRO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerHikerTrent2[] = {
    {
        .iv = 60,
        .lvl = 46,
        .species = SPECIES_ONIX,
    },
    {
        .iv = 60,
        .lvl = 46,
        .species = SPECIES_GRAVELER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassMegan2[] = {
    {
        .iv = 40,
        .lvl = 33,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 40,
        .lvl = 33,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 40,
        .lvl = 34,
        .species = SPECIES_NIDORAN_M,
    },
    {
        .iv = 40,
        .lvl = 32,
        .species = SPECIES_MEOWTH,
    },
    {
        .iv = 40,
        .lvl = 33,
        .species = SPECIES_PIKACHU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerLassMegan3[] = {
    {
        .iv = 80,
        .lvl = 69,
        .species = SPECIES_PIDGEOT,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_NIDORINO,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_PERSIAN,
    },
    {
        .iv = 80,
        .lvl = 72,
        .species = SPECIES_RAICHU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSuperNerdGlenn2[] = {
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_MUK,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_MUK,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_MUK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerGamerRich2[] = {
    {
        .iv = 60,
        .lvl = 45,
        .species = SPECIES_GROWLITHE,
    },
    {
        .iv = 60,
        .lvl = 45,
        .species = SPECIES_VULPIX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBikerJaren2[] = {
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_MUK,
    },
    {
        .iv = 60,
        .lvl = 45,
        .species = SPECIES_MUK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerFishermanElliot2[] = {
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_POLIWHIRL,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_CLOYSTER,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_SEAKING,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_SEADRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRockerLuca2[] = {
    {
        .iv = 60,
        .lvl = 50,
        .species = SPECIES_ELECTRODE,
    },
    {
        .iv = 60,
        .lvl = 50,
        .species = SPECIES_ELECTRODE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBeautySheila2[] = {
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_CLEFAIRY,
    },
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_PERSIAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperRobert2[] = {
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperRobert3[] = {
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_PIDGEOT,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_PIDGEOT,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerSusie2[] = {
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_MEOWTH,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_PIKACHU,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_MEOWTH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerSusie3[] = {
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_PERSIAN,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_PIKACHU,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_PERSIAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerSusie4[] = {
    {
        .iv = 120,
        .lvl = 78,
        .species = SPECIES_PIDGEOT,
    },
    {
        .iv = 120,
        .lvl = 78,
        .species = SPECIES_PERSIAN,
    },
    {
        .iv = 120,
        .lvl = 78,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 120,
        .lvl = 78,
        .species = SPECIES_RAICHU,
    },
    {
        .iv = 120,
        .lvl = 78,
        .species = SPECIES_PERSIAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBikerLukas2[] = {
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_KOFFING,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_KOFFING,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_MUK,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_WEEZING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperBenny2[] = {
    {
        .iv = 60,
        .lvl = 48,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 60,
        .lvl = 48,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperBenny3[] = {
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperMarlon2[] = {
    {
        .iv = 60,
        .lvl = 45,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 60,
        .lvl = 45,
        .species = SPECIES_DODUO,
    },
    {
        .iv = 60,
        .lvl = 45,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperMarlon3[] = {
    {
        .iv = 80,
        .lvl = 72,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 80,
        .lvl = 72,
        .species = SPECIES_DODRIO,
    },
    {
        .iv = 80,
        .lvl = 72,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBeautyGrace2[] = {
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_PIDGEOT,
    },
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_WIGGLYTUFF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperChester2[] = {
    {
        .iv = 60,
        .lvl = 45,
        .species = SPECIES_DODRIO,
    },
    {
        .iv = 60,
        .lvl = 45,
        .species = SPECIES_DODRIO,
    },
    {
        .iv = 60,
        .lvl = 45,
        .species = SPECIES_DODUO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperChester3[] = {
    {
        .iv = 80,
        .lvl = 72,
        .species = SPECIES_DODRIO,
    },
    {
        .iv = 80,
        .lvl = 72,
        .species = SPECIES_DODRIO,
    },
    {
        .iv = 80,
        .lvl = 72,
        .species = SPECIES_DODRIO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerBecky2[] = {
    {
        .iv = 60,
        .lvl = 48,
        .species = SPECIES_PIKACHU,
    },
    {
        .iv = 60,
        .lvl = 48,
        .species = SPECIES_RAICHU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerBecky3[] = {
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_PIKACHU,
    },
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_RAICHU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerBecky4[] = {
    {
        .iv = 120,
        .lvl = 81,
        .species = SPECIES_RAICHU,
    },
    {
        .iv = 120,
        .lvl = 81,
        .species = SPECIES_RAICHU,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerCrushKinRonMya2[] = {
    {
        .iv = 110,
        .lvl = 50,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 110,
        .lvl = 50,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerCrushKinRonMya3[] = {
    {
        .iv = 130,
        .lvl = 76,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 130,
        .lvl = 76,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerCrushKinRonMya4[] = {
    {
        .iv = 170,
        .lvl = 84,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 170,
        .lvl = 84,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBikerRuben2[] = {
    {
        .iv = 80,
        .lvl = 72,
        .species = SPECIES_WEEZING,
    },
    {
        .iv = 80,
        .lvl = 72,
        .species = SPECIES_WEEZING,
    },
    {
        .iv = 80,
        .lvl = 72,
        .species = SPECIES_WEEZING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCueBallCamron2[] = {
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_PRIMEAPE,
    },
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_MACHOKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBikerJaxon2[] = {
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_WEEZING,
    },
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_MUK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCueBallIsaiah2[] = {
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_MACHOKE,
    },
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_MACHAMP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCueBallCorey2[] = {
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_PRIMEAPE,
    },
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_MACHAMP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperJacob2[] = {
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_SPEAROW,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_SPEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperJacob3[] = {
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerFemaleAlice2[] = {
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_SEAKING,
    },
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleDarrin2[] = {
    {
        .iv = 120,
        .lvl = 78,
        .species = SPECIES_SEADRA,
    },
    {
        .iv = 120,
        .lvl = 78,
        .species = SPECIES_SEADRA,
    },
    {
        .iv = 120,
        .lvl = 78,
        .species = SPECIES_SEADRA,
    },
    {
        .iv = 120,
        .lvl = 78,
        .species = SPECIES_SEADRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerMissy2[] = {
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_SEAKING,
    },
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPicnickerMissy3[] = {
    {
        .iv = 120,
        .lvl = 81,
        .species = SPECIES_SEAKING,
    },
    {
        .iv = 120,
        .lvl = 81,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerFishermanWade2[] = {
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_MAGIKARP,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_MAGIKARP,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_MAGIKARP,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_MAGIKARP,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_MAGIKARP,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_MAGIKARP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleJack2[] = {
    {
        .iv = 80,
        .lvl = 75,
        .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSisAndBroLilIan2[] = {
    {
        .iv = 80,
        .lvl = 75,
        .species = SPECIES_SEADRA,
    },
    {
        .iv = 80,
        .lvl = 75,
        .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSisAndBroLilIan3[] = {
    {
        .iv = 120,
        .lvl = 82,
        .species = SPECIES_SEADRA,
    },
    {
        .iv = 120,
        .lvl = 82,
        .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleFinn2[] = {
    {
        .iv = 80,
        .lvl = 75,
        .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerCrushGirlSharon2[] = {
    {
        .iv = 130,
        .lvl = 75,
        .species = SPECIES_MANKEY,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 130,
        .lvl = 75,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerCrushGirlSharon3[] = {
    {
        .iv = 170,
        .lvl = 82,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 170,
        .lvl = 82,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerCrushGirlTanya2[] = {
    {
        .iv = 130,
        .lvl = 75,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 130,
        .lvl = 75,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerCrushGirlTanya3[] = {
    {
        .iv = 170,
        .lvl = 82,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 170,
        .lvl = 82,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerBlackBeltShea2[] = {
    {
        .iv = 180,
        .lvl = 75,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 180,
        .lvl = 75,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerBlackBeltShea3[] = {
    {
        .iv = 220,
        .lvl = 82,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 220,
        .lvl = 82,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerBlackBeltHugh2[] = {
    {
        .iv = 180,
        .lvl = 75,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 180,
        .lvl = 75,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerBlackBeltHugh3[] = {
    {
        .iv = 220,
        .lvl = 82,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 220,
        .lvl = 82,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerCrushKinMikKia2[] = {
    {
        .iv = 130,
        .lvl = 76,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 130,
        .lvl = 76,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerCrushKinMikKia3[] = {
    {
        .iv = 170,
        .lvl = 84,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 170,
        .lvl = 84,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTuberAmira2[] = {
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_POLIWHIRL,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_POLIWHIRL,
    },
    {
        .iv = 80,
        .lvl = 70,
        .species = SPECIES_POLIWHIRL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTwinsJoyMeg2[] = {
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_CLEFAIRY,
    },
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_CLEFAIRY,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerPainterRayna2[] = {
    {
        .iv = 120,
        .lvl = 81,
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_CROSSCHOP, MOVE_MEGAHORN, MOVE_DOUBLEEDGE, MOVE_SELFDESTRUCT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungsterDestin2[] = {
    {
        .iv = 120,
        .lvl = 80,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 120,
        .lvl = 80,
        .species = SPECIES_PIDGEOT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPkmnBreederAlize2[] = {
    {
        .iv = 150,
        .lvl = 80,
        .species = SPECIES_PIKACHU,
    },
    {
        .iv = 150,
        .lvl = 80,
        .species = SPECIES_CLEFAIRY,
    },
    {
        .iv = 150,
        .lvl = 80,
        .species = SPECIES_MARILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungCoupleGiaJes2[] = {
    {
        .iv = 60,
        .lvl = 45,
        .species = SPECIES_NIDORINA,
    },
    {
        .iv = 60,
        .lvl = 45,
        .species = SPECIES_NIDORINO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerYoungCoupleGiaJes3[] = {
    {
        .iv = 120,
        .lvl = 82,
        .species = SPECIES_NIDOKING,
    },
    {
        .iv = 120,
        .lvl = 82,
        .species = SPECIES_NIDOQUEEN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperMilo2[] = {
    {
        .iv = 120,
        .lvl = 80,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 120,
        .lvl = 82,
        .species = SPECIES_PIDGEOT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperChaz2[] = {
    {
        .iv = 120,
        .lvl = 80,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 120,
        .lvl = 82,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBirdKeeperHarold2[] = {
    {
        .iv = 120,
        .lvl = 80,
        .species = SPECIES_NOCTOWL,
    },
    {
        .iv = 120,
        .lvl = 82,
        .species = SPECIES_NOCTOWL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerFemaleNicole2[] = {
    {
        .iv = 120,
        .lvl = 81,
        .species = SPECIES_MARILL,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerPsychicJaclyn2[] = {
    {
        .iv = 220,
        .lvl = 78,
        .species = SPECIES_NATU,
        .moves = {MOVE_PSYCHIC, MOVE_CONFUSERAY, MOVE_FUTURESIGHT, MOVE_WISH},
    },
    {
        .iv = 220,
        .lvl = 78,
        .species = SPECIES_SLOWBRO,
        .moves = {MOVE_PSYCHIC, MOVE_HEADBUTT, MOVE_AMNESIA, MOVE_YAWN},
    },
    {
        .iv = 220,
        .lvl = 81,
        .species = SPECIES_KADABRA,
        .moves = {MOVE_PSYCHIC, MOVE_FUTURESIGHT, MOVE_RECOVER, MOVE_REFLECT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleSamir2[] = {
    {
        .iv = 120,
        .lvl = 82,
        .species = SPECIES_GYARADOS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerHikerEarl2[] = {
    {
        .iv = 120,
        .lvl = 81,
        .species = SPECIES_ONIX,
    },
    {
        .iv = 120,
        .lvl = 81,
        .species = SPECIES_MACHAMP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerRuinManiacLarry2[] = {
    {
        .iv = 120,
        .lvl = 81,
        .species = SPECIES_MACHOKE,
    },
    {
        .iv = 120,
        .lvl = 81,
        .species = SPECIES_MACHOKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerPokemaniacHector2[] = {
    {
        .iv = 150,
        .lvl = 82,
        .species = SPECIES_RHYDON,
    },
    {
        .iv = 150,
        .lvl = 82,
        .species = SPECIES_KANGASKHAN,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerPsychicDario2[] = {
    {
        .iv = 220,
        .lvl = 84,
        .species = SPECIES_GIRAFARIG,
        .moves = {MOVE_CRUNCH, MOVE_PSYBEAM, MOVE_ODORSLEUTH, MOVE_AGILITY},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerPsychicRodette2[] = {
    {
        .iv = 220,
        .lvl = 80,
        .species = SPECIES_NATU,
        .moves = {MOVE_PSYCHIC, MOVE_CONFUSERAY, MOVE_WISH, MOVE_FUTURESIGHT},
    },
    {
        .iv = 220,
        .lvl = 80,
        .species = SPECIES_HYPNO,
        .moves = {MOVE_PSYCHIC, MOVE_DISABLE, MOVE_PSYCHUP, MOVE_FUTURESIGHT},
    },
    {
        .iv = 220,
        .lvl = 80,
        .species = SPECIES_HYPNO,
        .moves = {MOVE_PSYCHIC, MOVE_HYPNOSIS, MOVE_PSYCHUP, MOVE_FUTURESIGHT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerJugglerMason2[] = {
    {
        .iv = 120,
        .lvl = 78,
        .species = SPECIES_ELECTRODE,
    },
    {
        .iv = 120,
        .lvl = 78,
        .species = SPECIES_PINECO,
    },
    {
        .iv = 120,
        .lvl = 78,
        .species = SPECIES_ELECTRODE,
    },
    {
        .iv = 120,
        .lvl = 78,
        .species = SPECIES_PINECO,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerPkmnRangerNicolas2[] = {
    {
        .iv = 220,
        .lvl = 82,
        .species = SPECIES_VICTREEBEL,
        .moves = {MOVE_RAZORLEAF, MOVE_ACID, MOVE_STUNSPORE, MOVE_WRAP},
    },
    {
        .iv = 220,
        .lvl = 82,
        .species = SPECIES_VICTREEBEL,
        .moves = {MOVE_RAZORLEAF, MOVE_ACID, MOVE_SLEEPPOWDER, MOVE_SLAM},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerPkmnRangerMadeline2[] = {
    {
        .iv = 220,
        .lvl = 82,
        .species = SPECIES_VILEPLUME,
        .moves = {MOVE_PETALDANCE, MOVE_MOONLIGHT, MOVE_ACID, MOVE_SLEEPPOWDER},
    },
    {
        .iv = 220,
        .lvl = 82,
        .species = SPECIES_VILEPLUME,
        .moves = {MOVE_PETALDANCE, MOVE_MOONLIGHT, MOVE_ACID, MOVE_STUNSPORE},
    },
};

static const struct TrainerMonItemDefaultMoves sParty_TrainerCrushGirlCyndy2[] = {
    {
        .iv = 170,
        .lvl = 81,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 170,
        .lvl = 81,
        .species = SPECIES_HITMONTOP,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 170,
        .lvl = 81,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerTamerEvan2[] = {
    {
        .iv = 160,
        .lvl = 78,
        .species = SPECIES_SANDSLASH,
    },
    {
        .iv = 160,
        .lvl = 78,
        .species = SPECIES_LICKITUNG,
    },
    {
        .iv = 160,
        .lvl = 82,
        .species = SPECIES_URSARING,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerPkmnRangerJackson2[] = {
    {
        .iv = 220,
        .lvl = 80,
        .species = SPECIES_TANGELA,
        .moves = {MOVE_SLAM, MOVE_MEGADRAIN, MOVE_BIND, MOVE_INGRAIN},
    },
    {
        .iv = 220,
        .lvl = 81,
        .species = SPECIES_EXEGGUTOR,
        .moves = {MOVE_CONFUSION, MOVE_EGGBOMB, MOVE_STUNSPORE, MOVE_REFLECT},
    },
    {
        .iv = 220,
        .lvl = 82,
        .species = SPECIES_EXEGGUTOR,
        .moves = {MOVE_CONFUSION, MOVE_EGGBOMB, MOVE_SLEEPPOWDER, MOVE_STOMP},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerPkmnRangerKatelyn2[] = {
    {
        .iv = 220,
        .lvl = 84,
        .species = SPECIES_CHANSEY,
        .moves = {MOVE_EGGBOMB, MOVE_DEFENSECURL, MOVE_MINIMIZE, MOVE_SOFTBOILED},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerLeroy2[] = {
    {
        .iv = 220,
        .lvl = 78,
        .species = SPECIES_RHYDON,
        .moves = {MOVE_EARTHQUAKE, MOVE_HORNDRILL, MOVE_ROCKBLAST, MOVE_SCARYFACE},
    },
    {
        .iv = 220,
        .lvl = 81,
        .species = SPECIES_SLOWBRO,
        .moves = {MOVE_PSYCHIC, MOVE_HEADBUTT, MOVE_AMNESIA, MOVE_DISABLE},
    },
    {
        .iv = 220,
        .lvl = 78,
        .species = SPECIES_KANGASKHAN,
        .moves = {MOVE_DIZZYPUNCH, MOVE_BITE, MOVE_ENDURE, MOVE_REVERSAL},
    },
    {
        .iv = 220,
        .lvl = 78,
        .species = SPECIES_MACHAMP,
        .moves = {MOVE_CROSSCHOP, MOVE_VITALTHROW, MOVE_REVENGE, MOVE_SEISMICTOSS},
    },
    {
        .iv = 220,
        .lvl = 82,
        .species = SPECIES_URSARING,
        .moves = {MOVE_SLASH, MOVE_FEINTATTACK, MOVE_SNORE, MOVE_REST},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCooltrainerMichelle2[] = {
    {
        .iv = 220,
        .lvl = 80,
        .species = SPECIES_PERSIAN,
        .moves = {MOVE_SLASH, MOVE_SCREECH, MOVE_FEINTATTACK, MOVE_BITE},
    },
    {
        .iv = 220,
        .lvl = 80,
        .species = SPECIES_DEWGONG,
        .moves = {MOVE_ICEBEAM, MOVE_TAKEDOWN, MOVE_ICYWIND, MOVE_SHEERCOLD},
    },
    {
        .iv = 220,
        .lvl = 81,
        .species = SPECIES_NINETALES,
        .moves = {MOVE_FLAMETHROWER, MOVE_CONFUSERAY, MOVE_WILLOWISP, MOVE_GRUDGE},
    },
    {
        .iv = 220,
        .lvl = 81,
        .species = SPECIES_RAPIDASH,
        .moves = {MOVE_BOUNCE, MOVE_AGILITY, MOVE_FIRESPIN, MOVE_TAKEDOWN},
    },
    {
        .iv = 220,
        .lvl = 84,
        .species = SPECIES_GIRAFARIG,
        .moves = {MOVE_CRUNCH, MOVE_PSYBEAM, MOVE_STOMP, MOVE_ODORSLEUTH},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TrainerCoolCoupleLexNya2[] = {
    {
        .iv = 220,
        .lvl = 86,
        .species = SPECIES_MILTANK,
        .moves = {MOVE_BODYSLAM, MOVE_MILKDRINK, MOVE_GROWL, MOVE_DEFENSECURL},
    },
    {
        .iv = 220,
        .lvl = 86,
        .species = SPECIES_TAUROS,
        .moves = {MOVE_TAKEDOWN, MOVE_SCARYFACE, MOVE_PURSUIT, MOVE_SWAGGER},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcherColton2[] = {
    {
        .iv = 20,
        .lvl = 28,
        .species = SPECIES_METAPOD,
    },
    {
        .iv = 20,
        .lvl = 28,
        .species = SPECIES_WEEDLE,
    },
    {
        .iv = 20,
        .lvl = 28,
        .species = SPECIES_METAPOD,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcherColton3[] = {
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_BUTTERFREE,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_KAKUNA,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_BUTTERFREE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerBugCatcherColton4[] = {
    {
        .iv = 120,
        .lvl = 76,
        .species = SPECIES_BUTTERFREE,
    },
    {
        .iv = 120,
        .lvl = 81,
        .species = SPECIES_BEEDRILL,
    },
    {
        .iv = 120,
        .lvl = 76,
        .species = SPECIES_BUTTERFREE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleMatthew2[] = {
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_POLIWHIRL,
    },
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_POLIWRATH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerMaleTony2[] = {
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_SEADRA,
    },
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_SEADRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerSwimmerFemaleMelissa2[] = {
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_POLIWHIRL,
    },
    {
        .iv = 80,
        .lvl = 74,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerEliteFourLorelei2[] = {
    {
        .lvl = 96,
        .species = SPECIES_DEWGONG,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICEBEAM, MOVE_SURF, MOVE_SIGNALBEAM, MOVE_DOUBLETEAM},
        .teraType = TYPE_ICE,
    },
    {
        .lvl = 94,
        .species = SPECIES_CLOYSTER,
        .ability = Ability_RandomAll,
        .nature = NATURE_JOLLY,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICEBEAM, MOVE_SURF, MOVE_SUPERSONIC, MOVE_RAINDANCE},
        .teraType = TYPE_WATER,
    },
    {
        .lvl = 94,
        .species = SPECIES_PILOSWINE,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BLIZZARD, MOVE_EARTHQUAKE, MOVE_DOUBLEEDGE, MOVE_ROCKSLIDE},
        .teraType = TYPE_ICE,
    },
    {
        .lvl = 99,
        .species = SPECIES_JYNX,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICEBEAM, MOVE_PSYCHIC, MOVE_LOVELYKISS, MOVE_ATTRACT},
        .teraType = TYPE_ICE,
    },
    {
        .lvl = 99,
        .species = SPECIES_LAPRAS,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31, 31, 31, 31, 31, 31},
        .evSpread = {85, 85, 85, 85, 85, 85},
        .heldItem = ITEM_CHERI_BERRY,
        .moves = {MOVE_ICEBEAM, MOVE_SURF, MOVE_PSYCHIC, MOVE_THUNDER},
        .teraType = TYPE_WATER,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerEliteFourBruno2[] = {
    {
        .lvl = 98,
        .species = SPECIES_STEELIX,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCKTOMB, MOVE_IRONTAIL, MOVE_ROAR},
        .teraType = TYPE_STEEL,
    },
    {
        .lvl = 98,
        .species = SPECIES_HITMONCHAN,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SKYUPPERCUT, MOVE_MACHPUNCH, MOVE_ROCKTOMB, MOVE_COUNTER},
        .teraType = TYPE_FIGHTING,
    },
    {
        .lvl = 98,
        .species = SPECIES_HITMONLEE,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGAKICK, MOVE_FORESIGHT, MOVE_BRICKBREAK, MOVE_FACADE},
        .teraType = TYPE_FIGHTING,
    },
    {
        .lvl = 99,
        .species = SPECIES_STEELIX,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DOUBLEEDGE, MOVE_EARTHQUAKE, MOVE_IRONTAIL, MOVE_SANDTOMB},
        .teraType = TYPE_STEEL,
    },
    {
        .lvl = 68,
        .species = SPECIES_MACHAMP_GIGA,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_CROSSCHOP, MOVE_BULKUP, MOVE_SCARYFACE, MOVE_ROCKTOMB},
        .teraType = TYPE_FIGHTING,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerEliteFourAgatha2[] = {
    {
        .lvl = 99,
        .species = SPECIES_GENGAR,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOWBALL, MOVE_PSYCHIC, MOVE_CONFUSERAY, MOVE_HYPNOSIS},
        .teraType = TYPE_GHOST,
    },
    {
        .lvl = 99,
        .species = SPECIES_CROBAT,
        .ability = Ability_RandomAll,
        .nature = NATURE_JOLLY,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGEBOMB, MOVE_AIRCUTTER, MOVE_SHADOWBALL, MOVE_CONFUSERAY},
        .teraType = TYPE_POISON,
    },
    {
        .lvl = 98,
        .species = SPECIES_MISDREAVUS,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOWBALL, MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_ATTRACT},
        .teraType = TYPE_GHOST,
    },
    {
        .lvl = 68,
        .species = SPECIES_ARBOK,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGEBOMB, MOVE_EARTHQUAKE, MOVE_GIGADRAIN, MOVE_DOUBLETEAM},
        .teraType = TYPE_POISON,
    },
    {
        .lvl = 70,
        .species = SPECIES_GENGAR,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_SHADOWBALL, MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_SLUDGEBOMB},
        .teraType = TYPE_GHOST,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerEliteFourLance2[] = {
    {
        .lvl = 68,
        .species = SPECIES_GYARADOS,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPERBEAM, MOVE_DRAGONDANCE, MOVE_EARTHQUAKE, MOVE_THUNDERWAVE},
        .teraType = TYPE_WATER,
    },
    {
        .lvl = 99,
        .species = SPECIES_DRAGONITE,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPERBEAM, MOVE_EARTHQUAKE, MOVE_DRAGONCLAW, MOVE_FLAMETHROWER},
        .teraType = TYPE_DRAGON,
    },
    {
        .lvl = 99,
        .species = SPECIES_KINGDRA,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPERBEAM, MOVE_DRAGONDANCE, MOVE_SURF, MOVE_ICEBEAM},
        .teraType = TYPE_WATER,
    },
    {
        .lvl = 70,
        .species = SPECIES_AERODACTYL,
        .ability = Ability_RandomAll,
        .nature = NATURE_JOLLY,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPERBEAM, MOVE_ANCIENTPOWER, MOVE_AERIALACE, MOVE_EARTHQUAKE},
        .teraType = TYPE_ROCK,
    },
    {
        .lvl = 72,
        .species = SPECIES_DRAGONITE,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_PERSIM_BERRY,
        .moves = {MOVE_HYPERBEAM, MOVE_OUTRAGE, MOVE_THUNDERBOLT, MOVE_ICEBEAM},
        .teraType = TYPE_DRAGON,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerChampionRematchSquirtle[] = {
    {
        .lvl = 72,
        .species = SPECIES_HERACROSS,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_COUNTER, MOVE_ROCKTOMB},
        .teraType = TYPE_BUG,
    },
    {
        .lvl = 73,
        .species = SPECIES_ALAKAZAM,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_FUTURESIGHT, MOVE_RECOVER, MOVE_REFLECT},
        .teraType = TYPE_PSYCHIC,
    },
    {
        .lvl = 72,
        .species = SPECIES_TYRANITAR,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_THUNDERBOLT, MOVE_AERIALACE},
        .teraType = TYPE_ROCK,
    },
    {
        .lvl = 73,
        .species = SPECIES_ARCANINE_H,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EXTREMESPEED, MOVE_FLAMETHROWER, MOVE_ROAR, MOVE_BITE},
        .teraType = TYPE_FIRE,
    },
    {
        .lvl = 73,
        .species = SPECIES_EXEGGUTOR,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GIGADRAIN, MOVE_EGGBOMB, MOVE_SLEEPPOWDER, MOVE_LIGHTSCREEN},
        .teraType = TYPE_GRASS,
    },
    {
        .lvl = 75,
        .species = SPECIES_BLASTOISE_GIGA,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_HYDROPUMP, MOVE_RAINDANCE, MOVE_SKULLBASH, MOVE_BITE},
        .teraType = TYPE_WATER,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerChampionRematchBulbasaur[] = {
    {
        .lvl = 72,
        .species = SPECIES_HERACROSS,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_COUNTER, MOVE_ROCKTOMB},
        .teraType = TYPE_BUG,
    },
    {
        .lvl = 73,
        .species = SPECIES_ALAKAZAM,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOWBALL, MOVE_CALMMIND, MOVE_REFLECT},
        .teraType = TYPE_PSYCHIC,
    },
    {
        .lvl = 72,
        .species = SPECIES_TYRANITAR,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_THUNDERBOLT, MOVE_AERIALACE},
        .teraType = TYPE_ROCK,
    },
    {
        .lvl = 73,
        .species = SPECIES_GYARADOS,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDROPUMP, MOVE_DRAGONDANCE, MOVE_EARTHQUAKE, MOVE_HYPERBEAM},
        .teraType = TYPE_WATER,
    },
    {
        .lvl = 73,
        .species = SPECIES_ARCANINE_H,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EXTREMESPEED, MOVE_FLAMETHROWER, MOVE_ROAR, MOVE_BITE},
        .teraType = TYPE_FIRE,
    },
    {
        .lvl = 75,
        .species = SPECIES_VENUSAUR_GIGA,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SOLARBEAM, MOVE_SYNTHESIS, MOVE_SUNNYDAY, MOVE_GROWTH},
        .teraType = TYPE_GRASS,
    },
};

static const struct TrainerMonItemCustomMoves sParty_TrainerChampionRematchCharmander[] = {
    {
        .lvl = 72,
        .species = SPECIES_HERACROSS,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_COUNTER, MOVE_ROCKTOMB},
        .teraType = TYPE_BUG,
    },
    {
        .lvl = 73,
        .species = SPECIES_ALAKAZAM,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOWBALL, MOVE_CALMMIND, MOVE_REFLECT},
        .teraType = TYPE_PSYCHIC,
    },
    {
        .lvl = 72,
        .species = SPECIES_TYRANITAR,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_THUNDERBOLT, MOVE_AERIALACE},
        .teraType = TYPE_ROCK,
    },
    {
        .lvl = 73,
        .species = SPECIES_EXEGGUTOR,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GIGADRAIN, MOVE_PSYCHIC, MOVE_SLEEPPOWDER, MOVE_LIGHTSCREEN},
        .teraType = TYPE_GRASS,
    },
    {
        .lvl = 73,
        .species = SPECIES_GYARADOS,
        .ability = Ability_RandomAll,
        .nature = NATURE_ADAMANT,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDROPUMP, MOVE_DRAGONDANCE, MOVE_EARTHQUAKE, MOVE_HYPERBEAM},
        .teraType = TYPE_WATER,
    },
    {
        .lvl = 75,
        .species = SPECIES_CHARIZARD,
        .ability = Ability_RandomAll,
        .nature = NATURE_MODEST,
        .ivSpread = {31,31,31,31,31,31},
        .evSpread = {85,85,85,85,85,85},
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FIREBLAST, MOVE_DRAGONCLAW, MOVE_AERIALACE, MOVE_EARTHQUAKE},
        .teraType = TYPE_FIRE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TrainerCueBallPaxton[] = {
    {
        .lvl = 58,
        .species = SPECIES_WEEZING,
    },
    {
        .lvl = 58,
        .species = SPECIES_MUK,
    },
};


/* Showdown-syntax overrides generated from trainers.party. */
#include "trainer_showdown_parties.h"
#endif
