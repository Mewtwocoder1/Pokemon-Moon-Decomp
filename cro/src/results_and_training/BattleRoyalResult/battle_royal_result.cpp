#include "../../leaf_fields.hpp"

// CRO file offset 0x1b94.
extern "C" uint32_t battle_royal_result_return_constant()
{
    return 4;
}

// CRO file offset 0x1b9c.
extern "C" uint32_t battle_royal_result_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x15f4.
extern "C" void battle_royal_result_empty_callback_at_0015f4()
{
}

// CRO file offset 0x1ba4.
extern "C" uint32_t battle_royal_result_return_1_at_001ba4()
{
    return 1;
}

// CRO file offset 0x1bac.
extern "C" uint32_t battle_royal_result_return_0_at_001bac()
{
    return 0;
}

// CRO file offset 0x1bb4.
extern "C" uint32_t battle_royal_result_return_2_at_001bb4()
{
    return 2;
}

// CRO file offset 0x215c.
extern "C" int32_t battle_royal_result_return_minus_1_at_00215c()
{
    return -1;
}
