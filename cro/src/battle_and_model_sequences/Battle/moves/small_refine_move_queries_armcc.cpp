#include "../../../Battle/moves/move_queries_armcc.cpp"

// CRO file offset 0x5f9e8. battle_queue_source_item_recovery_once source with original operation scheduling.
extern "C" void battle_refine_05f9e8_captured(const BattleQueuedSlotEntry * incoming_entry, void * incoming_context, unsigned incoming_slot, unsigned * incoming_active, unsigned incoming_selector)
{
    const BattleQueuedSlotEntry * entry = incoming_entry;
    __schedule_barrier();
    void * context = incoming_context;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();
    unsigned * active = incoming_active;
    __schedule_barrier();
    unsigned selector = incoming_selector;
    __schedule_barrier();

    if (*active || cro_target_Battle_readcommandargument_085a08(2) != slot)
        return;
    BattleModeTwoParticipant *participant = cro_target_Battle_findtargetparticipant_090034(context, slot);
    BattleRecoveryPayload *recovery = static_cast<BattleRecoveryPayload *>(cro_target_Battle_allocatestagecommand_0855a8(context, 4, slot));
    recovery->recipient = slot;
    unsigned amount = cro_target_Battle_readitemparameter_0914b8(entry->key, 3);
    recovery->amount = cro_target_Battle_fractionofmaximumhp_07d848(participant, amount);
    cro_target_Battle_initializestagemessage_07d70c(recovery->message, 2, 1224);
    cro_target_Battle_appendstagemessageargument_07d678(recovery->message, slot);
    cro_target_Battle_appendstagemessageargument_07d678(recovery->message, entry->key);
    cro_target_Battle_submitstagecommand_07ac90(context, recovery);
    if (cro_target_Battle_checkparticipantitemstate_001288(participant->core, selector) == 2) {
        BattleTargetedEventCommand *command = static_cast<BattleTargetedEventCommand *>(cro_target_Battle_allocatestagecommand_0855a8(context, 11, slot));
        command->slot = slot;
        command->kind = 6;
        cro_target_Battle_packparticipanteffect_05f800(6, participant, &command->packed_target);
        cro_target_Battle_submitstagecommand_07ac90(context, command);
    }
    *active = 1;
}

// CRO file offset 0x852a0. battle_choose_move_target_slot source with original operation scheduling.
extern "C" unsigned battle_refine_0852a0_captured(BattleModeDispatchState * incoming_state, void * incoming_context, BattleModeTwoParticipant * incoming_participant, unsigned incoming_move, unsigned incoming_use_global_random)
{
    BattleModeDispatchState * state = incoming_state;
    __schedule_barrier();
    void * context = incoming_context;
    __schedule_barrier();
    BattleModeTwoParticipant * participant = incoming_participant;
    __schedule_barrier();
    unsigned move = incoming_move;
    __schedule_barrier();
    unsigned use_global_random = incoming_use_global_random;
    __schedule_barrier();

    const unsigned mode = state->mode;
    unsigned group = cro_target_Battle_resolvecandidategroup_090864(state, context, participant->slot);
    unsigned rule = static_cast<unsigned char>(cro_target_Battle_move_000388(move, 27));
    if (move == 174)
        rule = cro_target_Battle_checkparticipanttype_086788(participant, 7) ? 0 : 7;

    if (mode == 0) {
        switch (rule) {
        case 0: case 3: case 4: case 5: case 9:
            return cro_target_Battle_mapmodetarget_088404(mode, group, 0);
        case 1: case 7:
            return group;
        default:
            return 4;
        }
    }

    switch (rule) {
    case 0: case 3: case 9:
        group |= 256;
        break;
    case 1:
        group |= 768;
        break;
    case 2:
        group |= 1024;
        break;
    case 7:
        return group;
    default:
        return 4;
    }

    unsigned char targets[4];
    const unsigned matched = cro_target_Battle_listcontexttargets_08b994(state, context, group, targets);
    if (matched != 0) {
        const unsigned index = choose_move_target_index(matched, use_global_random);
        return cro_target_Battle_resolvecandidategroup_090864(state, context, targets[index]);
    }
    const unsigned available = cro_target_Battle_listmodetargets_0820b8(state, group, targets);
    if (available == 0)
        return 4;
    return targets[choose_move_target_index(available, use_global_random)];
}

