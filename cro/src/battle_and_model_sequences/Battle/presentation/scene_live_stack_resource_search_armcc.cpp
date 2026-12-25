#include "../../../leaf_fields.hpp"
using cro::field;
struct SceneLiveStackResourceSearchFrame { unsigned arguments[4]; unsigned char preceding_0[124]; unsigned resource; };
__global_reg(5) unsigned resource;

// CRO file offset 0x5916c.
extern "C" void battle_scene_live_stack_resource_search_resource(SceneLiveStackResourceSearchFrame frame)
{
    resource=frame.resource;
}
