#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_BattleVideoPlayer_002d44[];
extern "C" uint32_t cro_target_BattleVideoPlayer_words_00635c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_BattleVideoPlayer_005c4c[];
extern "C" unsigned char cro_address_BattleVideoPlayer_009534[];
extern "C" uint32_t cro_target_BattleVideoPlayer_words_005cd4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_BattleVideoPlayer_00aee0[];

// CRO file offset 0x2d24, including its literal pool.
extern "C" uint32_t battle_video_player_write_fields_return_at_002d24(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x18) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_BattleVideoPlayer_002d44);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x1c) = 0u;
    return first;
}

// CRO file offset 0x5c2c, including its literal pool.
extern "C" uint32_t battle_video_player_write_fields_return_at_005c2c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_BattleVideoPlayer_words_00635c(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_BattleVideoPlayer_005c4c);
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0x44) = 3u;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0x45) = 3u;
    return result_1;
}

// CRO file offset 0x9520, including its literal pool.
extern "C" uint32_t battle_video_player_write_fields_return_at_009520(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_BattleVideoPlayer_words_00635c(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_BattleVideoPlayer_009534);
    return result_1;
}

// CRO file offset 0xaecc, including its literal pool.
extern "C" uint32_t battle_video_player_write_fields_return_at_00aecc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_BattleVideoPlayer_words_005cd4(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_BattleVideoPlayer_00aee0);
    return result_1;
}
