#ifdef NON_MATCHING
#include "field_ro_call_frames.hpp"

// File 0x013acc, text +0x01394c.
extern "C" void field_ro_preserve_return_at_013acc(Operation run)
{
    unsigned locals[5];
    run(locals);
}

// File 0x04becc, text +0x04bd4c.
extern "C" void field_ro_preserve_return_at_04becc(Operation run)
{
    unsigned locals[11];
    run(locals);
}

// File 0x0864c0, text +0x086340.
extern "C" void field_ro_preserve_return_at_0864c0(Operation run)
{
    unsigned locals[37];
    run(locals);
}
#endif