// CRO file offset 0xb601c. battle_queue_typed_hp_command source with original operation scheduling.
extern "C" void battle_refine_0b601c_captured(const BattleQueuedSlotEntry * incoming_entry, void * incoming_context, unsigned incoming_slot)
{
    const BattleQueuedSlotEntry * entry = incoming_entry;
    __schedule_barrier();
    void * context = incoming_context;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();

    if (cro_target_Battle_readcommandargument_085a08(2) != slot ||
        cro_target_Battle_isqueueselectionmode_060010(context))
        return;
    BattleModeTwoParticipant *participant = cro_target_Battle_findtargetparticipant_090034(context, slot);
    const unsigned types = cro_target_Battle_packparticipanttypes_08bb94(participant);
    if ((types & 31) != 3 && ((types >> 5) & 31) != 3 && ((types >> 10) & 31) != 3) {
        BattleParticipantHpCommand *command = static_cast<BattleParticipantHpCommand *>(
            cro_target_Battle_allocatestagecommand_0855a8(context, 6, slot));
        command->source = slot;
        const unsigned amount = cro_target_Battle_fractionofmaximumhp_07d848(participant, 8);
        const unsigned flags = command->flags;
        command->amount = amount;
        command->effect = 30;
        command->mode = 4;
        command->flags = flags | 2;
        command->target = slot;
        command->group = cro_target_Battle_gettargetgroup_090858(context, slot);
        command->argument_count = 4;
        cro_target_Battle_initializestagemessage_07d70c(command->message, 2, 1398);
        cro_target_Battle_appendstagemessageargument_07d678(command->message, slot);
        cro_target_Battle_appendstagemessageargument_07d678(command->message, entry->key);
        cro_target_Battle_submitstagecommand_07ac90(context, command);
    } else {
        BattleRecoveryPayload *command = static_cast<BattleRecoveryPayload *>(
            cro_target_Battle_allocatestagecommand_0855a8(context, 4, slot));
        command->recipient = slot;
        const unsigned fraction = cro_target_Battle_readitemparameter_0914b8(entry->key, 3);
        command->amount = cro_target_Battle_fractionofmaximumhp_07d848(participant, fraction);
        cro_target_Battle_initializestagemessage_07d70c(command->message, 2, 1232);
        cro_target_Battle_appendstagemessageargument_07d678(command->message, slot);
        cro_target_Battle_appendstagemessageargument_07d678(command->message, entry->key);
        cro_target_Battle_submitstagecommand_07ac90(context, command);
    }
}

// CRO file offset 0xb66cc. battle_scale_complementary_item_word source with original operation scheduling.
extern "C" void battle_refine_0b66cc_rescheduled(const BattleQueuedSlotEntry *entry, void *, unsigned slot)
{
    if (cro_target_Battle_readcommandargument_085a08(4) != slot)
        return;
    const unsigned percent = 100u - cro_target_Battle_readitemparameter_0914b8(entry->key, 3);
    const float half = 0.5f;
    float adjusted;
    
    if (percent)
        adjusted = static_cast<float>(percent << 12) + half;
    else
        adjusted = -0.5f;
    cro_target_Battle_scalecommandrecord_080f58(57, static_cast<int>(adjusted) / 100);
}

// CRO file offset 0xbf750. battle_queue_random_source_restrictions source with original operation scheduling.
extern "C" void battle_refine_0bf750_captured(const BattleQueuedSlotEntry * incoming_entry, void * incoming_context, unsigned incoming_slot, BattleDeferredSourceAction * incoming_state)
{
    const BattleQueuedSlotEntry * entry = incoming_entry;
    __schedule_barrier();
    void * context = incoming_context;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();
    BattleDeferredSourceAction * state = incoming_state;
    __schedule_barrier();

    void *owner = context;
    const BattleQueuedSlotEntry *saved_entry = entry;
    const unsigned selected_slot = slot;
    __schedule_barrier();
    if (cro_target_Battle_readcommandargument_085a08(2) != selected_slot ||
        cro_target_Battle_readcommandargument_085a08(110) ||
        cro_target_Battle_checktargeteffect_0907fc(cro_target_Battle_findtargetparticipant_090034(owner, selected_slot), 26) ||
        state->active)
        return;
    const unsigned mode = static_cast<unsigned char>(cro_target_Battle_choosetargetindex_082c00(2) + 2);
    battle_queue_source_restriction_target<26>(saved_entry, owner, selected_slot, mode);
    battle_queue_source_restriction_target<40>(saved_entry, owner, selected_slot, mode);
    state->active = 1;
}

