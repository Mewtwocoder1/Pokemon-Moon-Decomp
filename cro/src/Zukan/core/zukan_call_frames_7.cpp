#ifdef NON_MATCHING
#include "zukan_call_frames.hpp"

// File 0x004540, text +0x0043c0.
extern "C" LiveValues *zukan_preserve_return_at_004540(LiveValues *state, Operation run)
{
    return preserve<6, 0, 0, false>(state, run, 0);
}

// File 0x00b5c4, text +0x00b444.
extern "C" void zukan_preserve_forward_at_00b5c4(LiveValues *state, Operation run, Finish finish)
{
    preserve<5, 0, 0, true>(state, run, finish);
}

// File 0x002238, text +0x0020b8.
extern "C" LiveValues *zukan_preserve_return_at_002238(LiveValues *state, Operation run)
{
    return preserve<6, 0, 4, false>(state, run, 0);
}

// File 0x01200c, text +0x011e8c.
extern "C" LiveValues *zukan_preserve_return_at_01200c(LiveValues *state, Operation run)
{
    return preserve<6, 0, 6, false>(state, run, 0);
}

// File 0x00a0fc, text +0x009f7c.
extern "C" LiveValues *zukan_preserve_return_at_00a0fc(LiveValues *state, Operation run)
{
    return preserve<6, 0, 20, false>(state, run, 0);
}

// File 0x0090e8, text +0x008f68.
extern "C" LiveValues *zukan_preserve_return_at_0090e8(LiveValues *state, Operation run)
{
    return preserve<6, 0, 22, false>(state, run, 0);
}

// File 0x011494, text +0x011314.
extern "C" LiveValues *zukan_preserve_return_at_011494(LiveValues *state, Operation run)
{
    return preserve<6, 0, 26, false>(state, run, 0);
}

// File 0x0249c4, text +0x024844.
extern "C" LiveValues *zukan_preserve_return_at_0249c4(LiveValues *state, Operation run)
{
    return preserve<6, 2, 0, false>(state, run, 0);
}

// File 0x00dd7c, text +0x00dbfc.
extern "C" LiveValues *zukan_preserve_return_at_00dd7c(LiveValues *state, Operation run)
{
    return preserve<6, 8, 10, false>(state, run, 0);
}

// File 0x0105c4, text +0x010444.
extern "C" LiveValues *zukan_preserve_return_at_0105c4(LiveValues *state, Operation run)
{
    return preserve<6, 12, 0, false>(state, run, 0);
}
#endif
