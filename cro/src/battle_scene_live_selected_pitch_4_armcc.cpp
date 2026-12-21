#include "battle_scene_geometry_armcc.cpp"
struct PitchFrame {float one,zero,pitch,yaw,far_pitch,far_yaw,unit,sine,cosine;float near_y,far_radius;};
struct PitchTrigPair {float cosine,sine;};

static __declspec(noinline) __value_in_regs PitchTrigPair read_far_pitch(PitchFrame *frame,float one,float zero,float pitch,float yaw,float far_pitch,float far_yaw)
{
    frame->one=one;frame->zero=zero;frame->pitch=pitch;frame->yaw=yaw;frame->far_pitch=far_pitch;frame->far_yaw=far_yaw;
    cro_target_Battle_sincos_000868(&frame->sine,&frame->cosine,far_pitch);
    PitchTrigPair terms={frame->cosine,frame->sine};return terms;
}

static __declspec(noinline) void retain_far_radius(PitchFrame *frame,float radius) {frame->far_radius=radius;}

// CRO file offset 0x32f48. Complete the corresponding pitch rotation.
extern "C" void battle_scene_pitch_selected_32f48_396_0(PitchFrame *frame,float yaw,float zero,float far_pitch,float one,float pitch,float far_yaw)
{
    volatile PitchFrame *live=frame;
    live->yaw=yaw;
    live->zero=zero;
    live->far_pitch=far_pitch;
    live->one=one;
    live->pitch=pitch;
    live->far_yaw=far_yaw;
    PitchTrigPair terms=read_far_pitch(frame,one,zero,pitch,yaw,far_pitch,far_yaw);
    float radius=one*terms.cosine;
    radius-=zero*terms.sine;
    cro_target_Battle_sincos_000868(&frame->sine,&frame->cosine,far_yaw);
    retain_far_radius(frame,radius);
    live->yaw=yaw;
    live->zero=zero;
    live->far_pitch=far_pitch;
    live->one=one;
    live->pitch=pitch;
    live->far_yaw=far_yaw;
}
