#include "battle_scene_geometry_armcc.cpp"
struct PitchFrame {float one,zero,pitch,yaw,far_pitch,far_yaw,unit,sine,cosine;float near_y,far_radius;};
struct PitchTrigPair {float cosine,sine;};
static __declspec(noinline) __value_in_regs PitchTrigPair read_near_pitch(PitchFrame *frame,float one,float zero,float pitch)
{
    frame->one=one;frame->zero=zero;frame->pitch=pitch;
    cro_target_Battle_sincos_000868(&frame->sine,&frame->cosine,pitch);
    PitchTrigPair terms={frame->cosine,frame->sine};return terms;
}

static __declspec(noinline) void retain_pitch_y(PitchFrame *frame,float y) {frame->near_y=y;}

// CRO file offset 0x32ef8. Complete the corresponding pitch rotation.
extern "C" void battle_scene_pitch_selected_32ef8_4_0(PitchFrame *frame,float pitch,float one,float zero)
{
    volatile PitchFrame *live=frame;
    live->pitch=pitch;
    live->one=one;
    live->zero=zero;
    PitchTrigPair terms=read_near_pitch(frame,one,zero,pitch);
    float y=one*terms.sine;
    y+=zero*terms.cosine;
    cro_target_Battle_sincos_000868(&frame->sine,&frame->cosine,frame->yaw);
    retain_pitch_y(frame,y);
    live->pitch=pitch;
    live->one=one;
    live->zero=zero;
}
