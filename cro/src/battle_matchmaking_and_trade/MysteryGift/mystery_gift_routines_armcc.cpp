#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_MysteryGift_four_00cc34(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_three_0001e8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_0002b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_one_0002b8(uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_000300(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_000600(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_two_000300(uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_0001c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_two_00c830(uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_0001d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_two_0001d8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_0001a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_00db50(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_two_000b08(uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_00db94(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_one_000b10(uint32_t);
extern "C" unsigned char cro_address_MysteryGift_00ed2c;
extern "C" uint32_t cro_target_MysteryGift_four_000b90(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_one_000b98(uint32_t);
extern "C" uint32_t cro_target_MysteryGift_one_000188(uint32_t);
extern "C" unsigned char cro_address_MysteryGift_00ed4c;
extern "C" uint32_t cro_target_MysteryGift_one_0001c8(uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_0004a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_00af18(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_00a848(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_00937c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_0092ac(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_00920c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_000198(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_00b06c(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x1368.
extern "C" uint32_t mystery_gift_frame_album_delete_gift_data(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_00cc34(word_0, word_1, word_2, word_3);
    return cro_target_MysteryGift_three_0001e8(result_2, word_1, 0u);
}

// CRO file offset 0x2038.
extern "C" uint32_t mystery_gift_field_access_at_002038_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_0), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_0), 0x44) = (static_cast<uint32_t>(word_1) | (static_cast<uint32_t>(loaded_1) & 0xfeu));
    return loaded_0;
}

// CRO file offset 0x2050.
extern "C" uint32_t mystery_gift_call_and_return_at_002050_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    cro_target_MysteryGift_four_0002b0(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
    return cro_target_MysteryGift_one_0002b8(loaded_4);
}

// CRO file offset 0x35a8.
extern "C" uint32_t mystery_gift_field_access_at_0035a8_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x54);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x14c);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_2), 0xbc) = 0u;
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x54);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_4), 0x148) = 0u;
    return loaded_4;
}

// CRO file offset 0x6100.
extern "C" uint32_t mystery_gift_call_sequence_at_006100_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x28);
    uint32_t result_5 = cro_target_MysteryGift_four_000300(loaded_4, 0u, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    cro_target_MysteryGift_four_000600((static_cast<uint32_t>(loaded_6) + 0x50u), 0x38u, result_5, loaded_6);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_11), 0x28);
    uint32_t result_14 = cro_target_MysteryGift_two_000300(loaded_13, 1u);
    uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    return cro_target_MysteryGift_four_000600((static_cast<uint32_t>(loaded_15) + 0x50u), 0x39u, result_14, loaded_15);
}

// CRO file offset 0x637c.
extern "C" uint32_t mystery_gift_field_access_at_00637c_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_0), 0xac) = 0u;
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_3), 0xa8) = 0u;
    return loaded_3;
}

// CRO file offset 0x8f24.
extern "C" uint32_t mystery_gift_field_access_at_008f24_uint32(uint32_t word_0, uint32_t word_1)
{
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x32) = 1u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x34) = word_1;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x33) = 0u;
    return word_0;
}

// CRO file offset 0xa7dc.
extern "C" uint32_t mystery_gift_call_and_return_at_00a7dc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c0);
    cro_target_MysteryGift_four_0001c0(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c0);
    return cro_target_MysteryGift_two_00c830(loaded_4, 3u);
}

// CRO file offset 0xa7fc.
extern "C" uint32_t mystery_gift_call_and_return_at_00a7fc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c0);
    cro_target_MysteryGift_four_0001c0(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c0);
    return cro_target_MysteryGift_two_00c830(loaded_4, 0x10u);
}

// CRO file offset 0xad2c.
extern "C" uint32_t mystery_gift_field_access_at_00ad2c_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x18);
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_0), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_0), 0x44) = (static_cast<uint32_t>(word_1) | (static_cast<uint32_t>(loaded_1) & 0xfeu));
    return loaded_0;
}

// CRO file offset 0xb0ec.
extern "C" uint32_t mystery_gift_field_access_at_00b0ec_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    if (loaded_0 != 3u) {
        return word_0;
    }
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xd) = word_2;
    return word_0;
}

// CRO file offset 0xb55c.
extern "C" uint32_t mystery_gift_field_access_at_00b55c_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc0);
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_0), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_0), 0x44) = (static_cast<uint32_t>(loaded_1) & 0xfeu);
    return loaded_0;
}

