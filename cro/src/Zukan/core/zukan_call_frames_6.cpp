#ifdef NON_MATCHING
#include "zukan_call_frames.hpp"

// File 0x0036f4, text +0x003574.
extern "C" LiveValues *zukan_preserve_return_at_0036f4(LiveValues *state, Operation run)
{
    return preserve<5, 0, 1, false>(state, run, 0);
}

// File 0x00388c, text +0x00370c.
extern "C" LiveValues *zukan_preserve_return_at_00388c(LiveValues *state, Operation run)
{
    return preserve<5, 0, 3, false>(state, run, 0);
}

// File 0x01215c, text +0x011fdc.
extern "C" LiveValues *zukan_preserve_return_at_01215c(LiveValues *state, Operation run)
{
    return preserve<5, 0, 5, false>(state, run, 0);
}

// File 0x016060, text +0x015ee0.
extern "C" LiveValues *zukan_preserve_return_at_016060(LiveValues *state, Operation run)
{
    return preserve<5, 0, 7, false>(state, run, 0);
}

// File 0x014404, text +0x014284.
extern "C" LiveValues *zukan_preserve_return_at_014404(LiveValues *state, Operation run)
{
    return preserve<5, 0, 11, false>(state, run, 0);
}

// File 0x0073dc, text +0x00725c.
extern "C" LiveValues *zukan_preserve_return_at_0073dc(LiveValues *state, Operation run)
{
    return preserve<5, 0, 17, false>(state, run, 0);
}

// File 0x013464, text +0x0132e4.
extern "C" LiveValues *zukan_preserve_return_at_013464(LiveValues *state, Operation run)
{
    return preserve<5, 4, 3, false>(state, run, 0);
}
#endif
