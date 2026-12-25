#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned char *model;
__global_reg(6) void *handle;

// CRO file offset 0x48e6c.
extern "C" void battle_scene_live_model_handle_saved_handle()
{
    handle=field<void *>(model,88);
}
