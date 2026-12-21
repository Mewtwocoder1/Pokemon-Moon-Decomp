#include "battle_scene_geometry_armcc.cpp"
struct DirectionScratch {
    float near_pitch,near_yaw,far_pitch,far_yaw;
    Vec3 near_direction,far_direction;
    float zero,one,radians,unit,sign,heading;
    float sine,cosine;
    Vec3 original_far_direction;
};
static __declspec(noinline) void retain_direction_fields(DirectionScratch *frame,
    float near_pitch,float near_yaw,float near_x,float near_y,float far_yaw,float near_z,float far_pitch,float far_x,
    float far_y,float far_z,float zero,float heading,float radians,float unit,float one,float sign)
{
    frame->near_pitch=near_pitch; frame->near_yaw=near_yaw; frame->far_pitch=far_pitch; frame->far_yaw=far_yaw;
    frame->near_direction.x=near_x; frame->near_direction.y=near_y; frame->near_direction.z=near_z;
    frame->original_far_direction.x=far_x; frame->original_far_direction.y=far_y; frame->original_far_direction.z=far_z;
    frame->zero=zero; frame->heading=heading; frame->radians=radians; frame->unit=unit; frame->one=one; frame->sign=sign;
}
struct TurnProducts { float sine,z,x,cosine; };
static __declspec(noinline) __value_in_regs TurnProducts turn_products(DirectionScratch *frame,float angle,float origin)
{
    cro_target_Battle_sincos_000868(&frame->sine,&frame->cosine,angle);
    TurnProducts terms={frame->sine,origin*frame->cosine,origin*frame->sine,frame->cosine};
    return terms;
}
static __declspec(noinline) void store_turn_products(DirectionScratch *frame,float sine,float z,float x,float cosine)
{
    frame->sine=sine; frame->cosine=cosine;
    frame->far_direction.z=z; frame->far_direction.x=x;
}
struct TurnAngles { float first_pitch,near_yaw,far_pitch,far_yaw; };
static __declspec(noinline) __value_in_regs TurnAngles turn_angles(const DirectionScratch *frame)
{
    TurnAngles angles={frame->near_pitch,frame->near_yaw,frame->far_pitch,frame->far_yaw};
    return angles;
}

// CRO file offset 0x32f28. Convert the retained far pitch to the lookup table's angular units.
extern "C" void battle_scene_live_direction_far_pitch(DirectionScratch *frame,
    float near_pitch,float near_yaw,float near_x,float near_y,float far_yaw,float near_z,float far_pitch,float far_x,
    float far_y,float far_z,float zero,float heading,float radians,float unit,float one,float sign)
{
    volatile DirectionScratch *live=frame;
    live->near_pitch=near_pitch; live->near_yaw=near_yaw; live->far_yaw=far_yaw;
    live->near_direction.x=near_x; live->near_direction.y=near_y; live->near_direction.z=near_z;
    live->far_direction.x=far_x; live->far_direction.y=far_y; live->far_direction.z=far_z;
    live->zero=zero; live->heading=heading; live->radians=radians; live->one=one; live->sign=sign;
    cro_target_Battle_sincos_000868(&frame->sine,&frame->cosine,near_yaw*40.7436637878418f);
    cro_target_Battle_sincos_000868(&frame->sine,&frame->cosine,far_pitch*unit);
    retain_direction_fields(frame,near_pitch,near_yaw,near_x,near_y,far_yaw,near_z,far_pitch,far_x,
        far_y,far_z,zero,heading,radians,unit,one,sign);
}

// CRO file offset 0x32f50. Convert the retained far yaw to the angular lookup units.
extern "C" void battle_scene_live_direction_far_yaw(DirectionScratch *frame,
    float near_pitch,float near_yaw,float near_x,float near_y,float far_yaw,float near_z,float far_pitch,float far_x,
    float far_y,float far_z,float zero,float heading,float radians,float unit,float one,float sign)
{
    volatile DirectionScratch *live=frame;
    live->near_pitch=near_pitch; live->near_yaw=near_yaw; live->far_pitch=far_pitch;
    live->near_direction.x=near_x; live->near_direction.y=near_y; live->near_direction.z=near_z;
    live->far_direction.x=far_x; live->far_direction.y=far_y; live->far_direction.z=far_z;
    live->zero=zero; live->heading=heading; live->radians=radians; live->one=one; live->sign=sign;
    cro_target_Battle_sincos_000868(&frame->sine,&frame->cosine,near_yaw*40.7436637878418f);
    cro_target_Battle_sincos_000868(&frame->sine,&frame->cosine,far_yaw*unit);
    retain_direction_fields(frame,near_pitch,near_yaw,near_x,near_y,far_yaw,near_z,far_pitch,far_x,
        far_y,far_z,zero,heading,radians,unit,one,sign);
}

