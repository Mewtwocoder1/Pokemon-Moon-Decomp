struct PresentationAngles {float angle_x,angle_y,angle_z,unit_x,unit_y,unit_z,pitch,yaw;};
extern "C" float cro_target_Battle_asin_000af0(float);
extern "C" float cro_target_Battle_acos_000af8(float);
static __declspec(noinline) void retain_presentation_angles(PresentationAngles *state,float x,float y,float z,float pitch,float yaw)
{
    state->angle_x=x;
    state->angle_y=y;
    state->angle_z=z;
    state->pitch=pitch;
    state->yaw=yaw;
}

// CRO file offset 0x4ee80. Retain the signed quarter-turn angle through the inverse trigonometric calculation.
extern "C" void battle_presentation_live_half_turn_negative_0(PresentationAngles *state,float x,float y,float z,float direction)
{
    volatile PresentationAngles *live=state;
    live->angle_x=x;
    live->angle_y=y;
    const float quarter=-1.5707963705062866f;

    float angle=cro_target_Battle_acos_000af8(direction);

    retain_presentation_angles(state,x,y,z,quarter,angle);
    state->unit_x=-quarter;
}

// CRO file offset 0x4ee94. Retain the signed quarter-turn angle through the inverse trigonometric calculation.
extern "C" void battle_presentation_live_half_turn_positive_0(PresentationAngles *state,float x,float y,float z,float direction)
{
    volatile PresentationAngles *live=state;
    live->angle_x=x;
    live->angle_y=y;
    const float quarter=1.5707963705062866f;

    float angle=cro_target_Battle_asin_000af0(direction);

    retain_presentation_angles(state,x,y,z,quarter,angle);
    state->unit_x=-quarter;
}
