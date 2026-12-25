#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *camera_state;

// CRO file offset 0x3d0d0.
extern "C" unsigned battle_camera_capture_secondary_offset(unsigned mode)
{
    if(mode==1) mode=field<unsigned>(camera_state,28);
    return mode;
}
