#include "battle_item_effects_armcc.cpp"

// CRO file offset 0x2ba60.
extern "C" __softfp unsigned battle_dispatch_item_variant_context(ItemDispatcher *dispatcher, unsigned targetGroup, float effectBits, unsigned group, ItemState *state, ItemActor *target, unsigned item)
{
    cro_target_Battle_registeritem_012820(state->battle, item);
    unsigned variant, parameter;
    if (targetGroup == 4) { parameter = 15; variant = 100; }
    else { parameter = 3; variant = 101; }
    unsigned handle = cro_target_Battle_reporthandle_07f938(state->messages, variant);
    unsigned *queue = &field<unsigned>(state, 7460);
    unsigned saved = cro_target_Battle_savequeue_085184(queue);
    unsigned applied = 0;
    for (unsigned i = 0; i < 19; ++i) {
        const ItemEffectEntry &entry = cro_address_Battle_02bc28[i];
        unsigned property = cro_target_Battle_itemproperty_0914b8(item, entry.attribute);
        if (property && (dispatcher->*entry.effect)(state, target, item, property, field<unsigned>(&effectBits, 0)))
            applied = 1;
    }
    if (applied) {
        switch (variant) {
        case 100:
            cro_target_Battle_updatehandle_080ca8(state->messages, handle, variant, parameter);
            __nop(); __nop();
            break;
        case 101:
            cro_target_Battle_updatehandle_080ca8(state->messages, handle, variant, targetGroup, parameter);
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
