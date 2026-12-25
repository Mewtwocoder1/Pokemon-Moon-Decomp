#include "../../../leaf_fields.hpp"
using cro::field;
struct Scratch { unsigned char prior_0[20]; unsigned char groups[4]; };
extern "C" void cro_target_Battle_slot_09003c(void *,unsigned);
__global_reg(8) unsigned char *groups_cursor;

// CRO file offset 0x21be0.
extern "C" void battle_effect_live_group_condition_stack_0_scan(const Scratch &snapshot,unsigned count,unsigned start,void *roster)
{
    Scratch frame=snapshot;
    if(count>start) {
        groups_cursor=frame.groups;
    }
    __schedule_barrier();
    for(unsigned i=start;i<count;++i) cro_target_Battle_slot_09003c(roster,groups_cursor[i]);
}
