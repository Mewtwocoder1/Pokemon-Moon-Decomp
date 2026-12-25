#include "../../../leaf_fields.hpp"
using cro::field;
struct SceneLiveStackResourceContextFrame { unsigned arguments[4]; unsigned char preceding_0[80]; void * resource; };
__global_reg(6) void *resource;

// CRO file offset 0x4b860.
extern "C" void battle_scene_live_stack_resource_context_resource(SceneLiveStackResourceContextFrame frame)
{
    resource=frame.resource;
}
