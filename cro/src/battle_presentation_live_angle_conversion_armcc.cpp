#include "battle_presentation_live_half_turn_constants_armcc.cpp"
extern "C" float cro_target_Battle_atan_000ae8(float,float);
extern "C" void cro_target_Battle_sincos_000868(float*,float*,float);
struct PresentationAngleTerms {float yaw,unit;};
static __declspec(noinline) __value_in_regs PresentationAngleTerms presentation_angle_terms(PresentationAngles *state)
{
    PresentationAngleTerms terms={cro_target_Battle_atan_000ae8(state->unit_x,state->unit_y),40.7436637878418f};
    return terms;
}

static __declspec(noinline) void retain_angle_conversion_1(PresentationAngles *state,float angle_x, float pitch, float yaw)
{
    state->angle_x=angle_x;
    state->pitch=pitch;
    state->yaw=yaw;
}

// CRO file offset 0x4eed8. Convert the retained pitch angle to the signed lookup-table units.
extern "C" void battle_presentation_live_angle_conversion_1_1(PresentationAngles *state,float direction,float angle_x)
{
    volatile PresentationAngles *live=state;
    live->angle_x=angle_x;
    float pitch=cro_target_Battle_asin_000af0(direction);
    PresentationAngleTerms terms=presentation_angle_terms(state);
    float lookup=-(terms.unit*pitch);

    cro_target_Battle_sincos_000868(&state->unit_x,&state->unit_y,lookup);
    retain_angle_conversion_1(state,angle_x, pitch, terms.yaw);
}