// CRO file offset 0xc35e4. battle_queue_source_packed_group_notice source with original operation scheduling.
extern "C" void battle_refine_0c35e4_captured(void *, BattleItemCallbackOwner * incoming_context, unsigned incoming_slot)
{
    BattleItemCallbackOwner * context = incoming_context;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();

    if (cro_target_Battle_readcommandargument_085a08(3) != slot)
        return;
    const unsigned source = static_cast<unsigned char>(cro_target_Battle_readcommandargument_085a08(6));
    const unsigned group = cro_target_Battle_checkrosterqueueslot_089ad8(context->battle, source);
    BattleSourcePackedPair selection;
    cro_target_Battle_packsourcepair_06493c(&selection.packed, source, source, 1);
    const float low = selection.values[0];
    const float high = selection.values[1];
    volatile unsigned kind = 18;
    volatile unsigned message = 1868;
    volatile unsigned message_count = 2;
    volatile unsigned enabled = 0;
    if (cro_target_Battle_readcommandargument_085a08(3) != slot)
        return;
    BattleSourcePackedNotice *command = static_cast<BattleSourcePackedNotice *>(
        cro_target_Battle_allocatestagecommand_0855a8(context, 28, slot));
    command->kind = kind;
    command->group = group;
    command->enabled = enabled;
    command->selection.values[0] = low;
    command->selection.values[1] = high;
    cro_target_Battle_initializestagemessage_07d70c(command->message, message_count, message);
    cro_target_Battle_appendstagemessageargument_07d678(command->message, source);
    cro_target_Battle_submitstagecommand_07ac90(context, command);
}

// CRO file offset 0xc35e4. battle_queue_source_packed_group_notice source with original operation scheduling.
extern "C" void battle_refine_0c35e4_staged(void *, BattleItemCallbackOwner *context, unsigned slot)
{
    if (cro_target_Battle_readcommandargument_085a08(3) != slot)
        return;
    const unsigned source = static_cast<unsigned char>(cro_target_Battle_readcommandargument_085a08(6));
    __schedule_barrier();
    const unsigned group = cro_target_Battle_checkrosterqueueslot_089ad8(context->battle, source);
    __schedule_barrier();
    BattleSourcePackedPair selection;
    cro_target_Battle_packsourcepair_06493c(&selection.packed, source, source, 1);
    __schedule_barrier();
    const float low = selection.values[0];
    __schedule_barrier();
    const float high = selection.values[1];
    __schedule_barrier();
    volatile unsigned kind = 18;
    __schedule_barrier();
    volatile unsigned message = 1868;
    __schedule_barrier();
    volatile unsigned message_count = 2;
    __schedule_barrier();
    volatile unsigned enabled = 0;
    __schedule_barrier();
    if (cro_target_Battle_readcommandargument_085a08(3) != slot)
        return;
    BattleSourcePackedNotice *command = static_cast<BattleSourcePackedNotice *>(
        cro_target_Battle_allocatestagecommand_0855a8(context, 28, slot));
    command->kind = kind;
    __schedule_barrier();
    command->group = group;
    __schedule_barrier();
    command->enabled = enabled;
    __schedule_barrier();
    command->selection.values[0] = low;
    __schedule_barrier();
    command->selection.values[1] = high;
    __schedule_barrier();
    cro_target_Battle_initializestagemessage_07d70c(command->message, message_count, message);
    __schedule_barrier();
    cro_target_Battle_appendstagemessageargument_07d678(command->message, source);
    __schedule_barrier();
    cro_target_Battle_submitstagecommand_07ac90(context, command);
    __schedule_barrier();
}

