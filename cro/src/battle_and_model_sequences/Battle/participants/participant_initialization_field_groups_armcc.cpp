#include "../../../Battle/moves/move_queries_armcc.cpp"
#include "../../../leaf_fields.hpp"

// CRO file offset 0x606fc. Initialize the participant resource fields and event records.
extern "C" void battle_initialize_participant_fields_at_0606fc(BattleParticipantInitialization *participant, const BattleParticipantSetupArguments *arguments)
{
    const unsigned zero = 0;
    unsigned saved = cro_target_Battle_initialsavecore_001290(arguments->member);
    participant->slot = arguments->slot;
    participant->species = cro_target_Battle_readpartymemberspecies_0002a0(arguments->member);
    participant->core = arguments->member;
    participant->hp = cro_target_Battle_initialhp_001298(arguments->member);
    participant->maximum_hp = cro_target_Battle_initialpower_0012a0(arguments->member, 0);
    unsigned item = cro_target_Battle_initialitem_000400(arguments->member);
    participant->item = item;
    if (item > 920)
        participant->item = 0;
    participant->previous_item = 0;
    unsigned flags = participant->flags;
    participant->linked_core = 0;
    participant->linked_value = 0;
    participant->linked_slot = 31;
    participant->flags = flags & ~224u;
    unsigned form = cro_target_Battle_initialform_000510(arguments->member);
    participant->flags = (participant->flags & ~31u) | (form & 31u);
    participant->ability = cro_target_Battle_initialability_0012a8(arguments->member);
    participant->level = cro_target_Battle_prizelevel_000428(arguments->member);
    participant->primary_property = cro_target_Battle_initialformproperty_07bee8(participant->species, participant->flags & 31, 1);
    participant->secondary_property = cro_target_Battle_initialformproperty_07bee8(participant->species, participant->flags & 31, 3);
    participant->target_state[0] = 0;
    participant->target_state[3] = 0;
    participant->flags &= ~256u;
    participant->target_state[1] = 0;
    participant->target_state[2] = 31;
    cro_target_Battle_copypowerup_0012b0(&participant->power_up, &arguments->power_up);
    void *core = arguments->member;
    BattleInitialStatValues *values = &participant->values;
    const volatile unsigned char *stat_order = cro_address_Battle_06081c;
    values->sum = 0;
    for (unsigned index = 0; index < 6; ++index) {
        unsigned char *stat;
        switch (stat_order[index]) {
        case 0: stat = &values->stats[0]; __schedule_barrier(); break;
        case 1: stat = &values->stats[1]; __schedule_barrier(); break;
        case 2: stat = &values->stats[2]; __schedule_barrier(); break;
        case 5: stat = &values->stats[3]; __schedule_barrier(); break;
        case 3: stat = &values->stats[4]; __schedule_barrier(); break;
        case 4: stat = &values->stats[5]; __schedule_barrier(); break;
        default:
            cro_target_Battle_assert_000188(0, 0, 0, 0);
            stat = 0;
            break;
        }
        if (stat) {
            unsigned value = static_cast<unsigned char>(cro_target_Battle_initialstatvalue_0012b8(core, stat_order[index]));
            *stat = value;
            values->sum += value;
        }
    }
    values->nature = cro_target_Battle_initialnature_0012c0(core);
    values->reserved = 0;
    cro_target_Battle_initializemoves_07bd18(participant, arguments->member, 1, 1);
    participant->move_count = cro_target_Battle_initialmovepp_07baf8(participant, arguments->member, 1);
    participant->reserved_23c = 0;
    volatile unsigned char *stages = participant->stages;
    #pragma unroll(7)
    for (unsigned index = 0; index < 7; ++index)
        stages[index] = 6;
    cro_target_Battle_initialmovesreset_07bc58(participant, 0);
    unsigned effect = cro_target_Battle_initialitemeffect_0012c8(arguments->member);
    if (effect) {
        unsigned long long selection;
        cro_target_Battle_preparetargetselection_07d3d4(&selection, effect, participant->slot);
        __builtin_memcpy(&participant->selections[effect], &selection, sizeof(selection));
        participant->selection_state[effect] = 0;
    }
    unsigned char *region = reinterpret_cast<unsigned char *>(participant) + 512;
    __schedule_barrier();
    cro::field<unsigned short>(region, 66) = 10000;
    cro::field<unsigned short>(region, 64) = zero;
    cro::field<unsigned short>(region, 242) = zero;
    participant->timed_kind = zero;
    cro::field<unsigned short>(region, 76) = zero;
    cro::field<unsigned short>(region, 72) = zero;
    participant->pending_kind = zero;
    participant->default_slot = 18;
    cro::field<unsigned short>(region, 68) = zero;
    cro::field<unsigned short>(region, 244) = zero;
    participant->choice = 31;
    participant->reserved_23b = zero;
    participant->friendship = arguments->friendship;
    participant->state_context = arguments->state_context;
    participant->dirty = 1;
    cro::field<unsigned short>(region, 80) = zero;
    cro::field<unsigned char>(region, 82) = zero;
    cro::field<__packed unsigned short>(region, 83) = zero;
    participant->pending_stage = zero;
    cro::field<unsigned char>(region, 86) = zero;
    cro_target_Battle_initialeventreset_090684(participant->event_handle);
    cro_target_Battle_initialmemoryclear_000628(participant->event_payload, sizeof(participant->event_payload));
    cro::field<unsigned short>(region, 236) = zero;
    participant->event_history[0] = zero;
    participant->event_history[1] = zero;
    participant->event_history[2] = zero;
    participant->recorded_slot_count = zero;
    return cro_target_Battle_initialrestorecore_0012d0(arguments->member, saved);
}

