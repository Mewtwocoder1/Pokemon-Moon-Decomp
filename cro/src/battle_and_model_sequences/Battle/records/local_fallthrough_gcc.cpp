#include "../../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Battle_four_089270(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_089af8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_05d9a8(uint32_t, uint32_t);

// CRO file offset 0x5d978.
extern "C" uint32_t battle_call_sequence_at_05d978_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_3 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xa64);
    uint32_t result_4 = cro_target_Battle_four_089270(word_1, word_1, word_2, word_3);
    uint32_t result_7 = cro_target_Battle_two_089af8(loaded_3, result_4);
    uint8_t loaded_9 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xa64);
    return cro_target_Battle_two_05d9a8(loaded_9, result_7);
}

// Compiler windows for 0x5d978. The first two calls preserve the owner
// in r4. The continuation reloads the byte after the second call.
struct Saved05d978 { uint32_t owner, result; };
extern "C" __value_in_regs Saved05d978 battle_begin_05d978(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_3 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xa64);
    uint32_t result_4 = cro_target_Battle_four_089270(word_1, word_1, word_2, word_3);
    uint32_t result_7 = cro_target_Battle_two_089af8(loaded_3, result_4);
    Saved05d978 saved = {word_0, result_7};
    return saved;
}

// Only the code after the second call is used.
#pragma push
#pragma Ospace
extern "C" uint32_t battle_resume_05d978(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_3 = word_2;
    uint32_t result_4 = cro_target_Battle_four_089270(word_1, word_1, word_2, word_3);
    uint32_t result_7 = cro_target_Battle_two_089af8(loaded_3, result_4);
    uint8_t loaded_9 = cro::field<volatile uint8_t>(reinterpret_cast<const void *>(word_0), 0xa64);
    return cro_target_Battle_two_05d9a8(loaded_9, result_7);
}
#pragma pop
