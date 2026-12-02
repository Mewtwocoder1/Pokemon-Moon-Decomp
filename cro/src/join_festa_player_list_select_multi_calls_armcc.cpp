#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectMulti_four_000190(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectMulti_four_000300(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectMulti_one_000300(uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectMulti_four_000388(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x4b8.
extern "C" uint32_t join_festa_player_list_select_multi_call_and_return_value_at_0004b8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaPlayerListSelectMulti_four_000190((word_0 + 8u), word_1, word_2, word_3);
    return (result_2 - 8u);
}

// CRO file offset 0x4cc.
extern "C" uint32_t join_festa_player_list_select_multi_indirect_dispatch_value_at_0004cc(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x10);
    uint32_t result_4 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_3)(loaded_1);
    return (result_4 != 0u ? 1u : result_4);
}

// CRO file offset 0x4ec.
extern "C" uint32_t join_festa_player_list_select_multi_indirect_dispatch_value_at_0004ec(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x14);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x608.
extern "C" uint32_t join_festa_player_list_select_multi_indirect_dispatch_value_at_000608(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x18);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_3)(loaded_0, word_2, word_2);
}

// CRO file offset 0x1738.
extern "C" uint32_t join_festa_player_list_select_multi_call_sequence_value_at_001738(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_JoinFestaPlayerListSelectMulti_four_000300(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_JoinFestaPlayerListSelectMulti_one_000300(loaded_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_6_next = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = loaded_6;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = loaded_6_next;
    return loaded_6;
}

// CRO file offset 0x1d10.
extern "C" uint32_t join_festa_player_list_select_multi_call_and_return_value_at_001d10(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    uint32_t result_4 = cro_target_JoinFestaPlayerListSelectMulti_four_000388(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = word_1;
    return result_4;
}

// CRO file offset 0x1d2c.
extern "C" uint32_t join_festa_player_list_select_multi_call_and_return_value_at_001d2c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    uint32_t result_4 = cro_target_JoinFestaPlayerListSelectMulti_four_000388(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = word_1;
    return result_4;
}
