#include "../../../leaf_fields.hpp"
using cro::field;
struct SceneLiveStackChoiceDefaultsFrame { unsigned char preceding_0[24]; unsigned char first; unsigned char second; };
__global_reg(8) unsigned clear;

// CRO file offset 0x309d0.
extern "C" void battle_scene_live_stack_choice_defaults_clear()
{
    volatile SceneLiveStackChoiceDefaultsFrame frame; frame.first=clear; frame.second=clear;
}
