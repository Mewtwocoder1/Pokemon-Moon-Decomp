#include "battle_geometry_bounds_armcc.cpp"
struct BoundsTurnScratch {
    BoundsPosition original_point,position;
    BoundsBox original_box;
    BoundsVector lower,upper;
    float radius,angle,zero,one,sine,cosine;
    float rotated_x,rotated_z;
};
struct BoundsTrigTerms { float cosine,partial_x,partial_z,sine; };
static __declspec(noinline) __value_in_regs BoundsTrigTerms bounds_trig_terms(BoundsTurnScratch *frame,float angle,float x)
{
    cro_target_Battle_boundstrig_000868(&frame->sine,&frame->cosine,angle);
    BoundsTrigTerms result={frame->cosine,x*frame->cosine,x*frame->sine,frame->sine};
    return result;
}
static __declspec(noinline) void store_rotated_terms(BoundsTurnScratch *frame,float cosine,float rotated_x,float rotated_z,float sine)
{
    frame->cosine=cosine; frame->sine=sine;
    frame->rotated_x=rotated_x; frame->rotated_z=rotated_z;
}
static __declspec(noinline) void retain_bounds_fields(BoundsTurnScratch *frame,
    float zero,float min_x,float min_y,float min_z,float max_x,float max_y,float radius,float x,
    float z,float max_z,float one,float y,float angle,float min_w,float max_w,float original_y)
{
    frame->zero=zero; frame->one=one; frame->radius=radius; frame->angle=angle;
    frame->original_box.minimum.x=min_x; frame->original_box.minimum.y=min_y; frame->original_box.minimum.z=min_z;
    frame->original_box.minimum.w=min_w;
    frame->original_box.maximum.x=max_x; frame->original_box.maximum.y=max_y; frame->original_box.maximum.z=max_z;
    frame->original_box.maximum.w=max_w;
    frame->position.x=x; frame->position.y=y; frame->position.z=z;
    frame->original_point.y=original_y;
}
struct ModelTrigTerms { float partial_x,partial_z,cosine,sine; };
static __declspec(noinline) __value_in_regs ModelTrigTerms model_trig_terms(BoundsTurnScratch *frame,float angle,float x)
{
    cro_target_Battle_boundstrig_000868(&frame->sine,&frame->cosine,angle);
    ModelTrigTerms result={x*frame->cosine,x*frame->sine,frame->cosine,frame->sine};
    return result;
}
static __declspec(noinline) void store_model_terms(BoundsTurnScratch *frame,float rotated_x,float rotated_z,float cosine,float sine)
{
    frame->cosine=cosine; frame->sine=sine;
    frame->rotated_x=rotated_x; frame->rotated_z=rotated_z;
}
static __declspec(noinline) float bounds_radius(const BoundsTurnScratch *frame)
{
    return frame->radius;
}
static __declspec(noinline) void store_expanded_bounds(BoundsTurnScratch *frame,float min_z,float rotated_x,float rotated_z,float min_w,
    float max_z,float max_y,float max_x,float min_x,float min_y)
{
    frame->lower.x=rotated_x-min_x; frame->lower.y=frame->position.y-min_y; frame->lower.z=rotated_z-min_z;
    frame->lower.w=min_w;
    frame->upper.x=max_x-rotated_x; frame->upper.y=max_y-frame->position.y; frame->upper.z=max_z-rotated_z;
    frame->upper.w=-min_w;
}
// CRO file offset 0x72858. Accumulate the other rotated Z component.
extern "C" void battle_bounds_live_rotate_second_z(BoundsTurnScratch *frame,
    float zero,float min_x,float min_y,float min_z,float max_x,float max_y,float radius,float x,
    float z,float max_z,float one,float y,float angle,float min_w,float max_w,float original_y)
{
    volatile BoundsTurnScratch *live=frame;
    live->zero=zero; live->original_box.minimum.x=min_x; live->original_box.minimum.y=min_y;
    live->original_box.minimum.z=min_z; live->original_box.maximum.x=max_x; live->original_box.maximum.y=max_y;
    live->radius=radius; live->position.x=x; live->original_box.maximum.z=max_z; live->one=one;
    live->position.y=y; live->original_box.minimum.w=min_w; live->original_box.maximum.w=max_w;
    live->original_point.y=original_y;
    BoundsTrigTerms terms=bounds_trig_terms(frame,angle,x);
    terms.partial_z+=z*terms.cosine;
    store_rotated_terms(frame,terms.cosine,terms.partial_x,terms.partial_z,terms.sine);
    retain_bounds_fields(frame,zero,min_x,min_y,min_z,max_x,max_y,radius,x,z,max_z,one,y,angle,min_w,max_w,original_y);
}

