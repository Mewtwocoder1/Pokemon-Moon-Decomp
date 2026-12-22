#ifdef NON_MATCHING
#include "field_ro_call_frames.hpp"

// File 0x0029f4, text +0x002874.
extern "C" LiveValues *field_ro_preserve_return_at_0029f4(LiveValues *state, Operation run)
{
    return preserve<7, 0, 0, false>(state, run, 0);
}

// File 0x037e94, text +0x037d14.
extern "C" LiveValues *field_ro_preserve_return_at_037e94(LiveValues *state, Operation run)
{
    return preserve<7, 4, 0, false>(state, run, 0);
}
#endif
