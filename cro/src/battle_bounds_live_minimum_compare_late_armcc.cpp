#include "battle_geometry_bounds_armcc.cpp"

struct BoundsTurnScratch {BoundsPosition original_point, position;
    BoundsBox original_box;
    BoundsVector lower, upper;
    float radius, angle, zero, one, sine, cosine;
    float rotated_x, rotated_z;};

struct BoundsMinimums {float x;
    float z;
    float y;};

static __declspec(noinline) __value_in_regs BoundsMinimums read_bounds_minimums(BoundsTurnScratch *frame)
{
    BoundsMinimums terms = {frame->lower.x<frame->upper.x?frame->lower.x:frame->upper.x, frame->lower.z<frame->upper.z?frame->lower.z:frame->upper.z, frame->lower.y<frame->upper.y?frame->lower.y:frame->upper.y};
    return terms;
}

// CRO file offset 0x72af0. Test the minimum expanded model Z distance.
extern "C" bool battle_bounds_model_minimum_z_live(BoundsTurnScratch *frame, float min_x, float min_y, float min_z, float min_w, float max_x, float max_y, float max_z, float max_w, float x, float y, float z, float radius, float zero)
{
    volatile BoundsTurnScratch *live = frame;
    live->original_box.minimum.x = min_x;
    live->original_box.minimum.y = min_y;
    live->original_box.minimum.z = min_z;
    live->original_box.minimum.w = min_w;
    live->original_box.maximum.x = max_x;
    live->original_box.maximum.y = max_y;
    live->original_box.maximum.z = max_z;
    live->original_box.maximum.w = max_w;
    live->position.x = x;
    live->position.y = y;
    live->position.z = z;
    live->radius = radius;
    BoundsMinimums terms = read_bounds_minimums(frame);
    const bool inside = terms.x>=0.0f && terms.y>=0.0f && zero<=terms.z;
    live->original_box.minimum.x = min_x;
    live->original_box.minimum.y = min_y;
    live->original_box.minimum.z = min_z;
    live->original_box.minimum.w = min_w;
    live->original_box.maximum.x = max_x;
    live->original_box.maximum.y = max_y;
    live->original_box.maximum.z = max_z;
    live->original_box.maximum.w = max_w;
    live->position.x = x;
    live->position.y = y;
    live->position.z = z;
    live->radius = radius;
    return inside;
}
