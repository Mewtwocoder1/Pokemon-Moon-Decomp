#include "../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;

extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_invalidgroup_0001b8(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_participanteligible_086dec(const void *);
extern "C" const Byte cro_address_Battle_088598[4];

struct GroupRoster {
    void *participants[6];
    Byte count;
};

// CRO file offset 0x888b4. Count group members that are not eligible for the checked operation.
extern "C" Byte battle_count_ineligible_group_members(const GroupRoster *group)
{
    int index = 0;
    int eligible = 0;
    while (index < group->count) {
        if (cro_target_Battle_participanteligible_086dec(group->participants[index]))
            ++eligible;
        ++index;
    }
    const unsigned selected = static_cast<Byte>(eligible);
    __schedule_barrier();
    const unsigned count = group->count;
    if (count >= selected)
        return count - selected;
    cro_target_Battle_assert_000188(0, 0, 0, 0);
    return 0;
}

// CRO file offset 0x88540. Map a group and relative member to the corresponding slot.
extern "C" unsigned battle_map_group_member_slot(unsigned group, unsigned member)
{
    const unsigned saved_member = member;
    if (group >= 4)
        cro_target_Battle_invalidgroup_0001b8(0, 0, 0);
    const unsigned first = cro_address_Battle_088598[group];
    if (saved_member < 6)
        return static_cast<Byte>(first + saved_member);
    cro_target_Battle_assert_000188(0, 0, 0, 0);
    return first;
}

extern "C" unsigned cro_target_Battle_checkbattleflag_090634(const void *, unsigned);
extern "C" unsigned cro_target_Battle_hasregisteredmove_0dd5d0(const void *, unsigned);
extern "C" const unsigned short cro_address_Battle_0889b8[7];

// CRO file offset 0x88940. Check the restricted move table when the battle flag is set.
extern "C" unsigned battle_is_restricted_move(const void *battle, unsigned move)
{
    if (!cro_target_Battle_checkbattleflag_090634(battle, 131072) ||
        cro_target_Battle_hasregisteredmove_0dd5d0(battle, move))
        return 0;
    const unsigned short *const table = cro_address_Battle_0889b8;
    if (table[0] != move) {
        unsigned index = 1;
        do {
            if (table[index] == move || table[index + 1] == move)
                return 1;
            index += 2;
        } while (index < 7);
        return 0;
    }
    return 1;
}

struct TrainerPresentation {
    Byte reserved_000[8];
    unsigned appearance;
};
struct TrainerController;
struct TrainerControllerVTable {
    unsigned unused[2];
    unsigned (*initialize)(TrainerController *, void *);
    unsigned reserved_00c[78];
    unsigned (*appearance)(TrainerController *);
};
struct TrainerController {
    TrainerControllerVTable *vtable;
};
struct TrainerFormation {
    Byte reserved_000[103];
    Byte multi_trainer;
};
struct TrainerPresentationState {
    void *reserved;
    void *heap;
    void *participants;
    TrainerFormation *formation;
    TrainerController *controller;
    Byte reserved_014[2656];
    Byte trainer_variant;
    Byte reserved_a71[9];
    Byte active_group;
    Byte reserved_a7b[17];
    TrainerPresentation *primary[4];
    TrainerPresentation *secondary[4];
    TrainerPresentation *status[4];
    Byte reserved_ac0[196];
    unsigned binding[6];
};
extern "C" unsigned cro_target_Battle_readbinding_08dc38(void *);
extern "C" void cro_target_Battle_settrainerbinding_09ba40(TrainerController *, unsigned);

// CRO file offset 0x88ba0. Initialize the presentation controller and propagate its appearance.
extern "C" unsigned battle_start_trainer_presentation(TrainerPresentationState *state)
{
    TrainerController *controller = state->controller;
    if (!controller->vtable->initialize(controller, state->heap))
        return 0;
    if (state->formation->multi_trainer == 1) {
        const unsigned binding = static_cast<unsigned short>(cro_target_Battle_readbinding_08dc38(state->binding));
        cro_target_Battle_settrainerbinding_09ba40(state->controller, binding);
    }

    controller = state->controller;
    const unsigned appearance = controller->vtable->appearance(controller);
    for (unsigned group = 0; group < 4; ++group) {
        TrainerPresentation *primary = state->primary[group];
        if (primary)
            primary->appearance = appearance;
        TrainerPresentation *secondary = state->secondary[group];
        if (secondary)
            secondary->appearance = appearance;
    }
    return 1;
}

struct TrainerSetup {
    Byte reserved_000[102];
    Byte group;
};
struct TrainerControllerArguments {
    TrainerPresentationState *state;
    TrainerPresentation *presentation;
    void *resource;
    Byte variant;
    Byte trainer_variant;
};
extern "C" void *cro_target_Battle_allocate_000210(unsigned, void *);
extern "C" TrainerController *cro_target_Battle_constructtrainer_03c294(void *, const TrainerControllerArguments *);

// CRO file offset 0x88c3c. Allocate the presentation controller and bind it to the selected trainer.
extern "C" void battle_create_trainer_controller(TrainerPresentationState *state, const TrainerSetup *setup,
    unsigned variant)
{
    const unsigned group = state->formation->multi_trainer == 1 ? setup->group : state->active_group;
    TrainerPresentation *const presentation = state->primary[group];
    TrainerControllerArguments arguments;
    arguments.state = state;
    arguments.presentation = presentation;
    arguments.resource = field<void *>(state, 2616);
    arguments.variant = variant;
    arguments.trainer_variant = field<Byte>(state, 2676);

    void *memory = cro_target_Battle_allocate_000210(792, state->heap);
    TrainerController *controller = memory ? cro_target_Battle_constructtrainer_03c294(memory, &arguments) : 0;
    state->controller = controller;
    field<TrainerController *>(presentation, 2816) = controller;
}

extern "C" void cro_target_Battle_initializebinding_088184(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_bindpresentation_088160(TrainerPresentation *, void *);

// CRO file offset 0x88cac. Bind all available trainer presentations to the shared record.
extern "C" void battle_bind_trainer_presentations(TrainerPresentationState *state, const void *config)
{
    if (state->formation->multi_trainer != 1)
        return;
    void *const binding = state->binding;
    const unsigned *const fields = reinterpret_cast<const unsigned *>(static_cast<const Byte *>(config) + 976);
    cro_target_Battle_initializebinding_088184(binding, fields[0], fields[1]);
    cro_target_Battle_bindpresentation_088160(state->primary[0], binding);
    cro_target_Battle_bindpresentation_088160(state->primary[1], binding);
    if (state->primary[2])
        cro_target_Battle_bindpresentation_088160(state->primary[2], binding);
    if (state->primary[3])
        cro_target_Battle_bindpresentation_088160(state->primary[3], binding);
}

struct TrainerParty {
    void *record;
    signed char slots[6];
};
struct TrainerPartyCollection {
    Byte reserved[104];
    TrainerParty *groups[4];
};
extern "C" unsigned cro_target_Battle_firstgroupslot_088884(unsigned);
extern "C" void *cro_target_Battle_partyentry_000298(void *, unsigned);
extern "C" unsigned cro_target_Battle_checkentrykind_0015e0(void *, unsigned);
extern "C" unsigned cro_target_Battle_entryspecies_0002a0(void *);
extern "C" unsigned cro_target_Battle_entryform_000510(void *);
extern "C" unsigned cro_target_Battle_entryvariant_001800(void *);
extern "C" unsigned cro_target_Battle_entryattribute_000428(void *);
extern "C" unsigned cro_target_Battle_entryflag_000400(void *);
extern "C" void cro_target_Battle_writetrainerrecord_04ff88(void *, unsigned, unsigned, unsigned,
    unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0x88d20. Populate each trainer's six presentation records.
extern "C" void battle_initialize_trainer_party_records(TrainerPresentationState *state,
    const TrainerPartyCollection *parties)
{
    for (unsigned group = 0; group < 4; ++group) {
        TrainerParty *const party = parties->groups[group];
        if (!party)
            continue;
        void *const output = field<void *>(state, 2928 + group * 4);
        const unsigned group_id = static_cast<Byte>(group);
        for (unsigned index = 0; index < 6; ++index) {
            unsigned slot = 31;
            if (party->slots[index] >= 0)
                slot = cro_target_Battle_firstgroupslot_088884(group_id) + party->slots[index];
            void *const entry = cro_target_Battle_partyentry_000298(party->record, index);
            const unsigned species = cro_target_Battle_checkentrykind_0015e0(entry, 2) ? 803 :
                cro_target_Battle_entryspecies_0002a0(entry);
            const unsigned form = cro_target_Battle_entryform_000510(entry);
            const unsigned variant = cro_target_Battle_entryvariant_001800(entry);
            const unsigned attribute = static_cast<Byte>(cro_target_Battle_entryattribute_000428(entry));
            const unsigned flag = cro_target_Battle_entryflag_000400(entry) != 0;
            cro_target_Battle_writetrainerrecord_04ff88(output, static_cast<Byte>(index),
                static_cast<Byte>(slot), species, form, variant, attribute, flag);
        }
    }
}

struct TrainerPresentationConfig {
    Byte mode;
    Byte format;
    Byte reserved_002[98];
    Byte option;
    Byte variant;
};
struct TrainerPresentationArguments {
    void *heap;
    Byte format;
    Byte option;
    Byte variant;
    Byte mode;
    Byte multi_trainer;
    Byte active_group;
    Byte setup_mode;
    Byte presentation_variant;
    void *resource;
    TrainerPresentationState *state;
    void *records;
    void *labels;
    void *descriptors;
    void *category;
    void *models[4];
    void *animations[4];
    unsigned setting;
};
struct TrainerPresentationResult {
    void *controller;
    TrainerPresentation *primary[4];
    TrainerPresentation *secondary[4];
    TrainerPresentation *status[4];
};
extern "C" unsigned cro_target_Battle_presentationmode_0884e4();
extern "C" unsigned cro_target_Battle_presetvariant_0001d0(void *);
extern "C" void *cro_target_Battle_getcategory_053464();
extern "C" void *cro_target_Battle_getmodel_053434(unsigned);
extern "C" void *cro_target_Battle_getanimation_053474(unsigned);
extern "C" void cro_target_Battle_constructpresentations_045c9c(
    const TrainerPresentationArguments *, TrainerPresentationResult *);

// CRO file offset 0x88e28. Build and install the trainer presentation configuration.
extern "C" void battle_initialize_trainer_presentations(TrainerPresentationState *state, void *heap,
    const TrainerPresentationConfig *config)
{
    TrainerPresentationArguments arguments;
    arguments.heap = heap;
    arguments.format = config->format;
    arguments.variant = config->variant;
    arguments.option = config->option;
    const unsigned mode = static_cast<const volatile TrainerPresentationConfig *>(config)->mode;
    arguments.mode = mode ? 0 : mode;
    arguments.multi_trainer = state->formation->multi_trainer == 1;
    arguments.active_group = state->active_group;
    arguments.setup_mode = cro_target_Battle_presentationmode_0884e4();
    const unsigned group = state->active_group;
    void *preset = field<void *>(state, 2752 + group * 44);
    if (!preset)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    __nop();
    arguments.presentation_variant = cro_target_Battle_presetvariant_0001d0(preset);
    arguments.state = state;
    arguments.resource = field<void *>(state, 2528);
    arguments.records = reinterpret_cast<Byte *>(state) + 2640;
    arguments.descriptors = field<void *>(state, 2616);
    arguments.labels = field<void *>(state, 2620);
    arguments.category = cro_target_Battle_getcategory_053464();
    arguments.setting = field<unsigned short>(state, 2680);

    for (unsigned group_index = 0; group_index < 4; ++group_index) {
        const unsigned index = static_cast<Byte>(group_index);
        arguments.models[index] = cro_target_Battle_getmodel_053434(index);
        arguments.animations[index] = cro_target_Battle_getanimation_053474(index);
    }
    TrainerPresentationResult result;
    cro_target_Battle_constructpresentations_045c9c(&arguments, &result);
#pragma unroll(4)
    for (unsigned group_index = 0; group_index < 4; ++group_index) {
        state->primary[group_index] = result.primary[group_index];
        __schedule_barrier();
        state->secondary[group_index] = result.secondary[group_index];
        __schedule_barrier();
        state->status[group_index] = result.status[group_index];
        __schedule_barrier();
    }
    if (cro_target_Battle_presentationmode_0884e4())
        field<void *>(state, 2696) = result.controller;
    else
        field<void *>(state, 2700) = result.controller;
}

extern "C" unsigned cro_target_Battle_readformation_089b38(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_relativeposition_08859c(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_groupmemberslot_088540(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_slotpresent_088504(const void *, unsigned);
extern "C" void *cro_target_Battle_findparticipant_09003c(void *, unsigned);
extern "C" unsigned cro_target_Battle_participantinactive_091660(void *);
extern "C" unsigned cro_target_Battle_checkpending_0e06f0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_preparepresentationscale_0002a8(void *, const void *);
extern "C" unsigned cro_target_Battle_updateparticipant_0b3614(void *, unsigned, unsigned, unsigned,
    void *, void *);
extern "C" unsigned cro_target_Battle_createparticipant_0b3398(void *, unsigned, unsigned, unsigned,
    void *, void *);
extern "C" void cro_target_Battle_flagparticipant_08c4d8(void *, unsigned);

struct PresentationScale {
    unsigned reserved[2];
    float zero_x;
    float zero_y;
    float scale[2];
};

// CRO file offset 0x889bc. Find an available participant slot and initialize or refresh its presentation.
extern "C" unsigned battle_activate_formation_participant(TrainerPresentationState *state, void *roster,
    unsigned position, unsigned command, unsigned remember_slot)
{
    const unsigned group = cro_target_Battle_readformation_089b38(3, 0, position);
    const unsigned relative = cro_target_Battle_relativeposition_08859c(3, position);
    const unsigned fallback = cro_target_Battle_groupmemberslot_088540(group, relative);
    void *const pending = reinterpret_cast<Byte *>(state) + 3276;
    unsigned slot;
    unsigned index = 0;
    for (; index < 6; ++index) {
        unsigned candidate = static_cast<Byte>(relative + index);
        if (candidate >= 6)
            candidate %= 6;
        slot = cro_target_Battle_groupmemberslot_088540(group, candidate);
        if (!cro_target_Battle_slotpresent_088504(roster, slot))
            break;
        void *target = cro_target_Battle_findparticipant_09003c(roster, slot);
        __nop();
        __nop();
        if (cro_target_Battle_participantinactive_091660(target) &&
            !cro_target_Battle_checkpending_0e06f0(pending, slot, 2))
            break;
    }
    if (index == 6) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        slot = fallback;
    }
    void *resource = field<void *>(state, 2752 + group * 44) ? field<void *>(state, 2604) : 0;
    PresentationScale scale;
    scale.zero_x = 0.0f;
    scale.zero_y = 0.0f;
    scale.scale[0] = 0.0f;
    scale.scale[1] = 1.0f;
    cro_target_Battle_preparepresentationscale_0002a8(&scale, scale.scale);
    unsigned result;
    if (cro_target_Battle_slotpresent_088504(roster, slot)) {
        result = cro_target_Battle_updateparticipant_0b3614(roster, group, slot, command, &scale, resource);
        __nop();
        __nop();
    } else {
        __nop();
        result = cro_target_Battle_createparticipant_0b3398(roster, group, slot, command, &scale, resource);
    }
    if (result) {
        cro_target_Battle_flagparticipant_08c4d8(cro_target_Battle_findparticipant_09003c(roster, slot), 1);
        if (remember_slot)
            field<Byte>(roster, 824) = slot;
    }
    return result;
}

struct PeerTransferContext {
    Byte reserved[23];
    Byte mode;
};
extern "C" PeerTransferContext cro_address_Battle_0880bc;
extern "C" const Byte *cro_target_Battle_findpeerrecord_06535c(unsigned);

// CRO file offset 0x88010. Select the provider value for an active network peer.
extern "C" unsigned battle_read_peer_selection(unsigned peer)
{
    const unsigned peer_index = peer;
    __schedule_barrier();
    PeerTransferContext *const context = &cro_address_Battle_0880bc;
    if (context->mode != 1) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    const Byte *const record = cro_target_Battle_findpeerrecord_06535c(peer_index);
    if (!record)
        return 0;
    if (field<Byte>(record, 0x177c) != 4) {
        unsigned result = reinterpret_cast<unsigned>(record);
        if (!field<Byte>(record, 0x1774))
            result = 0;
        return result + 4;
    }
    const Byte *const group = reinterpret_cast<const Byte *>(context) + peer_index;
    if (field<Byte>(group + 30976, 104))
        return field<unsigned>(context, 31064 + peer_index * 4);
    return field<Byte>(record, 0x1774) ? reinterpret_cast<unsigned>(record) : 0;
}

struct BattleModeResultConfig {
    Byte mode;
    Byte reserved_001[971];
    Byte result;
    Byte condition;
};
extern "C" unsigned cro_target_Battle_resolvemoderesult_0897f0(void *, void *, unsigned, unsigned);

// CRO file offset 0x89d80. Write the battle mode result into the configuration.
extern "C" void battle_set_mode_result(void *state)
{
    BattleModeResultConfig *config = field<BattleModeResultConfig *>(state, 12);
    unsigned result;
    if (config->mode == 4)
        result = 1;
    else if (field<Byte>(state, 2692) & 1)
        result = 6;
    else if (config->condition != 6)
        result = 5;
    else if (field<void *>(state, 2632)) {
        result = cro_target_Battle_resolvemoderesult_0897f0(static_cast<Byte *>(state) + 2632,
            state, field<Byte>(state, 2686), config->mode);
    } else {
        result = field<Byte>(state, 2684);
        if (result == 7) {
            cro_target_Battle_assert_000188(0, 0, 0, 0);
            result = 1;
            field<Byte>(state, 2684) = 1;
        }
        result = static_cast<Byte>(result);
    }
    field<BattleModeResultConfig *>(state, 12)->result = result;
}

struct BattleGroupRecord {
    void *entry;
    unsigned reserved;
    Byte slot;
    Byte reserved_009[3];
};
struct BattleGroupEntryList {
    unsigned reserved[2];
    unsigned short id;
    unsigned short padding;
    Byte count;
    Byte reserved_00d[3];
    void *entries[6];
};
extern "C" BattleGroupEntryList *cro_target_Battle_getgroupentries_08a034(void *);
extern "C" unsigned cro_target_Battle_checkgroupcomplete_0b2f30(void *);

// CRO file offset 0x89cbc. Cache the registered entries and counts for all four groups.
extern "C" void battle_cache_group_entries(void *state)
{
    BattleGroupRecord *const groups = reinterpret_cast<BattleGroupRecord *>(static_cast<Byte *>(state) + 6028);
    Byte *const counts = static_cast<Byte *>(state) + 6268;
    for (unsigned group = 0; group < 4; ++group) {
        counts[group] = 0;
        if (groups[group].slot == 255)
            continue;
        const BattleGroupEntryList *list = cro_target_Battle_getgroupentries_08a034(groups[group].entry);
        __nop();
        const unsigned short id = static_cast<const volatile BattleGroupEntryList *>(list)->id;
        (void)id;
        const unsigned count = list->count;
        for (unsigned index = 0; index < count; ++index)
            __schedule_barrier();
        for (unsigned index = 0; index < count; ++index) {
            field<void *>(state, 6172 + group * 24 + index * 4) = list->entries[index];
            ++counts[group];
        }
    }
}

// CRO file offset 0x89e3c. Check whether all active group entries are complete.
extern "C" unsigned battle_all_group_entries_complete(void *state)
{
    unsigned complete = 1;
    for (unsigned group = 0; group < 4; ++group) {
        BattleGroupRecord *entry = reinterpret_cast<BattleGroupRecord *>(static_cast<Byte *>(state) + 6028 + group * 12);
        if (entry->slot != 255 && !cro_target_Battle_checkgroupcomplete_0b2f30(entry->entry))
            complete = 0;
    }
    return complete;
}


extern "C" void battle_sequence_initialize_trainer_presentations(TrainerPresentationState *incoming_state, void *incoming_heap, const TrainerPresentationConfig *incoming_config)
{
    TrainerPresentationState *state = incoming_state;
    __schedule_barrier();
    void *heap = incoming_heap;
    __schedule_barrier();
    const TrainerPresentationConfig *config = incoming_config;
    __schedule_barrier();

    TrainerPresentationArguments arguments;
    arguments.heap = heap;
    arguments.format = config->format;
    arguments.variant = config->variant;
    arguments.option = config->option;
    const unsigned mode = static_cast<const volatile TrainerPresentationConfig *>(config)->mode;
    arguments.mode = mode ? 0 : mode;
    arguments.multi_trainer = state->formation->multi_trainer == 1;
    arguments.active_group = state->active_group;
    arguments.setup_mode = cro_target_Battle_presentationmode_0884e4();
    const unsigned group = state->active_group;
    void *preset = field<void *>(state, 2752 + group * 44);
    if (!preset)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    __nop();
    arguments.presentation_variant = cro_target_Battle_presetvariant_0001d0(preset);
    arguments.state = state;
    arguments.resource = field<void *>(state, 2528);
    arguments.records = reinterpret_cast<Byte *>(state) + 2640;
    arguments.descriptors = field<void *>(state, 2616);
    arguments.labels = field<void *>(state, 2620);
    arguments.category = cro_target_Battle_getcategory_053464();
    arguments.setting = field<unsigned short>(state, 2680);

    for (unsigned group_index = 0; group_index < 4; ++group_index) {
        const unsigned index = static_cast<Byte>(group_index);
        arguments.models[index] = cro_target_Battle_getmodel_053434(index);
        arguments.animations[index] = cro_target_Battle_getanimation_053474(index);
    }
    TrainerPresentationResult result;
    cro_target_Battle_constructpresentations_045c9c(&arguments, &result);
#pragma unroll(4)
    for (unsigned group_index = 0; group_index < 4; ++group_index) {
        state->primary[group_index] = result.primary[group_index];
        __schedule_barrier();
        state->secondary[group_index] = result.secondary[group_index];
        __schedule_barrier();
        state->status[group_index] = result.status[group_index];
        __schedule_barrier();
    }
    if (cro_target_Battle_presentationmode_0884e4())
        field<void *>(state, 2696) = result.controller;
    else
        field<void *>(state, 2700) = result.controller;
}

extern "C" unsigned battle_sequence_body_activate_formation_participant(TrainerPresentationState *incoming_state, void *incoming_roster, unsigned incoming_position, unsigned incoming_command, unsigned incoming_remember_slot)
{
    unsigned position = incoming_position;
    TrainerPresentationState *state = incoming_state;
    void *roster = incoming_roster;
    unsigned command = incoming_command;
    unsigned remember_slot = incoming_remember_slot;
    __schedule_barrier();

    const unsigned group = cro_target_Battle_readformation_089b38(3, 0, position);
    __schedule_barrier();
    const unsigned relative = cro_target_Battle_relativeposition_08859c(3, position);
    const unsigned fallback = cro_target_Battle_groupmemberslot_088540(group, relative);
    void *const pending = reinterpret_cast<Byte *>(state) + 3276;
    unsigned slot;
    unsigned index = 0;
    for (; index < 6; ++index) {
        unsigned candidate = static_cast<Byte>(relative + index);
        if (candidate >= 6)
            candidate %= 6;
        slot = cro_target_Battle_groupmemberslot_088540(group, candidate);
        if (!cro_target_Battle_slotpresent_088504(roster, slot))
            break;
        void *target = cro_target_Battle_findparticipant_09003c(roster, slot);
        __nop();
        __nop();
        if (cro_target_Battle_participantinactive_091660(target) &&
            !cro_target_Battle_checkpending_0e06f0(pending, slot, 2))
            break;
    }
    if (index == 6) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        slot = fallback;
    }
    void *resource = field<void *>(state, 2752 + group * 44) ? field<void *>(state, 2604) : 0;
    PresentationScale scale;
    scale.zero_x = 0.0f;
    scale.zero_y = 0.0f;
    scale.scale[0] = 0.0f;
    scale.scale[1] = 1.0f;
    cro_target_Battle_preparepresentationscale_0002a8(&scale, scale.scale);
    unsigned result;
    if (cro_target_Battle_slotpresent_088504(roster, slot)) {
        result = cro_target_Battle_updateparticipant_0b3614(roster, group, slot, command, &scale, resource);
        __nop();
        __nop();
    } else {
        __nop();
        result = cro_target_Battle_createparticipant_0b3398(roster, group, slot, command, &scale, resource);
    }
    if (result) {
        cro_target_Battle_flagparticipant_08c4d8(cro_target_Battle_findparticipant_09003c(roster, slot), 1);
        if (remember_slot)
            field<Byte>(roster, 824) = slot;
    }
    return result;
}

extern "C" unsigned battle_sequence_body_all_group_entries_complete(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    unsigned complete = 1;
    __schedule_barrier();
    for (unsigned group = 0; group < 4; ++group) {
        BattleGroupRecord *entry = reinterpret_cast<BattleGroupRecord *>(static_cast<Byte *>(state) + 6028 + group * 12);
        if (entry->slot != 255 && !cro_target_Battle_checkgroupcomplete_0b2f30(entry->entry))
            complete = 0;
    }
    return complete;
}
