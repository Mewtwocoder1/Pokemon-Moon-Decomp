#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned char *state;

// CRO file offset 0xe0904.
extern "C" void battle_model_live_detachment_fields_state(unsigned char *interface)
{
    state=interface-128;
}

// CRO file offset 0xe095c.
extern "C" void *battle_model_live_detachment_fields_distortion_path()
{
    return field<void *>(state,696);
}
