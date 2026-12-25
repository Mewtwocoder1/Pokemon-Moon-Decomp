#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Zukan_four_02656c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_four_000720(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_four_0001c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_four_000b28(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_one_000b30(uint32_t);
extern "C" uint32_t cro_target_Zukan_one_0001d8(uint32_t);
extern "C" uint32_t cro_target_Zukan_four_01a1a4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Zukan_01a194;
extern "C" uint32_t cro_target_Zukan_four_0157fc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_four_0158e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_four_01573c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_four_0001d8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xca5c.
extern "C" uint32_t zukan_call_and_return_at_00ca5c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa0);
    uint32_t result_3 = cro_target_Zukan_four_02656c(loaded_1, word_1, word_2, word_3);
    if (result_3 == 0u) {
        return result_3;
    } else {
        return cro_target_Zukan_four_000720(result_3, word_1, 0x80u, 1u);
    }
}

// CRO file offset 0x18390.
extern "C" uint32_t zukan_indirect_dispatch_at_018390_uint32(uint32_t word_0)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xd);
    if (loaded_2 == 1u) {
        uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
        uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 0);
        uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0x54);
        reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_7)(loaded_5);
        cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x14) = 0u;
        return 0u;
    } else {
        return cro_target_Zukan_four_0001c8(0u, 0u, 0u, 0u);
    }
}

// CRO file offset 0x189e8.
extern "C" uint32_t zukan_bound_reference_at_0189e8_uint32(uint32_t word_0, uint32_t word_1)
{
    uint16_t loaded_0 = cro::field<uint16_t>(reinterpret_cast<const void *>(word_0), 0xac);
    if (loaded_0 > word_1) {
            cro::field<uint16_t>(reinterpret_cast<void *>(word_0), 0xb4) = word_1;
    }
    if (loaded_0 > word_1) {
        return word_0;
    } else {
        return cro_target_Zukan_four_0001c8(0u, 0u, 0u, 0u);
    }
}

// CRO file offset 0x18f5c.
extern "C" uint32_t zukan_release_scrollbar_and_detach_pane_list(uint32_t, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Zukan_four_000b28(word_1, word_1, word_2, word_3);
    cro_target_Zukan_one_000b30(word_1);
    uint32_t result_7 = cro_target_Zukan_one_0001d8(word_1);
    if (word_1 == 0u) {
        return result_7;
    } else {
        uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
        uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0x18);
        return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_13)(word_1);
    }
}

// CRO file offset 0x1a110.
extern "C" uint32_t zukan_call_and_return_at_01a110_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Zukan_four_01a1a4(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x84) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(&cro_address_Zukan_01a194);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x88) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0x8c) = 1u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x90) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x94) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x98) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x9c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0xa0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0xa4) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0xa8) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0xa9) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0xaa) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0xac) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0xb0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0xb4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0xb8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0xbc) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0xc0) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0xc1) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0xc2) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0xc3) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x70) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x74) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x78) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x7c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x80) = 0u;
    return result_1;
}

// CRO file offset 0x1fdb8.
extern "C" uint32_t zukan_bound_reference_at_01fdb8_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 8);
    if (loaded_0 != 2u) {
        return word_0;
    } else {
        if (word_1 == 0u) {
            uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
            return cro_target_Zukan_four_0157fc(loaded_7, 1u, 0u, word_3);
        } else {
            if (word_1 != 1u) {
                return word_0;
            } else {
                uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
                return cro_target_Zukan_four_0157fc(loaded_17, 1u, 1u, word_3);
            }
        }
    }
}

// CRO file offset 0x218b8.
extern "C" uint32_t zukan_bound_reference_at_0218b8_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    if (word_1 == 3u) {
        uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
        return cro_target_Zukan_four_0158e8(loaded_2, 3u, 0u, word_3);
    } else {
        if (word_1 != 4u) {
            return word_0;
        } else {
            uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
            return cro_target_Zukan_four_0158e8(loaded_11, 3u, 1u, word_3);
        }
    }
}

// CRO file offset 0x218fc.
extern "C" uint32_t zukan_bound_reference_at_0218fc_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 8);
    if (loaded_0 == 1u) {
        return word_0;
    } else {
        if (loaded_0 != 2u) {
            return word_0;
        } else {
            if (word_1 == 0u) {
                uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
                return cro_target_Zukan_four_01573c(loaded_11, 1u, 0u, word_3);
            } else {
                if (word_1 != 1u) {
                    return word_0;
                } else {
                    uint32_t loaded_21 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
                    return cro_target_Zukan_four_01573c(loaded_21, 1u, 1u, word_3);
                }
            }
        }
    }
}

// CRO file offset 0x2194c.
extern "C" uint32_t zukan_bound_reference_at_02194c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 8);
    if (loaded_0 == 1u) {
        return word_0;
    } else {
        if (loaded_0 != 2u) {
            return word_0;
        } else {
            if (word_2 == 0u) {
                uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
                return cro_target_Zukan_four_01573c(loaded_11, 3u, 0u, word_3);
            } else {
                if (word_2 == 1u) {
                    uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
                    return cro_target_Zukan_four_01573c(loaded_18, 3u, 1u, word_3);
                } else {
                    if (word_2 == 2u) {
                        uint32_t loaded_25 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
                        return cro_target_Zukan_four_01573c(loaded_25, 3u, 2u, word_3);
                    } else {
                        if (word_2 != 3u) {
                            return word_0;
                        } else {
                            uint32_t loaded_35 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
                            return cro_target_Zukan_four_01573c(loaded_35, 3u, 3u, word_3);
                        }
                    }
                }
            }
        }
    }
}

// CRO file offset 0x238c0.
extern "C" uint32_t zukan_bound_reference_at_0238c0_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x1e4);
    if (loaded_0 == 2u) {
        uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1e8);
        return cro_target_Zukan_four_0001d8(loaded_3, loaded_0, word_2, word_3);
    } else {
        return cro_target_Zukan_four_0001c8(0u, 0u, 0u, 0u);
    }
}

// CRO file offset 0x23ac4.
extern "C" uint32_t zukan_bound_reference_at_023ac4_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x1ec);
    if (loaded_0 == 2u) {
        uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1f0);
        return cro_target_Zukan_four_0001d8(loaded_3, loaded_0, word_2, word_3);
    } else {
        return cro_target_Zukan_four_0001c8(0u, 0u, 0u, 0u);
    }
}
