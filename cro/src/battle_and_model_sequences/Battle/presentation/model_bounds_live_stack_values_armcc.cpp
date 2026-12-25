#include "../math/geometry_bounds_armcc.cpp"
struct ModelBoundsFrame { float reserved[2]; BoundsBox box; BoundsPosition position; float unknown[3]; float sine,cosine; float unknown2[5]; BoundsVector lower,upper; };
struct BoundsInputValues { float radius; float min_x; float min_y; float min_z; float min_w; float max_x; float max_z; float max_w; float position_x; float position_z; float max_y; float one; float zero; float position_y; float angle; float original_y; };
static __declspec(noinline) void retain_bounds_values(BoundsInputValues *record,float radius, float min_x, float min_y, float min_z, float min_w, float max_x, float max_z, float max_w, float position_x, float position_z, float max_y, float one, float zero, float position_y, float angle, float original_y)
{
    record->radius=radius;
    record->min_x=min_x;
    record->min_y=min_y;
    record->min_z=min_z;
    record->min_w=min_w;
    record->max_x=max_x;
    record->max_z=max_z;
    record->max_w=max_w;
    record->position_x=position_x;
    record->position_z=position_z;
    record->max_y=max_y;
    record->one=one;
    record->zero=zero;
    record->position_y=position_y;
    record->angle=angle;
    record->original_y=original_y;
}

// CRO file offset 0x72964. Stage the selected model-bounds default in the original frame.
extern "C" void battle_model_bounds_live_stack_values_at_72964(BoundsInputValues *values,const ModelBoundsFrame &snapshot,BoundsObject *object,float radius, float min_x, float min_y, float min_z, float min_w, float max_x, float max_z, float max_w, float position_x, float position_z, float max_y, float one, float zero, float position_y, float angle, float original_y)
{
    ModelBoundsFrame frame=snapshot;
    volatile BoundsInputValues *live=values;
    live->radius=radius;
    live->min_x=min_x;
    live->min_y=min_y;
    live->min_z=min_z;
    live->min_w=min_w;
    live->max_x=max_x;
    live->max_z=max_z;
    live->max_w=max_w;
    live->position_x=position_x;
    live->position_z=position_z;
    live->max_y=max_y;
    live->one=one;
    live->position_y=position_y;
    live->angle=angle;
    live->original_y=original_y;
    static_cast<volatile ModelBoundsFrame &>(frame).box.minimum.x=zero;
    cro_target_Battle_readmodelbounds_000df8(object->model,&frame.box,~0u);
    retain_bounds_values(values,radius,min_x,min_y,min_z,min_w,max_x,max_z,max_w,position_x,position_z,max_y,one,zero,position_y,angle,original_y);
}

// CRO file offset 0x72968. Stage the selected model-bounds default in the original frame.
extern "C" void battle_model_bounds_live_stack_values_at_72968(BoundsInputValues *values,const ModelBoundsFrame &snapshot,BoundsObject *object,float radius, float min_x, float min_y, float min_z, float min_w, float max_x, float max_z, float max_w, float position_x, float position_z, float max_y, float one, float zero, float position_y, float angle, float original_y)
{
    ModelBoundsFrame frame=snapshot;
    volatile BoundsInputValues *live=values;
    live->radius=radius;
    live->min_x=min_x;
    live->min_y=min_y;
    live->min_z=min_z;
    live->min_w=min_w;
    live->max_x=max_x;
    live->max_z=max_z;
    live->max_w=max_w;
    live->position_x=position_x;
    live->position_z=position_z;
    live->max_y=max_y;
    live->one=one;
    live->position_y=position_y;
    live->angle=angle;
    live->original_y=original_y;
    static_cast<volatile ModelBoundsFrame &>(frame).box.minimum.y=zero;
    cro_target_Battle_readmodelbounds_000df8(object->model,&frame.box,~0u);
    retain_bounds_values(values,radius,min_x,min_y,min_z,min_w,max_x,max_z,max_w,position_x,position_z,max_y,one,zero,position_y,angle,original_y);
}

