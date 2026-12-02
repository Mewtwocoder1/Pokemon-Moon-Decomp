#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_StrInput_four_0003c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_StrInput_four_000358(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_StrInput_four_0002e0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_StrInput_three_000278(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_StrInput_four_000568(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_StrInput_one_0004d0(uint32_t);
extern "C" uint32_t cro_target_StrInput_four_0001b8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x56d8.
extern "C" uint32_t str_input_indirect_dispatch_value_at_0056d8(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 4);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x56f4.
extern "C" uint32_t str_input_call_sequence_value_at_0056f4(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    uint32_t result_6 = cro_target_StrInput_four_0003c0(loaded_4, 3u, word_1, word_3);
    if (result_6 != 0u) {
        return (result_6 != 0u ? 0u : result_6);
    }
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_StrInput_four_000358(loaded_10, 3u, word_1, 0u);
    return 1u;
}

// CRO file offset 0x59bc.
extern "C" uint32_t str_input_call_and_return_value_at_0059bc(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0xc);
    uint32_t result_4 = cro_target_StrInput_four_0002e0(loaded_2, word_2, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(result_4), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = loaded_5;
    return loaded_5;
}

// CRO file offset 0x5de0.
extern "C" uint32_t str_input_indirect_dispatch_value_at_005de0(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x34);
    uint32_t result_5 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(word_1);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    return cro_target_StrInput_three_000278(loaded_6, result_5, loaded_6);
}

// CRO file offset 0x6f7c.
extern "C" uint32_t str_input_call_sequence_value_at_006f7c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_StrInput_four_000568(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    cro_target_StrInput_one_0004d0(loaded_4);
    return word_0;
}

// CRO file offset 0x7ad0.
extern "C" uint32_t str_input_call_and_return_value_at_007ad0(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_StrInput_four_0001b8((word_0 + 0x10u), word_1, word_2, word_3);
    return (result_2 - 0x10u);
}
