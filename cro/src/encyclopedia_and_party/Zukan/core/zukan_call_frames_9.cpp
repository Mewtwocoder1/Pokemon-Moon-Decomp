#ifdef NON_MATCHING
#include "zukan_call_frames.hpp"

// File 0x002f68, text +0x002de8.
extern "C" LiveValues *zukan_preserve_return_at_002f68(LiveValues *state, Operation run)
{
    return preserve<7, 0, 0, false>(state, run, 0);
}

// File 0x0239a0, text +0x023820.
extern "C" LiveValues *zukan_preserve_return_at_0239a0(LiveValues *state, Operation run)
{
    return preserve<7, 2, 0, false>(state, run, 0);
}
#endif
