#include "../../../Battle/presentation/scene_updates_armcc.cpp"

static __forceinline long long scale_scene_ticks(long long ticks, unsigned factor)
{
    const unsigned low = static_cast<unsigned>(ticks);
    const int high = static_cast<int>(ticks >> 32);
    const long long upper = static_cast<long long>(high) * factor;
    const unsigned long long lower = static_cast<unsigned long long>(low) * factor;
    return upper + (lower >> 32);
}

// CRO file offsets 0x7a7a4-0x7a814.

// CRO high-word products at 0x7a3ec and 0x7a7ac.
extern "C" long long battle_calculate_running_timer_with_factor(const SceneTimer *timer, unsigned factor, unsigned elapsed_low, int elapsed_high)
{
    const long long elapsed = static_cast<long long>((static_cast<unsigned long long>(static_cast<unsigned>(elapsed_high)) << 32) | elapsed_low);
    const unsigned long long remaining = timer->remaining - scale_scene_ticks(elapsed, factor);
    return static_cast<long long>(remaining - scale_scene_ticks(timer->accumulated, factor));
}
