#include "../../../leaf_fields.hpp"
using cro::field;
struct SceneLiveStackTransformValueFrame { unsigned arguments[4]; unsigned char preceding_0[40]; unsigned value; };
__global_reg(4) unsigned value;

// CRO file offset 0x3afa8.
extern "C" void battle_scene_live_stack_transform_value_value(SceneLiveStackTransformValueFrame frame)
{
    value=frame.value;
}
