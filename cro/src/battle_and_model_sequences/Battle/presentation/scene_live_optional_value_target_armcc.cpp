#include "../../../leaf_fields.hpp"
using cro::field;
struct ValueArgs { int value; unsigned char *target; };
__global_reg(2) unsigned char *state;

// CRO file offset 0x4a9dc.
extern "C" __value_in_regs ValueArgs battle_scene_live_optional_value_target_target(int value,unsigned char *target)
{
    if(value!=-1){ target=field<unsigned char *>(state,4); *target=value; } ValueArgs args={value,target}; return args;
}
