#include "battle_bounds_live_rotated_terms_armcc.cpp"
struct BoundMinimums {float y,z,x;};
static __declspec(noinline) __value_in_regs BoundMinimums read_bound_minimums(const BoundsTurnScratch *frame)
{
    BoundMinimums minimums={frame->lower.y<frame->upper.y?frame->lower.y:frame->upper.y,
        frame->lower.z<frame->upper.z?frame->lower.z:frame->upper.z,
        frame->lower.x<frame->upper.x?frame->lower.x:frame->upper.x};
    return minimums;
}

static __declspec(noinline) void retain_minimum_values_0(BoundsTurnScratch *frame,float zero)
{
    frame->zero=zero;
}

// CRO file offset 0x72900. Compare minimum bounds distances with the retained zero.
extern "C" bool battle_bounds_live_minimum_loaded_0_0(BoundsTurnScratch *frame)
{
    volatile BoundsTurnScratch *live=frame;
    cro_target_Battle_boundstrig_000868(&frame->sine,&frame->cosine,0.0f);
    const float zero=live->zero;
    BoundMinimums minimums=read_bound_minimums(frame);
    if(minimums.x<zero || minimums.y<zero) {
        retain_minimum_values_0(frame,zero);
        return false;
    }
    bool inside=!(minimums.z<zero);
    retain_minimum_values_0(frame,zero);
    return inside;
}
