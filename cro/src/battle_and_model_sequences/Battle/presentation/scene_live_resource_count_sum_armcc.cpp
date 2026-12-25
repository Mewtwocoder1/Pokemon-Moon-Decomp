#include "../../../leaf_fields.hpp"
using cro::field;
struct CountArgs { unsigned state,count; };
__global_reg(1) unsigned first;
__global_reg(2) unsigned second;

// CRO file offset 0xdf918.
extern "C" __value_in_regs CountArgs battle_scene_live_resource_count_sum_sum(unsigned state)
{
    CountArgs args={state,first+second}; if(!args.count) args.state=0;return args;
}
