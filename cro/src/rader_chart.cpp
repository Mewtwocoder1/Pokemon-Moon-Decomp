#include "rader_chart_imports.hpp"

#include "leaf_fields.hpp"

// CRO file offset 0x0904.
extern "C" uint32_t rader_chart_get_render_path_matrix(uint32_t value)
{
    return value + 0x64;
}

// CRO file offset 0x0a90.
extern "C" uint32_t rader_chart_get_drawable_node_override(uint32_t value)
{
    return value + 0x38;
}

// CRO file offset 0x1cf8.
extern "C" uint32_t rader_chart_return_constant()
{
    return 0;
}

// CRO file offset 0x1f38.
extern "C" uint32_t rader_chart_is_state_two(const void *object)
{
    return (cro::field<uint8_t>(object, 4) == 2);
}

// CRO file offset 0x0a98.
extern "C" void rader_chart_empty_callback_at_000a98()
{
}
