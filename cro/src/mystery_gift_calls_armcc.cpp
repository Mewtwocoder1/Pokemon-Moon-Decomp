#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_MysteryGift_four_00b1b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_00b318(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_two_009e78(uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_two_00c66c(uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_one_00dc6c(uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_00c2b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_0001c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_two_00c830(uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_000360(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_one_000270(uint32_t);
extern "C" uint32_t cro_target_MysteryGift_one_000ab8(uint32_t);
extern "C" uint32_t cro_target_MysteryGift_two_00b1b8(uint32_t, uint32_t);

// CRO file offset 0x1988.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_001988(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 8);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_2)(loaded_0, word_1);
}

// CRO file offset 0x19c0.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_0019c0(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x38);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_2)(loaded_0, word_1);
}

// CRO file offset 0x1af8.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_001af8(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0xc);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x1b08.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_001b08(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x3970.
extern "C" uint32_t mystery_gift_call_and_return_value_at_003970(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x54);
    uint32_t result_5 = cro_target_MysteryGift_four_00b1b8(loaded_3, 1u, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x58) = word_1;
    return result_5;
}

// CRO file offset 0x5088.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_005088(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x20);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 4);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x50a4.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_0050a4(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x20);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 8);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x57b8.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_0057b8(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 4);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(loaded_0, word_1);
}

// CRO file offset 0x57f4.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_0057f4(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 8);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x63cc.
extern "C" uint32_t mystery_gift_call_sequence_value_at_0063cc(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 != 0u) {
        return word_0;
    }
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    if (loaded_4 != 2u) {
        return loaded_4;
    }
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_MysteryGift_four_00b318(loaded_7, 3u, word_2, word_3);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    cro_target_MysteryGift_two_009e78(loaded_10, 2u);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x34) = 1u;
    return 1u;
}

// CRO file offset 0x64e4.
extern "C" uint32_t mystery_gift_call_sequence_value_at_0064e4(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_MysteryGift_four_00b318(loaded_2, 3u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_MysteryGift_two_00c66c(loaded_5, 1u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    cro_target_MysteryGift_two_009e78(loaded_8, 2u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
    cro_target_MysteryGift_one_00dc6c(loaded_11);
    return 1u;
}

// CRO file offset 0x6c9c.
extern "C" void mystery_gift_call_and_return_void_at_006c9c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    cro_target_MysteryGift_four_00c2b8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_4), 0xe0) = 0u;
}

// CRO file offset 0x91b0.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_0091b0(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x10);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x91c0.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_0091c0(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x2c);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x91d0.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_0091d0(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x28);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0xb2f8.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_00b2f8(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x44);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0xcccc.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_00cccc(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa8);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 8);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(loaded_0, 0u);
}

// CRO file offset 0xccec.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_00ccec(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xb0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x54);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0xd08c.
extern "C" uint32_t mystery_gift_call_sequence_value_at_00d08c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c0);
    cro_target_MysteryGift_four_0001c0(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c0);
    cro_target_MysteryGift_two_00c830(loaded_4, 8u);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x2c4) = 2u;
    return 2u;
}

// CRO file offset 0xdab4.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_00dab4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_MysteryGift_four_000360(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xcc);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x1c);
    reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_5)(loaded_3);
    uint32_t result_8 = cro_target_MysteryGift_one_000270(word_0);
    return cro_target_MysteryGift_one_000ab8(result_8);
}

// CRO file offset 0xdf80.
extern "C" uint32_t mystery_gift_call_sequence_value_at_00df80(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_MysteryGift_four_00b318(loaded_2, 0xbu, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
    cro_target_MysteryGift_two_00b1b8(loaded_5, 1u);
    return 1u;
}

// CRO file offset 0xe074.
extern "C" uint32_t mystery_gift_call_sequence_value_at_00e074(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_MysteryGift_four_00b318(loaded_2, 0xbu, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
    cro_target_MysteryGift_two_00b1b8(loaded_5, 1u);
    return 1u;
}

// CRO file offset 0xe168.
extern "C" uint32_t mystery_gift_call_sequence_value_at_00e168(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_MysteryGift_four_00b318(loaded_2, 0xbu, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
    cro_target_MysteryGift_two_00b1b8(loaded_5, 1u);
    return 1u;
}

// CRO file offset 0xe258.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_00e258(uint32_t word_0, uint32_t, uint32_t, uint32_t, uint32_t word_4)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x70);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_2)(word_0, word_4);
}

// CRO file offset 0xea30.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_00ea30(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x14);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0xeaac.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_00eaac(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x18);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_3)(loaded_0, word_2, word_2);
}

// CRO file offset 0xf0e4.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_00f0e4(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 4);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0xf100.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_00f100(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 8);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0xf23c.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_00f23c(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 8);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(loaded_0, 0u);
}

// CRO file offset 0xffc4.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_00ffc4(uint32_t word_0, uint32_t, uint32_t, uint32_t, uint32_t word_4)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x178u), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x70);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_2)((word_0 - 0x178u), word_4);
}

// CRO file offset 0x10a5c.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_010a5c(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 4);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(loaded_0, word_1);
}

// CRO file offset 0x10a78.
extern "C" uint32_t mystery_gift_indirect_dispatch_value_at_010a78(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 8);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}
