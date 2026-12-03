#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_SequencePlayer_four_000198(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SequencePlayer_four_000478(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SequencePlayer_four_000a40(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SequencePlayer_four_000bc8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SequencePlayer_two_000bd0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_SequencePlayer_four_000c38(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xfa8.
extern "C" uint32_t sequence_player_bound_reference_at_000fa8_uint32(uint32_t, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 == 0u) {
        return word_1;
    } else {
        return cro_target_SequencePlayer_four_000198(word_1, word_1, word_2, word_3);
    }
}

// CRO file offset 0x3be0.
extern "C" uint32_t sequence_player_bound_reference_at_003be0_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x5c0);
    if (loaded_0 == 0u) {
        return loaded_0;
    } else {
        return cro_target_SequencePlayer_four_000478(loaded_0, 1u, word_1, word_3);
    }
}

// CRO file offset 0xd3e8.
extern "C" uint32_t sequence_player_bound_reference_at_00d3e8_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x2b6);
    if (loaded_0 == 0u) {
        return word_0;
    } else {
        return cro_target_SequencePlayer_four_000a40((static_cast<uint32_t>(word_0) + 0x234u), word_1, loaded_0, word_3);
    }
}

// CRO file offset 0x11f18.
extern "C" uint32_t sequence_player_call_and_return_at_011f18_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_SequencePlayer_four_000bc8(word_0, word_1, word_2, word_3);
    if (result_1 == 0u) {
        return result_1;
    } else {
        return cro_target_SequencePlayer_two_000bd0(0xau, 0x3cu);
    }
}

// CRO file offset 0x12628.
extern "C" uint32_t sequence_player_bound_reference_at_012628_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x2b6);
    if (loaded_0 == 0u) {
        return word_0;
    } else {
        return cro_target_SequencePlayer_four_000c38((static_cast<uint32_t>(word_0) + 0x234u), loaded_0, word_2, word_3);
    }
}
