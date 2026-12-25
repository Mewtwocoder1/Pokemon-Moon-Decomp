#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_GTS_four_000364(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_one_000364(uint32_t);
extern "C" uint32_t cro_target_GTS_four_000bec(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_four_0003ec(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x3dc8.
extern "C" uint32_t gts_indirect_dispatch_at_003dc8_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
    if (loaded_0 != 0u) {
        return word_0;
    } else {
        uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
        if (loaded_5 == 0x11u) {
            uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
            uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 0x24);
            return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_9)(word_0, 2u);
        } else {
            if (loaded_5 != 0x12u) {
                return word_0;
            } else {
                uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
                uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_17), 0x24);
                return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_18)(word_0, 0u);
            }
        }
    }
}

// CRO file offset 0xd984.
extern "C" uint32_t gts_detach_subviews(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_GTS_four_000364(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_GTS_one_000364(loaded_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_GTS_one_000364(loaded_6);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    cro_target_GTS_one_000364(loaded_8);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x18);
    cro_target_GTS_one_000364(loaded_10);
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
    cro_target_GTS_one_000364(loaded_12);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x20);
    cro_target_GTS_one_000364(loaded_14);
    uint32_t loaded_16 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    cro_target_GTS_one_000364(loaded_16);
    uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    cro_target_GTS_one_000364(loaded_18);
    uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_GTS_one_000364(loaded_20);
    uint32_t loaded_22 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_GTS_one_000364(loaded_22);
    uint32_t loaded_24 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    cro_target_GTS_one_000364(loaded_24);
    uint32_t loaded_26 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
    cro_target_GTS_one_000364(loaded_26);
    uint32_t loaded_28 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    cro_target_GTS_one_000364(loaded_28);
    uint32_t loaded_30 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
    cro_target_GTS_one_000364(loaded_30);
    uint32_t loaded_32 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    cro_target_GTS_one_000364(loaded_32);
    uint32_t loaded_34 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
    return cro_target_GTS_one_000364(loaded_34);
}

// CRO file offset 0x125b0.
extern "C" uint32_t gts_call_sequence_at_0125b0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    uint32_t result_3 = cro_target_GTS_four_000bec(loaded_2, word_1, word_2, word_3);
    if (result_3 == 0u) {
        return result_3;
    } else {
        uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
        uint32_t result_9 = cro_target_GTS_one_000364(loaded_8);
        cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x30) = result_3;
        return result_9;
    }
}

// CRO file offset 0x125d8.
extern "C" uint32_t gts_call_sequence_at_0125d8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t result_3 = cro_target_GTS_four_000bec(loaded_2, word_1, word_2, word_3);
    if (result_3 == 0u) {
        return result_3;
    } else {
        uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
        uint32_t result_9 = cro_target_GTS_one_000364(loaded_8);
        cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x2c) = result_3;
        return result_9;
    }
}

// CRO file offset 0x14cec.
extern "C" uint32_t gts_trade_person_select_lower_view_set_input_enabled(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x15d);
    if (loaded_0 != 0u) {
        return word_0;
    } else {
        cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x15c) = word_1;
        uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xb0);
        if (loaded_6 == 0u) {
            return loaded_6;
        } else {
            return cro_target_GTS_four_0003ec(loaded_6, word_1, loaded_0, word_3);
        }
    }
}
