#include "battle_geometry_bounds_armcc.cpp"
struct BoundsComparisonState {float zero,radius;BoundsPosition position;};
static __declspec(noinline) void read_bounds_position(BoundsObject *object,BoundsComparisonState *state,float radius)
{
    state->radius=radius;
    object->methods->read_position(object,&state->position);
}

// CRO file offset 0x72798. Test both configured height bounds against zero.
extern "C" bool battle_configured_bounds_height_guard_0(BoundsObject *object,BoundsComparisonState *state,float radius,float zero)
{
    const BoundsConfig *config=object->configuration;
    if(config->minimum.y==zero && config->maximum.y==zero) return false;
    read_bounds_position(object,state,radius);
    state->zero=zero;
    return true;
}
