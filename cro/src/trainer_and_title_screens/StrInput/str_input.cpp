#include "../../leaf_fields.hpp"

// CRO file offset 0x6fec.
extern "C" void str_input_conditionally_set_word_3c(void *object, uint32_t value)
{
    if (cro::field<uint32_t>(object, 0x3c) == value) {
        cro::field<uint32_t>(object, 0x3c) = 0;
    }
}

// CRO file offset 0x7000.
extern "C" uint32_t str_input_return_constant()
{
    return 0;
}

// CRO file offset 0x4220.
extern "C" void str_input_empty_callback_at_004220()
{
}

// CRO file offset 0x7b88.
extern "C" uint32_t str_input_return_0_at_007b88()
{
    return 0;
}

// CRO file offset 0x7b90.
extern "C" uint32_t str_input_return_1_at_007b90()
{
    return 1;
}
