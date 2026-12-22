#ifdef NON_MATCHING
#include "field_ro_call_frames.hpp"

// ARMCC reserves one local word alongside the saved registers.
// The operation receives that word by address. Place only the paired
// frame instructions. Each offset marks the first entry of its size.

// File 0x007bc8, text +0x007a48.
extern "C" LiveValues *field_ro_frame_values_return_at_007bc8(LiveValues *state, Operation run)
{
    return preserve<5, 0, 1, false>(state, run, 0);
}

// File 0x00c070, text +0x00bef0.
extern "C" LiveValues *field_ro_frame_values_return_at_00c070(LiveValues *state, Operation run)
{
    return preserve<3, 0, 1, false>(state, run, 0);
}

// File 0x016804, text +0x016684.
extern "C" LiveValues *field_ro_frame_values_return_at_016804(LiveValues *state, Operation run)
{
    return preserve<1, 0, 1, false>(state, run, 0);
}

// File 0x0266a0, text +0x026520.
extern "C" LiveValues *field_ro_frame_values_return_at_0266a0(LiveValues *state, Operation run)
{
    return preserve<7, 0, 1, false>(state, run, 0);
}
#endif
