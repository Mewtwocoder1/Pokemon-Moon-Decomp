#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *model;
__global_reg(7) unsigned active;
__global_reg(6) unsigned clear;

// CRO file offset 0x53ae0.
extern "C" void battle_scene_live_model_constructor_fields_active()
{
    model[60]=active;
}

// CRO file offset 0x53aec.
extern "C" void battle_scene_live_model_constructor_fields_clear()
{
    field<unsigned>(model,68)=clear;
}
