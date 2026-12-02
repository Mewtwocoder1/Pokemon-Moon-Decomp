#include "leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" uint32_t cro_target_BattleRoyalResult_words_000190(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_BattleRoyalResult_000560[];
extern "C" unsigned char cro_address_BattleRoyalResult_000c28[];
extern "C" uint32_t cro_target_BattleRoyalResult_words_0001c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_BattleRoyalResult_release_0001a0(void *);
extern "C" unsigned char cro_address_BattleRoyalResult_000c44[];
extern "C" unsigned char cro_address_BattleRoyalResult_002048[];
extern "C" uint32_t cro_target_BattleRoyalResult_words_0003a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_BattleRoyalResult_0024f0[];

// CRO file offset 0x538, including its literal pool.
extern "C" uint32_t battle_royal_result_write_fields_return_at_000538(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_2 = cro_target_BattleRoyalResult_words_000190(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0) = reinterpret_cast<uintptr_t>(cro_address_BattleRoyalResult_000560);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x20) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x28) = 0u;
    return result_2;
}

// CRO file offset 0xc0c, including its literal pool.
extern "C" void battle_royal_result_initialize_and_forward_write_at_000c0c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_BattleRoyalResult_000c28);
    uint32_t result_3 = cro_target_BattleRoyalResult_words_0001c0((first + 0x64u), reinterpret_cast<uintptr_t>(cro_address_BattleRoyalResult_000c28), third, fourth);
    cro_target_BattleRoyalResult_release_0001a0(reinterpret_cast<void *>((result_3 - 0x64u)));
}

// CRO file offset 0xc2c, including its literal pool.
extern "C" uint32_t battle_royal_result_write_fields_return_at_000c2c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_BattleRoyalResult_000c44);
    uint32_t result_3 = cro_target_BattleRoyalResult_words_0001c0((first + 0x64u), reinterpret_cast<uintptr_t>(cro_address_BattleRoyalResult_000c44), third, fourth);
    return (result_3 - 0x64u);
}

// CRO file offset 0x2028, including its literal pool.
extern "C" uint32_t battle_royal_result_write_fields_return_at_002028(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_BattleRoyalResult_002048);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x10) = 0u;
    return first;
}

// CRO file offset 0x24c0, including its literal pool.
extern "C" uint32_t battle_royal_result_write_fields_return_at_0024c0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_BattleRoyalResult_words_0003a0(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x50) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_BattleRoyalResult_0024f0);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x54) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x58) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x5c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x64) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x60) = 0u;
    return result_1;
}
