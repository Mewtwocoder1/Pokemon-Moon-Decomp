#include "../../leaf_fields.hpp"

// CRO file offset 0x0cd8.
extern "C" void waza_oshie_set_word_4(void *object)
{
    cro::field<uint32_t>(object, 4) = 1;
}

// CRO file offset 0x3414.
extern "C" uint32_t waza_oshie_get_indirect_word_8_via_4(const void *object)
{
    const void *child = cro::field<const void *>(object, 4);
    return cro::field<uint32_t>(child, 8);
}

// CRO file offset 0x4298.
extern "C" void waza_oshie_set_word_38(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0x38) = value;
}

// CRO file offset 0x42a0.
extern "C" void waza_oshie_conditionally_set_word_34(void *object, uint32_t value)
{
    if (cro::field<uint32_t>(object, 0x34) == value) {
        cro::field<uint32_t>(object, 0x34) = 0;
    }
}

// CRO file offset 0x42b4.
extern "C" uint32_t waza_oshie_return_constant()
{
    return 0;
}

// CRO file offset 0x49ac.
extern "C" void waza_oshie_set_word_0_and_word_4(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
}

// CRO file offset 0x11f0.
extern "C" void waza_oshie_empty_callback_at_0011f0()
{
}

// CRO file offset 0x47ac.
extern "C" uint32_t waza_oshie_return_1_at_0047ac()
{
    return 1;
}

// CRO file offset 0x4888.
extern "C" uint32_t waza_oshie_return_0_at_004888()
{
    return 0;
}
