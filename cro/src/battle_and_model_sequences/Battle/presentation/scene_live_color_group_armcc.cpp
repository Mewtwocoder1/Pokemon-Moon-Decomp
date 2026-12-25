#include "../../../Battle/presentation/scene_handoffs_armcc.cpp"
__global_reg(5) ColorTable *color_table;
__global_reg(3) SceneColor **color_group;

// CRO file offsets 0x43aec and 0x43b5c.
extern "C" void battle_scene_select_live_color_group(unsigned, unsigned group_word_offset)
{
    color_group = reinterpret_cast<SceneColor **>(color_table) + group_word_offset;
}
