#include "../../../leaf_fields.hpp"
using cro::field;
struct Scratch { unsigned char prior_0[12]; unsigned char members[8]; };
extern "C" void cro_target_Battle_slot_09003c(void *,unsigned);
__global_reg(6) unsigned char *members_cursor;

// CRO file offset 0x214dc.
extern "C" void battle_effect_live_member_scan_stack_0_scan(const Scratch &snapshot,unsigned count,unsigned start,void *roster)
{
    Scratch frame=snapshot;
    if(count>start) {
        members_cursor=frame.members;
    }
    __schedule_barrier();
    for(unsigned i=start;i<count;++i) cro_target_Battle_slot_09003c(roster,members_cursor[i]);
}
