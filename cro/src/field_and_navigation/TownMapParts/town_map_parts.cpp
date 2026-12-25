#include "../../town_map_parts_imports.hpp"

#include "../../leaf_fields.hpp"

// CRO file offset 0x1a04.
extern "C" void town_map_parts_set_event_receiver(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0xb4) = value;
}

// CRO file offset 0x2c90.
extern "C" uint32_t town_map_parts_get_word_b8(const void *object)
{
    return cro::field<uint32_t>(object, 0xb8);
}

// CRO file offset 0x4198.
extern "C" uint32_t town_map_parts_get_map_selection_index(const void *object)
{
    return cro::field<uint32_t>(object, 0x90);
}

// CRO file offset 0x4520.
extern "C" uint32_t town_map_parts_return_constant()
{
    return 1;
}

// CRO file offset 0x4528.
extern "C" uint32_t town_map_parts_return_1_at_004528()
{
    return 1;
}

// CRO file offset 0x4530.
extern "C" void town_map_parts_empty_callback_at_004530()
{
}
