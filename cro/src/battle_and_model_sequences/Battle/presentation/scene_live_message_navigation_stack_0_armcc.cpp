#include "../../../leaf_fields.hpp"
using cro::field;
struct Scratch { unsigned choices[8]; };
extern "C" void cro_target_Battle_slot_09003c(void *,unsigned);
__global_reg(7) unsigned *choices_cursor;

// CRO file offset 0x66454.
extern "C" void battle_scene_live_message_navigation_stack_0_scan(const Scratch &snapshot,unsigned count,void *roster)
{
    Scratch frame=snapshot;
    if(true) {
        choices_cursor=frame.choices;
    }
    __schedule_barrier();
    for(unsigned i=0;i<count;++i) cro_target_Battle_slot_09003c(roster,choices_cursor[i]);
}