// CRO file offset 0xc38e0. battle_queue_source_key_notice source with original operation scheduling.
extern "C" void battle_refine_0c38e0_staged(const BattleQueuedSlotEntry *entry, void *context, unsigned slot)
{
    void *owner = context;
    __schedule_barrier();
    __schedule_barrier();
    if (cro_target_Battle_readcommandargument_085a08(3) != slot)
        return;
    BattleSourceKeyNotice *command = static_cast<BattleSourceKeyNotice *>(
        cro_target_Battle_allocatestagecommand_0855a8(owner, 50, slot));
    command->source = cro_target_Battle_readcommandargument_085a08(6);
    __schedule_barrier();
    command->kind = entry->key == 509 ? 92 : 93;
    __schedule_barrier();
    cro_target_Battle_submitstagecommand_07ac90(owner, command);
    __schedule_barrier();
}

// CRO file offset 0xc4714. battle_choose_eligible_group_member source with original operation scheduling.
extern "C" void battle_refine_0c4714_captured(void *, void * incoming_context, unsigned incoming_slot, unsigned * incoming_targets)
{
    void * context = incoming_context;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();
    unsigned * targets = incoming_targets;
    __schedule_barrier();

    if (cro_target_Battle_readcommandargument_085a08(3) != slot)
        return;
    const unsigned source = static_cast<unsigned char>(cro_target_Battle_readcommandargument_085a08(4));
    if (!cro_target_Battle_checkdispatchflag_083048(cro_target_Battle_findtargetparticipant_090034(context, source), 7))
        return;
    unsigned char members[8];
    const unsigned count = cro_target_Battle_collectgrouptargets_05f040(context,
        cro_target_Battle_gettargetgroup_090858(context, slot) | 256, members);
    if (count <= 1)
        return;
    unsigned eligible = 0;
    for (unsigned index = 0; index < count; ++index) {
        if (members[index] != source &&
            !cro_target_Battle_checkdispatchflag_083048(cro_target_Battle_findtargetparticipant_090034(context, members[index]), 7))
            targets[eligible++] = members[index];
    }
    if (eligible)
        cro_target_Battle_selectcommandtarget_05ecbc(static_cast<unsigned char>(
            targets[static_cast<unsigned char>(cro_target_Battle_choosetargetindex_082c00(eligible))]), 2, 3);
}

// CRO file offset 0xce654. battle_copy_positive_target_stages source with original operation scheduling.
extern "C" void battle_refine_0ce654_captured(void *, void * incoming_context, unsigned incoming_slot)
{
    void * context = incoming_context;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();

    if (cro_target_Battle_readcommandargument_085a08(3) != slot ||
        !cro_target_Battle_readcommandargument_085a08(5))
        return;
    const unsigned target = static_cast<unsigned char>(cro_target_Battle_readcommandargument_085a08(6));
    BattleModeTwoParticipant *participant = cro_target_Battle_findtargetparticipant_090034(context, target);
    int stages[8];
    unsigned positive = 0;
    for (unsigned index = 1; index <= 7; ++index) {
        const unsigned stage = static_cast<unsigned char>(index);
        const int delta = static_cast<int>(cro_target_Battle_readtargetproperty_0903c4(participant, stage)) - 6;
        if (delta > 0)
            positive = 1;
        stages[stage] = delta;
    }
    if (!positive)
        return;
    if (!cro_target_Battle_participantblocked_0915e4(cro_target_Battle_findtargetparticipant_090034(context, slot))) {
        BattleRosterStatusCommand *command = static_cast<BattleRosterStatusCommand *>(
            cro_target_Battle_allocatestagecommand_0855a8(context, 59, slot));
        command->value = 119;
        command->group = cro_target_Battle_gettargetgroup_090858(context, slot);
        command->mode = cro_target_Battle_gettargetgroup_090858(context, target);
        command->enabled = 1;
        cro_target_Battle_submitstagecommand_07ac90(context, command);
    }
    BattleSourceCompletionCommand *clear = static_cast<BattleSourceCompletionCommand *>(
        cro_target_Battle_allocatestagecommand_0855a8(context, 16, slot));
    clear->enabled = target;
    cro_target_Battle_submitstagecommand_07ac90(context, clear);
    BattleSourceTypeNotice *notice = static_cast<BattleSourceTypeNotice *>(
        cro_target_Battle_allocatestagecommand_0855a8(context, 3, slot));
    cro_target_Battle_initializestagemessage_07d70c(notice->message, 2, 1926);
    cro_target_Battle_appendstagemessageargument_07d678(notice->message, slot);
    cro_target_Battle_submitstagecommand_07ac90(context, notice);
    for (unsigned index = 1; index <= 7; ++index) {
        if (stages[index] <= 0)
            continue;
        BattleSourceStageSelectionCommand *command = static_cast<BattleSourceStageSelectionCommand *>(
            cro_target_Battle_allocatestagecommand_0855a8(context, 13, slot));
        command->enabled = 1;
        command->slot = slot;
        command->kind = index;
        const unsigned flags = command->flags;
        command->selected = stages[index];
        command->flags = flags | 4;
        cro_target_Battle_submitstagecommand_07ac90(context, command);
    }
}

