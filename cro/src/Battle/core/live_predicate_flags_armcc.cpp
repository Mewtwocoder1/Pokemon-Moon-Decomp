struct SceneCounterFlags {unsigned char flags;};

// CRO file offset 0x91eec. Check the two blocking flags.
extern "C" bool battle_live_counter_flags_0(unsigned flags)
{
    if(flags&16u) return false; __schedule_barrier(); if(flags&32u) return false; return true;
}

// CRO file offset 0xdbde0. Check the two blocking flags.
extern "C" bool battle_live_event_flags_0(unsigned flags)
{
    if(flags&33554432u) return false; __schedule_barrier(); if(flags&1073741824u) return false; return true;
}
