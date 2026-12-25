#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_BattleTree_002ab4[];

// CRO file offset 0x2aa4, including its literal pool.
extern "C" uint32_t battle_tree_write_fields_return_at_002aa4(uint32_t first, uint32_t second, uint32_t, uint32_t)
{
    uint32_t table = reinterpret_cast<uintptr_t>(cro_address_BattleTree_002ab4);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = table;
    return first;
}
