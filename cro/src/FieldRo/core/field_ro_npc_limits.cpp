#ifdef NON_MATCHING
// Each loader slot below imports the same NPC movement settings.
// Names describe only the bounds tested by these three routines.
namespace {
struct NpcLimits {
    float first_limit[2];
    float first_extent[4];
    float middle_limit[2];
    float middle_extent[2];
    float last_limit[2];
    float last_extent[2];
    float reserved;
    float base_extent;
    float other[3];
    float alternate_extent;
};
}

extern "C" const NpcLimits cro_address_FieldRo_089120;
extern "C" const NpcLimits cro_address_FieldRo_0891d8;
extern "C" const NpcLimits cro_address_FieldRo_089268;

// File 0x0890e8, text +0x088f68.
extern "C" bool field_ro_outside_npc_extent(void *, unsigned use_alternate, float squared,
                                             float first, float second)
{
    const NpcLimits &limits = cro_address_FieldRo_089120;
    const float sum = first + second;
    const float adjustment = sum - 77.0f;
    float extent = limits.base_extent;
    if (use_alternate)
        extent = limits.alternate_extent;
    const float total = extent + adjustment;
    return total * total < squared;
}

// File 0x089128, text +0x088fa8.
extern "C" bool field_ro_select_npc_limit(void *, unsigned alternate, unsigned extra,
                                          unsigned *selected, float squared,
                                          float value, float first, float second)
{
    const NpcLimits &limits = cro_address_FieldRo_0891d8;
    const float sum = first + second;
    const float adjustment = sum - 77.0f;
    *selected = 0;
    float extent = limits.first_extent[0];
    if (alternate)
        extent = limits.first_extent[1];
    else if (extra)
        extent = limits.first_extent[2];
    const float a = extent + adjustment;
    if (a * a >= squared && limits.first_limit[0] >= value) {
        *selected = 1;
        return true;
    }
    const float b = limits.middle_extent[0] + adjustment;
    if (b * b >= squared && limits.middle_limit[0] >= value)
        return true;
    const float c = limits.last_extent[0] + adjustment;
    return c * c >= squared && limits.last_limit[0] >= value;
}

// File 0x0891e0, text +0x089060.
extern "C" bool field_ro_check_npc_limits(float squared, float value, float first, float second)
{
    const NpcLimits &limits = cro_address_FieldRo_089268;
    const float adjustment = first + second - 77.0f;
    const float a = limits.first_extent[3] + adjustment;
    if (a * a >= squared && limits.first_limit[1] >= value)
        return true;
    const float b = limits.middle_extent[1] + adjustment;
    if (b * b >= squared && limits.middle_limit[1] >= value)
        return true;
    const float c = limits.last_extent[1] + adjustment;
    return c * c >= squared && limits.last_limit[1] >= value;
}
#endif
