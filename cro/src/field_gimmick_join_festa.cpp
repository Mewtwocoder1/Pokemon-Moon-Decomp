#include "leaf_fields.hpp"

// CRO file offset 0x02e8.
extern "C" uint32_t field_gimmick_join_festa_return_constant()
{
    return 0;
}

// CRO file offset 0x06f0.
extern "C" uint32_t field_gimmick_join_festa_is_setup_complete(const void *object)
{
    return (cro::field<uint8_t>(object, 0x4c) == 6);
}

// CRO file offset 0x02d0.
extern "C" void field_gimmick_join_festa_empty_callback_at_0002d0()
{
}

// CRO file offset 0x02f0.
extern "C" uint32_t field_gimmick_join_festa_return_0_at_0002f0()
{
    return 0;
}

// CRO file offset 0x0304.
extern "C" uint32_t field_gimmick_join_festa_return_1_at_000304()
{
    return 1;
}
