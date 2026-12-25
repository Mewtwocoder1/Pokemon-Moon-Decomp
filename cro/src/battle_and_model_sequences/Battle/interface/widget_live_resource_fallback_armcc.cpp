#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *state;

// CRO file offset 0x53a0c.
extern "C" void *battle_widget_live_resource_fallback_resource(void *primary)
{
    if(!primary) primary=field<void *>(state,20); return primary;
}
