#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *model;

// CRO file offset 0x4fa34.
extern "C" void battle_scene_live_model_secondary_value_value(unsigned prior,unsigned next,unsigned value)
{
    field<unsigned>(model,84)=value;
}