// CRO file offset 0xd1d84. battle_register_target_item_transfer source with original operation scheduling.
extern "C" void battle_refine_0d1d84_captured(const BattleQueuedSlotEntry * incoming_entry, void * incoming_context, unsigned incoming_slot, unsigned char * incoming_targets)
{
    const BattleQueuedSlotEntry * entry = incoming_entry;
    __schedule_barrier();
    void * context = incoming_context;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();
    unsigned char * targets = incoming_targets;
    __schedule_barrier();

    if (cro_target_Battle_readcommandargument_085a08(3) != slot ||
        !cro_target_Battle_canpreparetargetlist_057394(context, slot, targets) ||
        cro_target_Battle_readcommandargument_085a08(82))
        return;
    const unsigned count = cro_target_Battle_readcommandargument_085a08(5);
    for (unsigned index = 0; index < count; ++index)
        targets[index] = cro_target_Battle_readcommandargument_085a08(static_cast<unsigned char>(index + 6));
    cro_target_Battle_registertargetlist_05c960(context, targets, count, slot, 1);
    for (unsigned index = 0; index < count; ++index) {
        BattleModeTwoParticipant *participant = cro_target_Battle_findtargetparticipant_090034(context, targets[index]);
        if (participant->status_id && cro_target_Battle_checkitemtransfercandidate_05ef70(context, slot, targets[index])) {
            BattleItemTransferNotice *command = static_cast<BattleItemTransferNotice *>(cro_target_Battle_allocatestagecommand_0855a8(context, 40, slot));
            command->header |= 0x800000;
            command->enabled = 1;
            command->slot = targets[index];
            cro_target_Battle_initializestagemessage_07d70c(command->message, 2, 1424);
            cro_target_Battle_appendstagemessageargument_07d678(command->message, slot);
            cro_target_Battle_appendstagemessageargument_07d678(command->message, targets[index]);
            cro_target_Battle_appendstagemessageargument_07d678(command->message, participant->status_id);
            cro_target_Battle_submitstagecommand_07ac90(context, command);
            break;
        }
    }
    cro_target_Battle_finishqueuedentry_04b954(entry);
}

// CRO file offset 0xd3d70. battle_queue_species_718_form_change source with original operation scheduling.
extern "C" void battle_refine_0d3d70_staged(void *, void *context, unsigned slot)
{
    BattleModeTwoParticipant *participant = cro_target_Battle_findtargetparticipant_090034(context, slot);
    __schedule_barrier();
    if (participant->species != 718)
        return;
    const unsigned hp = cro_target_Battle_readtargetproperty_0903c4(participant, 13);
    __schedule_barrier();
    const unsigned threshold = cro_target_Battle_dividemaximumhp_08f910(participant, 2);
    __schedule_barrier();
    const unsigned previous = participant->form;
    __schedule_barrier();
    const unsigned form = hp <= threshold ? 4 : previous;
    __schedule_barrier();
    if (form == previous)
        return;
    BattleSourceTypeNotice *message = static_cast<BattleSourceTypeNotice *>(cro_target_Battle_allocatestagecommand_0855a8(context, 3, slot));
    __schedule_barrier();
    cro_target_Battle_initializestagemessage_07d70c(message->message, 1, 358);
    __schedule_barrier();
    cro_target_Battle_submitstagecommand_07ac90(context, message);
    __schedule_barrier();
    BattleFormChangeNotice *notice = static_cast<BattleFormChangeNotice *>(cro_target_Battle_allocatestagecommand_0855a8(context, 61, slot));
    __schedule_barrier();
    const unsigned header = notice->header;
    __schedule_barrier();
    notice->form = form;
    __schedule_barrier();
    notice->enabled = 1;
    __schedule_barrier();
    notice->slot = slot;
    __schedule_barrier();
    notice->header = header | 0x800000;
    __schedule_barrier();
    cro_target_Battle_initializestagemessage_07d70c(notice->message, 2, 1914);
    __schedule_barrier();
    cro_target_Battle_appendstagemessageargument_07d678(notice->message, slot);
    __schedule_barrier();
    cro_target_Battle_submitstagecommand_07ac90(context, notice);
    __schedule_barrier();
}

