#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_Battle_07d214[];
extern "C" uint32_t cro_target_Battle_words_001810(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x7d208, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_07d208(uint32_t first, uint32_t second, uint32_t, uint32_t fourth)
{
    int8_t loaded_1 = cro::field<int8_t>(reinterpret_cast<const void *>(reinterpret_cast<uintptr_t>(cro_address_Battle_07d214)), 0);
    return cro_target_Battle_words_001810(first, second, static_cast<uint32_t>(loaded_1), fourth);
}
