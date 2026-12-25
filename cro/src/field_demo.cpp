#include "leaf_fields.hpp"

// CRO file offset 0x0298.
extern "C" uint32_t field_demo_reset_render_path_iteration(void *object)
{
    cro::field<uint32_t>(object, 0xc0) = 0;
    return 1;
}

// CRO file offset 0x0420.
extern "C" uint32_t field_demo_return_constant()
{
    return 0;
}

// CRO file offset 0x02ec.
extern "C" void field_demo_empty_callback_at_0002ec()
{
}

// CRO file offset 0x07c8.
extern "C" uint32_t field_demo_return_1_at_0007c8()
{
    return 1;
}
