#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(5) const unsigned char *formation_view;

// CRO file offsets 0x7a068 and 0x7a0c0.
extern "C" float battle_scene_read_live_formation_radius()
{
    return field<const float>(formation_view,28);
}
