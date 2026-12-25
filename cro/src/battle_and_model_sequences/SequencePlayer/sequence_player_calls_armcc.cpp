#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_SequencePlayer_four_00fe28(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SequencePlayer_one_00fdd4(uint32_t);

// CRO file offset 0xeac.
extern "C" uint32_t sequence_player_indirect_dispatch_value_at_000eac(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0xc);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, word_1);
}

// CRO file offset 0xec4.
extern "C" uint32_t sequence_player_call_sequence_value_at_000ec4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_SequencePlayer_four_00fe28(word_0, word_1, word_2, word_3);
    uint32_t result_3 = cro_target_SequencePlayer_one_00fdd4((result_1 + 0x40u));
    return (result_3 - 0x40u);
}

// CRO file offset 0x3a50.
extern "C" uint32_t sequence_player_indirect_dispatch_value_at_003a50(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x5e4);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 8);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(loaded_4)(loaded_0, word_1, word_2, word_3);
}
