#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(4) void *primary_layout;

// CRO file offsets 0x47ef0, 0x47f5c and 0x4f694. Capture the first layout resource and advance to the pair.
extern "C" unsigned char *battle_roster_capture_live_resource_pair(unsigned char *layout)
{
    layout+=672;
    primary_layout=field<void *>(layout,0);
    return layout;
}
