#include "../../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Battle_one_08a2a0(uint32_t);
extern "C" uint32_t cro_target_Battle_three_087ca0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_five_07f770(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_0dd30c(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_0ab728(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_070ab0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_0ab6b8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_0701c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_0700e4(uint32_t);
extern "C" uint32_t cro_target_Battle_one_085a08(uint32_t);
extern "C" uint32_t cro_target_Battle_two_090034(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_0915e4(uint32_t);
extern "C" uint32_t cro_target_Battle_two_0001f0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_080b94(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_three_01cb10(uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Battle_05d638[];
extern "C" uint32_t cro_target_Battle_four_0001a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_000188(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x127e4.
extern "C" uint32_t battle_call_and_return_at_0127e4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    uint32_t result_4 = cro_target_Battle_one_08a2a0(word_0);
    if (result_4 != 0u) {
        if (word_1 == 1u) {
            return cro_target_Battle_three_087ca0(word_0, 0x31u, word_2);
        } else {
            return result_4;
        }
    } else {
        return result_4;
    }
}

// CRO file offset 0x2548c.
extern "C" uint32_t battle_call_and_return_at_02548c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_Battle_five_07f770(word_0, word_1, word_2, word_3, 1u);
    return result_3;
}

// CRO file offset 0x43be4.
extern "C" uint32_t battle_call_and_return_at_043be4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    uint32_t result_3 = cro_target_Battle_two_0dd30c(word_2, word_1);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = result_3;
    return result_3;
}

// CRO file offset 0x43c5c.
extern "C" uint32_t battle_call_and_return_at_043c5c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    uint32_t result_3 = cro_target_Battle_two_0ab728(word_2, word_1);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = result_3;
    return result_3;
}

// CRO file offset 0x440cc.
extern "C" uint32_t battle_call_sequence_at_0440cc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Battle_four_070ab0(word_2, 1u, word_2, word_3);
    uint32_t result_9 = cro_target_Battle_two_0ab6b8(word_2, word_1);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = result_9;
    return result_9;
}

// CRO file offset 0x472d8.
extern "C" uint32_t battle_call_and_return_at_0472d8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x105) = word_1;
    cro_target_Battle_four_0701c0(word_0, word_1, word_2, word_3);
    return cro_target_Battle_one_0700e4(word_0);
}

// CRO file offset 0x55e04.
extern "C" uint32_t battle_call_sequence_at_055e04_uint32(uint32_t, uint32_t word_1, uint32_t word_2)
{
    uint32_t result_4 = cro_target_Battle_one_085a08(4u);
    if (result_4 == word_2) {
        uint32_t result_8 = cro_target_Battle_one_085a08(0x53u);
        if (result_8 == 0u) {
            uint32_t result_13 = cro_target_Battle_two_090034(word_1, word_2);
            uint32_t result_14 = cro_target_Battle_one_0915e4(result_13);
            if (result_14 == 0u) {
                uint32_t result_18 = cro_target_Battle_one_085a08(0x12u);
                uint32_t result_21 = cro_target_Battle_two_0001f0(static_cast<uint32_t>(static_cast<uint16_t>(result_18)), 4u);
                if (result_21 != 0u) {
                    uint32_t result_26 = cro_target_Battle_two_080b94(0x45u, 1u);
                    if (result_26 != 0u) {
                        uint32_t result_30 = cro_target_Battle_one_085a08(3u);
                        cro_target_Battle_three_01cb10(word_1, word_2, (result_30 & 0xffu));
                        return cro_target_Battle_two_080b94(0x57u, 1u);
                    } else {
                        return result_26;
                    }
                } else {
                    return result_21;
                }
            } else {
                return result_14;
            }
        } else {
            return result_8;
        }
    } else {
        return result_4;
    }
}

// CRO file offset 0x5d5ec.
extern "C" uint32_t battle_call_and_return_at_05d5ec_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 < 0xdu) {
        uint8_t loaded_6 = cro::field<uint8_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cro_address_Battle_05d638)) + (word_1 << 1))), 0);
        uint8_t loaded_7 = cro::field<uint8_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cro_address_Battle_05d638)) + (word_1 << 1))), 1);
        return cro_target_Battle_four_0001a8(static_cast<uint32_t>(static_cast<uint16_t>((static_cast<uint32_t>(loaded_6) * word_0))), loaded_7, word_2, word_3);
    } else {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
        return word_0;
    }
}

// CRO file offset 0x95a00.
extern "C" uint32_t battle_call_sequence_at_095a00_uint32(uint32_t word_0)
{
    uint32_t result_3 = cro_target_Battle_one_085a08(2u);
    if (result_3 == word_0) {
        uint32_t result_7 = cro_target_Battle_one_085a08(0x36u);
        if (static_cast<int32_t>(result_7) > static_cast<int32_t>(0u)) {
            return cro_target_Battle_two_080b94(0x46u, 1u);
        } else {
            return 0u;
        }
    } else {
        return 0u;
    }
}

// Shared tail target at CRO file offset 0xafc88.
extern "C" uint32_t battle_return_input_at_0afc88(uint32_t value)
{
    return value;
}
