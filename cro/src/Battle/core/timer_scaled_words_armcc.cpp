typedef unsigned long long TickWordPair;
typedef long long SignedTickWordPair;

static __forceinline TickWordPair assemble_ticks(unsigned low, int high)
{
    return (static_cast<TickWordPair>(static_cast<unsigned>(high)) << 32) | low;
}

// CRO file offsets 0x7a400 and 0x7a7c0.
extern "C" SignedTickWordPair battle_scale_elapsed_high_first(int high, unsigned factor, unsigned low)
{
    const SignedTickWordPair upper = static_cast<SignedTickWordPair>(high) * factor;
    __schedule_barrier();
    const TickWordPair lower = static_cast<TickWordPair>(low) * factor;
    return upper + (lower >> 32);
}

// CRO file offsets 0x7a828-0x7a838.
extern "C" SignedTickWordPair battle_scale_elapsed_low_first(int high, unsigned low, unsigned factor)
{
    const TickWordPair lower = static_cast<TickWordPair>(low) * factor;
    __schedule_barrier();
    const SignedTickWordPair upper = static_cast<SignedTickWordPair>(high) * factor;
    __schedule_barrier();
    return upper + (lower >> 32);
}

// CRO file offset 0x7a810.
extern "C" SignedTickWordPair battle_subtract_scene_tick_pairs(unsigned elapsed_low, int elapsed_high, unsigned remaining_low, int remaining_high)
{
    const TickWordPair remaining = assemble_ticks(remaining_low, remaining_high);
    const TickWordPair elapsed = assemble_ticks(elapsed_low, elapsed_high);
    const TickWordPair result = remaining - elapsed;
    return static_cast<SignedTickWordPair>(result);
}
