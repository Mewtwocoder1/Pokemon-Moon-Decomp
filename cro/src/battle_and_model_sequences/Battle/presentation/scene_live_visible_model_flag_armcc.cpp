#include "../../../leaf_fields.hpp"
using cro::field;
struct VisibleArgs { unsigned result,visible; };
__global_reg(1) unsigned char *model;

// CRO file offset 0x73838.
extern "C" __value_in_regs VisibleArgs battle_scene_live_visible_model_flag_visible(unsigned result)
{
    VisibleArgs args={result,model[619]}; return args;
}
