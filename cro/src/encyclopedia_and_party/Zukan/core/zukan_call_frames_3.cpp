#ifdef NON_MATCHING
#include "zukan_call_frames.hpp"

// File 0x00188c, text +0x00170c.
extern "C" LiveValues *zukan_preserve_return_at_00188c(LiveValues *state, Operation run)
{
    return preserve<2, 0, 0, false>(state, run, 0);
}

// File 0x001940, text +0x0017c0.
extern "C" void zukan_preserve_forward_at_001940(LiveValues *state, Operation run, Finish finish)
{
    preserve<1, 0, 0, true>(state, run, finish);
}

// File 0x010ed8, text +0x010d58.
extern "C" LiveValues *zukan_preserve_return_at_010ed8(LiveValues *state, Operation run)
{
    return preserve<2, 0, 2, false>(state, run, 0);
}

// File 0x019bfc, text +0x019a7c.
extern "C" LiveValues *zukan_preserve_return_at_019bfc(LiveValues *state, Operation run)
{
    return preserve<2, 0, 4, false>(state, run, 0);
}

// File 0x008368, text +0x0081e8.
extern "C" LiveValues *zukan_preserve_return_at_008368(LiveValues *state, Operation run)
{
    return preserve<2, 0, 14, false>(state, run, 0);
}

// File 0x0123d8, text +0x012258.
extern "C" LiveValues *zukan_preserve_return_at_0123d8(LiveValues *state, Operation run)
{
    return preserve<2, 0, 16, false>(state, run, 0);
}

// File 0x0150a0, text +0x014f20.
extern "C" LiveValues *zukan_preserve_return_at_0150a0(LiveValues *state, Operation run)
{
    return preserve<2, 2, 0, false>(state, run, 0);
}

// File 0x01cfd8, text +0x01ce58.
extern "C" void zukan_preserve_forward_at_01cfd8(LiveValues *state, Operation run, Finish finish)
{
    preserve<1, 2, 0, true>(state, run, finish);
}
#endif
