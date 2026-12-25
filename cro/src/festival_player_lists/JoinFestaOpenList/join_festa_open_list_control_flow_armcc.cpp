#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_JoinFestaOpenList_four_0003b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaOpenList_one_0002d8(uint32_t);

// CRO file offset 0x1718.
extern "C" uint32_t join_festa_open_list_indirect_dispatch_at_001718_uint32(uint32_t word_0)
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
                    if (result_41 != 0u) {
                        return 1u;
                    } else {
                        uint32_t loaded_47 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x18);
                        uint32_t loaded_48 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_47), 0);
                        uint32_t loaded_49 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_48), 0x44);
                        uint32_t result_50 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_49)(loaded_47);
                        if (result_50 != 0u) {
                            return 1u;
                        } else {
                            uint32_t loaded_56 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
                            uint32_t loaded_57 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_56), 0);
                            uint32_t loaded_58 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_57), 0x44);
                            uint32_t result_59 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_58)(loaded_56);
                            if (result_59 == 0u) {
                                return result_59;
                            } else {
                                return 1u;
                            }
                        }
                    }
                }
            }
        }
    }
}

// CRO file offset 0x1ecc.
extern "C" uint32_t join_festa_open_list_pop_second_subview_if_parent_present(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    uint32_t result_3 = cro_target_JoinFestaOpenList_four_0003b8(loaded_2, word_1, word_2, word_3);
    if (result_3 == 0u) {
        return result_3;
    } else {
        uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
        uint32_t result_9 = cro_target_JoinFestaOpenList_one_0002d8(loaded_8);
        cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = result_3;
        return result_9;
    }
}
