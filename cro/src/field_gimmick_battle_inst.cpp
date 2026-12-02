#include "leaf_fields.hpp"

// CRO file offset 0x0c40.
extern "C" uint32_t field_gimmick_battle_inst_return_constant()
{
    return 0;
}

// CRO file offset 0x1058.
extern "C" uint32_t field_gimmick_battle_inst_get_word_24(const void *object)
{
    return cro::field<uint32_t>(object, 0x24);
}

// CRO file offset 0x10b8.
extern "C" uint32_t field_gimmick_battle_inst_get_word_28(const void *object)
{
    return cro::field<uint32_t>(object, 0x28);
}

// CRO file offset 0x0c28.
extern "C" void field_gimmick_battle_inst_empty_callback_at_000c28()
{
}

// CRO file offset 0x0c48.
extern "C" uint32_t field_gimmick_battle_inst_return_0_at_000c48()
{
    return 0;
}

// CRO file offset 0x0c5c.
extern "C" uint32_t field_gimmick_battle_inst_return_1_at_000c5c()
{
    return 1;
}
