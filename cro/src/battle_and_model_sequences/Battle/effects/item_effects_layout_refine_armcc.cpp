#include "item_effects_armcc.cpp"

// CRO file offset 0x2ad94. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_select_fallback_action_layout_staged_02ad94(FallbackSelector * incoming_selector, unsigned incoming_group, unsigned incoming_category, Byte * incoming_accepted, Byte * incoming_replaced, Byte * incoming_slot, Byte * incoming_targetGroup, Byte * incoming_replacement, void * incoming_attributes)
{
    FallbackSelector * selector = incoming_selector;
    unsigned group = incoming_group;
    unsigned category = incoming_category;
    Byte * accepted = incoming_accepted;
    Byte * replaced = incoming_replaced;
    Byte * slot = incoming_slot;
    Byte * target_group = incoming_targetGroup;
    Byte * replacement = incoming_replacement;
    void * attributes = incoming_attributes;
    __schedule_barrier();

    *accepted = 0;
    __schedule_barrier();
    *replaced = 0;
    *target_group = 4;
    *slot = 31;
    *replacement = 4;
    unsigned other = cro_target_Battle_othergroup_08a280(selector->battle, group);
    unsigned count = cro_target_Battle_othercount_0916ac(selector->battle, group);
    unsigned chosen = 4;
    for (unsigned i = 0; i < count; ++i) {
        unsigned candidate = cro_target_Battle_groupmember_07acb4(selector->battle, other, Byte(i));
        ItemActor *actor = cro_target_Battle_findmember_08d1f0(selector->roster, candidate);
        if (actor && !cro_target_Battle_fainted_091660(actor)) {
            if (chosen != 4)
                return;
            chosen = candidate;
        }
    }
    if (chosen == 4)
        return;
    ItemActor *actor = cro_target_Battle_findmember_08d1f0(selector->roster, chosen);
    if (!actor || !cro_target_Battle_fallbackeligible_02b020(selector, actor))
        return;
    *accepted = 1;
    *target_group = chosen;
    *slot = actor->slot;
    int adjustment = field<signed char>(selector, 2524 + actor->slot);
    unsigned remembered = selector->slot;
    bool ordinary = remembered != 31 && !selector->special;
    unsigned probability = cro_target_Battle_stat_0903c4(actor, 22);
    unsigned multiplier = cro_target_Battle_fallbackmodifier_0de518(selector, actor, chosen, adjustment, remembered, ordinary);
    probability = cro_target_Battle_scale_082d6c(probability, multiplier);
    if (probability > 100)
        probability = 100;
    if (probability <= cro_target_Battle_random_000600(selector->random, 100))
        return;
    unsigned mapped = cro_target_Battle_mapgroup_089af8(3, group);
    count = cro_target_Battle_modecount_07ad60(3, mapped);
    void *party = cro_target_Battle_party_0916f0(selector->roster, group);
    for (unsigned i = 0; i < count; ++i) {
        ItemActor *member = cro_target_Battle_partymember_091690(party, Byte(i));
        if (member && !cro_target_Battle_fainted_091660(member))
            continue;
        unsigned position = cro_target_Battle_modeslot_07acbc(3, mapped, Byte(i));
        if (position != 4 && cro_target_Battle_candidateattributes_02abd4(selector, attributes, position, category)) {
            *replaced = 1;
            *replacement = position;
        }
        return;
    }
}

