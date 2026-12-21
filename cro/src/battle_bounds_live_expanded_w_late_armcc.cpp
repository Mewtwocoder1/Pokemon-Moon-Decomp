#include "battle_geometry_bounds_armcc.cpp"

struct BoundsTurnScratch {
    BoundsPosition original_point, position;
    BoundsBox original_box;
    BoundsVector lower, upper;
    float radius, angle, zero, one, sine, cosine;
    float rotated_x, rotated_z;
};

static __declspec(noinline) void store_configured_w_bounds(BoundsTurnScratch *frame, float rotated_x, float rotated_y, float rotated_z, float low_x, float low_y, float low_z, float high_x, float high_y, float high_z, float lower_w, float upper_w)
{
    frame->lower.x = rotated_x - low_x;
    frame->lower.y = rotated_y - low_y;
    frame->lower.z = rotated_z - low_z;
    frame->lower.w = lower_w;
    frame->upper.x = high_x - rotated_x;
    frame->upper.y = high_y - rotated_y;
    frame->upper.z = high_z - rotated_z;
    frame->upper.w = upper_w;
}

static __declspec(noinline) void store_model_lower_w(BoundsTurnScratch *frame, float rotated_x, float rotated_y, float rotated_z, float low_x, float low_y, float low_z, float high_x, float high_y, float lower_w, float high_z, float upper_w)
{
    frame->lower.x = rotated_x - low_x;
    frame->lower.y = rotated_y - low_y;
    frame->lower.z = rotated_z - low_z;
    frame->lower.w = lower_w;
    frame->upper.x = high_x - rotated_x;
    frame->upper.y = high_y - rotated_y;
    frame->upper.z = high_z - rotated_z;
    frame->upper.w = upper_w;
}

static __declspec(noinline) void store_model_upper_w(BoundsTurnScratch *frame, float rotated_x, float rotated_y, float rotated_z, float low_x, float low_y, float upper_w, float low_z, float high_x, float high_y, float high_z, float lower_w)
{
    frame->lower.x = rotated_x - low_x;
    frame->lower.y = rotated_y - low_y;
    frame->lower.z = rotated_z - low_z;
    frame->lower.w = lower_w;
    frame->upper.x = high_x - rotated_x;
    frame->upper.y = high_y - rotated_y;
    frame->upper.z = high_z - rotated_z;
    frame->upper.w = upper_w;
}

static __declspec(noinline) float capture_configured_bounds(BoundsTurnScratch *frame, float min_x, float min_y, float min_z, float max_x, float max_y, float max_z, float x, float y, float z, float zero)
{
    frame->original_box.minimum.x = min_x;
    frame->original_box.minimum.y = min_y;
    frame->original_box.minimum.z = min_z;
    frame->original_box.maximum.x = max_x;
    frame->original_box.maximum.y = max_y;
    frame->original_box.maximum.z = max_z;
    frame->position.x = x;
    frame->position.y = y;
    frame->position.z = z;
    frame->zero = zero;
    return frame->radius;
}

static __declspec(noinline) float capture_model_lower_bounds(BoundsTurnScratch *frame, float min_x, float min_y, float min_z, float max_x, float max_y, float max_z, float x, float y, float z, float min_w, float max_w)
{
    frame->original_box.minimum.x = min_x;
    frame->original_box.minimum.y = min_y;
    frame->original_box.minimum.z = min_z;
    frame->original_box.maximum.x = max_x;
    frame->original_box.maximum.y = max_y;
    frame->original_box.maximum.z = max_z;
    frame->position.x = x;
    frame->position.y = y;
    frame->position.z = z;
    frame->original_box.minimum.w = min_w;
    frame->original_box.maximum.w = max_w;
    return frame->radius;
}

