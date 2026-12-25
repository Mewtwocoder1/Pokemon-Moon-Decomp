#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_NBR_four_00778c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_two_0087d0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_four_008428(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_four_0004e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_four_008000(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_two_008000(uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_four_007944(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_four_007a64(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_four_0073d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_three_00781c(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_one_006fdc(uint32_t);
extern "C" uint32_t cro_target_NBR_four_00726c(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xce0.
extern "C" uint32_t nbr_indirect_dispatch_at_000ce0_uint32(uint32_t word_0)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    if (loaded_1 == 0u) {
        return 1u;
    } else {
        uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
        uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_7), 0x44);
        uint32_t result_9 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_8)(loaded_1);
        if (result_9 != 0u) {
            return 0u;
        } else {
            return 1u;
        }
    }
}

// CRO file offset 0x3fc0.
extern "C" uint32_t nbr_call_and_return_at_003fc0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    if (loaded_2 > 4u) {
        return loaded_2;
    } else {
        uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
        cro_target_NBR_four_00778c(loaded_7, word_1, word_2, word_3);
        uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
        return cro_target_NBR_two_0087d0(loaded_9, 4u);
    }
}

// CRO file offset 0x460c.
extern "C" uint32_t nbr_indirect_dispatch_at_00460c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x7c);
    if (loaded_2 != 1u) {
        return loaded_2;
    } else {
        uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
        cro_target_NBR_four_008428(loaded_7, 1u, word_2, word_3);
        uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
        uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_10), 0x24);
        return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_12)(word_0, 1u);
    }
}

// CRO file offset 0x5f3c.
extern "C" uint32_t nbr_indirect_dispatch_at_005f3c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    if (loaded_2 == 0u) {
        return loaded_2;
    } else {
        if (loaded_2 != 1u) {
            return loaded_2;
        } else {
            uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
            uint32_t result_13 = cro_target_NBR_four_0004e8(loaded_11, 0x27u, word_2, word_3);
            if (result_13 == 0u) {
                return result_13;
            } else {
                uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
                uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_18), 0x24);
                return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_20)(word_0, 0u);
            }
        }
    }
}

// CRO file offset 0x6afc.
extern "C" uint32_t nbr_bound_reference_at_006afc_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x78);
    if (loaded_0 != 1u) {
        return word_0;
    } else {
        uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
        return cro_target_NBR_four_008000(loaded_5, 4u, word_2, word_3);
    }
}

// CRO file offset 0x6b58.
extern "C" uint32_t nbr_call_and_return_at_006b58_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro_target_NBR_four_00778c(loaded_2, word_1, word_2, word_3);
    uint8_t loaded_4 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x78);
    if (loaded_4 != 1u) {
        return loaded_4;
    } else {
        uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
        return cro_target_NBR_two_008000(loaded_9, 3u);
    }
}

// CRO file offset 0x8d04.
extern "C" void nbr_indirect_dispatch_at_008d04_void(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    if (loaded_2 == 0u) {
        uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
        cro_target_NBR_four_007944(loaded_5, 5u, 0u, word_3);
        uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
        cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = (static_cast<uint32_t>(loaded_9) + 1u);
    } else {
        if (loaded_2 != 1u) {
        } else {
            uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
            uint32_t result_19 = cro_target_NBR_four_007a64(loaded_18, word_1, word_2, word_3);
            if (result_19 == 0u) {
            } else {
                uint32_t loaded_24 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
                uint32_t loaded_26 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_24), 0x24);
                reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_26)(word_0, 0u);
            }
        }
    }
}

// CRO file offset 0x8f7c.
extern "C" uint32_t nbr_call_sequence_at_008f7c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t result_3 = cro_target_NBR_four_0073d0(loaded_2, word_1, word_2, word_3);
    if (result_3 == 0u) {
        uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
        return cro_target_NBR_three_00781c(loaded_6, 4u, 1u);
    } else {
        uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
        uint32_t result_13 = cro_target_NBR_one_006fdc(loaded_12);
        uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
        cro_target_NBR_four_00726c(loaded_14, 0x21u, result_13, 0u);
        uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
        return cro_target_NBR_two_0087d0(loaded_20, 5u);
    }
}
