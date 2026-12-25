#include "../../../Battle/presentation/scene_panel_armcc.cpp"
__global_reg(2) SceneChoicePanel *choice_panel;

// CRO file offsets 0x9e83c, 0x9e874 and 0x9ecb8.
extern "C" unsigned battle_choice_read_live_panel_phase()
{
    return choice_panel->phase;
}
