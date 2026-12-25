#include "../../../leaf_fields.hpp"
using cro::field;
struct Bounds { unsigned upper,lower; };
__global_reg(4) unsigned lower;
__global_reg(6) unsigned delta;

// CRO file offset 0xdf20c.
extern "C" __value_in_regs Bounds battle_command_live_reverse_adjusted_bounds_lower(unsigned adjusted_upper)
{
    Bounds args={adjusted_upper,lower-delta}; return args;
}
