#include "../../../leaf_fields.hpp"
using cro::field;
struct Scratch { unsigned char prior_0[108]; unsigned preset[1]; };
extern "C" void cro_target_Battle_readpreset_0005b0(void *,unsigned *,unsigned);
__global_reg(6) unsigned *preset_cursor;

// CRO file offset 0x97868.
extern "C" void battle_scene_live_camera_preset_stack_0_scan(const Scratch &snapshot,void *owner,unsigned slot)
{
    Scratch frame=snapshot;
    if(true) {
        preset_cursor=frame.preset;
    }
    __schedule_barrier();
    cro_target_Battle_readpreset_0005b0(owner,preset_cursor,slot);
}
