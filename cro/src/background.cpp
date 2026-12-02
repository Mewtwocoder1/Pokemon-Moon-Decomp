#include "leaf_fields.hpp"

// CRO file offset 0x1974.
extern "C" int32_t background_get_signed_byte_20c(const void *object)
{
    return cro::field<int8_t>(object, 0x20c);
}

// CRO file offset 0x1d9c.
extern "C" void background_set_word_24_and_byte_20(void *object)
{
    cro::field<uint32_t>(object, 0x24) = 0;
    cro::field<uint8_t>(object, 0x20) = 0;
}
