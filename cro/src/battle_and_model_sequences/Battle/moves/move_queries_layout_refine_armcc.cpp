#include "../../../Battle/moves/move_queries_armcc.cpp"

// CRO file offset 0x90864. Preserve the recovered layout and stage its local field operations.
extern "C" unsigned battle_resolve_formation_group_slot_layout_staged_090864(BattleFormationLookupState * incoming_state, void * incoming_selection, unsigned incoming_slot)
{
    BattleFormationLookupState * state = incoming_state;
    void * selection = incoming_selection;
    unsigned slot = incoming_slot;
    __schedule_barrier();

    const unsigned group = cro_target_Battle_getslotgroup_089270(slot);
    __schedule_barrier();
    const int resolved = cro_target_Battle_groupselection_07e7bc(selection, group, slot);
    if (resolved >= 0) {
        unsigned char remaining = resolved;
        for (unsigned char i = 0; i < 4; ++i) {
            const bool match = cro_target_Battle_readformationslot_089b38(state->mode, state->settings->formation, i) == group;
            __schedule_barrier();
            __nop();
            if (match) {
                if (!remaining)
                    return i == 4 ? 4 : i;
                --remaining;
            }
        }
    }
    return 4;
}

// CRO file offset 0x62f7c. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_unpack_five_message_fields_layout_fields_062f7c(int byte_count, unsigned packed, int first_width, int second_width,
    int third_width, BattleFiveFieldOutput output)
{
    const int fourth_width = output.fourth_width;
    __schedule_barrier();
    const int fifth_width = output.fifth_width;
    __schedule_barrier();
    unsigned *const arguments = output.arguments;
    __schedule_barrier();
    const unsigned index = output.index;
    const unsigned checked_width = static_cast<unsigned>(first_width) + static_cast<unsigned>(second_width)
        + static_cast<unsigned>(third_width) + static_cast<unsigned>(fourth_width);
    if (static_cast<int>(checked_width) > static_cast<int>(static_cast<unsigned>(byte_count) << 3))
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (first_width == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (second_width == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (third_width == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (fourth_width == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (fifth_width == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);

    const unsigned first_mask = static_cast<unsigned short>(shift_message_field(1, first_width) - 1);
    const unsigned second_mask = static_cast<unsigned short>(shift_message_field(1, second_width) - 1);
    const unsigned third_mask = static_cast<unsigned short>(shift_message_field(1, third_width) - 1);
    const unsigned fourth_mask = static_cast<unsigned short>(shift_message_field(1, fourth_width) - 1);
    const unsigned fifth_mask = static_cast<unsigned short>(shift_message_field(1, fifth_width) - 1);

    const unsigned third_shift = static_cast<unsigned char>(static_cast<unsigned>(fourth_width) + fifth_width);
    const unsigned second_shift = static_cast<unsigned char>(static_cast<unsigned>(third_width) + third_shift);
    const unsigned first_shift = static_cast<unsigned char>(static_cast<unsigned>(second_width) + second_shift);
    const unsigned fourth_shift = static_cast<unsigned char>(fifth_width);
    arguments[index] = (first_shift < 32 ? packed >> first_shift : 0) & first_mask;
    arguments[index + 1] = (second_shift < 32 ? packed >> second_shift : 0) & second_mask;
    arguments[index + 2] = (third_shift < 32 ? packed >> third_shift : 0) & third_mask;
    arguments[index + 3] = (fourth_shift < 32 ? packed >> fourth_shift : 0) & fourth_mask;
    arguments[index + 4] = packed & fifth_mask;
}

// CRO file offset 0x5fe54. Preserve the recovered layout and stage its local field operations.
extern "C" int battle_calculate_source_item_scale_layout_staged_05fe54(const BattleQueuedSlotEntry * incoming_entry)
{
    const BattleQueuedSlotEntry * entry = incoming_entry;
    __schedule_barrier();

    int percent = cro_target_Battle_signeditemparameter_0914b8(entry->key, 3);
    __schedule_barrier();
    int whole = percent + 100;
    unsigned shifted = static_cast<unsigned>(percent) << 12;
    __schedule_barrier();
    int scaled = static_cast<int>(shifted + 409600u);
    const float fixed = static_cast<float>(scaled);
    float rounded = 0.5f;
    if (whole > 0)
        rounded = fixed + rounded;
    else
        rounded = fixed - rounded;
    return static_cast<int>(rounded) / 100;
}

// CRO file offset 0x8059c. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_sort_move_targets_layout_staged_08059c(BattleMoveTargetList * incoming_targets, void * incoming_context)
{
    BattleMoveTargetList * targets = incoming_targets;
    void * context = incoming_context;
    __schedule_barrier();

    unsigned count = targets->count;
    __schedule_barrier();
    if (count <= 1)
        return;

    unsigned index = 0;
    do {
        const unsigned key = cro_target_Battle_gettargetsortkey_082278(
            context, targets->participants[index], 1);
        targets->sort_keys[index++] = key;
        count = targets->count;
    } while (index < count);

    count = static_cast<unsigned char>(count);
    for (unsigned first = 0; first < count; ++first) {
        count = static_cast<unsigned char>(count);
        for (unsigned second = first + 1; count > second; ++second) {
            const unsigned first_key = targets->sort_keys[first];
            const unsigned second_key = targets->sort_keys[second];
            if (second_key > first_key ||
                (second_key == first_key && cro_target_Battle_choosetargetindex_082c00(2) != 0)) {
                BattleModeTwoParticipant *first_target = targets->participants[first];
                const unsigned short first_value = targets->primary_values[first];
                const unsigned short saved_key = targets->sort_keys[first];
                targets->participants[first] = targets->participants[second];
                targets->primary_values[first] = targets->primary_values[second];
                targets->sort_keys[first] = targets->sort_keys[second];
                targets->participants[second] = first_target;
                targets->primary_values[second] = first_value;
                targets->sort_keys[second] = saved_key;
            }
            count = targets->count;
        }
    }
}

// CRO file offset 0xb3a2c. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_install_participant_party_layout_capture_0b3a2c(BattlePartyRosterState * incoming_owner, unsigned incoming_side, BattleParty * incoming_party, const BattlePartyPowerUpEntry * incoming_power_ups, const void * incoming_trainer_status)
{
    BattlePartyRosterState * owner = incoming_owner;
    __schedule_barrier();
    unsigned side = incoming_side;
    __schedule_barrier();
    BattleParty * party = incoming_party;
    __schedule_barrier();
    const BattlePartyPowerUpEntry * power_ups = incoming_power_ups;
    __schedule_barrier();
    const void * trainer_status = incoming_trainer_status;
    __schedule_barrier();
    struct PartyInstallWork {
        unsigned reserved_000;
        volatile unsigned count;
        unsigned char reserved_008[12];
        void *volatile context;
        unsigned reserved_018;
        BattleParticipantSetupWork setup;
    } work;
    owner->parties[side] = party;
    work.count = cro_target_Battle_countpartymembers_000290(party);
    BattleMoveTargetSide *group = &owner->sides[side];
    work.context = owner->context;
    for (unsigned i = 0; i < work.count; ++i) {
        unsigned slot = cro_target_Battle_partyslot_088540(side, static_cast<unsigned char>(i));
        BattlePartyMember *member = cro_target_Battle_getpartymember_0002f0(party, i);
        if (!owner->reserve[slot])
            cro_target_Battle_participantassert_0001b8(0, 0, 0);
        if (owner->participants[slot])
            cro_target_Battle_participantassert_0001b8(0, 0, 0);

        owner->participants[slot] = owner->reserve[slot];
        owner->reserve[slot] = 0;
        work.setup.participant = owner->participants[slot];
        BattleParticipantSetupArguments &args = work.setup.args;
        const void *status = trainer_status;
        __schedule_barrier();
        unsigned friendship = status ? cro_target_Battle_memberfriendship_001e78(member, status) : 0;
        args.x = 0.0f;
        args.y = 0.0f;
        args.z = 0.0f;
        args.scale = 1.0f;
        args.slot = slot;
        args.friendship = friendship;
        args.state_context = work.context;
        args.member = member;
        cro_target_Battle_copypowerup_0012b0(&args.power_up, &power_ups[i].power_up);
        cro_target_Battle_initializeparticipant_0604e4(work.setup.participant, &args);
        cro_target_Battle_appendsideparticipant_0627f0(group, owner->participants[slot]);
    }
    cro_target_Battle_updatepartyside_060824(owner, side);
    cro_target_Battle_partitionpartyside_0dc110(group);
}

// CRO file offset 0x851b4. Preserve the recovered layout and stage its argument captures.
extern "C" unsigned battle_queue_registered_slot_effect_layout_capture_0851b4(const BattleModeTwoParticipant * incoming_participant, unsigned incoming_key, unsigned incoming_argument)
{
    unsigned key = incoming_key;
    __schedule_barrier();
    unsigned argument = incoming_argument;
    __schedule_barrier();
    const BattleModeTwoParticipant * participant = incoming_participant;
    __schedule_barrier();
    const unsigned effect_key = key;
    const unsigned effect_argument = argument;
    __schedule_barrier();
    const volatile BattleQueuedEffectHandler *const handlers = cro_address_Battle_085298;
    const unsigned count = 335;
    __schedule_barrier();
    unsigned index = 0;
    do {
        const unsigned registered = handlers[index].key;
        if (registered != effect_key)
            continue;

        const unsigned slot = participant->slot;
        unsigned group = 0;
        __schedule_barrier();
        unsigned visited = 0;
        BattleQueuedSlotEntry *entry =
            static_cast<BattleQueuedSlotEntry *>(cro_target_Battle_getslotentry_0601a8(group, slot));
        if (entry) {
            do {
                __nop();
                if (entry->key == effect_key)
                    return 0;
                ++visited;
                if (visited > 8)
                    return 0;
                entry = cro_target_Battle_findnextslotentry_060080(entry);
            } while (entry);
        }

        unsigned configuration;
        const unsigned prepared = handlers[index].prepare(&configuration);
        if (!prepared)
            return 0;
        cro_target_Battle_createslotentry_0601fc(group, effect_key, 2, effect_argument, slot, prepared,
            static_cast<unsigned short>(configuration));
        return 1;
    } while (++index < count);
    return 0;
}

// Read the participant species before performing its form-specific checks.
extern "C" unsigned battle_read_participant_species_field(const BattleModeTwoParticipant *participant)
{
    return participant->species;
}
