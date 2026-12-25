#ifdef NON_MATCHING
#include "zukan_call_frames.hpp"

// File 0x002f24, text +0x002da4.
extern "C" LiveValues *zukan_preserve_return_at_002f24(LiveValues *state, Operation run)
{
    return preserve<0, 0, 0, false>(state, run, 0);
}

// File 0x00121c, text +0x00109c.
extern "C" void zukan_preserve_forward_at_00121c(LiveValues *state, Operation run, Finish finish)
{
    preserve<0, 0, 0, true>(state, run, finish);
}

// File 0x02698c, text +0x02680c.
extern "C" LiveValues *zukan_preserve_return_at_02698c(LiveValues *state, Operation run)
{
    return preserve<0, 0, 2, false>(state, run, 0);
}

// File 0x011bf0, text +0x011a70.
extern "C" LiveValues *zukan_preserve_return_at_011bf0(LiveValues *state, Operation run)
{
    return preserve<0, 0, 4, false>(state, run, 0);
}

// File 0x00e75c, text +0x00e5dc.
extern "C" LiveValues *zukan_preserve_return_at_00e75c(LiveValues *state, Operation run)
{
    return preserve<0, 2, 0, false>(state, run, 0);
}
#endif
