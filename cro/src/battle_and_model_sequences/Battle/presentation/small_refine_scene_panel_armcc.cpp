#include "../../../Battle/presentation/scene_panel_armcc.cpp"

// CRO file offset 0x9ba64. battle_show_owned_navigation_number source with original operation scheduling.
extern "C" void battle_refine_09ba64_staged(SceneNavigationOwner *view, unsigned, unsigned number)
{
    SceneNavigationView *active = cro_target_Battle_navigationactiveview_076a34(view->controller);
    __schedule_barrier();
    if (!active->started) {
        cro_target_Battle_navigationmode_0af8bc(view->controller, 0);
        cro_target_Battle_navigationactivate_09bc4c(active);
    }
    cro_target_Battle_navigationnumber_09baac(active, number);
    __schedule_barrier();
}

// CRO file offset 0x9ebf8. battle_choice_panel_animation_finished source with original operation scheduling.
extern "C" unsigned battle_refine_09ebf8_captured(SceneChoicePanel * incoming_view)
{
    SceneChoicePanel * view = incoming_view;
    __schedule_barrier();

    unsigned finished = 1;
    const unsigned count = 4;
    unsigned index = 0;
    do {
        void *child = view->slots[index].child;
        if (child && !cro_target_Battle_rosterchildfinished_001bb0(child)) {
            finished = 0;
            break;
        }
        ++index;
    } while (index < count);
    if (!cro_target_Battle_rosterhelperfinished_001ac8(view->helper))
        finished = 0;
    if (cro_target_Battle_choicepending_001ad0(view))
        finished = 0;
    return finished;
}

// CRO file offset 0xa15ec. battle_delete_actor_choice_panel source with original operation scheduling.
extern "C" void battle_refine_0a15ec_captured(SceneActorPanel * incoming_view)
{
    SceneActorPanel * view = incoming_view;
    __schedule_barrier();

    const Byte *methods = cro_address_Battle_0a16b0;
    __schedule_barrier();
    view->methods = methods;
    view->secondary_methods = methods + 104;
    cro_target_Battle_rosterhelperfinished_001ac8(view->helper);
    cro_target_Battle_actoriconstop_001bf8(view->icon_helper);
    if (view->icon_helper) {
        cro_target_Battle_actorfree_000208(view->icon_helper);
        view->icon_helper = 0;
    }
    if (view->helper) {
        SceneActorResource *helper = static_cast<SceneActorResource *>(view->helper);
        helper->methods->release(helper);
        view->helper = 0;
    }
    if (view->buttons[1]) {
        cro_target_Battle_actorfree_000208(view->buttons[1]);
        view->buttons[1] = 0;
    }
    if (view->buttons[0]) {
        cro_target_Battle_actorfree_000208(view->buttons[0]);
        view->buttons[0] = 0;
    }
    cro_target_Battle_actorcleanup_001448(view);
    __nop();
    cro_target_Battle_actorcleanupdraw_001450(view);
    cro_target_Battle_actorarraydestroy_001458(view->entries, cro_address_Battle_0a16b4, 36, 4);
    __nop();
    SceneActorPanel *owner = cro_target_Battle_actorbasedtor_001460(view);
    __nop();
    cro_target_Battle_actorfree_000208(owner);
}
