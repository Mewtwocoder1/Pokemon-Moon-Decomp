#include "leaf_fields.hpp"

// CRO file offset 0x02b8.
extern "C" uint32_t field_gimmick_join_festa_room_return_constant()
{
    return 0;
}

// CRO file offset 0x070c.
extern "C" uint32_t field_gimmick_join_festa_room_is_setup_complete(const void *object)
{
    return (cro::field<uint8_t>(object, 0x4c) == 6);
}

// CRO file offset 0x02a0.
extern "C" void field_gimmick_join_festa_room_empty_callback_at_0002a0()
{
}

// CRO file offset 0x02c0.
extern "C" uint32_t field_gimmick_join_festa_room_return_0_at_0002c0()
{
    return 0;
}

// CRO file offset 0x02d4.
extern "C" uint32_t field_gimmick_join_festa_room_return_1_at_0002d4()
{
    return 1;
}
