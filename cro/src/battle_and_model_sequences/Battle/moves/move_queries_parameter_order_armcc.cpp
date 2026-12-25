#include "../../../Battle/moves/move_queries_armcc.cpp"

// CRO file offset 0x63854.

// CRO file offset 0xb4770.
extern "C" void battle_dispatch_deferred_move_typed_parameter_order_1(BattleQueuedSlotEntry *incoming_entry, void *incoming_context,
    unsigned incoming_group, const BattleDeferredMoveArguments *incoming_arguments)
{
    BattleQueuedSlotEntry * entry = incoming_entry;
    __schedule_barrier();
    unsigned group = incoming_group;
    __schedule_barrier();
    void * context = incoming_context;
    __schedule_barrier();
    const BattleDeferredMoveArguments * arguments = incoming_arguments;
    __schedule_barrier();
    const unsigned selected_group = group;
    void *owner = context;
    BattleQueuedSlotEntry *saved_entry = entry;
    const BattleDeferredMoveArguments *params = arguments;
    __schedule_barrier();
    if (cro_target_Battle_readcommandargument_085a08(2) != 31 ||
        cro_target_Battle_isqueueselectionmode_060010(owner))
        return;
    const int turn = cro_target_Battle_readbattleround_088934(owner);
    if (params->turn <= turn) {
        const unsigned recipient = cro_target_Battle_findqueueslot_05ffec(owner, selected_group);
        const unsigned slot = static_cast<unsigned char>(params->participant);
        if (recipient != 31 && recipient != slot &&
            !cro_target_Battle_istargetinactive_091660(cro_target_Battle_findtargetparticipant_090034(owner, recipient))) {
            unsigned char *message = static_cast<unsigned char *>(
                cro_target_Battle_allocatestagecommand_0855a8(owner, 3, slot));
            cro_target_Battle_initializestagemessage_07d70c(message + 4, 2, 1456);
            cro_target_Battle_appendstagemessageargument_07d678(message + 4, recipient);
            cro_target_Battle_appendstagemessageargument_07d678(message + 4, params->move);
            cro_target_Battle_submitstagecommand_07ac90(owner, message);

            BattleDeferredMovePayload *payload = static_cast<BattleDeferredMovePayload *>(
                cro_target_Battle_allocatestagecommand_0855a8(owner, 43, slot));
            payload->participant = slot;
            payload->recipient = recipient;
            payload->value = params->value;
            payload->move = params->move;
            cro_target_Battle_submitstagecommand_07ac90(owner, payload);
        }
        cro_target_Battle_dispatchslotmessage_060044(owner, static_cast<unsigned char>(saved_entry->key), selected_group);
        cro_target_Battle_releaseslotentry_0600d4(saved_entry);
        return;
    }
    const unsigned key = static_cast<unsigned char>(saved_entry->key);
    unsigned word = *cro_target_Battle_getqueuepayload_0de754(owner, key, selected_group);
    const unsigned rotated = (word >> 24) | (word << 8);
    const unsigned incremented = rotated + 0x10000000;
    word = (incremented >> 8) | (incremented << 24);
    cro_target_Battle_writequeuepayload_01eca0(owner, key, selected_group, &word);
}
