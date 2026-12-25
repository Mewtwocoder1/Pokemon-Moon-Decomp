#include "../../../Battle/core/virtual_events_armcc.cpp"

// CRO file offset 0x7b720. Preserve the recovered layout and stage its argument captures.
extern "C" unsigned battle_query_scene_slot_status_layout_capture_07b720(SceneActivationView * incoming_view, unsigned incoming_source, unsigned incoming_slot)
{
    SceneActivationView * view = incoming_view;
    __schedule_barrier();
    unsigned source = incoming_source;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();
    Controller *controller = view->controller;
    if (cro::field<ViewActivationCheck>(controller->methods, 276)(controller))
        return 0;
    if (source == 0)
        return cro_target_Battle_querylocalslot_0de3b8(view, slot);
    if (source != 1) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }

    controller = view->controller;
    const unsigned mode = cro::field<ReadMode>(controller->methods, 124)(controller);
    SceneSlotParticipant *participant;
    if (mode == 2) {
        controller = view->controller;
        SceneSlotGroup *group = cro::field<ReadViewSlotGroup>(controller->methods, 56)(
            controller, view->selection - 1);
        if (slot >= group->count)
            return 3;
        participant = cro_target_Battle_getsceneviewparticipant_091690(group, slot);
        if (scene_slot_is_egg(participant))
            return 3;
        if (cro_target_Battle_sceneviewfainted_091660(participant))
            return 2;
        if (cro_target_Battle_sceneviewhasstatus_07ff34(participant))
            return 1;
        return 0;
    } else {
        unsigned group_index = slot;
        controller = view->controller;
        if (cro::field<ReadMode>(controller->methods, 140)(controller)) {
            group_index = 1 - (static_cast<unsigned short>(slot) * 171u >> 9);
            slot %= 3;
        }
        controller = view->controller;
        SceneSlotGroup *group = cro::field<ReadViewSlotGroup>(controller->methods, 56)(
            controller, static_cast<Byte>(group_index));
        const unsigned position = static_cast<Byte>(slot);
        if (position >= group->count)
            return 3;
        participant = cro_target_Battle_getsceneviewparticipant_091690(group, position);
        if (scene_slot_is_egg(participant))
            return 3;
        __schedule_barrier();
        if (cro_target_Battle_sceneviewfainted_091660(participant))
            return 2;
        if (cro_target_Battle_sceneviewhasstatus_07ff34(participant))
            return 1;
        return 0;
    }
}
