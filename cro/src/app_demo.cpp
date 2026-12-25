#include "app_demo_imports.hpp"

#include "leaf_fields.hpp"

// CRO file offset 0x036c.
extern "C" uint32_t app_demo_get_sequence_selection(const void *object)
{
    return cro::field<uint32_t>(object, 0x24);
}

// CRO file offset 0x1254.
extern "C" uint32_t app_demo_get_default_heap_profile()
{
    return 0;
}

// CRO file offset 0x125c.
extern "C" uint32_t app_demo_is_state_four(const void *object)
{
    return (cro::field<uint32_t>(object, 0x1c) == 4);
}

// CRO file offset 0x1298.
extern "C" uint32_t app_demo_get_sequence_selection_from_secondary_base(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x0374.
extern "C" void app_demo_empty_callback_at_000374()
{
}

// CRO file offset 0x0378.
extern "C" void app_demo_request_sequence_stop(void *object)
{
    void *child = cro::field<void *>(object, 0x28);
    cro::field<uint8_t>(child, 0x20) = 1;
}

// CRO file offset 0x1270.
extern "C" uint32_t app_demo_return_1_at_001270()
{
    return 1;
}

// CRO file offset 0x1278.
extern "C" uint32_t app_demo_get_gift_heap_profile()
{
    return 2;
}

// CRO file offset 0x1280.
extern "C" uint32_t app_demo_get_congrats_heap_profile()
{
    return 3;
}

// CRO file offset 0x12a0.
extern "C" void app_demo_request_sequence_stop_from_secondary_base(void *object)
{
    void *child = cro::field<void *>(object, 8);
    cro::field<uint8_t>(child, 0x20) = 1;
}
