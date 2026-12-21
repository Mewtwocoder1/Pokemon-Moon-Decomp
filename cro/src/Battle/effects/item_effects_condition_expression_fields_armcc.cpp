#include "item_effects_armcc.cpp"

// CRO file offset 0x2b7f8.
extern "C" __softfp unsigned battle_dispatch_item_effects_source_conditional(ItemDispatcher *dispatcher, ItemState *state,
    ItemActor *source, unsigned item, float effect_bits, unsigned selection, float extra_bits)
{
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
        if (result) return 2;
        return 0;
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
    unsigned variant;
    if (target_group == 4) variant = 100;
    else variant = 101;
    unsigned parameter;
    if (target_group == 4) parameter = 15;
    else parameter = 3;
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
