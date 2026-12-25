#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *model;

// CRO file offset 0x4d770.
extern "C" unsigned battle_scene_live_model_ready_gate_ready()
{
    return model[204];
}
