#include "../../../Battle/records/local_records_armcc.cpp"

// CRO file offset 0x60c08.
extern "C" void battle_initialize_bag_controller_fields(volatile BattleItemChoiceController *controller)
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
    {
        unsigned selected=packed_selection->selected;
        __schedule_barrier();
        volatile BattleItemConfirmEntry &entry=packed_selection->entries[selected];
        unsigned packed=entry.packed;
        unsigned maximum=entry.maximum;
        unsigned value=packed&0xfffu;
        if (value+(packed>>12)>=maximum)
            entry.packed=value&0xf000u;
        __schedule_barrier();
    }
    {
        unsigned selected=packed_selection->selected;
        __schedule_barrier();
        volatile BattleItemConfirmEntry &entry=packed_selection->entries[selected];
        unsigned packed=entry.packed;
        unsigned maximum=entry.maximum;
        unsigned value=packed&0xfffu;
        if (value+(packed>>12)>=maximum)
            entry.packed=value&0xf000u;
        __schedule_barrier();
    }
    {
        unsigned selected=packed_selection->selected;
        __schedule_barrier();
        volatile BattleItemConfirmEntry &entry=packed_selection->entries[selected];
        unsigned packed=entry.packed;
        unsigned maximum=entry.maximum;
        unsigned value=packed&0xfffu;
        if (value+(packed>>12)>=maximum)
            entry.packed=value&0xf000u;
        __schedule_barrier();
    }
    {
        unsigned selected=packed_selection->selected;
        __schedule_barrier();
        volatile BattleItemConfirmEntry &entry=packed_selection->entries[selected];
        unsigned packed=entry.packed;
        unsigned maximum=entry.maximum;
        unsigned value=packed&0xfffu;
        if (value+(packed>>12)>=maximum)
            entry.packed=value&0xf000u;
        __schedule_barrier();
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
