#include <stdint.h>
struct LiveCoreWords {unsigned first,second,third,fourth;};
struct TimerRemaining {unsigned low,high;};
__global_reg(1) uintptr_t timer_base;
__global_reg(2) unsigned saved_factor;
__global_reg(3) unsigned saved_count;
__global_reg(4) unsigned saved_phase;
__global_reg(5) unsigned saved_zero;
__global_reg(6) unsigned saved_index;
__global_reg(7) unsigned *saved_output;
__global_reg(8) unsigned saved_status;

// CRO file offset 0x7a7ec. Transfer the timer zero after retaining the preceding value.
extern "C" __value_in_regs LiveCoreWords battle_live_core_move_timer_zero_0(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned retained_input,unsigned next)
{
    const unsigned value=next;
    __schedule_barrier();
    const unsigned retained=retained_input;
    const unsigned old_tick=reinterpret_cast<TimerRemaining*>(timer_base)->low;
    saved_output[0]=old_tick;
    __schedule_barrier();
    timer_base=value;
    saved_output[1]=retained;
    LiveCoreWords values={first,second,third,fourth};return values;
}
