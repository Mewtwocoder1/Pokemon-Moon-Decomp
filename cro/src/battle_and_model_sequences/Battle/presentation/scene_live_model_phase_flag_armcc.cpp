#include "../../../leaf_fields.hpp"
using cro::field;
struct PhaseArgs { unsigned value,flag; };
__global_reg(1) unsigned char *model;

// CRO file offset 0x4d874.
extern "C" __value_in_regs PhaseArgs battle_scene_live_model_phase_flag_flag(unsigned value)
{
    PhaseArgs args={value,model[716]}; return args;
}