// CRO file offset 0x607f4. Initialize the participant resource fields and event records.
extern "C" void battle_initialize_participant_fields_at_0607f4(BattleParticipantInitialization *participant, const BattleParticipantSetupArguments *arguments)
{
    const unsigned zero = 0;
    unsigned saved = cro_target_Battle_initialsavecore_001290(arguments->member);
    participant->slot = arguments->slot;
    participant->species = cro_target_Battle_readpartymemberspecies_0002a0(arguments->member);
    participant->core = arguments->member;
    participant->hp = cro_target_Battle_initialhp_001298(arguments->member);
    participant->maximum_hp = cro_target_Battle_initialpower_0012a0(arguments->member, 0);
    unsigned item = cro_target_Battle_initialitem_000400(arguments->member);
    participant->item = item;
    if (item > 920)
        participant->item = 0;
    participant->previous_item = 0;
    unsigned flags = participant->flags;
    participant->linked_core = 0;
    participant->linked_value = 0;
    participant->linked_slot = 31;
    participant->flags = flags & ~224u;
    unsigned form = cro_target_Battle_initialform_000510(arguments->member);
    participant->flags = (participant->flags & ~31u) | (form & 31u);
    participant->ability = cro_target_Battle_initialability_0012a8(arguments->member);
    participant->level = cro_target_Battle_prizelevel_000428(arguments->member);
    participant->primary_property = cro_target_Battle_initialformproperty_07bee8(participant->species, participant->flags & 31, 1);
    participant->secondary_property = cro_target_Battle_initialformproperty_07bee8(participant->species, participant->flags & 31, 3);
    participant->target_state[0] = 0;
    participant->target_state[3] = 0;
    participant->flags &= ~256u;
    participant->target_state[1] = 0;
    participant->target_state[2] = 31;
    cro_target_Battle_copypowerup_0012b0(&participant->power_up, &arguments->power_up);
    void *core = arguments->member;
    BattleInitialStatValues *values = &participant->values;
    const volatile unsigned char *stat_order = cro_address_Battle_06081c;
    values->sum = 0;
    for (unsigned index = 0; index < 6; ++index) {
        unsigned char *stat;
        switch (stat_order[index]) {
        case 0: stat = &values->stats[0]; __schedule_barrier(); break;
        case 1: stat = &values->stats[1]; __schedule_barrier(); break;
        case 2: stat = &values->stats[2]; __schedule_barrier(); break;
        case 5: stat = &values->stats[3]; __schedule_barrier(); break;
        case 3: stat = &values->stats[4]; __schedule_barrier(); break;
        case 4: stat = &values->stats[5]; __schedule_barrier(); break;
        default:
            cro_target_Battle_assert_000188(0, 0, 0, 0);
            stat = 0;
            break;
        }
        if (stat) {
            unsigned value = static_cast<unsigned char>(cro_target_Battle_initialstatvalue_0012b8(core, stat_order[index]));
            *stat = value;
            values->sum += value;
        }
    }
    values->nature = cro_target_Battle_initialnature_0012c0(core);
    values->reserved = 0;
    cro_target_Battle_initializemoves_07bd18(participant, arguments->member, 1, 1);
    participant->move_count = cro_target_Battle_initialmovepp_07baf8(participant, arguments->member, 1);
    participant->reserved_23c = 0;
    volatile unsigned char *stages = participant->stages;
    #pragma unroll(7)
    for (unsigned index = 0; index < 7; ++index)
        stages[index] = 6;
    cro_target_Battle_initialmovesreset_07bc58(participant, 0);
    unsigned effect = cro_target_Battle_initialitemeffect_0012c8(arguments->member);
    if (effect) {
        unsigned long long selection;
        cro_target_Battle_preparetargetselection_07d3d4(&selection, effect, participant->slot);
        __builtin_memcpy(&participant->selections[effect], &selection, sizeof(selection));
        participant->selection_state[effect] = 0;
    }
    participant->event = 10000;
    participant->default_slot = 18;
    participant->choice = 31;
    participant->friendship = arguments->friendship;
    participant->state_context = arguments->state_context;
    participant->dirty = 1;
    participant->stage = zero;
    participant->stage_flags.value = zero;
    participant->pending_stage = zero;
    participant->reserved_256 = zero;
    cro_target_Battle_initialeventreset_090684(participant->event_handle);
    cro_target_Battle_initialmemoryclear_000628(participant->event_payload, sizeof(participant->event_payload));
    participant->event_state = zero;
    participant->event_history[0] = zero;
    participant->event_history[1] = zero;
    participant->event_history[2] = zero;
    participant->recorded_slot_count = zero;
    return cro_target_Battle_initialrestorecore_0012d0(arguments->member, saved);
}

