#include "battle_geometry_bounds_armcc.cpp"
struct ModelBoundsFrame { float reserved[2]; BoundsBox box; BoundsPosition position; float unknown[3]; float sine,cosine; float unknown2[5]; BoundsVector lower,upper; };
struct ConfiguredBoundsFrame { float cosine,sine; BoundsPosition position; float unknown; BoundsVector lower,upper; };

struct Values72994 { float radius; float min_x; float min_y; float min_z; float min_w; float max_x; float max_z; float max_w; float one; float zero; float max_y; };
static __declspec(noinline) void retain_72994(Values72994 *record,float radius, float min_x, float min_y, float min_z, float min_w, float max_x, float max_z, float max_w, float one, float zero,float max_y)
{
    record->radius=radius;
    record->min_x=min_x;
    record->min_y=min_y;
    record->min_z=min_z;
    record->min_w=min_w;
    record->max_x=max_x;
    record->max_z=max_z;
    record->max_w=max_w;
    record->one=one;
    record->zero=zero;
    record->max_y=max_y;
}

struct Values729fc { float radius; float min_x; float min_y; float min_z; float min_w; float max_x; float max_z; float angle; float position_x; };
static __declspec(noinline) void retain_729fc(Values729fc *record,float radius, float min_x, float min_y, float min_z, float min_w, float max_x, float max_z, float angle,float position_x)
{
    record->radius=radius;
    record->min_x=min_x;
    record->min_y=min_y;
    record->min_z=min_z;
    record->min_w=min_w;
    record->max_x=max_x;
    record->max_z=max_z;
    record->angle=angle;
    record->position_x=position_x;
}

struct Values72a00 { float radius; float min_x; float min_y; float min_z; float min_w; float max_x; float max_z; float max_w; float angle; float position_z; };
static __declspec(noinline) void retain_72a00(Values72a00 *record,float radius, float min_x, float min_y, float min_z, float min_w, float max_x, float max_z, float max_w, float angle,float position_z)
{
    record->radius=radius;
    record->min_x=min_x;
    record->min_y=min_y;
    record->min_z=min_z;
    record->min_w=min_w;
    record->max_x=max_x;
    record->max_z=max_z;
    record->max_w=max_w;
    record->angle=angle;
    record->position_z=position_z;
}

struct Values7281c { float radius; float min_x; float min_y; float min_z; float min_w; float max_x; float angle; float position_x; };
static __declspec(noinline) void retain_7281c(Values7281c *record,float radius, float min_x, float min_y, float min_z, float min_w, float max_x, float angle,float position_x)
{
    record->radius=radius;
    record->min_x=min_x;
    record->min_y=min_y;
    record->min_z=min_z;
    record->min_w=min_w;
    record->max_x=max_x;
    record->angle=angle;
    record->position_x=position_x;
}

struct BoundsDistanceState { float lower[4],upper[4]; float rotated_x,rotated_z,position_y; };
static __declspec(noinline) void retain_model_distances(BoundsDistanceState *output,float min_x,float min_y,float min_z,float min_w,
    float max_x,float max_y,float max_z,float max_w,float x,float z,float y)
{
    output->lower[0]=x-min_x; output->lower[1]=y-min_y; output->lower[2]=z-min_z; output->lower[3]=min_w;
    output->upper[0]=max_x-x; output->upper[1]=max_y-y; output->upper[2]=max_z-z; output->upper[3]=max_w;
    output->rotated_x=x; output->rotated_z=z; output->position_y=y;
}

// CRO file offset 0x72994. Retain the selected model-bound component through the next transform.
extern "C" void battle_bounds_live_saved_stack_loads_at_72994(Values72994 *values,const ModelBoundsFrame &snapshot,BoundsObject *object,float radius, float min_x, float min_y, float min_z, float min_w, float max_x, float max_z, float max_w, float one, float zero)
{
    ModelBoundsFrame frame=snapshot;
    volatile Values72994 *live=values;
    live->radius=radius;
    live->min_x=min_x;
    live->min_y=min_y;
    live->min_z=min_z;
    live->min_w=min_w;
    live->max_x=max_x;
    live->max_z=max_z;
    live->max_w=max_w;
    live->one=one;
    live->zero=zero;
    cro_target_Battle_readmodelbounds_000df8(object->model,&frame.box,~0u);
    float max_y=static_cast<const volatile ModelBoundsFrame &>(frame).box.maximum.y;
    object->methods->read_position(object,&frame.position);
    retain_72994(values,radius,min_x,min_y,min_z,min_w,max_x,max_z,max_w,one,zero,max_y);
}