static __declspec(noinline) float capture_model_upper_bounds(BoundsTurnScratch *frame, float min_x, float min_y, float min_z, float max_x, float max_y, float max_z, float x, float y, float z, float min_w, float max_w)
{
    frame->original_box.minimum.x = min_x;
    frame->original_box.minimum.y = min_y;
    frame->original_box.minimum.z = min_z;
    frame->original_box.maximum.x = max_x;
    frame->original_box.maximum.y = max_y;
    frame->original_box.maximum.z = max_z;
    frame->position.x = x;
    frame->position.y = y;
    frame->position.z = z;
    frame->original_box.minimum.w = min_w;
    frame->original_box.maximum.w = max_w;
    return frame->radius;
}

// CRO file offset 0x7283c. Form the configured bounds upper W distance.
extern "C" void battle_bounds_configured_upper_w_live(BoundsTurnScratch *frame, float radius, float min_x, float min_y, float min_z, float max_x, float max_y, float max_z, float x, float y, float z, float zero, float one)
{
    volatile BoundsTurnScratch *live = frame;
    live->original_box.minimum.x = min_x;
    live->original_box.minimum.y = min_y;
    live->original_box.minimum.z = min_z;
    live->original_box.maximum.x = max_x;
    live->original_box.maximum.y = max_y;
    live->original_box.maximum.z = max_z;
    live->position.x = x;
    live->position.y = y;
    live->position.z = z;
    live->zero = zero;
    live->radius = radius;
    const float extent = capture_configured_bounds(frame, min_x, min_y, min_z, max_x, max_y, max_z, x, y, z, zero);
    const float selected = zero - one;
    store_configured_w_bounds(frame, x, y, z, min_x - extent, min_y - extent, min_z - extent, max_x + extent, max_y + extent, max_z + extent, 1.0f - zero, selected);
}

// CRO file offset 0x72a34. Form the model bounds lower W distance.
extern "C" void battle_bounds_model_lower_w_live(BoundsTurnScratch *frame, float radius, float max_w, float max_x, float max_y, float max_z, float min_w, float min_x, float min_y, float min_z, float x, float y, float z, float one)
{
    volatile BoundsTurnScratch *live = frame;
    live->original_box.maximum.w = max_w;
    live->original_box.maximum.x = max_x;
    live->original_box.maximum.y = max_y;
    live->original_box.maximum.z = max_z;
    live->original_box.minimum.w = min_w;
    live->original_box.minimum.x = min_x;
    live->original_box.minimum.y = min_y;
    live->original_box.minimum.z = min_z;
    live->position.x = x;
    live->position.y = y;
    live->position.z = z;
    live->radius = radius;
    const float extent = capture_model_lower_bounds(frame, min_x, min_y, min_z, max_x, max_y, max_z, x, y, z, min_w, max_w);
    const float selected = one - min_w;
    store_model_lower_w(frame, x, y, z, min_x - extent, min_y - extent, min_z - extent, max_x + extent, max_y + extent, selected, max_z + extent, max_w - 1.0f);
}

// CRO file offset 0x72a74. Form the model bounds upper W distance.
extern "C" void battle_bounds_model_upper_w_live(BoundsTurnScratch *frame, float radius, float min_x, float min_y, float min_z, float max_x, float max_y, float max_z, float x, float y, float z, float min_w, float max_w, float one)
{
    volatile BoundsTurnScratch *live = frame;
    live->original_box.minimum.x = min_x;
    live->original_box.minimum.y = min_y;
    live->original_box.minimum.z = min_z;
    live->original_box.maximum.x = max_x;
    live->original_box.maximum.y = max_y;
    live->original_box.maximum.z = max_z;
    live->position.x = x;
    live->position.y = y;
    live->position.z = z;
    live->original_box.minimum.w = min_w;
    live->original_box.maximum.w = max_w;
    live->radius = radius;
    const float extent = capture_model_upper_bounds(frame, min_x, min_y, min_z, max_x, max_y, max_z, x, y, z, min_w, max_w);
    const float selected = max_w - one;
    store_model_upper_w(frame, x, y, z, min_x - extent, min_y - extent, selected, min_z - extent, max_x + extent, max_y + extent, max_z + extent, 1.0f - min_w);
}