// CRO file offset 0xc66c.
extern "C" uint32_t mystery_gift_call_sequence_at_00c66c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    cro_target_MysteryGift_four_0001d8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x18);
    cro_target_MysteryGift_two_0001d8(loaded_5, word_1);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
    cro_target_MysteryGift_two_0001d8(loaded_8, word_1);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x20);
    cro_target_MysteryGift_two_0001d8(loaded_11, word_1);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    cro_target_MysteryGift_two_0001d8(loaded_14, word_1);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    cro_target_MysteryGift_two_0001d8(loaded_17, word_1);
    uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_MysteryGift_two_0001d8(loaded_20, word_1);
    uint32_t loaded_23 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_MysteryGift_two_0001d8(loaded_23, word_1);
    uint32_t loaded_26 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    return cro_target_MysteryGift_two_0001d8(loaded_26, word_1);
}

// CRO file offset 0xcc34.
extern "C" uint32_t mystery_gift_call_and_return_at_00cc34_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_MysteryGift_four_0001a0(word_0, word_1, word_2, word_3);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(result_1), 0x24);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 4);
    return (static_cast<uint32_t>(loaded_4) - 0xfff9c248u);
}

// CRO file offset 0xcff4.
extern "C" uint32_t mystery_gift_call_and_return_at_00cff4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c0);
    cro_target_MysteryGift_four_0001c0(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c0);
    return cro_target_MysteryGift_two_00c830(loaded_4, 0xeu);
}

// CRO file offset 0xdf5c.
extern "C" void mystery_gift_field_access_at_00df5c_void(uint32_t word_0, uint32_t word_1)
{
    if (word_1 != 0u) {
        return;
    }
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x30) = 2u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x34) = 0x1au;
}

// CRO file offset 0xe050.
extern "C" void mystery_gift_field_access_at_00e050_void(uint32_t word_0, uint32_t word_1)
{
    if (word_1 != 0u) {
        return;
    }
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x30) = 2u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x34) = 0x1bu;
}

// CRO file offset 0xe144.
extern "C" void mystery_gift_field_access_at_00e144_void(uint32_t word_0, uint32_t word_1)
{
    if (word_1 != 0u) {
        return;
    }
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x30) = 2u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x34) = 0x19u;
}

// CRO file offset 0xe29c.
extern "C" uint32_t mystery_gift_call_and_return_at_00e29c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_MysteryGift_four_00db50(word_0, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2a4);
    return cro_target_MysteryGift_two_000b08(loaded_4, word_1);
}

// CRO file offset 0xe2c0.
extern "C" uint32_t mystery_gift_call_and_return_at_00e2c0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_MysteryGift_four_00db94(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2a4);
    return cro_target_MysteryGift_one_000b10(loaded_3);
}

// CRO file offset 0xed0c.
extern "C" uint32_t mystery_gift_call_sequence_at_00ed0c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_MysteryGift_00ed2c);
    uint32_t result_3 = cro_target_MysteryGift_four_000b90((word_0 + 0x50u), reinterpret_cast<uintptr_t>(&cro_address_MysteryGift_00ed2c), word_2, word_3);
    uint32_t result_5 = cro_target_MysteryGift_one_000b98((static_cast<uint32_t>(result_3) - 0x50u));
    return cro_target_MysteryGift_one_000188(result_5);
}

// CRO file offset 0xed30.
extern "C" uint32_t mystery_gift_call_and_return_at_00ed30_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_MysteryGift_00ed4c);
    uint32_t result_3 = cro_target_MysteryGift_four_000b90((word_0 + 0x50u), reinterpret_cast<uintptr_t>(&cro_address_MysteryGift_00ed4c), word_2, word_3);
    return cro_target_MysteryGift_one_000b98((static_cast<uint32_t>(result_3) - 0x50u));
}

// CRO file offset 0xee30.
extern "C" uint32_t mystery_gift_frame_album_query_gift_count(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_MysteryGift_four_00cc34(word_0, word_1, word_2, word_3);
    return cro_target_MysteryGift_one_0001c8(result_1);
}

