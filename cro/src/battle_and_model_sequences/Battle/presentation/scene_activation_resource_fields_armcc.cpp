#include "../../../Battle/presentation/scene_panel_armcc.cpp"

struct SceneActivationResources { SceneController *controller; void *scene; SceneController **cursor; };

// CRO file offset 0x99d8c.
extern "C" __value_in_regs SceneActivationResources battle_read_current_scene_resources(SceneManager *manager)
{
    cro_target_Battle_sceneadvance_001a68();
    SceneController **cursor=&manager->controller;
    SceneActivationResources result = {*cursor, field<void *>(cursor, 8), cursor};
    return result;
}
