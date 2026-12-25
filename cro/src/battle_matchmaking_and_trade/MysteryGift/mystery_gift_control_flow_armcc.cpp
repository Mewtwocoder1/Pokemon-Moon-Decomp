#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_MysteryGift_four_00b188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_00b1b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_four_000358(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MysteryGift_one_000360(uint32_t);
extern "C" uint32_t cro_target_MysteryGift_one_00ae6c(uint32_t);

// CRO file offset 0x2484.
extern "C" void mystery_gift_bound_reference_at_002484_void(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
    if (loaded_0 == 4u) {
        cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x5c) = 1u;
        cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x5d) = 4u;
    } else {
        cro_target_MysteryGift_four_00b188((static_cast<uint32_t>(word_0) + 0x48u), 1u, word_2, word_3);
    }
}

// CRO file offset 0x268c.
extern "C" uint32_t mystery_gift_bound_reference_at_00268c_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x58) = word_1;
    if (loaded_0 == 5u) {
        return word_0;
    } else {
        uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
        return cro_target_MysteryGift_four_00b1b8(loaded_6, 1u, loaded_0, word_3);
    }
}

// CRO file offset 0x2cc0.
extern "C" uint32_t mystery_gift_indirect_dispatch_at_002cc0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_MysteryGift_four_000358((static_cast<uint32_t>(word_0) + 0xdcu), word_1, word_2, word_3);
    cro_target_MysteryGift_one_000360(word_0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xd4);
    if (loaded_6 == 0u) {
        return loaded_6;
    } else {
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0);
        uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_11), 8);
        reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_12)(loaded_6);
        return cro_target_MysteryGift_one_00ae6c(word_0);
    }
}

// CRO file offset 0x796c.
extern "C" uint32_t mystery_gift_bound_reference_at_00796c_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x40) = word_1;
    if (loaded_0 != 0x15u) {
        return word_0;
    } else {
        uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
        return cro_target_MysteryGift_four_00b1b8(loaded_6, 1u, loaded_0, word_3);
    }
}

// CRO file offset 0xd544.
extern "C" uint32_t mystery_gift_bound_reference_at_00d544_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x50) = word_1;
    if (loaded_0 == 6u) {
        return word_0;
    } else {
        uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x58);
        return cro_target_MysteryGift_four_00b1b8(loaded_6, 1u, loaded_0, word_3);
    }
}
