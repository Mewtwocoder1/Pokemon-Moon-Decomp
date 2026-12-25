#include "background_imports.hpp"

#include "leaf_fields.hpp"

// CRO file offset 0x1974.
extern "C" int32_t background_get_part_load_flag(const void *object)
{
    return cro::field<int8_t>(object, 0x20c);
}

// CRO file offset 0x1d9c.
extern "C" void background_reset_teardown_state(void *object)
{
    cro::field<uint32_t>(object, 0x24) = 0;
    cro::field<uint8_t>(object, 0x20) = 0;
}