extern "C" void battle_scene_live_direction_far_turn_z_component(DirectionScratch *frame,
    float near_pitch, float near_yaw, float near_x, float near_y, float far_yaw, float near_z, float far_radius, float far_x,
    float far_y, float far_z, float zero, float heading, float radians, float unit, float one, float sign)
{
    volatile DirectionScratch *live=frame;
    live->near_pitch=near_pitch; live->near_yaw=near_yaw; 
    live->near_direction.x=near_x; live->near_direction.y=near_y; live->near_direction.z=near_z;
    live->far_direction.x=far_x; live->far_direction.y=far_y; live->far_direction.z=far_z;
    live->heading=heading; live->radians=radians; live->one=one; live->sign=sign;
    TurnProducts products=turn_products(frame,far_yaw*40.7436637878418f,zero);
    products.z-=far_radius*products.sine;
    store_turn_products(frame,products.sine,products.z,products.x,products.cosine);
    retain_direction_fields(frame,near_pitch,near_yaw,near_x,near_y,far_yaw,near_z,far_radius,far_x,
        far_y,far_z,zero,heading,radians,unit,one,sign);
}

extern "C" void battle_scene_live_direction_far_turn_x_component(DirectionScratch *frame,
    float near_pitch, float near_yaw, float near_x, float near_y, float far_yaw, float near_z, float far_radius, float far_x,
    float far_y, float far_z, float zero, float heading, float radians, float unit, float one, float sign)
{
    volatile DirectionScratch *live=frame;
    live->near_pitch=near_pitch; live->near_yaw=near_yaw; 
    live->near_direction.x=near_x; live->near_direction.y=near_y; live->near_direction.z=near_z;
    live->far_direction.x=far_x; live->far_direction.y=far_y; live->far_direction.z=far_z;
    live->heading=heading; live->radians=radians; live->one=one; live->sign=sign;
    TurnProducts products=turn_products(frame,far_yaw*40.7436637878418f,zero);
    products.x+=far_radius*products.cosine;
    store_turn_products(frame,products.sine,products.z,products.x,products.cosine);
    retain_direction_fields(frame,near_pitch,near_yaw,near_x,near_y,far_yaw,near_z,far_radius,far_x,
        far_y,far_z,zero,heading,radians,unit,one,sign);
}

// CRO file offset 0x32ec0. Convert the other live default angles before trigonometry.
extern "C" void battle_scene_live_direction_near_radians_default(DirectionScratch *frame,unsigned mode,
    float near_pitch,float near_yaw,float near_x,float near_y,float far_yaw,float near_z,float far_pitch,float far_x,
    float far_y,float far_z,float zero,float heading,float radians,float unit,float one,float sign)
{
    volatile DirectionScratch *live=frame;
    live->near_pitch=near_pitch; live->near_yaw=near_yaw; live->far_yaw=far_yaw; live->far_pitch=far_pitch;
    live->near_direction.x=near_x; live->near_direction.y=near_y; live->near_direction.z=near_z;
    live->far_direction.x=far_x; live->far_direction.y=far_y; live->far_direction.z=far_z;
    live->zero=zero; live->heading=heading; live->one=one; live->sign=sign;
    if(mode==0){
        TurnAngles angles=turn_angles(frame);
        near_yaw=angles.near_yaw*radians;
        far_yaw=far_yaw*0.01745329238474369f;
        near_pitch=near_pitch*0.01745329238474369f;
        cro_target_Battle_sincos_000868(&frame->sine,&frame->cosine,near_pitch*unit);
    }
    retain_direction_fields(frame,near_pitch,near_yaw,near_x,near_y,far_yaw,near_z,far_pitch,far_x,
        far_y,far_z,zero,heading,radians,unit,one,sign);
}
