#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" unsigned char cro_address_JoinFestaSelectWord_001bf8;
extern "C" uint32_t cro_target_JoinFestaSelectWord_four_000258(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSelectWord_four_0003a8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x1bb0.
extern "C" uint32_t join_festa_select_word_call_and_return_at_001bb0_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x30);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(reinterpret_cast<uintptr_t>(&cro_address_JoinFestaSelectWord_001bf8)), 0);
    if (word_1 != 0u) {
        return loaded_5;
    } else {
        uint32_t result_11 = cro_target_JoinFestaSelectWord_four_000258(loaded_5, 0x58u, loaded_6, word_3);
        uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
        return cro_target_JoinFestaSelectWord_four_0003a8(loaded_12, word_1, result_11, 0u);
    }
}

// CRO file offset 0x2288.
extern "C" uint32_t join_festa_select_word_indirect_dispatch_at_002288_uint32(uint32_t word_0)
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
