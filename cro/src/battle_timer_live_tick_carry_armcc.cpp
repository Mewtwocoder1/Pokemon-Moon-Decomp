#include <stdint.h>
struct TickCarryWords {unsigned low,high,remaining_low,remaining_high;};
struct TickCarryPair {unsigned low,high;};

// CRO file offsets 0x7a40c and 0x7a7cc. Carry the low-word sum into the scaled tick's high word.
extern "C" __value_in_regs TickCarryWords battle_timer_live_tick_retained_carry_10_0(unsigned second_low, unsigned remaining_low, unsigned low, unsigned high, unsigned upper,unsigned remaining_high)
{
    const unsigned upper_word=upper;
    const uint64_t left=(static_cast<uint64_t>(high)<<32)|low;
    const uint64_t right=(static_cast<uint64_t>(upper_word)<<32)|second_low;

    const uint64_t sum=left+right;
    TickCarryWords words={static_cast<unsigned>(sum),static_cast<unsigned>(sum>>32),remaining_low,high};
    return words;
}
