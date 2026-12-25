#ifdef NON_MATCHING
#include "zukan_call_frames.hpp"

// File 0x0012bc, text +0x00113c.
extern "C" LiveValues *zukan_preserve_return_at_0012bc(LiveValues *state, Operation run)
{
    return preserve<4, 0, 0, false>(state, run, 0);
}

// File 0x00d94c, text +0x00d7cc.
extern "C" void zukan_preserve_forward_at_00d94c(LiveValues *state, Operation run, Finish finish)
{
    preserve<3, 0, 0, true>(state, run, finish);
}

// File 0x000fd0, text +0x000e50.
extern "C" LiveValues *zukan_preserve_return_at_000fd0(LiveValues *state, Operation run)
{
    return preserve<4, 0, 2, false>(state, run, 0);
}

// File 0x003564, text +0x0033e4.
extern "C" LiveValues *zukan_preserve_return_at_003564(LiveValues *state, Operation run)
{
    return preserve<4, 0, 4, false>(state, run, 0);
}

// File 0x01750c, text +0x01738c.
extern "C" LiveValues *zukan_preserve_return_at_01750c(LiveValues *state, Operation run)
{
    return preserve<4, 0, 6, false>(state, run, 0);
}

// File 0x01c7d0, text +0x01c650.
extern "C" LiveValues *zukan_preserve_return_at_01c7d0(LiveValues *state, Operation run)
{
    return preserve<4, 0, 8, false>(state, run, 0);
}

// File 0x0175d8, text +0x017458.
extern "C" LiveValues *zukan_preserve_return_at_0175d8(LiveValues *state, Operation run)
{
    return preserve<4, 0, 10, false>(state, run, 0);
}

// File 0x016f38, text +0x016db8.
extern "C" LiveValues *zukan_preserve_return_at_016f38(LiveValues *state, Operation run)
{
    return preserve<4, 0, 14, false>(state, run, 0);
}

// File 0x00b114, text +0x00af94.
extern "C" LiveValues *zukan_preserve_return_at_00b114(LiveValues *state, Operation run)
{
    return preserve<4, 0, 16, false>(state, run, 0);
}

// File 0x001be4, text +0x001a64.
extern "C" LiveValues *zukan_preserve_return_at_001be4(LiveValues *state, Operation run)
{
    return preserve<4, 0, 22, false>(state, run, 0);
}

// File 0x015a7c, text +0x0158fc.
extern "C" LiveValues *zukan_preserve_return_at_015a7c(LiveValues *state, Operation run)
{
    return preserve<4, 2, 0, false>(state, run, 0);
}

// File 0x015ac4, text +0x015944.
extern "C" void zukan_preserve_forward_at_015ac4(LiveValues *state, Operation run, Finish finish)
{
    preserve<3, 2, 0, true>(state, run, finish);
}

// File 0x01475c, text +0x0145dc.
extern "C" LiveValues *zukan_preserve_return_at_01475c(LiveValues *state, Operation run)
{
    return preserve<4, 2, 12, false>(state, run, 0);
}

// File 0x014f98, text +0x014e18.
extern "C" LiveValues *zukan_preserve_return_at_014f98(LiveValues *state, Operation run)
{
    return preserve<4, 4, 0, false>(state, run, 0);
}

// File 0x01ced8, text +0x01cd58.
extern "C" LiveValues *zukan_preserve_return_at_01ced8(LiveValues *state, Operation run)
{
    return preserve<4, 4, 6, false>(state, run, 0);
}
#endif
