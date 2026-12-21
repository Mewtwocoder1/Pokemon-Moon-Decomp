extern "C" float cro_target_Battle_clampjoin_03308c(float);
extern "C" float cro_target_Battle_clampjoin_032eb0(float);
extern "C" float cro_target_Battle_clampjoin_033154(float);
extern "C" float cro_target_Battle_clampjoin_033198(float);

// CRO 0x33070–0x3308c. Clamp the original interpolation value.
extern "C" float battle_vfp_clamp_03307c(float value, float upper, float lower)
{
    if (value >= upper)
        value = upper;
    else if (value <= lower)
        value = lower;
    return cro_target_Battle_clampjoin_03308c(value);
}

// CRO 0x33108–0x33124. Select the bounded value at the shared exit.
extern "C" float battle_vfp_clamp_033110(float value, float upper, float lower)
{
    if (value >= upper)
        value = upper;
    else if (value <= lower)
        value = lower;
    return cro_target_Battle_clampjoin_032eb0(value);
}

// CRO 0x33134–0x33154. Clamp before applying the interpolation scale.
extern "C" float battle_vfp_clamp_033140(float value, float upper, float lower)
{
    if (value >= upper)
        value = upper;
    else if (value <= lower)
        value = lower;
    return cro_target_Battle_clampjoin_033154(value);
}

// CRO 0x3317c–0x33198. The original clamp's common continuation.
extern "C" float battle_vfp_clamp_033188_join(float value, float upper, float lower)
{
    if (value >= upper)
        value = upper;
    else if (value <= lower)
        value = lower;
    return cro_target_Battle_clampjoin_033198(value);
}

// The three frustum plane checks share the same ordered comparisons.
extern "C" bool battle_vfp_plane_inside(float first, float second, float limit, float third)
{
    if (first < limit || second < limit)
        return false;
    return limit <= third;
}
