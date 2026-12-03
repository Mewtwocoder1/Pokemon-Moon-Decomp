#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Bag_four_000228(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Bag_four_0002e0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Bag_one_0002e0(uint32_t);
extern "C" uint32_t cro_target_Bag_four_00ac0c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Bag_four_000510(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Bag_one_000518(uint32_t);
extern "C" uint32_t cro_target_Bag_four_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Bag_two_0005d0(uint32_t, uint32_t);

// CRO file offset 0x12a8.
extern "C" void bag_bound_reference_at_0012a8_void(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1cc);
    if (loaded_0 != 6u) {
            cro::field<uint16_t>(reinterpret_cast<void *>((loaded_0 != 6u ? (static_cast<uint32_t>(word_0) + 0x100u) : word_0)), 0xc6) = loaded_0;
    }
    if (loaded_0 != 6u) {
    } else {
        cro_target_Bag_four_000228(0u, 0u, 0u, 0u);
    }
}

// CRO file offset 0x1a40.
extern "C" uint32_t bag_call_sequence_at_001a40_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>(word_1) << 2))), 0x18c);
    uint32_t result_3 = cro_target_Bag_four_0002e0(loaded_2, word_1, word_2, word_3);
    if (result_3 != 0u) {
        return 1u;
    } else {
        uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>(word_1) << 2))), 0x1a4);
        uint32_t result_10 = cro_target_Bag_one_0002e0(loaded_9);
        if (result_10 == 0u) {
            return result_10;
        } else {
            return 1u;
        }
    }
}

// CRO file offset 0x25ac.
extern "C" uint32_t bag_bound_reference_at_0025ac_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x9c);
    if (loaded_0 != 2u) {
        return word_0;
    } else {
        if (word_1 == 4u) {
            return word_0;
        } else {
            return cro_target_Bag_four_00ac0c(word_0, word_1, loaded_0, word_3);
        }
    }
}

// CRO file offset 0x36cc.
extern "C" uint32_t bag_call_and_return_at_0036cc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xdc);
    if (loaded_1 != 1u) {
        return loaded_1;
    } else {
        uint32_t result_6 = cro_target_Bag_four_000510(loaded_1, word_1, word_2, word_3);
        return cro_target_Bag_one_000518(result_6);
    }
}

// CRO file offset 0x4b00.
extern "C" uint32_t bag_call_sequence_at_004b00_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
    uint8_t loaded_3 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_2), 0);
    if (loaded_3 == 2u) {
        cro_target_Bag_four_000228(0u, 0u, 0u, 0u);
        return 0u;
    } else {
        uint32_t result_15 = cro_target_Bag_four_000188((static_cast<uint32_t>(word_0) + 4u), loaded_3, word_2, word_3);
        return cro_target_Bag_two_0005d0(result_15, (static_cast<uint32_t>(word_1) + 1u));
    }
}
