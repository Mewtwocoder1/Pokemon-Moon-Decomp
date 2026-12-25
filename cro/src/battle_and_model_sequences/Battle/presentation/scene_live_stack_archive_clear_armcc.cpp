#include "../../../leaf_fields.hpp"
using cro::field;
struct SceneLiveStackArchiveClearFrame { unsigned char preceding_0[456]; unsigned context; };
__global_reg(8) unsigned clear;

// CRO file offset 0x53f3c.
extern "C" void battle_scene_live_stack_archive_clear_clear(unsigned active)
{
    volatile SceneLiveStackArchiveClearFrame frame; if(!active) frame.context=clear;
}
