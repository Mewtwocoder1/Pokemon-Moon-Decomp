#include "../../../leaf_fields.hpp"
using cro::field;
struct BoundArgs { unsigned first,second; };
__global_reg(4) unsigned first;
__global_reg(5) unsigned second;
__global_reg(6) unsigned delta;

// CRO file offset 0x5d528.
extern "C" unsigned battle_scene_live_adjusted_pair_bounds_first()
{
    return first-delta;
}

// CRO file offset 0x5d534.
extern "C" __value_in_regs BoundArgs battle_scene_live_adjusted_pair_bounds_second(unsigned first_value)
{
    BoundArgs args={first_value,second-delta}; return args;
}
