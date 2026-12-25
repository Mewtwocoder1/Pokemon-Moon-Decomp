#include "../../leaf_fields.hpp"

// CRO file offset 0x23b4.
extern "C" uint32_t battle_tree_return_constant()
{
    return 1;
}

// CRO file offset 0x294c.
extern "C" uint32_t battle_tree_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x217c.
extern "C" void battle_tree_empty_callback_at_00217c()
{
}

// CRO file offset 0x2944.
extern "C" uint32_t battle_tree_return_d_at_002944()
{
    return 0xd;
}

// CRO file offset 0x2954.
extern "C" uint32_t battle_tree_return_1_at_002954()
{
    return 1;
}

// CRO file offset 0x295c.
extern "C" uint32_t battle_tree_return_0_at_00295c()
{
    return 0;
}

// CRO file offset 0x2964.
extern "C" uint32_t battle_tree_return_2_at_002964()
{
    return 2;
}

// CRO file offset 0x2b7c.
extern "C" int32_t battle_tree_return_minus_1_at_002b7c()
{
    return -1;
}
