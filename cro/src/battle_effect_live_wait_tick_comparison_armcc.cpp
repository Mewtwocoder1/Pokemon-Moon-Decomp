#include <stdint.h>
__global_reg(2) unsigned wait_start_low;
__global_reg(3) unsigned wait_start_high;
struct WaitTickValues {unsigned now_low,now_high,limit_low,limit_high;};
struct WaitTickResult {unsigned elapsed_low,elapsed_high,limit_low,limit_high;};

// CRO file offsets 0x5dd78–0x5dd80. Compare elapsed system ticks against the wait limit.
extern "C" bool battle_effect_live_wait_tick_comparison_0(unsigned now_low,unsigned now_high,unsigned limit_low,unsigned limit_high)
{
    const uint64_t now=(static_cast<uint64_t>(now_high)<<32)|now_low;
    const uint64_t start=(static_cast<uint64_t>(wait_start_high)<<32)|wait_start_low;
    const uint64_t limit=(static_cast<uint64_t>(limit_high)<<32)|limit_low;
    const uint64_t elapsed=now-start;

    return elapsed<=limit;
}
