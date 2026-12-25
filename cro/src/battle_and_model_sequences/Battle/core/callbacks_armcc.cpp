#include "../../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Battle_four_08997c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_three_088e28(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_088d20(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_000708(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_07c358(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_0ad1ac(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Battle_089b34[];
extern "C" uint32_t cro_target_Battle_four_001370(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_085a08(uint32_t);
extern "C" uint32_t cro_target_Battle_two_090034(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_080f58(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_07ff34(uint32_t);
extern "C" uint32_t cro_target_Battle_four_08daa4(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x12228.
extern "C" uint32_t battle_call_sequence_at_012228_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Battle_four_08997c(word_0, word_1, word_2, word_3);
    if (result_2 != 0u) {
        uint8_t loaded_5 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xa84);
        cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xa84) = (static_cast<uint32_t>(loaded_5) | 1u);
        return 1u;
    } else {
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
        uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
        cro_target_Battle_three_088e28(word_0, loaded_11, loaded_12);
        uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
        cro_target_Battle_two_088d20(word_0, loaded_15);
        return 1u;
    }
}

// CRO file offset 0x3072c.
extern "C" uint32_t battle_ui_bg_frame_set_input_enabled(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    if (word_2 == 0u) {
        cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x39) = 1u;
        cro_target_Battle_four_000708(word_1, 0u, 1u, word_1);
        return 1u;
    } else {
        return 0;
    }
}

// CRO file offset 0x70c7c.
extern "C" uint32_t battle_call_sequence_at_070c7c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 < 0xbu) {
        uint32_t result_7 = cro_target_Battle_four_07c358((static_cast<uint32_t>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>(word_1) << 3))) + 0x40u), word_1, word_2, word_3);
        uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>(word_1) << 2))), 0x98);
        return (((result_7 != 0u) ? (result_7 > loaded_10) : (result_7 > 0u)) ? (static_cast<uint32_t>((((result_7 != 0u) ? (result_7 <= loaded_10) : (result_7 <= 0u)) ? 0u : result_7)) - loaded_10) : (((result_7 != 0u) ? (result_7 <= loaded_10) : (result_7 <= 0u)) ? 0u : result_7));
    } else {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
        return 0u;
    }
}

// CRO file offset 0x7ab40.
extern "C" uint32_t battle_call_and_return_at_07ab40_uint32(uint32_t word_0, uint32_t word_1)
{
    uint16_t loaded_4 = cro::field<uint16_t>(reinterpret_cast<const void *>((0x1fcu + (word_0 + (static_cast<uint32_t>((static_cast<uint32_t>((word_1 << 3)) - word_1)) << 1)))), 0);
    if (loaded_4 == 0u) {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
        uint8_t loaded_12 = cro::field<uint8_t>(reinterpret_cast<const void *>((word_0 + (static_cast<uint32_t>((static_cast<uint32_t>((word_1 << 3)) - word_1)) << 1))), 0x1ff);
        uint8_t loaded_13 = cro::field<uint8_t>(reinterpret_cast<const void *>((word_0 + (static_cast<uint32_t>((static_cast<uint32_t>((word_1 << 3)) - word_1)) << 1))), 0x1fe);
        return (static_cast<uint32_t>((static_cast<uint32_t>(loaded_12) - loaded_13)) & 0xffu);
    } else {
        uint8_t loaded_18 = cro::field<uint8_t>(reinterpret_cast<const void *>((word_0 + (static_cast<uint32_t>((static_cast<uint32_t>((word_1 << 3)) - word_1)) << 1))), 0x1ff);
        uint8_t loaded_19 = cro::field<uint8_t>(reinterpret_cast<const void *>((word_0 + (static_cast<uint32_t>((static_cast<uint32_t>((word_1 << 3)) - word_1)) << 1))), 0x1fe);
        return (static_cast<uint32_t>((static_cast<uint32_t>(loaded_18) - loaded_19)) & 0xffu);
    }
}

