#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_TownMap_words_0002b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TownMap_words_0002d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_TownMap_release_000298(void *);
extern "C" uint32_t cro_target_TownMap_words_0002f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TownMap_words_000490(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TownMap_words_000298(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xf8c.
extern "C" uint32_t town_map_forward_at_000f8c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TownMap_words_0002b0(first, second, third, fourth);
}

// CRO file offset 0x10a4.
extern "C" void town_map_release_result_at_0010a4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_TownMap_release_000298(reinterpret_cast<void *>(cro_target_TownMap_words_0002d8(first, second, third, fourth)));
}

// CRO file offset 0x10b4.
extern "C" uint32_t town_map_forward_at_0010b4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TownMap_words_0002d8(first, second, third, fourth);
}

// CRO file offset 0x10e4.
extern "C" uint32_t town_map_forward_loaded_at_0010e4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TownMap_words_0002f0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x4c), second, third, fourth);
}

// CRO file offset 0x1ff8.
extern "C" uint32_t town_map_forward_loaded_at_001ff8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TownMap_words_000490(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x3c), second, third, fourth);
}

// CRO file offset 0x2368.
extern "C" uint32_t town_map_forward_at_002368(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TownMap_words_000298(first, second, third, fourth);
}