// CRO file offset 0x72860. Subtract the other rotated X component.
extern "C" void battle_bounds_live_rotate_second_x(BoundsTurnScratch *frame,
    float zero,float min_x,float min_y,float min_z,float max_x,float max_y,float radius,float x,
    float z,float max_z,float one,float y,float angle,float min_w,float max_w,float original_y)
{
    volatile BoundsTurnScratch *live=frame;
    live->zero=zero; live->original_box.minimum.x=min_x; live->original_box.minimum.y=min_y;
    live->original_box.minimum.z=min_z; live->original_box.maximum.x=max_x; live->original_box.maximum.y=max_y;
    live->radius=radius; live->position.x=x; live->original_box.maximum.z=max_z; live->one=one;
    live->position.y=y; live->original_box.minimum.w=min_w; live->original_box.maximum.w=max_w;
    live->original_point.y=original_y;
    BoundsTrigTerms terms=bounds_trig_terms(frame,angle,x);
    terms.partial_x-=z*terms.sine;
    store_rotated_terms(frame,terms.cosine,terms.partial_x,terms.partial_z,terms.sine);
    retain_bounds_fields(frame,zero,min_x,min_y,min_z,max_x,max_y,radius,x,z,max_z,one,y,angle,min_w,max_w,original_y);
}

extern "C" void battle_bounds_live_model_second_x_component(BoundsTurnScratch *frame,
    float zero, float min_x, float min_y, float min_z, float max_x, float max_y, float radius, float max_z,
    float z, float x, float one, float y, float angle, float min_w, float max_w, float original_y)
{
    volatile BoundsTurnScratch *live=frame;
    live->zero=zero; live->original_box.minimum.x=min_x; live->original_box.minimum.y=min_y;
    live->original_box.minimum.z=min_z; live->original_box.maximum.x=max_x; live->original_box.maximum.y=max_y;
    live->radius=radius; live->position.x=x; live->original_box.maximum.z=max_z; live->one=one;
    live->position.y=y; live->original_box.minimum.w=min_w; live->original_box.maximum.w=max_w;
    live->original_point.y=original_y;
    ModelTrigTerms terms=model_trig_terms(frame,angle,x);
    terms.partial_x-=z*terms.sine;
    store_model_terms(frame,terms.partial_x,terms.partial_z,terms.cosine,terms.sine);
    retain_bounds_fields(frame,zero,min_x,min_y,min_z,max_x,max_y,radius,x,z,max_z,one,y,angle,min_w,max_w,original_y);
}

extern "C" void battle_bounds_live_model_second_z_component(BoundsTurnScratch *frame,
    float zero, float min_x, float min_y, float min_z, float max_x, float max_y, float radius, float max_z,
    float z, float x, float one, float y, float angle, float min_w, float max_w, float original_y)
{
    volatile BoundsTurnScratch *live=frame;
    live->zero=zero; live->original_box.minimum.x=min_x; live->original_box.minimum.y=min_y;
    live->original_box.minimum.z=min_z; live->original_box.maximum.x=max_x; live->original_box.maximum.y=max_y;
    live->radius=radius; live->position.x=x; live->original_box.maximum.z=max_z; live->one=one;
    live->position.y=y; live->original_box.minimum.w=min_w; live->original_box.maximum.w=max_w;
    live->original_point.y=original_y;
    ModelTrigTerms terms=model_trig_terms(frame,angle,x);
    terms.partial_z+=z*terms.cosine;
    store_model_terms(frame,terms.partial_x,terms.partial_z,terms.cosine,terms.sine);
    retain_bounds_fields(frame,zero,min_x,min_y,min_z,max_x,max_y,radius,x,z,max_z,one,y,angle,min_w,max_w,original_y);
}

// CRO file offsets 0x72868–0x72878. Retain the original box before expanding its bounds.
extern "C" void battle_bounds_live_expansion_staged(BoundsTurnScratch *frame,
    float zero,float min_x,float min_y,float min_z,float max_x,float max_y,float radius,float x,
    float z,float max_z,float one,float y,float angle,float min_w,float max_w,float original_y)
{
    volatile BoundsTurnScratch *live=frame;
    live->zero=zero; 
    
    live->radius=radius; live->position.x=x; live->position.z=z; live->one=one;
    live->position.y=y; live->original_box.minimum.w=min_w; live->original_box.maximum.w=max_w;
    live->original_point.y=original_y;
    live->original_box.minimum.x=min_x; live->original_box.minimum.y=min_y; live->original_box.minimum.z=min_z;
    live->original_box.maximum.x=max_x; live->original_box.maximum.y=max_y; live->original_box.maximum.z=max_z;
    float extent=bounds_radius(frame);
    float upper_x=max_x+extent;
    float lower_x=min_x-extent;
    float upper_y=max_y+extent;
    float upper_z=max_z+extent;
    float lower_y=min_y-extent;
    float lower_z=min_z-extent;
    store_expanded_bounds(frame,lower_z,x,z,one-zero,upper_z,upper_y,upper_x,lower_x,lower_y);
    retain_bounds_fields(frame,zero,min_x,min_y,min_z,max_x,max_y,radius,x,z,max_z,one,y,angle,min_w,max_w,original_y);
}
