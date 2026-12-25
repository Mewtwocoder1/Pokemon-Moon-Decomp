#include "../../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Battle_four_0700e4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_089af8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07ad60(uint32_t, uint32_t);

// CRO file offset 0x76d5c.
extern "C" uint32_t battle_bound_reference_at_076d5c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    unsigned value = 0xffffffffu;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xec) = value;
    return cro_target_Battle_four_0700e4(word_0, value, word_2, word_3);
}

// CRO file offset 0x7e0cc.
extern "C" uint32_t battle_field_access_at_07e0cc_uint32(uint32_t word_0)
{
    uint16_t loaded_0 = cro::field<uint16_t>(reinterpret_cast<const void *>(word_0), 2);
    unsigned value = loaded_0 & 0x7fu;
    return value != 0;
}

// CRO file offset 0x8bfe4.
extern "C" uint32_t battle_field_access_at_08bfe4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xa7c);
    if (loaded_0 == 7u) {
        cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xa7c) = word_1;
    }
    if (loaded_0 == 7u) {
        cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xa7d) = word_2;
    }
    return word_0;
}

// Keep both input bytes live for the test and second store. Insert the
// first conditional store while the comparison flags are still live.
struct Registers08bfe4 { uint32_t owner, first, second; };
extern "C" __value_in_regs Registers08bfe4 battle_guard_08bfe4(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xa7c);
    if (loaded_0 == 7u) {
        cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xa7d) = word_2;
    }
    Registers08bfe4 keep = {word_0, word_1, word_2};
    return keep;
}

extern "C" __value_in_regs Registers08bfe4 battle_store_08bfe4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t loaded_0)
{
    if (loaded_0 == 7u) {
        cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xa7c) = word_1;
    }
    Registers08bfe4 keep = {word_0, word_1, word_2};
    return keep;
}

// CRO file offset 0x916ac.
extern "C" uint32_t battle_call_and_return_at_0916ac_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xa64);
    uint32_t result_3 = cro_target_Battle_four_089af8(loaded_2, word_1, word_2, word_3);
    uint8_t loaded_5 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xa64);
    return cro_target_Battle_two_07ad60(loaded_5, result_3);
}

// Compiler windows for 0x916ac. Only the first call and the continuation
// are placed. The owner stays in r4 through the call and r0 holds its result.
struct BattleSaved0916ac { uint32_t owner, result; };

extern "C" __value_in_regs BattleSaved0916ac battle_begin_0916ac(
    uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xa64);
    uint32_t result_3 = cro_target_Battle_four_089af8(loaded_2, word_1, word_2, word_3);
    BattleSaved0916ac saved = {word_0, result_3};
    return saved;
}

// Only the continuation after the call is placed from this section.
#pragma push
#pragma Ospace
extern "C" uint32_t battle_resume_0916ac(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_Battle_four_089af8(word_0, word_1, word_2, word_3);
    uint8_t loaded_5 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xa64);
    return cro_target_Battle_two_07ad60(loaded_5, result_3);
}
#pragma pop

// CRO file offset 0xa09b4.
struct Registers0a09b4 { uint32_t first, second; };
extern "C" __value_in_regs Registers0a09b4 battle_field_access_at_0a09b4_uint32(uint32_t word_0, uint32_t word_1)
{
    cro::field<uint16_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xa) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xb) = 0u;
    cro::field<uint16_t>(reinterpret_cast<void *>(word_0), 0x10) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x12) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x13) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xd) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x14) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x19) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x1c) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x1d) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x20) = 0u;
    Registers0a09b4 keep = { word_0, word_1 };
    return keep;
}

// CRO file offset 0x89ac4. Read both words before writing either destination word.
struct Registers089ac4 { volatile uint32_t *first; const volatile uint32_t *second; };
#pragma push
#pragma O2
extern "C" __value_in_regs Registers089ac4 battle_copy_word_pair_at_089ac4(volatile uint32_t *dest, const volatile uint32_t *src)
{
    uint32_t first = src[0];
    uint32_t second = src[1];
    dest[0] = first;
    dest[1] = second;
    Registers089ac4 keep = { dest, src };
    return keep;
}
#pragma pop