// CRO file offset 0x607e0. Initialize the participant resource fields and event records.
extern "C" void battle_initialize_participant_fields_at_0607e0(BattleParticipantInitialization *participant, const BattleParticipantSetupArguments *arguments)
{
    const unsigned zero = 0;
    unsigned saved = cro_target_Battle_initialsavecore_001290(arguments->member);
    participant->slot = arguments->slot;
    participant->species = cro_target_Battle_readpartymemberspecies_0002a0(arguments->member);
    participant->core = arguments->member;
    participant->hp = cro_target_Battle_initialhp_001298(arguments->member);
    participant->maximum_hp = cro_target_Battle_initialpower_0012a0(arguments->member, 0);
    unsigned item = cro_target_Battle_initialitem_000400(arguments->member);
    participant->item = item;
    if (item > 920)
        participant->item = 0;
    participant->previous_item = 0;
    unsigned flags = participant->flags;
    participant->linked_core = 0;
    participant->linked_value = 0;
    participant->linked_slot = 31;
    participant->flags = flags & ~224u;
    unsigned form = cro_target_Battle_initialform_000510(arguments->member);
    participant->flags = (participant->flags & ~31u) | (form & 31u);
    participant->ability = cro_target_Battle_initialability_0012a8(arguments->member);
    participant->level = cro_target_Battle_prizelevel_000428(arguments->member);
    participant->primary_property = cro_target_Battle_initialformproperty_07bee8(participant->species, participant->flags & 31, 1);
    participant->secondary_property = cro_target_Battle_initialformproperty_07bee8(participant->species, participant->flags & 31, 3);
    participant->target_state[0] = 0;
    participant->target_state[3] = 0;
    participant->flags &= ~256u;
    participant->target_state[1] = 0;
    participant->target_state[2] = 31;
    cro_target_Battle_copypowerup_0012b0(&participant->power_up, &arguments->power_up);
    void *core = arguments->member;
    BattleInitialStatValues *values = &participant->values;
    const volatile unsigned char *stat_order = cro_address_Battle_06081c;
    values->sum = 0;
    for (unsigned index = 0; index < 6; ++index) {
        unsigned char *stat;
        switch (stat_order[index]) {
        case 0: stat = &values->stats[0]; __schedule_barrier(); break;
        case 1: stat = &values->stats[1]; __schedule_barrier(); break;
        case 2: stat = &values->stats[2]; __schedule_barrier(); break;
        case 5: stat = &values->stats[3]; __schedule_barrier(); break;
        case 3: stat = &values->stats[4]; __schedule_barrier(); break;
        case 4: stat = &values->stats[5]; __schedule_barrier(); break;
        default:
            cro_target_Battle_assert_000188(0, 0, 0, 0);
            stat = 0;
            break;
        }
        if (stat) {
            unsigned value = static_cast<unsigned char>(cro_target_Battle_initialstatvalue_0012b8(core, stat_order[index]));
            *stat = value;
            values->sum += value;
        }
    }
    values->nature = cro_target_Battle_initialnature_0012c0(core);
    values->reserved = 0;
    cro_target_Battle_initializemoves_07bd18(participant, arguments->member, 1, 1);
    participant->move_count = cro_target_Battle_initialmovepp_07baf8(participant, arguments->member, 1);
    participant->reserved_23c = 0;
    volatile unsigned char *stages = participant->stages;
    #pragma unroll(7)
    for (unsigned index = 0; index < 7; ++index)
        stages[index] = 6;
    cro_target_Battle_initialmovesreset_07bc58(participant, 0);
    unsigned effect = cro_target_Battle_initialitemeffect_0012c8(arguments->member);
    if (effect) {
        unsigned long long selection;
        cro_target_Battle_preparetargetselection_07d3d4(&selection, effect, participant->slot);
        __builtin_memcpy(&participant->selections[effect], &selection, sizeof(selection));
        participant->selection_state[effect] = 0;
    }
    unsigned char *region = reinterpret_cast<unsigned char *>(participant) + 512;
    __schedule_barrier();
    cro::field<unsigned short>(region, 66) = 10000;
    participant->default_slot = 18;
    participant->choice = 31;
    participant->friendship = arguments->friendship;
    participant->state_context = arguments->state_context;
    participant->dirty = 1;
    participant->pending_stage = zero;
    cro::field<unsigned char>(region, 86) = zero;
    cro_target_Battle_initialeventreset_090684(participant->event_handle);
    cro_target_Battle_initialmemoryclear_000628(participant->event_payload, sizeof(participant->event_payload));
    cro::field<unsigned short>(region, 236) = zero;
    return cro_target_Battle_initialrestorecore_0012d0(arguments->member, saved);
}

