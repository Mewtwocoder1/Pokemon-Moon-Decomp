#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_FieldMenu_four_0001f8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_one_000448(uint32_t);
extern "C" uint32_t cro_target_FieldMenu_four_000560(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_three_0007d0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_three_0007d8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_three_0007e0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_two_0007e8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_four_0008c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_one_0008d0(uint32_t);
extern "C" uint32_t cro_target_FieldMenu_four_0003a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_one_00cf10(uint32_t);
extern "C" uint32_t cro_target_FieldMenu_one_000bd8(uint32_t);
extern "C" uint32_t cro_target_FieldMenu_four_0008b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_two_0003b0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_four_006c88(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x6234.
extern "C" uint32_t field_menu_delete_message_window(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_FieldMenu_four_0001f8(word_0, word_1, word_2, word_3);
    if (result_1 == 0u) {
        return result_1;
    } else {
        return cro_target_FieldMenu_one_000448(result_1);
    }
}

// CRO file offset 0x8288.
extern "C" uint32_t field_menu_call_sequence_at_008288_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_FieldMenu_four_000560(word_0, word_1, word_2, word_3);
    if (word_1 == 0u) {
        cro_target_FieldMenu_three_0007d0(result_2, 0u, 0u);
        cro_target_FieldMenu_three_0007d8(result_2, 0u, 0u);
        cro_target_FieldMenu_three_0007e0(result_2, 1u, 0u);
        return cro_target_FieldMenu_two_0007e8(result_2, 1u);
    } else {
        cro_target_FieldMenu_three_0007d0(result_2, 1u, 0u);
        cro_target_FieldMenu_three_0007d8(result_2, 1u, 0u);
        cro_target_FieldMenu_three_0007e0(result_2, 0u, 0u);
        return cro_target_FieldMenu_two_0007e8(result_2, 0u);
    }
}

// CRO file offset 0x8828.
extern "C" uint32_t field_menu_get_current_event_detail_byte_or_invalid(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xd4);
    if ((loaded_1 + 1u) == 0u) {
        return 0xffffffffu;
    } else {
        uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xd0);
        uint32_t result_8 = cro_target_FieldMenu_four_0008c8(loaded_7, loaded_1, word_2, word_3);
        uint32_t result_9 = cro_target_FieldMenu_one_0008d0(result_8);
        uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(result_9), 0);
        if (loaded_10 < 0x100u) {
            return loaded_10;
        } else {
            return 0xffffffffu;
        }
    }
}

// CRO file offset 0xd188.
extern "C" uint32_t field_menu_call_sequence_at_00d188_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_FieldMenu_four_0003a0(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x8c);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0);
    if (loaded_4 != 0u) {
        return loaded_4;
    } else {
        cro_target_FieldMenu_one_00cf10(word_0);
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xcc);
        return cro_target_FieldMenu_one_000bd8(loaded_11);
    }
}

// CRO file offset 0xd1bc.
extern "C" uint32_t field_menu_call_and_return_at_00d1bc_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x8c);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    if (loaded_3 != 0u) {
        return loaded_3;
    } else {
        uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xcc);
        cro_target_FieldMenu_four_0008b0(loaded_8, 0u, word_2, word_3);
        return cro_target_FieldMenu_two_0003b0(word_0, 0u);
    }
}

// CRO file offset 0xd1f4.
extern "C" uint32_t field_menu_call_and_return_at_00d1f4_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x8c);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    if (loaded_3 != 0u) {
        return loaded_3;
    } else {
        uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xcc);
        cro_target_FieldMenu_four_0008b0(loaded_8, 1u, word_2, word_3);
        return cro_target_FieldMenu_two_0003b0(word_0, (static_cast<uint32_t>(word_0) + 0x80u));
    }
}

// CRO file offset 0xe770.
extern "C" uint32_t field_menu_bound_reference_at_00e770_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xe5);
    if (loaded_0 != 1u) {
        return word_0;
    } else {
        if (word_1 > 9u) {
            return word_0;
        } else {
            cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xcc) = word_1;
            return cro_target_FieldMenu_four_006c88(word_0, 0u, 0u, word_3);
        }
    }
}
