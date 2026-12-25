#include "../../../leaf_fields.hpp"
using cro::field;
struct Scratch { unsigned char prior_0[332]; unsigned record[4]; };
extern "C" void *cro_target_Battle_copy_000490(void *, const void *, unsigned);
__global_reg(4) unsigned *record_cursor;

// CRO file offset 0xa5a04.
extern "C" void battle_widget_live_panel_resource_copy_0_scan(const Scratch &snapshot,const unsigned *source,void *resource)
{
    Scratch frame=snapshot;
    if(true) {
        record_cursor=frame.record;
    }
    __schedule_barrier();
    for(unsigned i=0;i<4;++i) record_cursor[i]=source[i];
    cro_target_Battle_copy_000490(resource,&frame,sizeof(frame));
}
