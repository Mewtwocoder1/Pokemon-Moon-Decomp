#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_ParurePokeList_four_000448(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_ParurePokeList_two_000450(uint32_t, uint32_t);
extern "C" unsigned char cro_address_ParurePokeList_002160[];

// CRO file offset 0x1928.
extern "C" uint32_t parure_poke_list_call_and_return_at_001928_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    cro_target_ParurePokeList_four_000448(loaded_2, word_2, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
    return cro_target_ParurePokeList_two_000450(loaded_6, word_2);
}

// CRO file offset 0x211c.
extern "C" uint32_t parure_poke_list_bound_reference_at_00211c_uint32(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x1c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(cro_address_ParurePokeList_002160);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x18) = (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cro_address_ParurePokeList_002160)) + 0x28u);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x20) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x28) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x2c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x30) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x34) = 0u;
    cro::field<uint16_t>(reinterpret_cast<void *>(word_0), 0x38) = 0u;
    cro::field<uint16_t>(reinterpret_cast<void *>(word_0), 0x3a) = 0u;
    return word_0;
}
