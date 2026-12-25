#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *camera;
__global_reg(7) unsigned selected;

// CRO file offsets 0x3cca4 and 0x3cca8.
extern "C" void battle_camera_store_valid_target_slot(int slot)
{
    if(slot!=-1) { camera[25]=selected; camera[8]=slot; }
}
