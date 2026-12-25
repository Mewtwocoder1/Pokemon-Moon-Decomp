#include "../../../leaf_fields.hpp"
using cro::field;
struct Scratch { unsigned char prior_0[4]; unsigned char slots[8]; };
extern "C" void cro_target_Battle_slot_09003c(void *,unsigned);
__global_reg(8) unsigned char *slots_cursor;

// CRO file offset 0x214dc.
extern "C" void battle_effect_live_active_slot_scan_stack_0_scan(const Scratch &snapshot,unsigned count,unsigned start,void *roster)
{
    Scratch frame=snapshot;
    if(count>start) {
        slots_cursor=frame.slots;
    }
    __schedule_barrier();
    for(unsigned i=start;i<count;++i) cro_target_Battle_slot_09003c(roster,slots_cursor[i]);
}
