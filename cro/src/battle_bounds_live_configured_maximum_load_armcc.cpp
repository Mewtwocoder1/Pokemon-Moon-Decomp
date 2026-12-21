#include "battle_geometry_bounds_armcc.cpp"
struct BoundConfigArgs {BoundsObject *object;const BoundsConfig *configuration;};
struct ConfiguredBoundValues {float radius,minimum_x,minimum_y,minimum_z,maximum_x,maximum_y,position_x,position_y,position_z,one,zero,maximum_z;};
static __declspec(noinline) __value_in_regs BoundConfigArgs read_bound_configuration(BoundsObject *object)
{
    BoundConfigArgs result={object,object->configuration};return result;
}

static __declspec(noinline) void retain_bound_config_9(ConfiguredBoundValues *values,float radius, float minimum_x, float minimum_y, float minimum_z, float maximum_x, float maximum_y, float position_x, float position_y, float position_z, float maximum_z)
{
    values->radius=radius;
    values->minimum_x=minimum_x;
    values->minimum_y=minimum_y;
    values->minimum_z=minimum_z;
    values->maximum_x=maximum_x;
    values->maximum_y=maximum_y;
    values->position_x=position_x;
    values->position_y=position_y;
    values->position_z=position_z;
    values->maximum_z=maximum_z;
}

// CRO file offset 0x727a4. Retain the configured maximum Z through the position query.
extern "C" void battle_bounds_live_configured_maximum_9_0(ConfiguredBoundValues *values,BoundsObject *object,BoundsPosition *position,float radius, float minimum_x, float minimum_y, float minimum_z, float maximum_x, float maximum_y, float position_x, float position_y, float position_z)
{
    volatile ConfiguredBoundValues *live=values;
    live->radius=radius;
    live->minimum_x=minimum_x;
    live->minimum_y=minimum_y;
    live->minimum_z=minimum_z;
    live->maximum_x=maximum_x;
    live->maximum_y=maximum_y;
    live->position_x=position_x;
    live->position_y=position_y;
    live->position_z=position_z;
    BoundConfigArgs args=read_bound_configuration(object);
    const float maximum_z=static_cast<const volatile BoundsConfig *>(args.configuration)->maximum.z;
    object->methods->read_position(object,position);

    retain_bound_config_9(values,radius, minimum_x, minimum_y, minimum_z, maximum_x, maximum_y, position_x, position_y, position_z, maximum_z);
}