// CRO file offset 0x7296c. Stage the selected model-bounds default in the original frame.
extern "C" void battle_model_bounds_live_stack_values_at_7296c(BoundsInputValues *values,const ModelBoundsFrame &snapshot,BoundsObject *object,float radius, float min_x, float min_y, float min_z, float min_w, float max_x, float max_z, float max_w, float position_x, float position_z, float max_y, float one, float zero, float position_y, float angle, float original_y)
{
    ModelBoundsFrame frame=snapshot;
    volatile BoundsInputValues *live=values;
    live->radius=radius;
    live->min_x=min_x;
    live->min_y=min_y;
    live->min_z=min_z;
    live->min_w=min_w;
    live->max_x=max_x;
    live->max_z=max_z;
    live->max_w=max_w;
    live->position_x=position_x;
    live->position_z=position_z;
    live->max_y=max_y;
    live->one=one;
    live->position_y=position_y;
    live->angle=angle;
    live->original_y=original_y;
    static_cast<volatile ModelBoundsFrame &>(frame).box.minimum.z=zero;
    cro_target_Battle_readmodelbounds_000df8(object->model,&frame.box,~0u);
    retain_bounds_values(values,radius,min_x,min_y,min_z,min_w,max_x,max_z,max_w,position_x,position_z,max_y,one,zero,position_y,angle,original_y);
}

// CRO file offset 0x72974. Stage the selected model-bounds default in the original frame.
extern "C" void battle_model_bounds_live_stack_values_at_72974(BoundsInputValues *values,const ModelBoundsFrame &snapshot,BoundsObject *object,float radius, float min_x, float min_y, float min_z, float min_w, float max_x, float max_z, float max_w, float position_x, float position_z, float max_y, float one, float zero, float position_y, float angle, float original_y)
{
    ModelBoundsFrame frame=snapshot;
    volatile BoundsInputValues *live=values;
    live->radius=radius;
    live->min_x=min_x;
    live->min_y=min_y;
    live->min_z=min_z;
    live->min_w=min_w;
    live->max_x=max_x;
    live->max_z=max_z;
    live->max_w=max_w;
    live->position_x=position_x;
    live->position_z=position_z;
    live->max_y=max_y;
    live->one=one;
    live->position_y=position_y;
    live->angle=angle;
    live->original_y=original_y;
    static_cast<volatile ModelBoundsFrame &>(frame).box.maximum.y=zero;
    cro_target_Battle_readmodelbounds_000df8(object->model,&frame.box,~0u);
    retain_bounds_values(values,radius,min_x,min_y,min_z,min_w,max_x,max_z,max_w,position_x,position_z,max_y,one,zero,position_y,angle,original_y);
}

// CRO file offset 0x72978. Stage the selected model-bounds default in the original frame.
extern "C" void battle_model_bounds_live_stack_values_at_72978(BoundsInputValues *values,const ModelBoundsFrame &snapshot,BoundsObject *object,float radius, float min_x, float min_y, float min_z, float min_w, float max_x, float max_z, float max_w, float position_x, float position_z, float max_y, float one, float zero, float position_y, float angle, float original_y)
{
    ModelBoundsFrame frame=snapshot;
    volatile BoundsInputValues *live=values;
    live->radius=radius;
    live->min_x=min_x;
    live->min_y=min_y;
    live->min_z=min_z;
    live->min_w=min_w;
    live->max_x=max_x;
    live->max_z=max_z;
    live->max_w=max_w;
    live->position_x=position_x;
    live->position_z=position_z;
    live->max_y=max_y;
    live->one=one;
    live->position_y=position_y;
    live->angle=angle;
    live->original_y=original_y;
    static_cast<volatile ModelBoundsFrame &>(frame).box.maximum.z=zero;
    cro_target_Battle_readmodelbounds_000df8(object->model,&frame.box,~0u);
    retain_bounds_values(values,radius,min_x,min_y,min_z,min_w,max_x,max_z,max_w,position_x,position_z,max_y,one,zero,position_y,angle,original_y);
}