// CRO file offset 0x60778. Initialize the participant resource fields and event records.
extern "C" void battle_initialize_participant_fields_at_060778(BattleParticipantInitialization *participant, const BattleParticipantSetupArguments *arguments)
{
    const unsigned zero = 0;
    unsigned saved = cro_target_Battle_initialsavecore_001290(arguments->member);
    participant->slot = arguments->slot;
    participant->species = cro_target_Battle_readpartymemberspecies_0002a0(arguments->member);
    participant->core = arguments->member;
    participant->hp = cro_target_Battle_initialhp_001298(arguments->member);
    participant->maximum_hp = cro_target_Battle_initialpower_0012a0(arguments->member, 0);
    unsigned item = cro_target_Battle_initialitem_000400(arguments->member);
    participant->item = item;
    if (item > 920)
        participant->item = 0;
    participant->previous_item = 0;
    unsigned flags = participant->flags;
    participant->linked_core = 0;
    participant->linked_value = 0;
    participant->linked_slot = 31;
    participant->flags = flags & ~224u;
    unsigned form = cro_target_Battle_initialform_000510(arguments->member);
    participant->flags = (participant->flags & ~31u) | (form & 31u);
    participant->ability = cro_target_Battle_initialability_0012a8(arguments->member);
    participant->level = cro_target_Battle_prizelevel_000428(arguments->member);
    participant->primary_property = cro_target_Battle_initialformproperty_07bee8(participant->species, participant->flags & 31, 1);
    participant->secondary_property = cro_target_Battle_initialformproperty_07bee8(participant->species, participant->flags & 31, 3);
    participant->target_state[0] = 0;
    participant->target_state[3] = 0;
    participant->flags &= ~256u;
    participant->target_state[1] = 0;
    participant->target_state[2] = 31;
    cro_target_Battle_copypowerup_0012b0(&participant->power_up, &arguments->power_up);
    void *core = arguments->member;
    BattleInitialStatValues *values = &participant->values;
    const volatile unsigned char *stat_order = cro_address_Battle_06081c;
    values->sum = 0;
    for (unsigned index = 0; index < 6; ++index) {
        unsigned char *stat;
        switch (stat_order[index]) {
        case 0: stat = &values->stats[0]; __schedule_barrier(); break;
        case 1: stat = &values->stats[1]; __schedule_barrier(); break;
        case 2: stat = &values->stats[2]; __schedule_barrier(); break;
        case 5: stat = &values->stats[3]; __schedule_barrier(); break;
        case 3: stat = &values->stats[4]; __schedule_barrier(); break;
        case 4: stat = &values->stats[5]; __schedule_barrier(); break;
        default:
            cro_target_Battle_assert_000188(0, 0, 0, 0);
            stat = 0;
            break;
        }
        if (stat) {
            unsigned value = static_cast<unsigned char>(cro_target_Battle_initialstatvalue_0012b8(core, stat_order[index]));
            *stat = value;
            values->sum += value;
        }
    }
    values->nature = cro_target_Battle_initialnature_0012c0(core);
    values->reserved = 0;
    cro_target_Battle_initializemoves_07bd18(participant, arguments->member, 1, 1);
    participant->move_count = cro_target_Battle_initialmovepp_07baf8(participant, arguments->member, 1);
    participant->reserved_23c = 0;
    volatile unsigned char *stages = participant->stages;
    #pragma unroll(7)
    for (unsigned index = 0; index < 7; ++index)
        stages[index] = 6;
    cro_target_Battle_initialmovesreset_07bc58(participant, 0);
    unsigned effect = cro_target_Battle_initialitemeffect_0012c8(arguments->member);
    if (effect) {
        unsigned long long selection;
        cro_target_Battle_preparetargetselection_07d3d4(&selection, effect, participant->slot);
        __builtin_memcpy(&participant->selections[effect], &selection, sizeof(selection));
        participant->selection_state[effect] = 0;
    }
    participant->event = 10000;
    participant->default_slot = 18;
    participant->choice = 31;
    participant->friendship = arguments->friendship;
    participant->state_context = arguments->state_context;
    participant->dirty = 1;
    participant->pending_stage = zero;
    participant->reserved_256 = zero;
    cro_target_Battle_initialeventreset_090684(participant->event_handle);
    cro_target_Battle_initialmemoryclear_000628(participant->event_payload, sizeof(participant->event_payload));
    participant->event_state = zero;
    return cro_target_Battle_initialrestorecore_0012d0(arguments->member, saved);
}
