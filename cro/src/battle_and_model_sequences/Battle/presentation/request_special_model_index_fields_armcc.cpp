#include "../../../Battle/presentation/scene_actions_armcc.cpp"

struct RequestSpecialModelSelection { void *model; unsigned index; SceneActionState *scene; unsigned active; };

// CRO file offset 0x7821c.
extern "C" __value_in_regs RequestSpecialModelSelection battle_read_request_special_model(SceneActionState *scene)
{
    for (int index=0;index<6;++index)
        cro_target_Battle_clearselection_07372c(scene->selection_views[index],-1);
    const unsigned active=scene->special_active;
    if (active) {
        const unsigned index=scene->special_index;
        void *model=scene->special_models[index];
        RequestSpecialModelSelection result={model,index,scene,active};
        return result;
    }
    RequestSpecialModelSelection result={0,0,scene,active};
    return result;
}
