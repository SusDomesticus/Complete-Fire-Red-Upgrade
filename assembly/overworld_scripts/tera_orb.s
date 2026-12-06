.thumb
.align 2

.include "../xse_commands.s"
.include "../xse_defines.s"
.include "../asm_defines.s"

.global EventScript_GiveTeraOrbNPC

EventScript_GiveTeraOrbNPC:
    lock
    faceplayer
    giveitem ITEM_TERA_ORB 1 1 @ ITEM_TERA_ORB is 774 or 0x306 in CFRU-expansion
    release
    end

