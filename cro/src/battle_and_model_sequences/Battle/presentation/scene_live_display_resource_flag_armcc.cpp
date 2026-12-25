#include "../../../leaf_fields.hpp"
using cro::field;
struct ResourceArgs { void *result; unsigned ready; };
__global_reg(2) unsigned char *model;

// CRO file offset 0x743ec.
extern "C" __value_in_regs ResourceArgs battle_scene_live_display_resource_flag_ready(void *result)
{
    ResourceArgs args={result,model[177]}; return args;
}
