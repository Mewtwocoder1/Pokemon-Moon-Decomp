#include <math.h>

extern "C" {
float cro_target_FieldRo_sin_0001b4(float);
float cro_target_FieldRo_power_0012dc(float, float);
}

// File 0x0c9558, text +0x0c93d8.
extern "C" float field_ro_ease_back_out(float t)
{
    float u = 1.0f - t;
    return 1.0f - (u * u * u - u * cro_target_FieldRo_sin_0001b4(u * 3.14159274f));
}

// File 0x0c963c, text +0x0c94bc.
extern "C" float field_ro_ease_circle_out(float t)
{
    float u = 1.0f - t;
    return 1.0f - (1.0f - sqrtf(1.0f - u * u));
}

// File 0x0c96cc, text +0x0c954c.
extern "C" float field_ro_ease_exponential_in(float t)
{
    return t == 0.0f ? t : cro_target_FieldRo_power_0012dc(2.0f, (t - 1.0f) * 10.0f);
}

// File 0x0c9708, text +0x0c9588.
extern "C" float field_ro_ease_exponential_out(float t)
{
    float u = 1.0f - t;
    return 1.0f - (u == 0.0f ? u : cro_target_FieldRo_power_0012dc(2.0f, (u - 1.0f) * 10.0f));
}

// File 0x0c9870, text +0x0c96f0.
extern "C" float field_ro_ease_sine_in(float t)
{
    return cro_target_FieldRo_sin_0001b4((t - 1.0f) * 1.57079637f) + 1.0f;
}

// File 0x0c98a0, text +0x0c9720.
extern "C" float field_ro_ease_sine_out(float t)
{
    float u = 1.0f - t;
    return 1.0f - (cro_target_FieldRo_sin_0001b4((u - 1.0f) * 1.57079637f) + 1.0f);
}

// File 0x0c99f0, text +0x0c9870.
extern "C" float field_ro_ease_quartic_out(float t)
{
    float u = 1.0f - t;
    return 1.0f - u * u * u * u;
}

// File 0x0c9aac, text +0x0c992c.
extern "C" float field_ro_ease_quintic_in_out(float t)
{
    if (t < 0.5f) {
        float u = t * 2.0f;
        return (u * u * u * u * u) * 0.5f;
    }
    float u = 1.0f - (t * 2.0f - 1.0f);
    return 0.5f + (1.0f - (u * u * u * u * u)) * 0.5f;
}

#ifdef NON_MATCHING

// File 0x0c9524, text +0x0c93a4.
extern "C" float field_ro_ease_back_in(float t)
{
    return t * t * t - t * cro_target_FieldRo_sin_0001b4(t * 3.14159274f);
}

// File 0x0c9594, text +0x0c9414.
extern "C" float field_ro_ease_back_in_out(float t)
{
    if (t < 0.5f) {
        float u = t * 2.0f;
        return (u * u * u - u * cro_target_FieldRo_sin_0001b4(u * 3.14159274f)) * 0.5f;
    }
    float u = 1.0f - (t * 2.0f - 1.0f);
    return 0.5f + (1.0f - (u * u * u - u * cro_target_FieldRo_sin_0001b4(u * 3.14159274f))) * 0.5f;
}

// File 0x0c9620, text +0x0c94a0.
extern "C" float field_ro_ease_circle_in(float t)
{
    return 1.0f - sqrtf(1.0f - t * t);
}

// File 0x0c9660, text +0x0c94e0.
extern "C" float field_ro_ease_circle_in_out(float t)
{
    if (t < 0.5f) {
        float u = t * 2.0f;
        return (1.0f - sqrtf(1.0f - u * u)) * 0.5f;
    }
    float u = 1.0f - (t * 2.0f - 1.0f);
    return 0.5f + (1.0f - (1.0f - sqrtf(1.0f - u * u))) * 0.5f;
}