// CRO file offset 0xd57ac. battle_queue_formation_group_callback source with original operation scheduling.
extern "C" void battle_refine_0d57ac_captured(BattleEntryCallback * incoming_entry, BattleItemCallbackOwner * incoming_context, unsigned incoming_slot, unsigned * incoming_state)
{
    BattleEntryCallback * entry = incoming_entry;
    __schedule_barrier();
    BattleItemCallbackOwner * context = incoming_context;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();
    unsigned * state = incoming_state;
    __schedule_barrier();

    unsigned * saved_state = state;
    __schedule_barrier();
    if (*saved_state)
        return;
    BattleItemCallbackOwner *owner = context;
    BattleEntryCallback *saved_entry = entry;
    const unsigned selected_slot = slot;
    __schedule_barrier();
    const unsigned group = cro_target_Battle_checkrosterqueueslot_089ad8(owner->battle, selected_slot);
    const unsigned key = cro_target_Battle_getformationgroupkey_07c660(owner->battle, group);
    cro_target_Battle_submitflaggedaction_087c00(owner, 1, selected_slot);
    BattleSourceTypeNotice *notice = static_cast<BattleSourceTypeNotice *>(cro_target_Battle_allocatestagecommand_0855a8(owner, 3, selected_slot));
    cro_target_Battle_initializestagemessage_07d70c(notice->message, 1, 193);
    cro_target_Battle_appendstagemessageargument_07d678(notice->message, key);
    cro_target_Battle_submitstagecommand_07ac90(owner, notice);
    cro_target_Battle_submitflaggedaction_087c00(owner, 2, selected_slot);
    saved_entry->handler = cro_address_Battle_0d5868;
    *saved_state = 1;
}

// CRO file offset 0xd57ac. battle_queue_formation_group_callback source with original operation scheduling.
extern "C" void battle_refine_0d57ac_staged(BattleEntryCallback *entry, BattleItemCallbackOwner *context, unsigned slot, unsigned *state)
{
    unsigned * saved_state = state;
    __schedule_barrier();
    __schedule_barrier();
    if (*saved_state)
        return;
    BattleItemCallbackOwner *owner = context;
    __schedule_barrier();
    BattleEntryCallback *saved_entry = entry;
    __schedule_barrier();
    const unsigned selected_slot = slot;
    __schedule_barrier();
    __schedule_barrier();
    const unsigned group = cro_target_Battle_checkrosterqueueslot_089ad8(owner->battle, selected_slot);
    __schedule_barrier();
    const unsigned key = cro_target_Battle_getformationgroupkey_07c660(owner->battle, group);
    __schedule_barrier();
    cro_target_Battle_submitflaggedaction_087c00(owner, 1, selected_slot);
    __schedule_barrier();
    BattleSourceTypeNotice *notice = static_cast<BattleSourceTypeNotice *>(cro_target_Battle_allocatestagecommand_0855a8(owner, 3, selected_slot));
    __schedule_barrier();
    cro_target_Battle_initializestagemessage_07d70c(notice->message, 1, 193);
    __schedule_barrier();
    cro_target_Battle_appendstagemessageargument_07d678(notice->message, key);
    __schedule_barrier();
    cro_target_Battle_submitstagecommand_07ac90(owner, notice);
    __schedule_barrier();
    cro_target_Battle_submitflaggedaction_087c00(owner, 2, selected_slot);
    __schedule_barrier();
    saved_entry->handler = cro_address_Battle_0d5868;
    __schedule_barrier();
    *saved_state = 1;
    __schedule_barrier();
}

