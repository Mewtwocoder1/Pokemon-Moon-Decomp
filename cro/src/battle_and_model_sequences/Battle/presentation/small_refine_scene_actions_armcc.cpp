#include "../../../Battle/presentation/scene_actions_armcc.cpp"

// CRO file offset 0x793a4. battle_set_scene_input_mode source with original operation scheduling.
extern "C" void battle_refine_0793a4_captured(SceneInputView * incoming_view, unsigned incoming_mode)
{
    SceneInputView * view = incoming_view;
    __schedule_barrier();
    unsigned mode = incoming_mode;
    __schedule_barrier();

    if (view->mode == mode)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    view->mode = static_cast<Byte>(mode);
    if (mode == 0)
        return;
    if (mode == 1) {
        cro_target_Battle_setinputenabled_000708(view, 0);
        return;
    }
    if (mode == 2)
        return;
    if (mode == 3) {
        cro_target_Battle_setinputenabled_000708(view, 0);
        return;
    }
    if (mode == 4) {
        void *layout = cro_target_Battle_getlayout_000d90(view);
        if (!layout)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        cro_target_Battle_setinputenabled_000708(view, 0);
        if (view->animation_enabled == 1)
            cro_target_Battle_startanimation_0004c8(layout, 0, 2, 1, 1);
    }
}
