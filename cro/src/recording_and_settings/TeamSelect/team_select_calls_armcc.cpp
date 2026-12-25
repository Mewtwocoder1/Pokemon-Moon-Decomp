#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_TeamSelect_four_000460(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TeamSelect_four_005c6c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TeamSelect_four_000570(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TeamSelect_one_0006d8(uint32_t);

// CRO file offset 0x27b8.
extern "C" uint32_t team_select_call_and_return_value_at_0027b8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_TeamSelect_four_000460(word_0, word_1, word_2, word_3);
    return (result_1 ^ 1u);
}

// CRO file offset 0x2b40.
extern "C" uint32_t team_select_call_and_return_value_at_002b40(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_TeamSelect_four_000460(word_0, word_1, word_2, word_3);
    return (result_1 ^ 1u);
}

// CRO file offset 0x2f18.
extern "C" uint32_t team_select_call_and_return_value_at_002f18(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x18);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 4);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 4);
    cro_target_TeamSelect_four_005c6c(loaded_3, word_1, word_2, word_3);
    return 2u;
}

// CRO file offset 0x4544.
extern "C" uint32_t team_select_call_and_return_value_at_004544(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_TeamSelect_four_000460(word_0, word_1, word_2, word_3);
    return (result_1 ^ 1u);
}

// CRO file offset 0x4b34.
extern "C" uint32_t team_select_call_and_return_value_at_004b34(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x18);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 4);
    cro_target_TeamSelect_four_005c6c(loaded_3, word_1, word_2, word_3);
    return 2u;
}

// CRO file offset 0x65e8.
extern "C" uint32_t team_select_call_and_return_value_at_0065e8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_TeamSelect_four_000460(word_0, word_1, word_2, word_3);
    return (result_1 ^ 1u);
}

// CRO file offset 0x6850.
extern "C" uint32_t team_select_indirect_dispatch_value_at_006850(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xd4);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    cro_target_TeamSelect_four_000570(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xd4);
    cro_target_TeamSelect_one_0006d8(loaded_6);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xd4);
    if (loaded_8 == 0u) {
        return loaded_8;
    }
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 0);
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_11), 0x18);
    reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_12)(loaded_8);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xd4) = 0u;
    return 0u;
}
