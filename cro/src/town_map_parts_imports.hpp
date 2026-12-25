#ifndef CRO_TOWN_MAP_PARTS_IMPORTS_HPP
#define CRO_TOWN_MAP_PARTS_IMPORTS_HPP

#include <stdint.h>

// TownMapParts.cro file offsets. Signatures describe the compiled providers.
extern "C" {

// 0x1a04
void town_map_parts_set_event_receiver(void *object, uint32_t value);

// 0x4198
uint32_t town_map_parts_get_map_selection_index(const void *object);

}

#endif