// CRO file offset 0x7ad60.
extern "C" uint32_t battle_call_sequence_at_07ad60_uint32(uint32_t word_0, uint32_t word_1)
{
    if (word_1 >= 4u) {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
        return 0u;
    } else {
        if (word_0 != 0u) {
            if (word_0 != 1u) {
                if (word_0 != 2u) {
                    if (word_0 != 3u) {
                        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
                        return 1u;
                    } else {
                        if (word_1 != 0u) {
                            return 2u;
                        } else {
                            return 1u;
                        }
                    }
                } else {
                    return 1u;
                }
            } else {
                return 2u;
            }
        } else {
            return 1u;
        }
    }
}

// CRO file offset 0x7d1d8.
extern "C" uint32_t battle_field_access_at_07d1d8_uint32(uint32_t word_0)
{
    uint32_t value = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    unsigned kind = value & 7;
    if (kind == 3)
        return (value >> 8) & 63;
    if (kind == 4)
        return (value >> 14) & 63;
    return 31;
}

// CRO file offset 0x7f938.
extern "C" uint32_t battle_call_and_return_at_07f938_uint32(uint32_t word_0, uint32_t word_1)
{
    if (word_1 < 0x81u) {
        return cro_target_Battle_four_0ad1ac(word_0, word_1, 0x82u, 0u);
    } else {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
        return 0xffffu;
    }
}

// CRO file offset 0x7fcf8.
extern "C" uint32_t battle_field_access_at_07fcf8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    if (word_1 < 4u) {
        uint8_t loaded_4 = cro::field<uint8_t>(reinterpret_cast<const void *>((word_0 + (static_cast<uint32_t>((static_cast<uint32_t>(word_1) + (static_cast<uint32_t>(word_1) << 4))) + (static_cast<uint32_t>(word_1) << 5)))), 0);
        if (word_2 < loaded_4) {
            uint8_t loaded_9 = cro::field<uint8_t>(reinterpret_cast<const void *>((static_cast<uint32_t>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>((static_cast<uint32_t>(word_1) + (static_cast<uint32_t>(word_1) << 4))) + (static_cast<uint32_t>(word_1) << 5)))) + word_2)), 0x19);
            return loaded_9;
        } else {
            return 0x1fu;
        }
    } else {
        return 0x1fu;
    }
}

// CRO file offset 0x81e2c.
extern "C" uint32_t battle_call_and_return_at_081e2c_uint32(uint32_t word_0, uint32_t word_1)
{
    if (word_1 < 4u) {
        uint8_t loaded_5 = cro::field<uint8_t>(reinterpret_cast<const void *>((word_0 + (static_cast<uint32_t>((word_1 + (word_1 << 4))) + (word_1 << 5)))), 0);
        return loaded_5;
    } else {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
        return 0u;
    }
}

// CRO file offset 0x843e8.
extern "C" uint32_t battle_call_and_return_at_0843e8_uint32(uint32_t word_0, uint32_t word_1)
{
    if (word_1 < 0xbu) {
        uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>((word_0 + (word_1 << 2))), 0x1a0);
        return (loaded_4 != 0u);
    } else {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
        return 0u;
    }
}

// CRO file offset 0x88504.
extern "C" uint32_t battle_call_and_return_at_088504_uint32(uint32_t word_0, uint32_t word_1)
{
    if (word_1 < 0x18u) {
        uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>((word_0 + (word_1 << 2))), 0x84);
        return (loaded_4 != 0u);
    } else {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
        return 0u;
    }
}

// CRO file offset 0x89af8.
extern "C" uint32_t battle_call_and_return_at_089af8_uint32(uint32_t word_0, uint32_t word_1)
{
    if (word_1 >= 4u) {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
        return 0u;
    } else {
        uint32_t loaded_13 = (word_0 == 2u ? cro::field<uint8_t>(reinterpret_cast<const void *>(((word_0 == 2u ? reinterpret_cast<uintptr_t>(cro_address_Battle_089b34) : word_0) + word_1)), 0) : (word_0 == 2u ? reinterpret_cast<uintptr_t>(cro_address_Battle_089b34) : word_0));
        return (word_0 != 2u ? (word_1 & 1u) : loaded_13);
    }
}

