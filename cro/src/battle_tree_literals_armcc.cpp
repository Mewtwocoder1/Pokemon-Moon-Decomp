#include "leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" uint32_t cro_target_BattleTree_words_000190(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_BattleTree_000680[];
extern "C" unsigned char cro_address_BattleTree_0027a8[];
extern "C" uint32_t cro_target_BattleTree_words_000478(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_BattleTree_0030b0[];

// CRO file offset 0x658, including its literal pool.
extern "C" uint32_t battle_tree_write_fields_return_at_000658(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_2 = cro_target_BattleTree_words_000190(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0) = reinterpret_cast<uintptr_t>(cro_address_BattleTree_000680);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x20) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x28) = 0u;
    return result_2;
}

// CRO file offset 0x2780, including its literal pool.
extern "C" uint32_t battle_tree_write_fields_return_at_002780(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_BattleTree_0027a8);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x18) = 0u;
    return first;
}

// CRO file offset 0x3084, including its literal pool.
extern "C" uint32_t battle_tree_write_fields_return_at_003084(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_BattleTree_words_000478(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_BattleTree_0030b0);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x50) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x54) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x58) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x5c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x60) = 0u;
    return result_1;
}