// CRO file offset 0xd662c. battle_queue_pending_species_351_base_form source with original operation scheduling.
extern "C" void battle_refine_0d662c_captured(void *, void * incoming_context, unsigned incoming_slot, const unsigned * incoming_state)
{
    void * context = incoming_context;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();
    const unsigned * state = incoming_state;
    __schedule_barrier();

    if (*state)
        battle_queue_species_351_base_form(context, slot);
}

// CRO file offset 0xd741c. battle_queue_source_notice_1612 source with original operation scheduling.
extern "C" void battle_refine_0d741c_rescheduled(void *, void *context, unsigned slot)
{
    void * owner = context;
    const unsigned selected_slot = slot;
    
    const unsigned message = 1612;
    if (cro_target_Battle_readcommandargument_085a08(2) != selected_slot)
        return;
    cro_target_Battle_submitflaggedaction_087c00(owner, 1, selected_slot);
    BattleSourceTypeNotice *notice = static_cast<BattleSourceTypeNotice *>(cro_target_Battle_allocatestagecommand_0855a8(owner, 3, selected_slot));
    cro_target_Battle_initializestagemessage_07d70c(notice->message, 2, message);
    cro_target_Battle_appendstagemessageargument_07d678(notice->message, selected_slot);
    cro_target_Battle_submitstagecommand_07ac90(owner, notice);
    cro_target_Battle_submitflaggedaction_087c00(owner, 2, selected_slot);
}

// CRO file offset 0xd7c78. battle_install_source_move_selection_callback source with original operation scheduling.
extern "C" void battle_refine_0d7c78_rescheduled(BattleEntryCallback *entry, void *, unsigned slot, unsigned *state)
{
    if (cro_target_Battle_readcommandargument_085a08(2) != slot)
        return;
    const unsigned pending = *state;
    
    if (!pending) {
        entry->handler = cro_address_Battle_0d7cbc;
        
        *state = 1;
    }
}

// CRO file offset 0xdaff0. battle_read_candidate_result source with original operation scheduling.
extern "C" void battle_refine_0daff0_captured(BattleCandidateQuery * incoming_query, BattleCandidateResult * incoming_result)
{
    BattleCandidateQuery * query = incoming_query;
    __schedule_barrier();
    BattleCandidateResult * result = incoming_result;
    __schedule_barrier();

    const char *const *variables = cro_address_Battle_0db040;
    BattleCandidateResult *output = result;
    __schedule_barrier();
    unsigned *value = cro_target_Battle_getcandidatevariable_001ec8(query->pawn, variables[1]);
    output->value = value ? *value : 0;
    value = cro_target_Battle_getcandidatevariable_001ec8(query->pawn, variables[2]);
    output->valid = value && *value;
}

// CRO file offset 0xdb044. battle_construct_candidate_query source with original operation scheduling.
extern "C" BattleCandidateQuery * battle_refine_0db044_captured(BattleCandidateQuery * incoming_query, void * incoming_heap, BattleCandidateResource * incoming_resource)
{
    BattleCandidateQuery * query = incoming_query;
    __schedule_barrier();
    void * heap = incoming_heap;
    __schedule_barrier();
    BattleCandidateResource * resource = incoming_resource;
    __schedule_barrier();

    query->reserved = 0;
    query->methods = &cro_address_Battle_0db090;
    __schedule_barrier();
    query->pawn = 0;
    query->buffer = 0;
    query->buffer_size = 0;
    query->state = 0;
    query->loaded_extent = 0;
    query->mode = 11;
    query->heap = heap;
    query->resource = resource;
    cro_target_Battle_preparecandidatearchive_0dae94(query);
    return query;
}

