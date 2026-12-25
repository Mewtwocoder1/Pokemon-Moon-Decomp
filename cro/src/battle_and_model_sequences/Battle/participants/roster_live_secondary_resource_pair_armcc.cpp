#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(5) void *primary_layout;

// CRO file offset 0x4f718.
extern "C" unsigned char *battle_roster_capture_live_other_resource_pair(unsigned char *layout)
{
    layout+=672;
    primary_layout=field<void *>(layout,0);
    return layout;
}
