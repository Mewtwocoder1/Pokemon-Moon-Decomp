#include "../../../Battle/core/state_fields_armcc.cpp"

// CRO file offset 0x73aa8. Apply a nonzero scale adjustment.
extern "C" float battle_adjust_blended_scene_scale(const SceneScaleFactors *factors, float base)
{
    const float one = 1.0f;
    const float half = 0.5f;
    const float zero = 0.0f;
    const float difference = base - one;
    const float adjustment = factors->adjustment;
    float scale = one + difference * half;
    return adjustment != zero ? adjustment * scale : scale;
}

// CRO file offset 0xb5810. Round the capped fixed-point scale before dividing by 100.
extern "C" int battle_round_capped_move_scale(int percent, float rounding)
{
    percent += 100;
    if (percent > 200)
        percent = 200;
    const int fixed_integer = percent * 4096;
    const float fixed = static_cast<float>(fixed_integer);
    rounding = percent > 0 ? fixed + rounding : fixed - rounding;
    return static_cast<int>(rounding);
}
