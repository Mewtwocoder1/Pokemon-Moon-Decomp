#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_ParurePokeList_words_000378(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_ParurePokeList_release_0002e0(void *);
extern "C" uint32_t cro_target_ParurePokeList_words_000390(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_ParurePokeList_words_000510(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_ParurePokeList_words_0002e0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x172c.
extern "C" void parure_poke_list_release_result_at_00172c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_ParurePokeList_release_0002e0(reinterpret_cast<void *>(cro_target_ParurePokeList_words_000378(first, second, third, fourth)));
}

// CRO file offset 0x173c.
extern "C" uint32_t parure_poke_list_forward_at_00173c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_ParurePokeList_words_000378(first, second, third, fourth);
}

// CRO file offset 0x176c.
extern "C" uint32_t parure_poke_list_forward_loaded_at_00176c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_ParurePokeList_words_000390(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x4c), second, third, fourth);
}

// CRO file offset 0x1ecc.
extern "C" uint32_t parure_poke_list_forward_loaded_at_001ecc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_ParurePokeList_words_000510(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x34), second, third, fourth);
}

// CRO file offset 0x2164.
extern "C" uint32_t parure_poke_list_forward_at_002164(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_ParurePokeList_words_0002e0(first, second, third, fourth);
}
