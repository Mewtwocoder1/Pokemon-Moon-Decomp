#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_EndRoll_four_0001d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_EndRoll_0019a0;
extern "C" uint32_t cro_target_EndRoll_three_000330(uint32_t, uint32_t, uint32_t);

// CRO file offset 0x197c.
extern "C" uint32_t end_roll_call_sequence_at_00197c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_EndRoll_four_0001d8(word_0, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>((reinterpret_cast<uintptr_t>(&cro_address_EndRoll_0019a0) + (static_cast<uint32_t>(word_1) << 2))), 0);
    uint32_t result_6 = cro_target_EndRoll_three_000330(result_2, 0u, loaded_4);
    return (static_cast<uint32_t>(result_6) ^ 1u);
}
