#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_RegulationSelect_four_000358(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_six_000360(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_four_000698(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_one_0004c0(uint32_t);

// CRO file offset 0x14c8.
extern "C" uint32_t regulation_select_indirect_dispatch_at_0014c8_uint32(uint32_t word_0)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x44);
    uint32_t result_5 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_2);
    if (result_5 != 0u) {
        return 1u;
    } else {
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
        uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_11), 0);
        uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0x44);
        uint32_t result_14 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_13)(loaded_11);
        if (result_14 != 0u) {
            return 1u;
        } else {
            uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
            uint32_t loaded_21 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_20), 0);
            uint32_t loaded_22 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_21), 0x44);
            uint32_t result_23 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_22)(loaded_20);
            if (result_23 != 0u) {
                return 1u;
            } else {
                uint32_t loaded_29 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
                uint32_t loaded_30 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_29), 0);
                uint32_t loaded_31 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_30), 0x44);
                uint32_t result_32 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_31)(loaded_29);
                if (result_32 != 0u) {
                    return 1u;
                } else {
                    uint32_t loaded_38 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
                    uint32_t loaded_39 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_38), 0);
                    uint32_t loaded_40 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_39), 0x44);
                    uint32_t result_41 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_40)(loaded_38);
                    if (result_41 == 0u) {
                        return result_41;
                    } else {
                        return 1u;
                    }
                }
            }
        }
    }
}

// CRO file offset 0x30c0.
extern "C" uint32_t regulation_select_message_menu_lower_view_queue_layout_for_one_frame(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xc8);
    if (loaded_2 == 0u) {
        return loaded_2;
    } else {
        uint32_t result_11 = cro_target_RegulationSelect_four_000358(word_0, word_1, word_2, word_3);
        uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xac);
        uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0x2c);
        uint32_t result_18 = cro_target_RegulationSelect_six_000360(result_11, loaded_15, word_1, 0u, 0x80u, 0u);
        return result_18;
    }
}

// CRO file offset 0x5cb8.
extern "C" uint32_t regulation_select_detach_from_superview(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    uint32_t result_3 = cro_target_RegulationSelect_four_000698(loaded_2, word_1, word_2, word_3);
    if (result_3 == 0u) {
        return result_3;
    } else {
        uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
        uint32_t result_9 = cro_target_RegulationSelect_one_0004c0(loaded_8);
        cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x34) = result_3;
        return result_9;
    }
}