// CRO file offset 0xdb168. battle_begin_candidate_selection source with original operation scheduling.
extern "C" void battle_refine_0db168_captured(BattleSelectionController * incoming_controller, BattleSelectionHeap * incoming_parent, const BattleSelectionRequest * incoming_request)
{
    BattleSelectionController * controller = incoming_controller;
    __schedule_barrier();
    BattleSelectionHeap * parent = incoming_parent;
    __schedule_barrier();
    const BattleSelectionRequest * request = incoming_request;
    __schedule_barrier();

    const unsigned zero = 0;
    BattleSelectionHeap *parent_heap = parent;
    controller->finished = zero;
    controller->phase = zero;
    controller->move = request->move;
    controller->confirm = request->confirm;
    controller->group = cro_target_Battle_resolveparticipantgroup_071644(controller->battle, request->slot);
    controller->participant = cro_target_Battle_targetparticipant_0887e8(controller->roster, request->slot);
    controller->flags[0] = request->flags[0] != 0;
    controller->flags[1] = request->flags[1] != 0;
    controller->flags[2] = request->flags[2] != 0;
    controller->flags[3] = request->flags[3] != 0;
    controller->status[0].state = 1;
    controller->status[0].value = 100;
    controller->status[1].state = 1;
    controller->status[1].value = 100;
    controller->status[2].state = 1;
    controller->status[2].value = 100;
    controller->status[3].state = 1;
    controller->status[3].value = 100;
    controller->status[4].state = 1;
    controller->status[4].value = 100;
    if (controller->heap) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        if (controller->heap) {
            cro_target_Battle_deleteselectionheap_000268(controller->heap);
            controller->heap = 0;
        }
    }
    if (parent_heap->methods->available(parent_heap) < 524288) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return;
    }
    controller->heap = cro_target_Battle_createselectionheap_000270(parent_heap, -2, 524288, 0, 0, cro_address_Battle_0db2e4);
    controller->targets->heap = controller->heap;
    controller->primary->heap = controller->heap;
    cro_target_Battle_assignviewheap_0b30d4(controller->secondary, controller->heap);
}

// CRO file offset 0xdb168. battle_begin_candidate_selection source with original operation scheduling.
extern "C" void battle_refine_0db168_staged(BattleSelectionController *controller, BattleSelectionHeap *parent, const BattleSelectionRequest *request)
{
    const unsigned zero = 0;
    __schedule_barrier();
    BattleSelectionHeap *parent_heap = parent;
    __schedule_barrier();
    controller->finished = zero;
    __schedule_barrier();
    controller->phase = zero;
    __schedule_barrier();
    controller->move = request->move;
    __schedule_barrier();
    controller->confirm = request->confirm;
    __schedule_barrier();
    controller->group = cro_target_Battle_resolveparticipantgroup_071644(controller->battle, request->slot);
    __schedule_barrier();
    controller->participant = cro_target_Battle_targetparticipant_0887e8(controller->roster, request->slot);
    __schedule_barrier();
    controller->flags[0] = request->flags[0] != 0;
    __schedule_barrier();
    controller->flags[1] = request->flags[1] != 0;
    __schedule_barrier();
    controller->flags[2] = request->flags[2] != 0;
    __schedule_barrier();
    controller->flags[3] = request->flags[3] != 0;
    __schedule_barrier();
    controller->status[0].state = 1;
    __schedule_barrier();
    controller->status[0].value = 100;
    __schedule_barrier();
    controller->status[1].state = 1;
    __schedule_barrier();
    controller->status[1].value = 100;
    __schedule_barrier();
    controller->status[2].state = 1;
    __schedule_barrier();
    controller->status[2].value = 100;
    __schedule_barrier();
    controller->status[3].state = 1;
    __schedule_barrier();
    controller->status[3].value = 100;
    __schedule_barrier();
    controller->status[4].state = 1;
    __schedule_barrier();
    controller->status[4].value = 100;
    __schedule_barrier();
    if (controller->heap) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        if (controller->heap) {
            cro_target_Battle_deleteselectionheap_000268(controller->heap);
            controller->heap = 0;
        }
    }
    if (parent_heap->methods->available(parent_heap) < 524288) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return;
    }
    controller->heap = cro_target_Battle_createselectionheap_000270(parent_heap, -2, 524288, 0, 0, cro_address_Battle_0db2e4);
    __schedule_barrier();
    controller->targets->heap = controller->heap;
    __schedule_barrier();
    controller->primary->heap = controller->heap;
    cro_target_Battle_assignviewheap_0b30d4(controller->secondary, controller->heap);
}

// CRO file offset 0xdcddc. battle_multiply_node_scale source with original operation scheduling.
extern "C" void battle_refine_0dcddc_rescheduled(BattleTransformNode *node, const BattleTransformVector *factor)
{
    const float x = node->scale.value.x * factor->x;
    const float y = node->scale.value.y * factor->y;
    const float z = node->scale.value.z * factor->z;
    node->scale.value.z = z;
    
    node->scale.value.x = x;
    node->scale.value.y = y;
}
