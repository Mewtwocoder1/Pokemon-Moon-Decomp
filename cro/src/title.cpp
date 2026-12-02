#include <stdint.h>

// CRO file offset 0x0408.
extern "C" uint32_t title_return_constant()
{
    return 1;
}

// CRO file offset 0x0410.
extern "C" uint32_t title_return_1_at_000410()
{
    return 1;
}

// CRO file offset 0x0420.
extern "C" void title_empty_callback_at_000420()
{
}

// CRO file offset 0x2118.
extern "C" uint32_t title_return_0_at_002118()
{
    return 0;
}
