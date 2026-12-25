#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned clear;

// CRO file offset 0x4ca60.
extern "C" void battle_scene_live_model_default_flags_clear(void *owner,unsigned char *model)
{
    model[156]=clear;
}
