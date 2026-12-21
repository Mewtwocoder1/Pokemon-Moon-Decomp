#include "battle_item_effects_armcc.cpp"

// CRO file offset 0x2b3a0. battle_queue_item_move_pp source with original operation scheduling.
extern "C" unsigned battle_refine_02b3a0_captured(ItemDispatcher *, ItemState * incoming_state, ItemActor * incoming_actor, unsigned incoming_item, unsigned, unsigned incoming_index)
{
    ItemState * state = incoming_state;
    __schedule_barrier();
    ItemActor * actor = incoming_actor;
    __schedule_barrier();
    unsigned item = incoming_item;
    __schedule_barrier();
    unsigned index = incoming_index;
    __schedule_barrier();

    if (cro_target_Battle_movecount_07ab84(actor) <= index)
        return 0;
    unsigned slot = actor->slot;
    unsigned amount = cro_target_Battle_usedpp_07ab40(actor, index);
    unsigned limit = cro_target_Battle_itemproperty_0914b8(item, 61);
    if (limit != 127 && amount > limit)
        amount = Byte(limit);
    if (!amount)
        return 0;
    ItemCommand *command = cro_target_Battle_newcommand_0855a8(state, 8, slot);
    command->values[0] = amount;
    command->values[1] = slot;
    command->values[2] = index;
    command->values[3] |= 2;
    cro_target_Battle_noticeinit_07d70c(command->notice, 2, 520);
    cro_target_Battle_noticearg_07d678(command->notice, slot);
    cro_target_Battle_noticearg_07d678(command->notice, cro_target_Battle_moveid_07ab2c(actor, index));
    cro_target_Battle_enqueue_07ac90(state, command);
    return 1;
}
