#include "camera_resources_armcc.cpp"
struct DisplayProjectionInputs {float zero, field_of_view, near_plane, aspect;};
static __declspec(noinline) void set_projection_from_display_size(Projection *projection, float height, float field_of_view, float width, float near_plane)
{
    cro_target_Battle_projection_0718cc(projection, 0, field_of_view, width / height, near_plane, 12000.0f);
}

// CRO file offsets 0x40b00. Convert the retained display width before calculating the aspect ratio.
extern "C" void battle_display_width_pixels_live(DisplayProjectionInputs *values, Projection *projection, void *first, void *second, float zero, float field_of_view, float near_plane)
{
    volatile DisplayProjectionInputs *projection_inputs = values;
    projection_inputs->zero = zero;
    projection_inputs->field_of_view = field_of_view;
    projection_inputs->near_plane = near_plane;
    const unsigned width = cro_target_Battle_width_000b20(first, second);
    const unsigned height = cro_target_Battle_height_000b28(first, second);
    const float width_pixels = static_cast<float>(width);
    set_projection_from_display_size(projection, static_cast<float>(height), field_of_view, width_pixels, near_plane);
    projection_inputs->zero = zero;
    projection_inputs->field_of_view = field_of_view;
    projection_inputs->near_plane = near_plane;
}
