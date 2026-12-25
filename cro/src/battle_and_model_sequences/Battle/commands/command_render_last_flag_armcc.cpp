#include "../../../Battle/presentation/scene_panel_armcc.cpp"

// CRO file offset 0xa24b4. Read the final render-flag record.
extern "C" __value_in_regs SceneActorRenderFlag battle_read_final_command_render_flag(const volatile unsigned *defaults)
{
    const unsigned flag = defaults[206];
    const unsigned button = defaults[205];
    const SceneActorRenderFlag result = {button, flag};
    return result;
}