// CRO file offset 0x8da54.
extern "C" uint32_t battle_call_sequence_at_08da54_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    if (word_1 < 4u) {
        uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>((static_cast<uint32_t>((static_cast<uint32_t>(word_1) + (static_cast<uint32_t>(word_1) << 1))) + (static_cast<uint32_t>(word_1) << 3))) << 2))), 0xac4);
        if (loaded_6 != 0u) {
            uint32_t result_9 = cro_target_Battle_four_001370(loaded_6, (static_cast<uint32_t>((static_cast<uint32_t>(word_1) + (static_cast<uint32_t>(word_1) << 1))) + (static_cast<uint32_t>(word_1) << 3)), (static_cast<uint32_t>(word_1) + (static_cast<uint32_t>(word_1) << 1)), word_3);
            return (result_9 != 0u ? 1u : result_9);
        } else {
            return loaded_6;
        }
    } else {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
        return 0u;
    }
}

// CRO file offset 0x90a24.
extern "C" uint32_t battle_call_and_return_at_090a24_uint32(uint32_t word_0, uint32_t word_1)
{
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x238);
    if (loaded_1 > word_1) {
        uint8_t loaded_6 = cro::field<uint8_t>(reinterpret_cast<const void *>((word_0 + (static_cast<uint32_t>((static_cast<uint32_t>((word_1 << 3)) - word_1)) << 1))), 0x204);
        return loaded_6;
    } else {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
        return 0u;
    }
}

// CRO file offset 0xb5630.
extern "C" uint32_t battle_call_sequence_at_0b5630_uint32(uint32_t, uint32_t word_1, uint32_t word_2)
{
    uint32_t result_4 = cro_target_Battle_one_085a08(3u);
    if (result_4 == word_2) {
        uint32_t result_9 = cro_target_Battle_two_090034(word_1, word_2);
        uint16_t loaded_10 = cro::field<uint16_t>(reinterpret_cast<const void *>(result_9), 0xc);
        if ((!(loaded_10 != 0x68u) || (loaded_10 == 0x69u))) {
            uint32_t result_15 = cro_target_Battle_one_085a08(0x1eu);
            if (result_15 == 1u) {
                return cro_target_Battle_two_080f58(0x39u, 0x2000u);
            } else {
                return result_15;
            }
        } else {
            return loaded_10;
        }
    } else {
        return result_4;
    }
}

// CRO file offset 0xb6cc8.
extern "C" uint32_t battle_call_sequence_at_0b6cc8_uint32(uint32_t, uint32_t word_1, uint32_t word_2)
{
    uint32_t result_4 = cro_target_Battle_one_085a08(3u);
    if (result_4 == word_2) {
        uint32_t result_9 = cro_target_Battle_two_090034(word_1, word_2);
        uint16_t loaded_10 = cro::field<uint16_t>(reinterpret_cast<const void *>(result_9), 0xc);
        if ((static_cast<uint32_t>((static_cast<uint32_t>(loaded_10) - 0x100u)) - 0x6eu) == 0u) {
            uint32_t result_15 = cro_target_Battle_one_085a08(0x1eu);
            if (result_15 == 2u) {
                return cro_target_Battle_two_080f58(0x39u, 0x2000u);
            } else {
                return result_15;
            }
        } else {
            return loaded_10;
        }
    } else {
        return result_4;
    }
}

// CRO file offset 0xb72c0.
extern "C" uint32_t battle_call_sequence_at_0b72c0_uint32(uint32_t, uint32_t word_1, uint32_t word_2)
{
    uint32_t result_4 = cro_target_Battle_one_085a08(4u);
    if (result_4 == word_2) {
        uint32_t result_9 = cro_target_Battle_two_090034(word_1, word_2);
        uint16_t loaded_10 = cro::field<uint16_t>(reinterpret_cast<const void *>(result_9), 0xc);
        if ((static_cast<uint32_t>((static_cast<uint32_t>(loaded_10) - 0x100u)) - 0x6eu) == 0u) {
            uint32_t result_15 = cro_target_Battle_one_085a08(0x1eu);
            if (result_15 == 2u) {
                return cro_target_Battle_two_080f58(0x39u, 0x2000u);
            } else {
                return result_15;
            }
        } else {
            return loaded_10;
        }
    } else {
        return result_4;
    }
}