// CRO file offset 0x7297c. Stage the selected model-bounds default in the original frame.
extern "C" void battle_model_bounds_live_stack_values_at_7297c(BoundsInputValues *values,const ModelBoundsFrame &snapshot,BoundsObject *object,float radius, float min_x, float min_y, float min_z, float min_w, float max_x, float max_z, float max_w, float position_x, float position_z, float max_y, float one, float zero, float position_y, float angle, float original_y)
{
    ModelBoundsFrame frame=snapshot;
    volatile BoundsInputValues *live=values;
    live->radius=radius;
    live->min_x=min_x;
    live->min_y=min_y;
    live->min_z=min_z;
    live->min_w=min_w;
    live->max_x=max_x;
    live->max_z=max_z;
    live->max_w=max_w;
    live->position_x=position_x;
    live->position_z=position_z;
    live->max_y=max_y;
    live->zero=zero;
    live->position_y=position_y;
    live->angle=angle;
    live->original_y=original_y;
    static_cast<volatile ModelBoundsFrame &>(frame).box.maximum.w=one;
    cro_target_Battle_readmodelbounds_000df8(object->model,&frame.box,~0u);
    retain_bounds_values(values,radius,min_x,min_y,min_z,min_w,max_x,max_z,max_w,position_x,position_z,max_y,one,zero,position_y,angle,original_y);
}

// CRO file offset 0x729a8. Stage the selected model-bounds default in the original frame.
extern "C" void battle_model_bounds_live_stack_values_at_729a8(BoundsInputValues *values,const ModelBoundsFrame &snapshot,BoundsObject *object,float radius, float min_x, float min_y, float min_z, float min_w, float max_x, float max_z, float max_w, float position_x, float position_z, float max_y, float one, float zero, float position_y, float angle, float original_y)
{
    ModelBoundsFrame frame=snapshot;
    volatile BoundsInputValues *live=values;
    live->radius=radius;
    live->min_x=min_x;
    live->min_y=min_y;
    live->min_z=min_z;
    live->min_w=min_w;
    live->max_x=max_x;
    live->max_z=max_z;
    live->max_w=max_w;
    live->position_x=position_x;
    live->position_z=position_z;
    live->max_y=max_y;
    live->one=one;
    live->position_y=position_y;
    live->angle=angle;
    live->original_y=original_y;
    cro_target_Battle_readmodelbounds_000df8(object->model,&frame.box,~0u);
    static_cast<volatile ModelBoundsFrame &>(frame).position.x=zero;
    object->methods->read_position(object,&frame.position);
    retain_bounds_values(values,radius,min_x,min_y,min_z,min_w,max_x,max_z,max_w,position_x,position_z,max_y,one,zero,position_y,angle,original_y);
}

// CRO file offset 0x729ac. Stage the selected model-bounds default in the original frame.
extern "C" void battle_model_bounds_live_stack_values_at_729ac(BoundsInputValues *values,const ModelBoundsFrame &snapshot,BoundsObject *object,float radius, float min_x, float min_y, float min_z, float min_w, float max_x, float max_z, float max_w, float position_x, float position_z, float max_y, float one, float zero, float position_y, float angle, float original_y)
{
    ModelBoundsFrame frame=snapshot;
    volatile BoundsInputValues *live=values;
    live->radius=radius;
    live->min_x=min_x;
    live->min_y=min_y;
    live->min_z=min_z;
    live->min_w=min_w;
    live->max_x=max_x;
    live->max_z=max_z;
    live->max_w=max_w;
    live->position_x=position_x;
    live->position_z=position_z;
    live->max_y=max_y;
    live->one=one;
    live->position_y=position_y;
    live->angle=angle;
    live->original_y=original_y;
    cro_target_Battle_readmodelbounds_000df8(object->model,&frame.box,~0u);
    static_cast<volatile ModelBoundsFrame &>(frame).position.y=zero;
    object->methods->read_position(object,&frame.position);
    retain_bounds_values(values,radius,min_x,min_y,min_z,min_w,max_x,max_z,max_w,position_x,position_z,max_y,one,zero,position_y,angle,original_y);
}
