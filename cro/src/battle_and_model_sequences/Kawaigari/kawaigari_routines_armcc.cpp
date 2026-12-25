#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Kawaigari_four_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_one_0001d0(uint32_t);
extern "C" uint32_t cro_target_Kawaigari_two_000410(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_one_000588(uint32_t);
extern "C" uint32_t cro_target_Kawaigari_four_000690(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_three_000698(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_three_0006a0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_three_0006b0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_four_000578(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_four_0006c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_one_000428(uint32_t);
extern "C" uint32_t cro_target_Kawaigari_four_020de4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Kawaigari_0159c4;
extern "C" uint32_t cro_target_Kawaigari_four_000208(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Kawaigari_015a18;
extern "C" uint32_t cro_target_Kawaigari_four_000a60(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_one_000a68(uint32_t);
extern "C" uint32_t cro_target_Kawaigari_one_000a70(uint32_t);

// CRO file offset 0x4d44.
extern "C" uint32_t kawaigari_field_access_at_004d44_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xb8);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_1), 0) = loaded_0;
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xbc);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_2), 0) = loaded_2;
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc0);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_3), 0) = loaded_4;
    return loaded_4;
}

// CRO file offset 0x4f64.
extern "C" uint32_t kawaigari_check_touch_released(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Kawaigari_four_000188(word_0, word_1, word_2, word_3);
    uint32_t result_2 = cro_target_Kawaigari_one_0001d0(result_1);
    uint32_t result_4 = cro_target_Kawaigari_two_000410(result_2, 0u);
    return cro_target_Kawaigari_one_000588(result_4);
}

// CRO file offset 0xa3c8.
extern "C" uint32_t kawaigari_field_access_at_00a3c8_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xb8);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xb8) = (static_cast<uint32_t>(loaded_0) - word_1);
    return word_0;
}

// CRO file offset 0xc104.
extern "C" uint32_t kawaigari_field_access_at_00c104_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_2), 0) = 2u;
    return 1u;
}

// CRO file offset 0xc114.
extern "C" uint32_t kawaigari_field_access_at_00c114_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_2), 0) = 4u;
    return 1u;
}

// CRO file offset 0xc124.
extern "C" uint32_t kawaigari_field_access_at_00c124_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_2), 0) = 3u;
    return 1u;
}

// CRO file offset 0xc134.
extern "C" uint32_t kawaigari_field_access_at_00c134_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_2), 0) = 5u;
    return 1u;
}

// CRO file offset 0xc144.
extern "C" uint32_t kawaigari_field_access_at_00c144_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_2), 0) = 0u;
    return 1u;
}

// CRO file offset 0xc154.
extern "C" uint32_t kawaigari_field_access_at_00c154_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_2), 0) = 1u;
    return 1u;
}

// CRO file offset 0xc160.
extern "C" uint32_t kawaigari_field_access_at_00c160_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_2), 0) = 6u;
    return 1u;
}

// CRO file offset 0xc170.
extern "C" uint32_t kawaigari_field_access_at_00c170_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_2), 0) = 7u;
    return 1u;
}

// CRO file offset 0xc180.
extern "C" uint32_t kawaigari_field_access_at_00c180_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_2), 0) = 8u;
    return 1u;
}

// CRO file offset 0xc190.
extern "C" uint32_t kawaigari_field_access_at_00c190_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_2), 0) = 0xcu;
    return 1u;
}

// CRO file offset 0xc1a0.
extern "C" uint32_t kawaigari_field_access_at_00c1a0_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_2), 0) = 0xdu;
    return 1u;
}

// CRO file offset 0xc1b0.
extern "C" uint32_t kawaigari_field_access_at_00c1b0_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_2), 0) = 0x10u;
    return 1u;
}

// CRO file offset 0xc1c0.
extern "C" uint32_t kawaigari_field_access_at_00c1c0_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_2), 0) = 0xeu;
    return 1u;
}

// CRO file offset 0xc1d0.
extern "C" uint32_t kawaigari_field_access_at_00c1d0_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_2), 0) = 9u;
    return 1u;
}

