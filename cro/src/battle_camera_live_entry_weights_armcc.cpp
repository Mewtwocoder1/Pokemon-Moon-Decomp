#include "battle_scene_camera_workers_armcc.cpp"
__global_reg(4) const CameraTableEntry *entry;

// CRO file offsets 0x3d1d8 and 0x3d1e4.
extern "C" float battle_camera_capture_live_entry_weight(unsigned mode,float fallback)
{
    if(mode==0) fallback=entry->weights[4];
    return fallback;
}

extern "C" float battle_camera_capture_live_second_weight(unsigned mode,float fallback)
{
    if(mode==1) fallback=entry->weights[5];
    return fallback;
}
