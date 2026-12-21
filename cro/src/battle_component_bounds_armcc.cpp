// CRO file offsets 0x46728, 0x71cd0–0x71d04, 0x728e4–0x728f4 and 0x72ac8. Select component minima and test limits.
extern "C" bool battle_outside_component_bounds(const float *first, const float *second, const float *left, const float *right, float value, float threshold)
{
    const float *horizontal = *first < *second ? first : second;
    const float *vertical = *left < *right ? left : right;
    return (value < threshold || *horizontal < threshold || threshold > *vertical);
}

// CRO file offsets 0x72914 and 0x72af8. All three bounds must pass.
extern "C" int battle_component_within_bounds(float value, float horizontal, float vertical, float threshold)
{
    if (value < threshold || horizontal < threshold || threshold > vertical)
        return 0;
    return 1;
}
