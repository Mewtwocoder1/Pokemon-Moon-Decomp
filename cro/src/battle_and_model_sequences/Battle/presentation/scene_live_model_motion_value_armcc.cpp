#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *model;

// CRO file offset 0x57694.
extern "C" void battle_scene_live_model_motion_value_value(unsigned prior,unsigned value)
{
    field<unsigned>(model,160)=value;
}