// CRO file offset 0x729fc. Retain the selected model-bound component through the next transform.
extern "C" void battle_bounds_live_saved_stack_loads_at_729fc(Values729fc *values,const ModelBoundsFrame &snapshot,BoundsObject *object,float radius, float min_x, float min_y, float min_z, float min_w, float max_x, float max_z, float angle)
{
    ModelBoundsFrame frame=snapshot;
    volatile Values729fc *live=values;
    live->radius=radius;
    live->min_x=min_x;
    live->min_y=min_y;
    live->min_z=min_z;
    live->min_w=min_w;
    live->max_x=max_x;
    live->max_z=max_z;
    live->angle=angle;
    object->methods->read_position(object,&frame.position);
    float position_x=static_cast<const volatile ModelBoundsFrame &>(frame).position.x;
    cro_target_Battle_boundstrig_000868(&frame.sine,&frame.cosine,angle);
    retain_729fc(values,radius,min_x,min_y,min_z,min_w,max_x,max_z,angle,position_x);
}

// CRO file offset 0x72a00. Retain the selected model-bound component through the next transform.
extern "C" void battle_bounds_live_saved_stack_loads_at_72a00(Values72a00 *values,const ModelBoundsFrame &snapshot,BoundsObject *object,float radius, float min_x, float min_y, float min_z, float min_w, float max_x, float max_z, float max_w, float angle)
{
    ModelBoundsFrame frame=snapshot;
    volatile Values72a00 *live=values;
    live->radius=radius;
    live->min_x=min_x;
    live->min_y=min_y;
    live->min_z=min_z;
    live->min_w=min_w;
    live->max_x=max_x;
    live->max_z=max_z;
    live->max_w=max_w;
    live->angle=angle;
    object->methods->read_position(object,&frame.position);
    float position_z=static_cast<const volatile ModelBoundsFrame &>(frame).position.z;
    cro_target_Battle_boundstrig_000868(&frame.sine,&frame.cosine,angle);
    retain_72a00(values,radius,min_x,min_y,min_z,min_w,max_x,max_z,max_w,angle,position_z);
}

// CRO file offset 0x7281c. Retain the selected model-bound component through the next transform.
extern "C" void battle_bounds_live_saved_stack_loads_at_7281c(Values7281c *values,const ConfiguredBoundsFrame &snapshot,BoundsObject *object,float radius, float min_x, float min_y, float min_z, float min_w, float max_x, float angle)
{
    ConfiguredBoundsFrame frame=snapshot;
    volatile Values7281c *live=values;
    live->radius=radius;
    live->min_x=min_x;
    live->min_y=min_y;
    live->min_z=min_z;
    live->min_w=min_w;
    live->max_x=max_x;
    live->angle=angle;
    object->methods->read_position(object,&frame.position);
    float position_x=static_cast<const volatile ConfiguredBoundsFrame &>(frame).position.x;
    cro_target_Battle_boundstrig_000868(&frame.sine,&frame.cosine,angle);
    retain_7281c(values,radius,min_x,min_y,min_z,min_w,max_x,angle,position_x);
}

// CRO file offset 0x72a60. Retain the Y coordinate when computing the lower and upper model bounds.
extern "C" void battle_bounds_live_saved_stack_loads_position_y(BoundsDistanceState *output,const ModelBoundsFrame &snapshot,
    float min_x,float min_y,float min_z,float min_w,float max_x,float max_y,float max_z,float max_w,float x,float z)
{
    ModelBoundsFrame frame=snapshot;
    float y=static_cast<const volatile ModelBoundsFrame &>(frame).position.y;
    retain_model_distances(output,min_x,min_y,min_z,min_w,max_x,max_y,max_z,max_w,x,z,y);
}
