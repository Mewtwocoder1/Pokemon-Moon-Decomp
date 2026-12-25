#include "../../../leaf_fields.hpp"
using cro::field;
struct SceneLiveStackInitResourceFlagsFrame { unsigned char preceding_0[53]; unsigned char disabled; unsigned char enabled; unsigned char selected; unsigned char preceding_38[37]; unsigned char clear; };
__global_reg(5) unsigned clear;
__global_reg(4) unsigned disabled;
__global_reg(7) unsigned enabled;

// CRO file offset 0x31ef8.
extern "C" void battle_scene_live_stack_init_resource_flags_clear()
{
    volatile SceneLiveStackInitResourceFlagsFrame frame; frame.clear=clear;
}

// CRO file offset 0x32354.
extern "C" void battle_scene_live_stack_init_resource_flags_defaults()
{
    volatile SceneLiveStackInitResourceFlagsFrame frame; frame.disabled=disabled; frame.enabled=enabled; frame.selected=enabled;
}
