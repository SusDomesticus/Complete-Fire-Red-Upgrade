.thumb
.align 2

.include "../xse_commands.s"
.include "../xse_defines.s"
.include "../asm_defines.s"

.global EventScript_BrockTeraBattle

EventScript_BrockTeraBattle:
    lock
    faceplayer

    setflag 0xA08        @ FLAG_TERA_BATTLE (the tutorial used this value)
    trainerbattle0 0 414 0 gText_Brock_BattleStart gText_Brock_BattleEnd
    msgbox gText_ViridianCity_BattleOver MSG_NORMAL

    release
    end

