#include "../../../leaf_fields.hpp"
using cro::field;
struct SwapArgs { void *first; unsigned second; void *old_target; unsigned value; };
__global_reg(2) void **targets;
__global_reg(1) unsigned second;
__global_reg(4) unsigned char *entry;
__global_reg(5) unsigned first;
__global_reg(3) unsigned short *priorities;

// CRO file offset 0x805fc.
extern "C" void battle_target_live_sort_swap_fields_priorities(unsigned count)
{
    if(count>second) priorities=reinterpret_cast<unsigned short *>(targets)+first;
}

// CRO file offset 0x80630.
extern "C" __value_in_regs SwapArgs battle_target_live_sort_swap_fields_target(void *first,unsigned second,void *old_target)
{
    SwapArgs args={first,second,old_target,reinterpret_cast<unsigned>(targets[::second])}; return args;
}

// CRO file offset 0x80644.
extern "C" __value_in_regs SwapArgs battle_target_live_sort_swap_fields_health(void *first,unsigned second,void *old_target)
{
    SwapArgs args={first,second,old_target,field<unsigned short>(entry,16)}; return args;
}

// CRO file offset 0x8064c.
extern "C" __value_in_regs SwapArgs battle_target_live_sort_swap_fields_key(void *first,unsigned second,void *old_target)
{
    SwapArgs args={first,second,old_target,field<unsigned short>(entry,36)}; return args;
}

// CRO file offset 0x80654.
extern "C" void battle_target_live_sort_swap_fields_swap(void *first,unsigned index,void *old_target)
{
    targets[second]=old_target;
}
