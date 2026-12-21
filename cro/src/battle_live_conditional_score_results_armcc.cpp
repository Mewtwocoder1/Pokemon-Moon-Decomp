#include <stdint.h>
struct LiveWords {unsigned first,second,third,fourth;};
__global_reg(1) void *battle_state;
__global_reg(2) unsigned saved_slot;
__global_reg(3) unsigned saved_count;
__global_reg(4) unsigned rank_allowed;
__global_reg(5) unsigned effect_allowed;
__global_reg(6) int saved_limit;
__global_reg(7) unsigned saved_flags;
__global_reg(8) unsigned saved_status;

// CRO file offset 0xb57fc. Clamp the recovered scale to the permitted range.
extern "C" float battle_live_clamp_scale_10(int value,float factor,float origin)
{
    if(value>200) value=200;
    else if(value<=0) value=0;
    if(value==0) return origin;
    return origin+static_cast<float>(value<<12)*factor;
}

// CRO file offset 0x86aa8. Retain the maximum observed participant value.
extern "C" __value_in_regs LiveWords battle_live_maximum_participant_0(unsigned first,unsigned second,unsigned third,unsigned fourth)
{
    const unsigned limit=static_cast<unsigned>(saved_limit);
    __schedule_barrier();
    if(first>limit) saved_limit=first;
    LiveWords values={first,second,third,fourth};return values;
}
