#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" unsigned char cro_address_BattleVideoRecording_001118;
extern "C" uint32_t cro_target_BattleVideoRecording_four_000280(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleVideoRecording_one_000288(uint32_t);
extern "C" uint32_t cro_target_BattleVideoRecording_one_000290(uint32_t);
extern "C" uint32_t cro_target_BattleVideoRecording_one_000188(uint32_t);
extern "C" unsigned char cro_address_BattleVideoRecording_001148;

// CRO file offset 0x10e8.
extern "C" uint32_t battle_video_recording_call_sequence_at_0010e8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_BattleVideoRecording_001118);
    cro_target_BattleVideoRecording_four_000280(word_0, word_1, word_2, word_3);
    cro_target_BattleVideoRecording_one_000288(word_0);
    uint32_t result_9 = cro_target_BattleVideoRecording_one_000290(word_0);
    return cro_target_BattleVideoRecording_one_000188(result_9);
}

// CRO file offset 0x111c.
extern "C" uint32_t battle_video_recording_call_sequence_at_00111c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_BattleVideoRecording_001148);
    cro_target_BattleVideoRecording_four_000280(word_0, word_1, word_2, word_3);
    cro_target_BattleVideoRecording_one_000288(word_0);
    return cro_target_BattleVideoRecording_one_000290(word_0);
}

// CRO file offset 0x186c.
extern "C" uint32_t battle_video_recording_field_access_at_00186c_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x2c);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_3), 0xa4) = 0u;
    return 2u;
}
