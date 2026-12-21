#include "battle_camera_resources_armcc.cpp"
struct DisplayProjectionValues {float zero, fov, near_plane, aspect;};
static __declspec(noinline) void use_display_width(Projection *projection, float height, float fov, float width, float near_plane)
{
    cro_target_Battle_projection_0718cc(projection, 0, fov, width / height, near_plane, 12000.0f);
}

// CRO file offsets 0x40b00. Convert the retained display width before calculating the aspect ratio.
extern "C" void battle_display_width_pixels_live(DisplayProjectionValues *values, Projection *projection, void *first, void *second, float zero, float fov, float near_plane)
{
    volatile DisplayProjectionValues *live = values;
    live->zero = zero;
    live->fov = fov;
    live->near_plane = near_plane;
    const unsigned width = cro_target_Battle_width_000b20(first, second);
    const unsigned height = cro_target_Battle_height_000b28(first, second);
    const float width_float = static_cast<float>(width);
    use_display_width(projection, static_cast<float>(height), fov, width_float, near_plane);
    live->zero = zero;
    live->fov = fov;
    live->near_plane = near_plane;
}
