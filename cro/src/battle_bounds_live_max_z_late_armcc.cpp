#include "battle_geometry_bounds_armcc.cpp"

struct BoundsTurnScratch {BoundsPosition original_point, position;
    BoundsBox original_box;
    BoundsVector lower, upper;
    float radius, angle, zero, one, sine, cosine;
    float rotated_x, rotated_z;};

static __declspec(noinline) float capture_bounds_for_expansion(BoundsTurnScratch *frame, float min_x, float min_y, float min_z, float max_x, float max_y, float x, float y, float z, float one)
{
    frame->original_box.minimum.x = min_x;
    frame->original_box.minimum.y = min_y;
    frame->original_box.minimum.z = min_z;
    frame->original_box.maximum.x = max_x;
    frame->original_box.maximum.y = max_y;
    frame->position.x = x;
    frame->position.y = y;
    frame->position.z = z;
    frame->one = one;
    return frame->radius;
}

static __declspec(noinline) void store_expanded_z(BoundsTurnScratch *frame, float x, float y, float z, float low_x, float high_z)
{
    frame->lower.x = x - low_x;
    frame->lower.y = y-(frame->original_box.minimum.y - frame->radius);
    frame->lower.z = z-(frame->original_box.minimum.z - frame->radius);
    frame->upper.x = frame->original_box.maximum.x + frame->radius - x;
    frame->upper.y = frame->original_box.maximum.y + frame->radius - y;
    frame->upper.z = high_z - z;
}

// CRO file offset 0x72874. Expand the upper Z bound by the requested radius.
extern "C" void battle_bounds_maximum_z_expansion_live(BoundsTurnScratch *frame, float radius, float min_x, float min_y, float min_z, float max_x, float max_y, float x, float y, float z, float one, float max_z)
{
    volatile BoundsTurnScratch *live = frame;
    live->original_box.minimum.x = min_x;
    live->original_box.minimum.y = min_y;
    live->original_box.minimum.z = min_z;
    live->original_box.maximum.x = max_x;
    live->original_box.maximum.y = max_y;
    live->position.x = x;
    live->position.y = y;
    live->position.z = z;
    live->one = one;
    live->radius = radius;
    const float extent = capture_bounds_for_expansion(frame, min_x, min_y, min_z, max_x, max_y, x, y, z, one);
    const float high_z = max_z + extent;
    store_expanded_z(frame, x, y, z, min_x - extent, high_z);
    live->original_box.minimum.x = min_x;
    live->original_box.minimum.y = min_y;
    live->original_box.minimum.z = min_z;
    live->original_box.maximum.x = max_x;
    live->original_box.maximum.y = max_y;
    live->position.x = x;
    live->position.y = y;
    live->position.z = z;
    live->one = one;
}
