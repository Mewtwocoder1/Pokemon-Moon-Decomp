#ifdef NON_MATCHING
#include "zukan_call_frames.hpp"

// File 0x013758, text +0x0135d8.
extern "C" void zukan_preserve_return_at_013758(Operation run)
{
    unsigned locals[1];
    run(locals);
}

// File 0x0205a0, text +0x020420.
extern "C" void zukan_preserve_return_at_0205a0(Operation run)
{
    unsigned locals[5];
    run(locals);
}
#endif
