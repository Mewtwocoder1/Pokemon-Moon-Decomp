#ifdef NON_MATCHING
#include "zukan_call_frames.hpp"

// File 0x00639c, text +0x00621c.
extern "C" LiveValues *zukan_preserve_return_at_00639c(LiveValues *state, Operation run)
{
    return preserve<1, 0, 1, false>(state, run, 0);
}

// File 0x002cdc, text +0x002b5c.
extern "C" LiveValues *zukan_preserve_return_at_002cdc(LiveValues *state, Operation run)
{
    return preserve<1, 0, 3, false>(state, run, 0);
}

// File 0x007f5c, text +0x007ddc.
extern "C" LiveValues *zukan_preserve_return_at_007f5c(LiveValues *state, Operation run)
{
    return preserve<1, 0, 5, false>(state, run, 0);
}

// File 0x00c8a8, text +0x00c728.
extern "C" LiveValues *zukan_preserve_return_at_00c8a8(LiveValues *state, Operation run)
{
    return preserve<1, 0, 7, false>(state, run, 0);
}

// File 0x0165c4, text +0x016444.
extern "C" LiveValues *zukan_preserve_return_at_0165c4(LiveValues *state, Operation run)
{
    return preserve<1, 0, 25, false>(state, run, 0);
}
#endif
