#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_TownMap_five_000710(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TownMap_two_0002a8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_TownMap_four_000338(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TownMap_two_000340(uint32_t, uint32_t);

// CRO file offset 0xec0.
extern "C" uint32_t town_map_call_and_return_at_000ec0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3, uint32_t word_4)
{
    cro_target_TownMap_five_000710(word_0, word_1, word_2, word_3, word_4);
    return cro_target_TownMap_two_0002a8(word_0, (static_cast<uint32_t>(word_0) + 0x80u));
}

// CRO file offset 0x129c.
extern "C" uint32_t town_map_call_and_return_at_00129c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    cro_target_TownMap_four_000338(loaded_2, word_2, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
    return cro_target_TownMap_two_000340(loaded_6, word_2);
}