// CRO file offset 0xc1e0.
extern "C" uint32_t kawaigari_field_access_at_00c1e0_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_2), 0) = 0xbu;
    return 1u;
}

// CRO file offset 0xc1f0.
extern "C" uint32_t kawaigari_field_access_at_00c1f0_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_2), 0) = 0xfu;
    return 1u;
}

// CRO file offset 0xc200.
extern "C" uint32_t kawaigari_field_access_at_00c200_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_2), 0) = 0xau;
    return 1u;
}

// CRO file offset 0xd6f4.
extern "C" uint32_t kawaigari_call_sequence_at_00d6f4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Kawaigari_four_000690(word_0, word_1, word_2, word_3);
    cro_target_Kawaigari_three_000698(result_1, 1u, 0u);
    return cro_target_Kawaigari_three_0006a0(result_1, 1u, 1u);
}

// CRO file offset 0xd9f0.
extern "C" uint32_t kawaigari_call_sequence_at_00d9f0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Kawaigari_four_000690(word_0, word_1, word_2, word_3);
    cro_target_Kawaigari_three_0006b0(result_1, 1u, 0u);
    return cro_target_Kawaigari_three_0006a0(result_1, 1u, 0u);
}

// CRO file offset 0xdfe8.
extern "C" uint32_t kawaigari_call_and_return_at_00dfe8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Kawaigari_four_000578(word_0, word_1, word_2, word_3);
    return cro_target_Kawaigari_four_0006c0(result_2, 1u, word_1, 0u);
}

// CRO file offset 0xecfc.
extern "C" uint32_t kawaigari_field_access_at_00ecfc_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_2), 0) = 1u;
    return 9u;
}

// CRO file offset 0xed0c.
extern "C" uint32_t kawaigari_field_access_at_00ed0c_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_2), 0) = 1u;
    return 7u;
}

// CRO file offset 0xed24.
extern "C" uint32_t kawaigari_field_access_at_00ed24_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_2), 0) = 1u;
    return 8u;
}

// CRO file offset 0xff88.
extern "C" uint32_t kawaigari_call_sequence_at_00ff88_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Kawaigari_four_000188(word_0, word_1, word_2, word_3);
    uint32_t result_2 = cro_target_Kawaigari_one_0001d0(result_1);
    uint32_t result_4 = cro_target_Kawaigari_two_000410(result_2, 0u);
    return cro_target_Kawaigari_one_000428(result_4);
}

// CRO file offset 0x1069c.
extern "C" void kawaigari_call_and_return_at_01069c_void(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x108);
    if (static_cast<int32_t>(loaded_2) >= static_cast<int32_t>(0x20u)) {
        return;
    }
    uint32_t result_9 = cro_target_Kawaigari_four_020de4(word_0, word_2, word_2, word_3);
    if (result_9 == 0u) {
        return;
    }
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x108);
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>(loaded_12) << 2))), 4) = word_1;
    uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x108);
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>(loaded_15) << 2))), 0x84) = word_2;
    uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x108);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x108) = (static_cast<uint32_t>(loaded_18) + 1u);
}

// CRO file offset 0x1188c.
extern "C" uint32_t kawaigari_float_fields_at_01188c_uint32(uint32_t word_0)
{
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x80) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x7c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x78) = 0.0f;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x90) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x94) = 0u;
    return word_0;
}

// CRO file offset 0x11a2c.
extern "C" uint32_t kawaigari_call_and_return_at_011a2c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Kawaigari_four_000690(word_0, word_1, word_2, word_3);
    return cro_target_Kawaigari_three_0006b0(result_1, 0u, 0u);
}

// CRO file offset 0x12b68.
extern "C" uint32_t kawaigari_field_access_at_012b68_uint32(uint32_t word_0)
{
    return (static_cast<uint32_t>((static_cast<uint32_t>(word_0) + 0x800u)) + 0x24u);
}

