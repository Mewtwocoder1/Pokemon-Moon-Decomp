#include "../../leaf_fields.hpp"

// CRO file offset 0x1ae4.
extern "C" void super_training_set_byte_28(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x28) = value;
}

// CRO file offset 0x2b68.
extern "C" uint32_t super_training_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x2b70.
extern "C" uint32_t super_training_return_constant()
{
    return 1;
}

// CRO file offset 0x3664.
extern "C" void super_training_set_byte_4(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 4) = value;
}

// CRO file offset 0x0a04.
extern "C" void super_training_empty_callback_at_000a04()
{
}

// CRO file offset 0x2b78.
extern "C" uint32_t super_training_return_1_at_002b78()
{
    return 1;
}

// CRO file offset 0x2b80.
extern "C" uint32_t super_training_return_0_at_002b80()
{
    return 0;
}

// CRO file offset 0x2b88.
extern "C" uint32_t super_training_return_5_at_002b88()
{
    return 5;
}

// CRO file offset 0x2d28.
extern "C" int32_t super_training_return_minus_1_at_002d28()
{
    return -1;
}