// CRO file offset 0xf140.
extern "C" uint32_t mystery_gift_call_and_return_at_00f140_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_0004a0((static_cast<uint32_t>(word_0) - 0x84u), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0xf488.
extern "C" uint32_t mystery_gift_call_and_return_at_00f488_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_00af18((static_cast<uint32_t>(word_0) - 0xa4u), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0xf4f8.
extern "C" uint32_t mystery_gift_call_and_return_at_00f4f8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_00a848((static_cast<uint32_t>(word_0) - 0xa4u), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0xf50c.
extern "C" uint32_t mystery_gift_call_and_return_at_00f50c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_00937c((static_cast<uint32_t>(word_0) - 0xa4u), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0xf520.
extern "C" uint32_t mystery_gift_call_and_return_at_00f520_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_0092ac((static_cast<uint32_t>(word_0) - 0xa4u), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0xf720.
extern "C" uint32_t mystery_gift_call_and_return_at_00f720_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_00920c((static_cast<uint32_t>(word_0) - 0xa4u), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0xf7ac.
extern "C" uint32_t mystery_gift_call_and_return_at_00f7ac_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_00af18((static_cast<uint32_t>(word_0) - 0x140u), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0xf7d8.
extern "C" uint32_t mystery_gift_call_and_return_at_00f7d8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_00a848((static_cast<uint32_t>(word_0) - 0x140u), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0xf7f4.
extern "C" uint32_t mystery_gift_call_and_return_at_00f7f4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_00a848((static_cast<uint32_t>(word_0) - 0x144u), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0xf818.
extern "C" uint32_t mystery_gift_call_and_return_at_00f818_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_000198((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0xfae8.
extern "C" uint32_t mystery_gift_call_and_return_at_00fae8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_000198((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0xfc78.
extern "C" uint32_t mystery_gift_call_and_return_at_00fc78_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_000198((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0xfec8.
extern "C" uint32_t mystery_gift_call_and_return_at_00fec8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_000198((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0xff04.
extern "C" uint32_t mystery_gift_call_and_return_at_00ff04_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_000198((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0xff40.
extern "C" uint32_t mystery_gift_call_and_return_at_00ff40_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_000198((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0xff88.
extern "C" uint32_t mystery_gift_call_and_return_at_00ff88_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_00937c((static_cast<uint32_t>(word_0) - 0x178u), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0xffa8.
extern "C" uint32_t mystery_gift_indirect_dispatch_at_00ffa8_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3, uint32_t word_4)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x178u), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_2) + (static_cast<uint32_t>(word_3) << 5))), 4);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x6c);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_4)((word_0 - 0x178u), loaded_3, word_4);
}

// CRO file offset 0xffe8.
extern "C" uint32_t mystery_gift_call_and_return_at_00ffe8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_00937c((static_cast<uint32_t>(word_0) - 0x17cu), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0x10034.
extern "C" uint32_t mystery_gift_frame_album_delete_gift_data_from_secondary_base(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_00cc34(word_0, word_1, word_2, word_3);
    return cro_target_MysteryGift_three_0001e8(result_2, word_1, 0u);
}

// CRO file offset 0x10180.
extern "C" uint32_t mystery_gift_call_and_return_at_010180_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_00b06c((static_cast<uint32_t>(word_0) - 0x28u), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0x1034c.
extern "C" uint32_t mystery_gift_call_and_return_at_01034c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_000198((static_cast<uint32_t>(word_0) - 0x28u), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0x1050c.
extern "C" uint32_t mystery_gift_call_and_return_at_01050c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_MysteryGift_four_00cc34(word_0, word_1, word_2, word_3);
    return cro_target_MysteryGift_one_0001c8(result_1);
}

// CRO file offset 0x10524.
extern "C" uint32_t mystery_gift_call_and_return_at_010524_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_00b06c((static_cast<uint32_t>(word_0) - 0x2cu), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0x10848.
extern "C" uint32_t mystery_gift_call_and_return_at_010848_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_00b06c((static_cast<uint32_t>(word_0) - 0x30u), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0x108a0.
extern "C" uint32_t mystery_gift_call_and_return_at_0108a0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_00b06c((static_cast<uint32_t>(word_0) - 0x34u), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0x108bc.
extern "C" uint32_t mystery_gift_call_and_return_at_0108bc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_0092ac((static_cast<uint32_t>(word_0) - 0x2acu), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}

// CRO file offset 0x108e8.
extern "C" uint32_t mystery_gift_call_and_return_at_0108e8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MysteryGift_four_0092ac((static_cast<uint32_t>(word_0) - 0x2b0u), word_1, word_2, word_3);
    return cro_target_MysteryGift_one_000188(result_2);
}
