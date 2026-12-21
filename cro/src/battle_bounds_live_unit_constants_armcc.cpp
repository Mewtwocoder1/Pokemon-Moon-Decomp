#include "battle_geometry_bounds_armcc.cpp"
struct BoundsLiveValues {float radius,min_x,min_y,min_z,min_w,max_x,max_y,max_z,max_w,position_x,position_z,position_y,angle,one,zero;};
static __declspec(noinline) void prepare_homogeneous_bounds(BoundsObject *object,BoundsBox *box,BoundsPosition *position,float one,float zero)
{
    box->minimum.x=zero;
    box->minimum.y=zero;
    box->minimum.z=zero;
    box->minimum.w=one;
    box->maximum.x=zero;
    box->maximum.y=zero;
    box->maximum.z=zero;
    box->maximum.w=one;
    cro_target_Battle_readmodelbounds_000df8(object->model,box,~0u);
    object->methods->read_position(object,position);
}

static __declspec(noinline) void retain_bounds_constants_10(BoundsLiveValues *record,float radius, float min_x, float min_y, float min_z, float min_w, float max_x, float max_y, float max_z, float max_w, float position_x, float one, float zero)
{
    record->radius=radius;
    record->min_x=min_x;
    record->min_y=min_y;
    record->min_z=min_z;
    record->min_w=min_w;
    record->max_x=max_x;
    record->max_y=max_y;
    record->max_z=max_z;
    record->max_w=max_w;
    record->position_x=position_x;
    record->one=one;
    record->zero=zero;
}

// CRO file offsets 0x727cc and 0x72960. Retain the homogeneous bounds unit constant.
extern "C" void battle_bounds_live_unit_constants_10_1(BoundsLiveValues *record,BoundsObject *object,BoundsBox *box,BoundsPosition *position,float radius, float min_x, float min_y, float min_z, float min_w, float max_x, float max_y, float max_z, float max_w, float position_x)
{
    volatile BoundsLiveValues *live=record;
    live->radius=radius;
    live->min_x=min_x;
    live->min_y=min_y;
    live->min_z=min_z;
    live->min_w=min_w;
    live->max_x=max_x;
    live->max_y=max_y;
    live->max_z=max_z;
    live->max_w=max_w;
    live->position_x=position_x;
    const float one=1.0f,zero=0.0f;
    prepare_homogeneous_bounds(object,box,position,one,zero);
    retain_bounds_constants_10(record,radius, min_x, min_y, min_z, min_w, max_x, max_y, max_z, max_w, position_x, one, zero);
    object->methods->read_position(object,position);
    retain_bounds_constants_10(record,radius, min_x, min_y, min_z, min_w, max_x, max_y, max_z, max_w, position_x, one, zero);
}

// CRO file offsets 0x727cc and 0x72960. Retain the homogeneous bounds unit constant.
extern "C" void battle_bounds_live_unit_constants_10_3(BoundsLiveValues *record,BoundsObject *object,BoundsBox *box,BoundsPosition *position,float radius, float min_x, float min_y, float min_z, float min_w, float max_x, float max_y, float max_z, float max_w, float position_x)
{
    volatile BoundsLiveValues *live=record;
    live->radius=radius;
    live->min_x=min_x;
    live->min_y=min_y;
    live->min_z=min_z;
    live->min_w=min_w;
    live->max_x=max_x;
    live->max_y=max_y;
    live->max_z=max_z;
    live->max_w=max_w;
    live->position_x=position_x;
    const float one=1.0f,zero=0.0f;
    object->methods->read_position(object,position);
    retain_bounds_constants_10(record,radius, min_x, min_y, min_z, min_w, max_x, max_y, max_z, max_w, position_x, one, zero);
    prepare_homogeneous_bounds(object,box,position,one,zero);
    retain_bounds_constants_10(record,radius, min_x, min_y, min_z, min_w, max_x, max_y, max_z, max_w, position_x, one, zero);
}
