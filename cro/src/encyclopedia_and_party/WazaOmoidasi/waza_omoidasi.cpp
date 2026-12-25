#include "../../leaf_fields.hpp"

// CRO file offset 0x2a38.
extern "C" void waza_omoidasi_set_word_20(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0x20) = value;
}

// CRO file offset 0x4014.
extern "C" uint32_t waza_omoidasi_return_constant()
{
    return 1;
}

// CRO file offset 0x1764.
extern "C" void waza_omoidasi_empty_callback_at_001764()
{
}

// CRO file offset 0x401c.
extern "C" uint32_t waza_omoidasi_return_1_at_00401c()
{
    return 1;
}

// CRO file offset 0x4118.
extern "C" uint32_t waza_omoidasi_return_0_at_004118()
{
    return 0;
}