// CRO file offset 0xca34c.
extern "C" uint32_t battle_call_sequence_at_0ca34c_uint32(uint32_t, uint32_t word_1, uint32_t word_2)
{
    uint32_t result_4 = cro_target_Battle_one_085a08(3u);
    if (result_4 == word_2) {
        uint32_t result_9 = cro_target_Battle_two_090034(word_1, word_2);
        uint32_t result_10 = cro_target_Battle_one_07ff34(result_9);
        if ((!(((result_10 != 5u) && (result_10 != 1u))) || (result_10 == 4u))) {
            return cro_target_Battle_two_080f58(0x35u, 0x2000u);
        } else {
            return result_10;
        }
    } else {
        return result_4;
    }
}

// CRO file offset 0xd2068.
extern "C" uint32_t battle_call_sequence_at_0d2068_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    uint32_t result_3 = cro_target_Battle_one_085a08(4u);
    if (result_3 == word_2) {
        uint32_t result_7 = cro_target_Battle_one_085a08(0x19u);
        if ((!((result_7 & 0xffu) != 0xeu) || ((result_7 & 0xffu) == 9u))) {
            return cro_target_Battle_two_080f58(0x39u, 0x800u);
        } else {
            return (result_7 & 0xffu);
        }
    } else {
        return result_3;
    }
}

// CRO file offset 0xdafa4.
extern "C" uint32_t battle_indirect_dispatch_at_0dafa4_uint32(uint32_t word_0)
{
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x1c);
    if (loaded_1 != 2u) {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
        return 1u;
    } else {
        uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
        uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0);
        uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_13), 0x20);
        uint32_t result_15 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_14)(loaded_12);
        return (result_15 == 0u ? 1u : (result_15 != 0u ? 0u : result_15));
    }
}

// CRO file offset 0xde234.
extern "C" uint32_t battle_call_and_return_at_0de234_uint32(uint32_t word_0, uint32_t word_1)
{
    if (word_1 < 3u) {
        uint8_t loaded_3 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x2ef);
        int index = static_cast<int>(loaded_3) - static_cast<int>(word_1);
        if (index < 0)
            index += 3;
        uint8_t loaded_8 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0 + index), 0x2ec);
        return loaded_8;
    } else {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
        return 0u;
    }
}

// CRO file offset 0xde7d0.
extern "C" uint32_t battle_bound_reference_at_0de7d0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    if (loaded_0 != 0u) {
        return cro_target_Battle_four_08daa4(loaded_0, word_1, word_2, word_3);
    } else {
        return (word_1 == 0u ? 1u : (word_1 != 0u ? 0u : loaded_0));
    }
}

// CRO file offset 0xdf874.
extern "C" uint32_t battle_call_and_return_at_0df874_uint32(uint32_t word_0, uint32_t word_1)
{
    if (word_1 == 31)
        return 0;
    if (word_1 < 24)
        return cro::field<int8_t>(reinterpret_cast<const void *>(word_0 + word_1), 4);
    cro_target_Battle_four_000188(0, 0, 0, 0);
    return 0;
}

// CRO file offset 0xdfc7c.
extern "C" uint32_t battle_field_access_at_0dfc7c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    if (word_1 < 4u) {
        uint8_t loaded_4 = cro::field<uint8_t>(reinterpret_cast<const void *>((word_0 + (static_cast<uint32_t>((static_cast<uint32_t>(word_1) + (static_cast<uint32_t>(word_1) << 4))) + (static_cast<uint32_t>(word_1) << 5)))), 0);
        if (word_2 < loaded_4) {
            uint8_t loaded_9 = cro::field<uint8_t>(reinterpret_cast<const void *>((static_cast<uint32_t>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>((static_cast<uint32_t>(word_1) + (static_cast<uint32_t>(word_1) << 4))) + (static_cast<uint32_t>(word_1) << 5)))) + word_2)), 1);
            return (loaded_9 != 0u ? 1u : loaded_9);
        } else {
            return 0u;
        }
    } else {
        return 0u;
    }
}

// CRO file offset 0xdfdb8.
extern "C" uint32_t battle_call_and_return_at_0dfdb8_uint32(uint32_t word_0, uint32_t word_1)
{
    if (word_1 < 0x18u) {
        uint8_t loaded_4 = cro::field<uint8_t>(reinterpret_cast<const void *>((word_0 + word_1)), 0xc4);
        return (loaded_4 != 0u);
    } else {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
        return 0u;
    }
}
