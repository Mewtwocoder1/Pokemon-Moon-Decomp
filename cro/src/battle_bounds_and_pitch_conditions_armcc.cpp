#include "battle_geometry_bounds_armcc.cpp"

// CRO file offset 0x3f630. Test the configured vertical bounds.
extern "C" bool battle_has_configured_vertical_bounds(const BoundsConfig *config)
{
    const float zero = 0.0f;
    return config->minimum.y != zero || config->maximum.y != zero;
}
