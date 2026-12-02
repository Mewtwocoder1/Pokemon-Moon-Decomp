#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_FieldMenu_four_0004d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_two_000498(uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_four_000498(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_four_0001f8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_two_000208(uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_four_0008c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_one_0008d8(uint32_t);
extern "C" uint32_t cro_target_FieldMenu_five_000240(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_one_000a68(uint32_t);
extern "C" uint32_t cro_target_FieldMenu_one_000438(uint32_t);
extern "C" uint32_t cro_target_FieldMenu_four_00f55c(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x2ff4.
extern "C" uint32_t field_menu_call_sequence_value_at_002ff4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
    cro_target_FieldMenu_four_0004d8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x70);
    cro_target_FieldMenu_two_000498(loaded_5, 0u);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x74) = word_1;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x49) = 0x1du;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x4c) = 0u;
    return 0u;
}

// CRO file offset 0x34dc.
extern "C" uint32_t field_menu_call_and_return_value_at_0034dc(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x7c);
    cro_target_FieldMenu_four_000498(loaded_2, 0u, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x49) = 0x1bu;
    return 0x1bu;
}

// CRO file offset 0x5d68.
extern "C" uint32_t field_menu_call_sequence_value_at_005d68(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_FieldMenu_four_0001f8(word_1, word_1, word_2, word_3);
    uint32_t result_5 = cro_target_FieldMenu_two_000208(result_3, 0u);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(result_5), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = loaded_6;
    return loaded_6;
}

// CRO file offset 0x8858.
extern "C" uint32_t field_menu_call_sequence_value_at_008858(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xd4);
    if (loaded_1 == 0xffffffffu) {
        return (loaded_1 == 0xffffffffu ? 0xffffffffu : word_0);
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>((loaded_1 == 0xffffffffu ? 0xffffffffu : word_0)), 0xd0);
    uint32_t result_6 = cro_target_FieldMenu_four_0008c8(loaded_5, loaded_1, word_2, word_3);
    uint32_t result_7 = cro_target_FieldMenu_one_0008d8(result_6);
    uint16_t loaded_8 = cro::field<uint16_t>(reinterpret_cast<const void *>(result_7), 2);
    return loaded_8;
}

// CRO file offset 0x9fbc.
extern "C" uint32_t field_menu_call_sequence_value_at_009fbc(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_FieldMenu_four_0001f8(word_0, word_1, word_2, word_3);
    uint32_t result_7 = cro_target_FieldMenu_five_000240(result_1, 2u, 4u, 1u, 1u);
    return result_7;
}

// CRO file offset 0xb4f8.
extern "C" uint32_t field_menu_indirect_dispatch_value_at_00b4f8(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x100);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 0);
    reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(loaded_2);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x100);
    if (loaded_8 == 0u) {
        return loaded_8;
    }
    uint32_t result_11 = cro_target_FieldMenu_one_000a68(loaded_8);
    cro_target_FieldMenu_one_000438(result_11);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x100) = 0u;
    return 0u;
}

// CRO file offset 0xf6f8.
extern "C" uint32_t field_menu_call_and_return_value_at_00f6f8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_FieldMenu_four_00f55c(word_0, word_1, word_2, word_3);
    return word_0;
}
