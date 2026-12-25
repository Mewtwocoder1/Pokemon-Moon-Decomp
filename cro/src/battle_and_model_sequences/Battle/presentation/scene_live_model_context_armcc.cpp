#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned char *context;

// CRO file offset 0x54e0c.
extern "C" void battle_scene_live_model_context_context(unsigned char *model)
{
    context=model+1040;
}