// CRO file offset 0x2b7f8. Preserve the recovered layout and stage its argument captures.
extern "C" __softfp unsigned battle_dispatch_item_effects_layout_capture_02b7f8(ItemDispatcher * incoming_dispatcher, ItemState * incoming_state, ItemActor * incoming_source, unsigned incoming_item, float incoming_effectBits, unsigned incoming_selection, float incoming_extraBits)
{
    ItemState * state = incoming_state;
    __schedule_barrier();
    ItemDispatcher * dispatcher = incoming_dispatcher;
    __schedule_barrier();
    ItemActor * source = incoming_source;
    __schedule_barrier();
    unsigned item = incoming_item;
    __schedule_barrier();
    float effect_bits = incoming_effectBits;
    __schedule_barrier();
    unsigned selection = incoming_selection;
    __schedule_barrier();
    float extra_bits = incoming_extraBits;
    __schedule_barrier();
    unsigned group = cro_target_Battle_slotgroup_08926c(source->slot);
    unsigned mode = 0, target_group = 4;
    ItemActor *target = 0;
    if (selection != 6) {
        unsigned slot = cro_target_Battle_member_0b2a10(group, selection);
        void *party = cro_target_Battle_party_08ebd8(state->roster, group);
        unsigned count = cro_target_Battle_partycount_05d6f0(state->battle, group);
        unsigned rank = cro_target_Battle_partyrank_07a998(party, slot);
        target = cro_target_Battle_actor_09003c(state->roster, slot);
        target_group = cro_target_Battle_group_085fd0(&field<Byte>(state, 4192), slot);
        mode = rank < count ? 0 : 2;
    }
    cro_target_Battle_notice_08671c(state->messages, 125, 35, group, item, 0xffff0000);
    if (item == 846) {
        void *resource = field<void *>(state, 3584);
        if (!resource || cro_target_Battle_itemblocked_0de50c(resource)) {
            cro_target_Battle_notice_08671c(state->messages, 125, 77, 0xffff0000);
            return 0;
        }
        cro_target_Battle_itemused_02ab90(field<void *>(state, 3584));
        cro_target_Battle_consumeitem_091458(state->battle, group, item);
        cro_target_Battle_notice_08671c(state->messages, 125, 341, 0xffff0000);
        return 0;
    }
    if (cro_target_Battle_itemproperty_0914b8(item, 16) == 4) {
        cro_target_Battle_prepareitem_089e18(state->battle);
        Byte consumed;
        unsigned result = cro_target_Battle_itemall_02cbd0(dispatcher, state, source, item, &consumed, extra_bits);
        if (consumed)
            cro_target_Battle_consumeitem_091458(state->battle, group, item);
        return result ? 2 : 0;
    }
    if (cro_target_Battle_itemproperty_0914b8(item, 14) == 3) {
        cro_target_Battle_consumeitem_091458(state->battle, group, item);
        return 1;
    }
    if (mode || target_group == 4) {
        unsigned candidate = 0;
        for (; candidate < 19; ++candidate) {
            const ItemEffectEntry &entry = cro_address_Battle_02bc28[candidate];
            if (!cro_target_Battle_itemproperty_0914b8(item, entry.attribute))
                continue;
            if (entry.target_mode == 0 || (entry.target_mode == 1 && mode < 2 && target_group != 4))
                break;
        }
        if (candidate == 19) {
            cro_target_Battle_notice_08671c(state->messages, 125, 215, 0xffff0000);
            return 0;
        }
    }
    cro_target_Battle_registeritem_012820(state->battle, item);
    unsigned variant = target_group == 4 ? 100 : 101;
    unsigned parameter = target_group == 4 ? 15 : 3;
    unsigned handle = cro_target_Battle_reporthandle_07f938(state->messages, variant);
    unsigned *queue = &field<unsigned>(state, 7460);
    unsigned saved = cro_target_Battle_savequeue_085184(queue);
    unsigned applied = 0;
    for (unsigned i = 0; i < 19; ++i) {
        const ItemEffectEntry &entry = cro_address_Battle_02bc28[i];
        unsigned property = cro_target_Battle_itemproperty_0914b8(item, entry.attribute);
        if (property && (dispatcher->*entry.effect)(state, target, item, property, field<unsigned>(&effect_bits, 0)))
            applied = 1;
    }
    if (applied) {
        switch (variant) {
        case 100:
            cro_target_Battle_updatehandle_080ca8(state->messages, handle, variant, parameter);
            __nop(); __nop();
            break;
        case 101:
            cro_target_Battle_updatehandle_080ca8(state->messages, handle, variant, target_group, parameter);
            __nop(); __nop();
            break;
        default:
            cro_target_Battle_assert_000188(0, 0, 0, 0);
            break;
        }
        cro_target_Battle_consumeitem_091458(state->battle, group, item);
        cro_target_Battle_itemusedon_0dd5e8(state->battle, target, item);
        __nop(); __nop();
    } else {
        cro_target_Battle_notice_08671c(state->messages, 125, 77, 0xffff0000);
    }
    *queue = saved;
    cro_target_Battle_message_086d44(state->messages, 100, 2000);
    return 0;
}
