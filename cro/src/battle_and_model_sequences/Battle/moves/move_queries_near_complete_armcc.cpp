#include "../../../Battle/moves/move_queries_armcc.cpp"

// CRO file offset 0x80928.
extern "C" __softfp void battle_apply_move_target_change_staged_completion(unsigned notify, float scale, unsigned reason, int amount, BattleModeTwoParticipant *participant, BattleTargetChangeState *state)
{
    const float event_scale = scale;
    const unsigned send_notice = notify;
    __schedule_barrier();
    const unsigned slot = participant->slot;
    __schedule_barrier();
    if (amount > 0) {
        cro_target_Battle_addtargetamount_08f0a4(participant, static_cast<unsigned short>(amount));
        __schedule_barrier();
        const unsigned short increase = static_cast<unsigned short>(amount);
        cro_target_Battle_queuetargetmessage_086d44(state->messages, 3, slot,
            static_cast<unsigned>(increase));
    } else if (amount < 0) {
        cro_target_Battle_subtracttargetamount_082b00(
            state, participant, 0u - static_cast<unsigned>(amount), 0, reason, event_scale);
    }
    __schedule_barrier();
    if (send_notice != 0 && cro_target_Battle_findtargetslot_085fd0(state->target_slots[0], slot) != 4)
        cro_target_Battle_queuetargetmessage_086d44(state->messages, 87, slot);
}

// CRO file offset 0xc3b64.
extern "C" void battle_scale_by_inverse_source_level_staged_completion(void *, void *context, unsigned slot)
{
    if (cro_target_Battle_readcommandargument_085a08(3) != slot)
        return;
    __schedule_barrier();
    const unsigned level = cro_target_Battle_getsourcelevel_001e98(
        cro_target_Battle_findtargetparticipant_090034(context, slot)->core);
    __schedule_barrier();
    unsigned power = (255 - level) * 10 / 25;
    if (!power)
        power = 1;
    cro_target_Battle_updatecommandrecord_080b94(52, power);
}

// CRO file offset 0x601fc.
extern "C" BattleSharedActionEntry *battle_allocate_shared_action_entry_staged_completion(BattleSharedActionRequest request, unsigned priority_value, unsigned priority_class, unsigned key, unsigned category)
{
    unsigned slot = request.slot;
    unsigned configuration = request.configuration;
    float payload = request.payload.value;
    if (priority_class >= 255)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (priority_value >= 0xffffff)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    BattleSharedActionQueue &queue = cro_address_Battle_0603c8;
    unsigned used = queue.used;
    if (used == 211) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    BattleSharedActionEntry *entry = cro_address_Battle_0603cc[used];
    queue.used = used + 1;
    if (!entry) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    unsigned priority = priority_value | ((9u - priority_class) << 24);
    entry->priority = priority;
    entry->category = category;
    entry->previous = 0;
    entry->next = 0;
    entry->payload.value = payload;
    entry->flags.fields.parameter = configuration;
    entry->key = key;
    unsigned flags = entry->flags.bits;
    entry->reserved_00c = 0;
    entry->slot = slot;
    entry->flags.bits = flags & ~0xdf000000u;
    entry->flags.fields.generation = queue.generation;
    entry->flags.bits |= 0x20000000u;
    if (category == 0 || category == 4 || category == 5 || category == 6)
        entry->secondary_slot = slot;
    else
        entry->secondary_slot = 31;
    for (unsigned index = 0; index < 7; ++index)
        entry->arguments[index] = 0;
    BattleSharedActionEntry *first = queue.first;
    if (!first) {
        queue.first = entry;
        return entry;
    }
    if (priority > first->priority) {
        first->previous = entry;
        entry->next = first;
        entry->previous = 0;
        queue.first = entry;
        return entry;
    }
    BattleSharedActionEntry *previous = first;
    BattleSharedActionEntry *next = previous->next;
    while (next) {
        if (priority > next->priority) {
            entry->next = next;
            entry->previous = next->previous;
            if (next->previous)
                next->previous->next = entry;
            next->previous = entry;
            return entry;
        }
        previous = next;
        next = next->next;
    }
    previous->next = entry;
    entry->previous = previous;
    return entry;
}
