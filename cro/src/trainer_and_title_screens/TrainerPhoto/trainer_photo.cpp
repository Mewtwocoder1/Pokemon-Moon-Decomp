#include <stdint.h>

// CRO file offset 0x0660.
extern "C" uint32_t trainer_photo_return_constant()
{
    return 1;
}

// CRO file offset 0x0668.
extern "C" uint32_t trainer_photo_return_1_at_000668()
{
    return 1;
}

// CRO file offset 0x0678.
extern "C" void trainer_photo_empty_callback_at_000678()
{
}

// CRO file offset 0x3f00.
extern "C" uint32_t trainer_photo_return_0_at_003f00()
{
    return 0;
}
