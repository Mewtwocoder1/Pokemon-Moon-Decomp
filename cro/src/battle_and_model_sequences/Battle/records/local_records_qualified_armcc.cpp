#include "../../../Battle/records/local_records_armcc.cpp"

extern "C" void battle_volatile_view_item_choice_initialize_bag(volatile BattleItemChoiceController *controller)
{
    BattleItemConfirmSelection *selection = &controller->scene->selection;
    if (!controller->scene->selection.party)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    cro_target_Battle_itemreadselection_099df8(controller->scene->load, selection->entries);
    if (reinterpret_cast<unsigned>(controller->scene) + 584u == 0)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    selection->mode = 2;
    selection->catalog_value = cro::field<unsigned>(controller->scene->load, 100);
    selection->excluded = 6;
    void *roster = cro_target_Battle_itemroster_06e564(controller->scene->load);
    const unsigned count = cro::field<unsigned char>(roster, 24);
    for (unsigned index = 0; index < count; ++index) {
        void *participant = cro_target_Battle_itemrosterparticipant_091690(roster, static_cast<unsigned char>(index));
        if (participant && cro_target_Battle_itemparticipantstatus_0907fc(participant, 19)) {
            selection->excluded = index;
            break;
        }
    }
    if (selection->count <= selection->selected)
        selection->selected = 0;
    selection->first_result = 0;
    volatile BattleItemConfirmSelection *packed_selection = selection;
    #pragma unroll(4)
    for (unsigned index = 0; index < 4; ++index) {
        volatile BattleItemConfirmEntry &entry = packed_selection->entries[packed_selection->selected];
        unsigned packed = entry.packed;
        unsigned maximum = entry.maximum;
        unsigned value = packed & 0xfffu;
        if (value + (packed >> 12) >= maximum)
            entry.packed = value & 0xf000u;
    }
    if (controller->mode == 2)
        selection->result = 0;
    cro_target_Battle_itembaginit_0012e8(selection->party, controller->source, controller->scene->heap_secondary);
    if (controller->scene->bag)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    ChoiceInputHeap *heap = controller->scene->heap;
    void *memory = cro_target_Battle_inputalloc_000210(408, heap->allocator);
    void *bag = memory ? cro_target_Battle_itembagctor_0012f0(memory) : 0;
    cro_target_Battle_inputregisterchild_000f08(heap, static_cast<ChoiceInputChild *>(bag));
    cro::field<ChoiceInputHeap *>(bag, 20) = heap;
    controller->scene->bag = bag;
    if (!bag)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    typedef unsigned (*Query)(void *);
    void *service = controller->scene->services;
    const Query *methods = *static_cast<const Query **>(service);
    if (methods[7](service) == 1)
        cro_target_Battle_choicebagrefresh_0012f8(controller->scene->bag);
    BattleItemChoiceScene *scene = controller->scene;
    return cro_target_Battle_itembagtask_001300(scene->bag, &scene->selection, reinterpret_cast<unsigned char *>(scene) + 1268, scene_item_trainer(scene));
}

extern "C" void battle_field_order_refresh_core_move_pp(BattleMovePpRefreshState *state)
{
    state->move_count = 0;
    const void *core = state->core;
    __schedule_barrier();
    for (unsigned index = 0; index < 4; ++index) {
        const unsigned slot = static_cast<unsigned char>(index);
        BattleMovePpPair &pair = state->slots[index];
        const unsigned move = cro_target_Battle_getcoremove_000198(core, slot);
        if (pair.core.move != move)
            pair.core.flags = 0;
        pair.core.move = move;
        if (move) {
            pair.core.pp = cro_target_Battle_getcoremovepp_0004a8(core, slot);
            pair.core.maximum_pp = cro_target_Battle_getcoremovemaxpp_0004b0(core, slot);
            pair.core.pp_ups = cro_target_Battle_getcoremoveppups_0004b8(core, slot);
            ++state->move_count;
        } else {
            pair.core.pp = 0;
            pair.core.maximum_pp = 0;
            pair.core.pp_ups = 0;
        }
        if (pair.sync_core)
            cro_target_Battle_copymovepprecord_07b938(&pair.active, &pair.core);
    }
}

extern "C" void battle_field_order_start_scene_choice_command(SceneChoiceCommandOwner *owner,
    unsigned, unsigned selection, unsigned mode, void *output)
{
    SceneChoiceCommand *command = &owner->command;
    command->state->output_word = 0;
    __schedule_barrier();
    command->state->output_flag = 0;
    command->phase = 0;
    command->output = 0;
    command->active = 1;
    command->mode = mode;
    command->selection = selection;
    command->pending = 1;
    if (command->state->choice)
        cro_target_Battle_refreshchoice_06d4f4(command->state->choice, 1);

    SceneChoiceCommandState *state = command->state;
    state->first_index = 255;
    state->first_value = 0;
    state->second_value = 0;
    state->second_index = 255;
    state->third_value = 0;
    state->fourth_value = 0;
    command->state->fifth_value = 0;
    cro_target_Battle_beginchoicecommand_0628e0(command, 0, output);
}
