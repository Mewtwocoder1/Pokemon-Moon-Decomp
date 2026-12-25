#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned long long Tick; struct TickDifference { unsigned low,high,initial_high,remaining_high; };

// CRO file offset 0x7a7d8.
extern "C" __value_in_regs TickDifference battle_timer_live_remaining_tick_difference_remaining(unsigned elapsed_low,unsigned elapsed_high,unsigned initial_high,unsigned initial_low)
{
    Tick initial=(static_cast<Tick>(initial_high)<<32)|initial_low; Tick elapsed=(static_cast<Tick>(elapsed_high)<<32)|elapsed_low; Tick remaining=initial-elapsed; TickDifference args={elapsed_low,elapsed_high,initial_high,static_cast<unsigned>(remaining>>32)}; return args;
}