// CRO file offset 0x12db8.
extern "C" uint32_t kawaigari_field_access_at_012db8_uint32(uint32_t word_0, uint32_t word_1)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x18) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x1c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x20) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x28) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x2c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x30) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x34) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x38) = 0u;
    return word_0;
}

// CRO file offset 0x13f68.
extern "C" uint32_t kawaigari_field_access_at_013f68_uint32(uint32_t word_0)
{
    return (static_cast<uint32_t>((static_cast<uint32_t>(word_0) + 0x800u)) + 0x1d8u);
}

// CRO file offset 0x15968.
extern "C" uint32_t kawaigari_call_and_return_at_015968_uint32(uint32_t word_0)
{
    uint32_t result_4 = cro_target_Kawaigari_four_000208(word_0, reinterpret_cast<uintptr_t>(&cro_address_Kawaigari_0159c4), 0x10u, 4u);
    cro::field<float>(reinterpret_cast<void *>(result_4), 0) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 4) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 8) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0xc) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x10) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x14) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x18) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x1c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x20) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x24) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x28) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x2c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x30) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x34) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x38) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x3c) = 0.0f;
    return result_4;
}

// CRO file offset 0x159cc.
extern "C" uint32_t kawaigari_call_and_return_at_0159cc_uint32(uint32_t word_0)
{
    uint32_t result_4 = cro_target_Kawaigari_four_000208(word_0, reinterpret_cast<uintptr_t>(&cro_address_Kawaigari_015a18), 0x10u, 3u);
    cro::field<float>(reinterpret_cast<void *>(result_4), 0) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 4) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 8) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0xc) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x10) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x14) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x18) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x1c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x20) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x24) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x28) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x2c) = 0.0f;
    return result_4;
}

// CRO file offset 0x168c4.
extern "C" uint32_t kawaigari_call_and_return_at_0168c4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Kawaigari_four_000690(word_0, word_1, word_2, word_3);
    return cro_target_Kawaigari_three_000698(result_1, 0u, 0u);
}

// CRO file offset 0x168dc.
extern "C" uint32_t kawaigari_field_access_at_0168dc_uint32(uint32_t, uint32_t word_1, uint32_t word_2)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_1), 0) = (static_cast<uint32_t>(loaded_0) - 0xa0u);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_2), 0) = (static_cast<uint32_t>(0x78u) - loaded_3);
    return (static_cast<uint32_t>(0x78u) - loaded_3);
}

// CRO file offset 0x182d0.
extern "C" uint32_t kawaigari_field_access_at_0182d0_uint32(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x18) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x1c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x20) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x28) = 0u;
    return word_0;
}

// CRO file offset 0x1de54.
extern "C" uint32_t kawaigari_float_fields_at_01de54_uint32(uint32_t word_0)
{
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x38) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x3c) = 0.0f;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x18) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x1c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x20) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x28) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x2d) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x6c) = 0u;
    return word_0;
}

// CRO file offset 0x1e27c.
extern "C" uint32_t kawaigari_edge_id_render_path_update_camera_and_drawable_node(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Kawaigari_four_000a60(word_0, word_1, word_2, word_3);
    cro_target_Kawaigari_one_000a68(word_0);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    return cro_target_Kawaigari_one_000a70(loaded_5);
}

// CRO file offset 0x1fa24.
extern "C" uint32_t kawaigari_indirect_dispatch_at_01fa24_uint32(uint32_t word_0)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1e4);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 8);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(loaded_2, (static_cast<uint32_t>(word_0) + 4u));
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1f0);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_7), 0);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 8);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_9)(loaded_7, (static_cast<uint32_t>(word_0) + 4u));
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x210);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_13), 8);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_14)(loaded_12, (static_cast<uint32_t>(word_0) + 4u));
}

// CRO file offset 0x218d4.
extern "C" uint32_t kawaigari_float_fields_at_0218d4_uint32(uint32_t word_0)
{
    cro::field<float>(reinterpret_cast<void *>(word_0), 0) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 4) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 8) = 0.0f;
    return word_0;
}
