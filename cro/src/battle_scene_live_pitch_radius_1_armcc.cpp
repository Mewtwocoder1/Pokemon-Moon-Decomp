#include "battle_scene_geometry_armcc.cpp"
struct PitchRadiusFrame {float one,zero,pitch,yaw,far_pitch,far_yaw,unit,radians,sine,cosine,near_radius,near_y,far_radius;};
struct PitchTrigPair {float cosine,sine;};
static __declspec(noinline) __value_in_regs PitchTrigPair read_pitch_trig(PitchRadiusFrame *frame,float one,float zero,float pitch,float yaw,float far_pitch,float far_yaw,float unit)
{
    frame->one=one;frame->zero=zero;frame->pitch=pitch;frame->yaw=yaw;frame->far_pitch=far_pitch;frame->far_yaw=far_yaw;frame->unit=unit;
    cro_target_Battle_sincos_000868(&frame->sine,&frame->cosine,pitch);
    PitchTrigPair terms={frame->cosine,frame->sine};return terms;
}
static __declspec(noinline) void save_pitch_radius(PitchRadiusFrame *frame,float radius)
{
    frame->near_radius=radius;
}

// CRO file offsets 0x32ef0 and 0x32efc. Derive the near-side radial component after pitch.
extern "C" void battle_scene_pitch_radius_102_0(PitchRadiusFrame *frame,float one,float zero,float unit,float yaw,float pitch,float far_pitch,float far_yaw)
{
    volatile PitchRadiusFrame *live=frame;
    live->one=one;
    live->zero=zero;
    live->unit=unit;
    live->yaw=yaw;
    live->pitch=pitch;
    live->far_pitch=far_pitch;
    live->far_yaw=far_yaw;
    PitchTrigPair terms=read_pitch_trig(frame,one,zero,pitch,yaw,far_pitch,far_yaw,unit);
    float radius=one*terms.cosine;
    radius-=zero*terms.sine;
    cro_target_Battle_sincos_000868(&frame->sine,&frame->cosine,yaw);
    save_pitch_radius(frame,radius);
    live->one=one;
    live->zero=zero;
    live->unit=unit;
    live->yaw=yaw;
    live->pitch=pitch;
    live->far_pitch=far_pitch;
    live->far_yaw=far_yaw;
}
