#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *model;
__global_reg(5) void *clear;

// CRO file offset 0x526d0.
extern "C" void battle_scene_live_model_release_handle_clear()
{
    field<void *>(model,188)=clear;
}