// File 0x0c9758, text +0x0c95d8.
extern "C" float field_ro_ease_exponential_in_out(float t)
{
    if (t < 0.5f) {
        float u = t * 2.0f;
        return (u == 0.0f ? u : cro_target_FieldRo_power_0012dc(2.0f, (u - 1.0f) * 10.0f)) * 0.5f;
    }
    float u = 1.0f - (t * 2.0f - 1.0f);
    return 0.5f + (1.0f - (u == 0.0f ? u : cro_target_FieldRo_power_0012dc(2.0f, (u - 1.0f) * 10.0f))) * 0.5f;
}

// File 0x0c981c, text +0x0c969c.
extern "C" float field_ro_ease_quadratic_in_out(float t)
{
    if (t < 0.5f) {
        float u = t * 2.0f;
        return (u * u) * 0.5f;
    }
    float u = 1.0f - (t * 2.0f - 1.0f);
    return 0.5f + (1.0f - (u * u)) * 0.5f;
}

// File 0x0c98d8, text +0x0c9758.
extern "C" float field_ro_ease_sine_in_out(float t)
{
    if (t < 0.5f) {
        float u = t * 2.0f;
        return (cro_target_FieldRo_sin_0001b4((u - 1.0f) * 1.57079637f) + 1.0f) * 0.5f;
    }
    float u = 1.0f - (t * 2.0f - 1.0f);
    return 0.5f + (1.0f - (cro_target_FieldRo_sin_0001b4((u - 1.0f) * 1.57079637f) + 1.0f)) * 0.5f;
}

// File 0x0c9984, text +0x0c9804.
extern "C" float field_ro_ease_cubic_in_out(float t)
{
    if (t < 0.5f) {
        float u = t * 2.0f;
        return (u * u * u) * 0.5f;
    }
    float u = 1.0f - (t * 2.0f - 1.0f);
    return 0.5f + (1.0f - (u * u * u)) * 0.5f;
}

// File 0x0c9a10, text +0x0c9890.
extern "C" float field_ro_ease_quartic_in_out(float t)
{
    if (t < 0.5f) {
        float u = t * 2.0f;
        return (u * u * u * u) * 0.5f;
    }
    float u = 1.0f - (t * 2.0f - 1.0f);
    return 0.5f + (1.0f - (u * u * u * u)) * 0.5f;
}

// File 0x0c9a88, text +0x0c9908.
extern "C" float field_ro_ease_quintic_out(float t)
{
    float u = 1.0f - t;
    return 1.0f - u * u * u * u * u;
}

// File 0x0c9e88, text +0x0c9d08.
extern "C" float field_ro_ease_elastic_in(float t)
{
    return cro_target_FieldRo_sin_0001b4(t * 20.4203529f) *
           cro_target_FieldRo_power_0012dc(2.0f, (t - 1.0f) * 10.0f);
}

// File 0x0c9ed8, text +0x0c9d58.
extern "C" float field_ro_ease_elastic_out(float t)
{
    float u = 1.0f - t;
    return 1.0f - cro_target_FieldRo_sin_0001b4(u * 20.4203529f) * cro_target_FieldRo_power_0012dc(2.0f, (u - 1.0f) * 10.0f);
}

// File 0x0c9f34, text +0x0c9db4.
extern "C" float field_ro_ease_elastic_in_out(float t)
{
    if (t < 0.5f) {
        float u = t * 2.0f;
        return (cro_target_FieldRo_sin_0001b4(u * 20.4203529f) * cro_target_FieldRo_power_0012dc(2.0f, (u - 1.0f) * 10.0f)) * 0.5f;
    }
    float u = 1.0f - (t * 2.0f - 1.0f);
    return 0.5f + (1.0f - (cro_target_FieldRo_sin_0001b4(u * 20.4203529f) * cro_target_FieldRo_power_0012dc(2.0f, (u - 1.0f) * 10.0f))) * 0.5f;
}
#endif
