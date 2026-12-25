#include "../../../leaf_fields.hpp"
using cro::field;
struct Scratch { unsigned char prior_0[24]; unsigned damage[3]; };
extern "C" void cro_target_Battle_damage_086d44(void *,unsigned,unsigned,unsigned,unsigned *);
__global_reg(4) unsigned *damage_cursor;

// CRO file offset 0x1db40.
extern "C" void battle_turn_live_damage_report_stack_4_scan(const Scratch &snapshot,void *owner,unsigned slot,unsigned mode)
{
    Scratch frame=snapshot;
    if(true) {
        damage_cursor=frame.damage;
    }
    __schedule_barrier();
    cro_target_Battle_damage_086d44(owner,126,slot,mode,damage_cursor);
}
