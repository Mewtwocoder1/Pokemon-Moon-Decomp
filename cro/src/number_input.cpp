#include "leaf_fields.hpp"

// CRO file offset 0x1c3c.
extern "C" uint32_t number_input_return_constant()
{
    return 0;
}

// CRO file offset 0x1c54.
extern "C" void number_input_clear_fields_at_001c54(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint16_t>(object, 8) = 0;
}
