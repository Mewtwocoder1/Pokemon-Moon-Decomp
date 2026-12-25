#include "../../../leaf_fields.hpp"
using cro::field;
struct Scratch { unsigned char prior_0[76]; unsigned ids[5]; };
extern "C" void *cro_target_Battle_copy_000490(void *, const void *, unsigned);
__global_reg(2) unsigned *ids_cursor;

// CRO file offset 0xb0880.
extern "C" void battle_widget_live_animation_id_stack_0_scan(const Scratch &snapshot,void *destination,unsigned id)
{
    Scratch frame=snapshot;
    if(true) {
        ids_cursor=frame.ids;
    }
    __schedule_barrier();
    ids_cursor[0]=173;
    ids_cursor[1]=174;
    ids_cursor[2]=175;
    ids_cursor[3]=id;
    ids_cursor[4]=~0u;
    cro_target_Battle_copy_000490(destination,&frame,sizeof(frame));
}
