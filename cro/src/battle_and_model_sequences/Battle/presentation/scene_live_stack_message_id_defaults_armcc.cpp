#include "../../../leaf_fields.hpp"
using cro::field;
struct SceneLiveStackMessageIdDefaultsFrame { unsigned char preceding_0[26]; unsigned short first; unsigned short second; };
__global_reg(5) unsigned clear;

// CRO file offset 0x416a4.
extern "C" void battle_scene_live_stack_message_id_defaults_clear()
{
    volatile SceneLiveStackMessageIdDefaultsFrame frame; frame.first=clear; frame.second=clear;
}
