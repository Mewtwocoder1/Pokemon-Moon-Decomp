#include "../../../leaf_fields.hpp"
using cro::field;
struct Scratch { unsigned char prior_0[200]; unsigned first[4]; };
extern "C" void *cro_target_Battle_copy_000490(void *, const void *, unsigned);
__global_reg(1) unsigned *first_cursor;

// CRO file offset 0xa20ac.
extern "C" void battle_widget_live_draw_config_stack_0_scan(const Scratch &snapshot,const unsigned *source,void *destination)
{
    Scratch frame=snapshot;
    if(true) {
        first_cursor=frame.first;
    }
    __schedule_barrier();
    for(unsigned i=0;i<4;++i) first_cursor[i]=source[i];
    cro_target_Battle_copy_000490(destination,&frame,sizeof(frame));
}
