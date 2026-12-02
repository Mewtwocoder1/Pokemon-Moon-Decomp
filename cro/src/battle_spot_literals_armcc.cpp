#include "leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" uint32_t cro_target_BattleSpot_words_000234(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_BattleSpot_001628[];

// CRO file offset 0x1600, including its literal pool.
extern "C" uint32_t battle_spot_write_fields_return_at_001600(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_2 = cro_target_BattleSpot_words_000234(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0) = reinterpret_cast<uintptr_t>(cro_address_BattleSpot_001628);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x20) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x28) = 0u;
    return result_2;
}
