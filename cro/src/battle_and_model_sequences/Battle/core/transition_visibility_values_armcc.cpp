#include "../../../Battle/presentation/scene_phase_armcc.cpp"

struct SceneTransitionVisibility { unsigned primary, secondary; };

// CRO file offset 0x3ef44. Reload the visibility byte before deriving the primary flag.
extern "C" __value_in_regs SceneTransitionVisibility battle_prepare_scene_transition_visibility(BattleSceneTransition *scene, unsigned visible)
{
    scene->visibility = visible;
    const unsigned primary = scene->visibility && !scene->suppress_primary;
    SceneTransitionVisibility flags = {primary, visible};
    return flags;
}
