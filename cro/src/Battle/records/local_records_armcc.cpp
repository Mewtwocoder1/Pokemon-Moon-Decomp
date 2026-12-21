#include "../../leaf_fields.hpp"

#include <stddef.h>
#include <string.h>

extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_three_0001b8(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_slot_089b38(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_mega_001f50(unsigned);
extern "C" unsigned cro_target_Battle_one_0dcef0(void *);
extern "C" unsigned cro_target_Battle_three_08bf78(const void *, unsigned, unsigned);
extern "C" void cro_target_Battle_one_06091c(unsigned);
extern "C" unsigned cro_target_Battle_one_08dc38(void *);
extern "C" unsigned cro_target_Battle_two_086788(const void *, unsigned);
extern "C" unsigned cro_target_Battle_two_000388(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_two_089af8(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_two_030fcc(unsigned, void *);
extern "C" void cro_target_Battle_reset_000410(void *);
extern "C" void cro_target_Battle_two_07bdb4(void *, unsigned);
extern "C" void cro_target_Battle_one_0018c8(void *);
extern "C" void cro_target_Battle_four_07bd18(void *, void *, unsigned, unsigned);
extern "C" const unsigned char cro_address_Battle_0888b0[];
extern "C" const unsigned char cro_address_Battle_0892e0[];
extern "C" const unsigned char cro_address_Battle_089724[];
extern "C" const unsigned char cro_address_Battle_089bd8[];
extern "C" const unsigned char cro_address_Battle_089bdc[];
extern "C" const unsigned char cro_address_Battle_089be0[];
extern "C" const unsigned char cro_address_Battle_089be4[];
extern "C" const unsigned char cro_address_Battle_089be8[];
extern "C" const unsigned char cro_address_Battle_089bec[];

struct TaggedRecords {
    unsigned char reserved[514];
    struct Record {
        unsigned short key;
        unsigned char data[12];
    } entries[4];
};

struct RecordPair {
    unsigned short key;
    unsigned char first;
    unsigned char second;
};

struct ChoiceItem {
    unsigned char reserved[22];
    unsigned short type;
    unsigned char padding[20];
};

struct ChoiceInventory {
    unsigned char reserved[2752];
    ChoiceItem items[4];
};

struct BattleSceneRecordList {
    unsigned char count;
    unsigned records[18];
};

struct BattleSceneRecordQueue {
    unsigned char reserved_000[2736];
    BattleSceneRecordList *active;
    unsigned command;
    unsigned reserved_ab8;
    BattleSceneRecordList list;
};

// CRO file offset 0x8ed4c. Copy the record list and queue it for playback.
extern "C" void battle_queue_scene_record_list(BattleSceneRecordQueue *queue, const unsigned *records,
    unsigned count)
{
    BattleSceneRecordList *const list = &queue->list;
    list->count = static_cast<unsigned char>(count);
    for (unsigned index = 0; index < count; ++index)
        queue->list.records[index] = *records++;
    queue->active = list;
    queue->command = 44;
}

struct ChoiceCallbackState {
    unsigned reserved[13];
    unsigned (ChoiceCallbackState::*callback)();
};

struct ChoiceCommandConfig {
    uint8_t reserved[103];
    uint8_t mode;
};

struct ChoiceList {
    unsigned count;
    uint8_t entries[24];
};

struct ChoiceBinding {
    uint8_t reserved[32];
    void *record;
    uint8_t padding[10];
    uint16_t count;
    uint8_t remainder[2659];
    uint8_t mode;
};

struct TimedEvolution {
    void *creature;
    unsigned reserved[3];
    uint16_t remaining;
};

struct ChoiceRatio {
    uint16_t reserved[7];
    uint16_t divisor;
    uint16_t value;
};

struct BattleSlotRotation {
    uint8_t reserved[2660];
    uint8_t mode;
    uint8_t padding[26];
    uint8_t slot;
};

extern "C" const uint8_t cro_address_Battle_08ed24[4];
extern "C" const uint8_t cro_address_Battle_08ed28[2][5];
extern "C" unsigned cro_target_Battle_formationposition_08859c(unsigned, unsigned);

// CRO file offset 0x8ec18. Find the scene slot corresponding to a battle slot.
extern "C" unsigned battle_resolve_scene_slot(const BattleSlotRotation *state, unsigned requested)
{
    const unsigned side_mask = 1;
    const unsigned anchor = state->slot;
    __schedule_barrier();
    const unsigned mode = state->mode;
    const unsigned opposite_side = side_mask & ~(anchor ^ requested);
    switch (mode) {
    case 1:
    case 3: {
        const unsigned position = cro_target_Battle_formationposition_08859c(1, requested);
        return cro_address_Battle_08ed28[opposite_side][position];
    }
    case 2: {
        unsigned row = 0;
        do {
            const unsigned candidate = cro_address_Battle_08ed24[row];
            if (candidate == 255)
                continue;
            unsigned slot;
            if (mode == 0)
                slot = (candidate & 1) ? (anchor == 0) : anchor;
            else if (mode == 2)
                slot = (anchor + candidate) & 3;
            else {
                const unsigned side = anchor & 1;
                if (candidate & 1) {
                    const unsigned flipped = side ^ 1;
                    slot = flipped + candidate;
                    __schedule_barrier();
                    --slot;
                } else {
                    slot = side + candidate;
                }
                slot = static_cast<uint8_t>(slot);
            }
            if (slot == requested)
                return candidate;
        } while (++row < 4);
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return 0;
    }
    default:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        // Fall through to the two-slot mapping if the assertion handler returns.
    case 0:
        return opposite_side == 0;
    }
}

// CRO file offset 0x5d598, including the two-slot alternate entry at 0x5d5d4.
extern "C" unsigned battle_rotate_selected_slot_at_05d598(
    const BattleSlotRotation *state, unsigned offset)
{
    unsigned mode = state->mode;
    unsigned slot = state->slot;
    if (mode != 0) {
        if (mode == 2) {
            slot = (slot + offset) & 3;
        } else {
            const bool odd = (offset & 1) != 0;
            slot &= 1;
            if (odd)
                slot ^= 1;
            slot += offset;
            if (odd)
                slot -= 1;
            slot &= 255;
        }
    } else if (offset & 1) {
        slot = slot == 0;
    }
    return slot;
}

// CRO file offset 0x5d9a8.
extern "C" unsigned battle_map_formation_code_at_05d9a8(unsigned mode, unsigned index)
{
    if (index > 3) {
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return 4;
    }
    if (mode != 2) {
        if (index == 0)
            return 1;
        return 0;
    }
    switch (index) {
    case 0: return 6;
    case 1: return 7;
    case 2: return 8;
    case 3: return 9;
    }
    return 0;
}

// CRO file offset 0x88160.
extern "C" void battle_bind_choice_record_at_088160(ChoiceBinding *state, void *record)
{
    state->mode = 2;
    __schedule_barrier();
    state->record = record;
    const unsigned count = cro_target_Battle_one_08dc38(state->record);
    state->count = static_cast<uint16_t>(count);
}

// CRO file offset 0x88408.
extern "C" unsigned battle_map_checked_choice_slot_at_088408(unsigned mode, unsigned slot, unsigned group)
{
    unsigned fallback = static_cast<unsigned char>(1 + 2 * group);
    switch (mode) {
    case 0:
        if (group != 0)
            goto invalid;
        break;
    default:
    invalid:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        __nop();
        __nop();
        break;
    case 1:
        if (group >= 2)
            goto invalid;
        break;
    case 2:
        if (group >= 3)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        return (slot + group + 1) & 3;
    case 3:
        if (group >= 2)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        return slot != 0 ? 0 : fallback;
    }
    if (slot & 1) {
        // Double the low seven bits of the group within one byte.
        const unsigned doubled = group << 25;
        return doubled >> 24;
    }
    return fallback;
}

// CRO file offset 0x885ac.
extern "C" bool battle_look_up_record_key_at_0885ac(const TaggedRecords *state, unsigned key)
{
    return state->entries[0].key == key || state->entries[1].key == key ||
           state->entries[2].key == key || state->entries[3].key == key;
}

// CRO file offset 0x8885c.
extern "C" unsigned battle_invoke_choice_callback_at_08885c(ChoiceCallbackState *state)
{
    return (state->*state->callback)();
}

// CRO file offset 0x88884.
extern "C" unsigned char battle_checked_slot_group_at_088884(unsigned group)
{
    if (group >= 4)
        cro_target_Battle_three_0001b8(0, 0, 0);
    return cro_address_Battle_0888b0[group];
}

// CRO file offset 0x89270.
extern "C" unsigned battle_find_slot_group_at_089270(unsigned slot)
{
    for (unsigned index = 0; index < 4; ++index) {
        unsigned group = static_cast<unsigned char>(index);
        if (group >= 4)
            cro_target_Battle_three_0001b8(0, 0, 0);
        unsigned base = cro_address_Battle_0892e0[group];
        unsigned end = base + 5;
        if (slot >= base && slot <= end)
            return group;
    }
    cro_target_Battle_four_000188(0, 0, 0, 0);
    return 0;
}

// CRO file offset 0x5d8cc. Select the opposite slot, honoring the requested side when available.
extern "C" unsigned char battle_select_opposite_formation_slot(
    unsigned mode, unsigned formation, unsigned slot, unsigned side)
{
    if (mode == 2)
        return (slot + side + 1) & 3;

    const unsigned opposite = (slot & 1) ^ 1;
    if (side != 0) {
        const unsigned candidate = opposite + ((side & 1) << 1);
        const unsigned char selected = candidate;
        if (selected < 4) {
            for (unsigned index = 0; index < 4; ++index) {
                if (cro_target_Battle_slot_089b38(mode, formation, static_cast<unsigned char>(index)) == selected)
                    return static_cast<unsigned char>(candidate);
            }
        }
    }
    return static_cast<unsigned char>(opposite);
}

struct FormationSlotSettings {
    unsigned char reserved_000[101];
    unsigned char formation;
};

struct FormationSlotOwner {
    unsigned char reserved_000[12];
    const FormationSlotSettings *settings;
    unsigned char reserved_010[2644];
    unsigned char mode;
    unsigned char reserved_a65[25];
    unsigned char slot;
};

extern "C" unsigned char cro_target_Battle_oppositeformationslot_05d8cc(
    unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0x5d8b0. Forward the owner's current slot into the adjacent selector.
extern "C" unsigned char battle_select_owner_opposite_slot(const FormationSlotOwner *owner, unsigned side)
{
    const FormationSlotSettings *settings = owner->settings;
    __schedule_barrier();
    return cro_target_Battle_oppositeformationslot_05d8cc(
        owner->mode, settings->formation, owner->slot, side);
}

// CRO file offset 0x8f0c4. Select the opposite slot for a caller-supplied position.
extern "C" unsigned char battle_select_opposite_slot_for_position(
    const FormationSlotOwner *owner, unsigned slot, unsigned side)
{
    const unsigned char mode = owner->mode;
    const FormationSlotSettings *settings = owner->settings;
    __schedule_barrier();
    return cro_target_Battle_oppositeformationslot_05d8cc(
        mode, settings->formation, slot, side);
}

extern "C" const unsigned char cro_address_Battle_05d8a0[];
extern "C" const unsigned char cro_address_Battle_05d8a4[];
extern "C" const unsigned char cro_address_Battle_05d8a8[];
extern "C" const unsigned char cro_address_Battle_05d8ac[];

// CRO file offset 0x5d7b4. Count the entries assigned to a formation slot.
extern "C" unsigned battle_count_formation_slot(unsigned mode, unsigned formation, unsigned slot)
{
    unsigned count = 0;
    unsigned index = count;
    const unsigned char *const first = cro_address_Battle_05d8a0;
    __schedule_barrier();
    const unsigned char *const second = first + 8;
    __schedule_barrier();
    const unsigned char *const third = second + 8;
    do {
        const unsigned position = static_cast<unsigned char>(index);
        unsigned assigned;
        switch (mode) {
        case 0:
            if (position >= 4)
                goto invalid_position;
            assigned = first[position];
            break;
        case 1:
            if (position >= 4)
                goto invalid_position;
            if (formation == 1 || formation == 2 || formation == 3)
                assigned = second[position];
            else if (formation == 4)
                assigned = cro_address_Battle_05d8a4[position];
            else
                assigned = cro_address_Battle_05d8a8[position];
            break;
        case 2:
            if (position >= 4)
                goto invalid_position;
            assigned = third[position];
            break;
        case 3:
            if (position >= 4)
                goto invalid_position;
            assigned = cro_address_Battle_05d8ac[position];
            break;
        default:
        invalid_position:
            cro_target_Battle_four_000188(0, 0, 0, 0);
            assigned = 4;
            break;
        }
        ++index;
        __schedule_barrier();
        if (assigned == slot)
            ++count;
    } while (index < 4);
    return count;
}

// CRO file offset 0x8cdc8. Look up an owner's formation slot with an index check.
extern "C" unsigned battle_read_owner_checked_formation_slot(const FormationSlotOwner *owner, unsigned index)
{
    if (index >= 4)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    return cro_target_Battle_slot_089b38(owner->mode, owner->settings->formation, index);
}

struct FormationScaleParticipant {
    unsigned char reserved_000[25];
    unsigned char slot;
};

struct FormationScaleOwner {
    unsigned char reserved_000[8];
    void *groups;
};

extern "C" unsigned cro_target_Battle_countformationslot_05d7b4(unsigned, unsigned, unsigned);
extern "C" const void *cro_target_Battle_formationgroup_0916f0(void *, unsigned);
extern "C" const FormationScaleParticipant *cro_target_Battle_formationparticipant_091690(const void *, unsigned);
extern "C" unsigned cro_target_Battle_formationfainted_091660(const FormationScaleParticipant *);
extern "C" unsigned cro_target_Battle_formationproperty_0903c4(const FormationScaleParticipant *, unsigned);

static __forceinline int rounded_formation_scale(int value, int factor)
{
    return static_cast<int>((static_cast<long long>(value) * factor + 2048) >> 12);
}

// CRO file offset 0xde518. Scale a formation action using the opposing group and three modifiers.
extern "C" int battle_calculate_formation_scale(const FormationScaleOwner *owner,
    const FormationScaleParticipant *participant, unsigned slot_index, int double_scale,
    unsigned boosted_slot, int triple_scale)
{
    const unsigned slot = cro_target_Battle_slot_089b38(3, 0, slot_index);
    const unsigned opposite = cro_target_Battle_oppositeformationslot_05d8cc(3, 0, slot, 0);
    const unsigned count = cro_target_Battle_countformationslot_05d7b4(3, 0, opposite);
    const void *group = cro_target_Battle_formationgroup_0916f0(owner->groups, opposite);
    int scale = 16384;
    for (unsigned index = 0; index < count; ++index) {
        const FormationScaleParticipant *opponent =
            cro_target_Battle_formationparticipant_091690(group, static_cast<unsigned char>(index));
        if (opponent && !cro_target_Battle_formationfainted_091660(opponent)) {
            const unsigned property = static_cast<unsigned char>(
                cro_target_Battle_formationproperty_0903c4(opponent, 17));
            if (property == 22 || property == 46 || property == 127) {
                scale = 19660;
                break;
            }
        }
    }
    if (participant->slot == boosted_slot)
        scale = rounded_formation_scale(scale, 6144);
    if (double_scale)
        scale = rounded_formation_scale(scale, 8192);
    if (triple_scale)
        scale = rounded_formation_scale(scale, 12288);
    return scale;
}

struct ParticipantEligibilityState {
    unsigned char reserved_000[16];
    unsigned char random[0x9d8 - 16];
    signed char double_threshold;
};

extern "C" unsigned cro_target_Battle_participantblocked_0915e4(const FormationScaleParticipant *);
extern "C" unsigned cro_target_Battle_participantencodedslot_0863a0(const FormationScaleParticipant *);
extern "C" unsigned cro_target_Battle_participantrule_0907fc(const FormationScaleParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_participantstatus_07ff34(const FormationScaleParticipant *);
extern "C" unsigned cro_target_Battle_gaugecolor_0003d8(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_roundfixed_082d6c(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_eligibilityrandom_000600(void *, unsigned);

// CRO file offset 0x2b020. Check eligibility and roll against the scaled participant threshold.
extern "C" bool battle_roll_participant_eligibility(ParticipantEligibilityState *state,
    const FormationScaleParticipant *participant)
{
    if (cro_target_Battle_participantblocked_0915e4(participant) ||
        cro_target_Battle_participantencodedslot_0863a0(participant) ||
        cro_target_Battle_participantrule_0907fc(participant, 34))
        return false;

    const int double_threshold = state->double_threshold;
    unsigned threshold;
    if (cro_target_Battle_participantstatus_07ff34(participant)) {
        threshold = 0;
    } else {
        const unsigned base = cro_target_Battle_formationproperty_0903c4(participant, 22);
        int scale = 4096;
        __schedule_barrier();
        const unsigned current = cro_target_Battle_formationproperty_0903c4(participant, 13);
        const unsigned maximum = cro_target_Battle_formationproperty_0903c4(participant, 14);
        const unsigned color = cro_target_Battle_gaugecolor_0003d8(current, maximum);
        if (color != 0) {
            if (color == 1)
                scale = 12288;
            else if (color == 2)
                scale = 20480;
        }
        if (double_threshold)
            scale = rounded_formation_scale(scale, 8192);
        unsigned rolled_threshold = cro_target_Battle_roundfixed_082d6c(base, scale);
        if (rolled_threshold > 100)
            rolled_threshold = 100;
        __schedule_barrier();
        threshold = rolled_threshold;
    }
    return cro_target_Battle_eligibilityrandom_000600(state->random, 100) < threshold;
}

struct ParticipantFlagScan {
    unsigned char reserved_000[595];
    unsigned char flags[32];
};

extern "C" const volatile unsigned char cro_address_Battle_091648[4];

// CRO file offset 0x915e4. Check the first active flag in the participant's scan order.
extern "C" bool battle_has_blocking_participant_flag(const ParticipantFlagScan *participant)
{
    unsigned index = 0;
    __schedule_barrier();
    const unsigned char *flags = participant->flags;
    __schedule_barrier();
    do {
        const unsigned flag = cro_address_Battle_091648[index];
        const unsigned byte_index = flag >> 3;
        __schedule_barrier();
        const unsigned bit_index = flag & 7;
        const unsigned char active = flags[byte_index];
        __schedule_barrier();
        const unsigned char mask = 1u << bit_index;
        if (active & mask) {
            if (cro_address_Battle_091648[index] != 24)
                return true;
            break;
        }
        ++index;
    } while (index < 4);
    return false;
}

struct BattleItemManagerContext {
    unsigned char reserved_000[16];
    void *manager;
};

extern "C" const BattleItemManagerContext cro_address_Battle_0914cc;
extern "C" unsigned cro_target_Battle_itemparameter_001280(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_itemparameterload_0914c0(unsigned, unsigned, unsigned);

// CRO file offset 0x914b8. Set up the item and byte-sized selector before loading the manager.
extern "C" unsigned battle_prepare_item_parameter(unsigned item, unsigned parameter)
{
    return cro_target_Battle_itemparameterload_0914c0(0, item, static_cast<unsigned char>(parameter));
}

// CRO file offset 0x914c0. Load the battle item manager and read the prepared parameter.
extern "C" unsigned battle_read_item_parameter(unsigned, unsigned item, unsigned selector)
{
    return cro_target_Battle_itemparameter_001280(cro_address_Battle_0914cc.manager, item, selector);
}

// CRO file offset 0x914f0. Write the packed item action and its two selectors.
extern "C" void battle_pack_item_action(unsigned *action, unsigned item, unsigned target, unsigned flags)
{
    unsigned value = 2u | (item << 7);
    const unsigned target_bits = (target << 4) & 0x70u;
    __schedule_barrier();
    value = target_bits | (value & ~0x70u);
    *action = value | (flags << 23);
}

struct SceneUpdateRequest {
    unsigned command;
    unsigned flags;
    unsigned progress;
};

struct SceneUpdateState {
    unsigned char reserved_000[2712];
    unsigned char ready;
    unsigned char reserved_a99[81];
    unsigned short available;
    unsigned char reserved_aec[20];
    void *scene;
    unsigned char reserved_b04[252];
    SceneUpdateRequest request;
};

extern "C" unsigned cro_target_Battle_scenechildready_0af300(void *, unsigned);

// CRO file offset 0x91544. Record an update request when the scene is ready.
extern "C" bool battle_queue_ready_scene_update(SceneUpdateState *state, unsigned command, unsigned flags)
{
    if (!state->available)
        return false;
    if (!state->ready) {
        if (cro_target_Battle_scenechildready_0af300(state->scene, 2))
            state->ready = 1;
        else if (!state->ready)
            return false;
    }
    if (command || ((flags & 1) && flags)) {
        state->request.command = command;
        state->request.flags = flags;
        state->request.progress = 0;
    }
    return true;
}

// CRO file offset 0x894e8.
extern "C" bool battle_mode_has_slot_at_0894e8(unsigned mode, unsigned formation, unsigned slot)
{
    if (slot >= 4)
        return false;
    for (unsigned index = 0; index < 4; ++index) {
        bool matches = cro_target_Battle_slot_089b38(mode, formation, static_cast<unsigned char>(index)) == slot;
        __schedule_barrier();
        __nop();
        if (matches)
            return true;
    }
    return false;
}

// CRO file offset 0x8966c. Resolve a roster slot's position within its group.
extern "C" unsigned battle_find_slot_position(unsigned slot)
{
    const unsigned char *bases = cro_address_Battle_089724;
    unsigned index = 0;
    for (;;) {
        unsigned group = static_cast<unsigned char>(index);
        if (group >= 4)
            cro_target_Battle_three_0001b8(0, 0, 0);
        const unsigned base = bases[group];
        const unsigned end = base + 5;
        if (slot < base || slot > end) {
            if (++index < 4)
                continue;
            cro_target_Battle_four_000188(0, 0, 0, 0);
            group = 0;
        } else if (group >= 4) {
            cro_target_Battle_three_0001b8(0, 0, 0);
        }
        const int position = static_cast<int>(slot - bases[group]);
        if (position >= 0) {
            __schedule_barrier();
            if (static_cast<unsigned>(position) < 6)
                return static_cast<unsigned char>(position);
        }
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return 0;
    }
}

// CRO file offset 0x8972c. Test whether the chosen slots are on the same side.
extern "C" unsigned battle_slots_share_side(unsigned mode, unsigned source, unsigned target)
{
    if (mode != 2)
        return (source & 1) == (target & 1);
    if (source >= 4) {
        cro_target_Battle_four_000188(0, 0, 0, 0);
        source = 0;
    }
    if (target >= 4) {
        cro_target_Battle_four_000188(0, 0, 0, 0);
        target = 0;
    }
    return source == target;
}

// CRO file offset 0x8972c. Resolve each formation side before comparing them.
extern "C" unsigned battle_compare_formation_sides(unsigned mode, unsigned source, unsigned target)
{
    const unsigned target_slot = target;
    __schedule_barrier();
    unsigned source_side;
    unsigned target_side;
    if (mode != 2) {
        source_side = source & 1;
        target_side = target_slot & 1;
        __schedule_barrier();
    } else {
        switch (source) {
        case 0: source_side = 0; break;
        case 1: source_side = 1; break;
        case 2: source_side = 2; break;
        case 3: source_side = 3; break;
        default:
            cro_target_Battle_four_000188(0, 0, 0, 0);
            source_side = 0;
            break;
        }
        switch (target_slot) {
        case 0: target_side = 0; break;
        case 1: target_side = 1; break;
        case 2: target_side = 2; break;
        case 3: target_side = 3; break;
        default:
            cro_target_Battle_four_000188(0, 0, 0, 0);
            target_side = 0;
            break;
        }
    }
    return source_side == target_side;
}

// CRO file offset 0x897f0.
extern "C" unsigned battle_classify_choice_list_at_0897f0(const ChoiceList *list, const void *state,
                                                          unsigned slot, unsigned mode)
{
    unsigned accepted = 0;
    unsigned rejected = 0;
    for (unsigned index = 0; index < list->count; ++index) {
        if (cro_target_Battle_three_08bf78(state, list->entries[index], slot))
            accepted = 1;
        else
            rejected = 1;
    }
    if (accepted & rejected) {
        if (mode != 0 && mode != 1)
            return 2;
    } else if (!accepted) {
        return 4;
    }
    return 3;
}

struct BattleOwnedSlotResource;

struct BattleOwnedSlotResourceMethods {
    void (*reserved)();
    void (*release)(BattleOwnedSlotResource *);
};

struct BattleOwnedSlotResource {
    const BattleOwnedSlotResourceMethods *methods;
};

struct BattleOwnedSlotResources {
    unsigned char reserved_000[28];
    void *packet;
    unsigned char reserved_020[2628];
    BattleOwnedSlotResource *slots[5];
    unsigned char reserved_a78[184];
    void *heap_buffer;
    unsigned char reserved_b34[168];
    BattleOwnedSlotResource *additional_slot;
};

extern "C" void cro_target_Battle_delete_000208(void *);
extern "C" void cro_target_Battle_releaseheapbuffer_000288(void *);

static __forceinline void release_owned_slot(BattleOwnedSlotResource *&resource)
{
    if (resource) {
        resource->methods->release(resource);
        resource = 0;
    }
}

// CRO file offset 0x8987c. Release the resources retained by the slot owner.
extern "C" BattleOwnedSlotResources *battle_release_slot_resources(BattleOwnedSlotResources *owner)
{
    release_owned_slot(owner->slots[4]);
    release_owned_slot(owner->slots[3]);
    release_owned_slot(owner->slots[2]);
    release_owned_slot(owner->slots[1]);
    release_owned_slot(owner->slots[0]);
    if (owner->packet) {
        cro_target_Battle_delete_000208(owner->packet);
        owner->packet = 0;
    }
    release_owned_slot(owner->additional_slot);
    if (owner->heap_buffer)
        cro_target_Battle_releaseheapbuffer_000288(owner->heap_buffer);
    return owner;
}

struct BattleSlotRecordGroup {
    unsigned words[6];
    unsigned char flags;
    unsigned char reserved[3];
};

struct BattleSlotRecordOwner {
    void *battle;
    BattleSlotRecordGroup groups[4];
    unsigned counters[4];
    void *active[24];
    void *previous[24];
    signed char kind;
    unsigned char reserved_145[3];
    unsigned char commands[488];
    void *colors;
    void *animations;
};

struct BattleSlotAnimationTable {
    const void *methods;
    BattleOwnedSlotResource *entries[6][6];
};

extern "C" void cro_target_Battle_setslotcommandkind_07c378(void *, unsigned);
extern "C" void cro_target_Battle_resetslotcolors_0439d4(void *);
extern "C" void cro_target_Battle_resetslotanimations_041134(void *);
extern "C" void cro_target_Battle_clearslotgroup_062830(BattleSlotRecordGroup *);
extern "C" void cro_target_Battle_resetanimationentry_08c080(void *);

static __forceinline void move_active_slot_records(BattleSlotRecordOwner *owner)
{
    for (unsigned slot = 0; slot < 24; ++slot) {
        if (owner->active[slot]) {
            if (owner->previous[slot])
                cro_target_Battle_three_0001b8(0, 0, 0);
            void *record = owner->active[slot];
            owner->active[slot] = 0;
            owner->previous[slot] = record;
        }
    }
}

// CRO file offset 0x899fc. Initialize the owner and move active records out of the current slots.
extern "C" void battle_initialize_slot_records(BattleSlotRecordOwner *owner, void *battle, unsigned kind)
{
    owner->battle = battle;
    owner->kind = static_cast<signed char>(kind);
    cro_target_Battle_setslotcommandkind_07c378(owner->commands, kind);
    cro_target_Battle_resetslotcolors_0439d4(owner->colors);
    cro_target_Battle_resetslotanimations_041134(owner->animations);

    owner->counters[0] = 0;
    owner->counters[1] = 0;
    owner->counters[2] = 0;
    owner->counters[3] = 0;
    move_active_slot_records(owner);
}

// CRO file offset 0x41098. Clear group records and reset the slot's display state.
extern "C" void battle_reset_slot_records(BattleSlotRecordOwner *owner)
{
    move_active_slot_records(owner);
    for (unsigned group = 0; group < 4; ++group)
        cro_target_Battle_clearslotgroup_062830(&owner->groups[group]);

    cro_target_Battle_setslotcommandkind_07c378(owner->commands, owner->kind);
    cro_target_Battle_resetslotcolors_0439d4(owner->colors);
    cro_target_Battle_resetslotanimations_041134(owner->animations);
}

// CRO file offset 0x41134. Reset the animation entry for each row and column.
extern "C" void battle_reset_slot_animations(BattleSlotAnimationTable *table)
{
    for (unsigned row = 0; row < 6; ++row) {
        for (unsigned column = 0; column < 6; ++column) {
            const unsigned row_index = static_cast<unsigned char>(row);
            const unsigned column_index = static_cast<unsigned char>(column);
            void *entry;
            if (row_index < 6 && column_index < 6) {
                entry = table->entries[row_index][column_index];
            } else {
                cro_target_Battle_four_000188(0, 0, 0, 0);
                entry = 0;
            }
            __schedule_barrier();
            cro_target_Battle_resetanimationentry_08c080(entry);
        }
    }
}

// CRO file offset 0x41134. Stage the row index before resetting the entries.
extern "C" void battle_reset_slot_animation_rows(BattleSlotAnimationTable *table)
{
    BattleSlotAnimationTable *const entries = table;
    for (unsigned row = 0; row < 6; ++row) {
        const unsigned row_index = static_cast<unsigned char>(row);
        BattleOwnedSlotResource *const *row_entries = entries->entries[row_index];
        __schedule_barrier();
        for (unsigned column = 0; column < 6; ++column) {
            const unsigned column_index = static_cast<unsigned char>(column);
            void *entry;
            if (row_index < 6 && column_index < 6) {
                entry = row_entries[column_index];
            } else {
                cro_target_Battle_four_000188(0, 0, 0, 0);
                entry = 0;
            }
            __schedule_barrier();
            cro_target_Battle_resetanimationentry_08c080(entry);
        }
    }
}

extern "C" const unsigned cro_address_Battle_041220[];
extern "C" BattleOwnedSlotResource *cro_target_Battle_allocateanimationentry_000210(unsigned, void *);
extern "C" BattleOwnedSlotResource *cro_target_Battle_initializeanimationentry_0311a4(BattleOwnedSlotResource *, unsigned, unsigned);

// CRO file offset 0x411a8. Allocate the animation entries for all six rows.
extern "C" BattleSlotAnimationTable *battle_initialize_slot_animation_table(BattleSlotAnimationTable *table, void *heap)
{
    table->methods = cro_address_Battle_041220;
    for (unsigned row = 0; row < 6; ++row) {
        for (unsigned column = 0; column < 6; ++column) {
            const unsigned row_index = static_cast<unsigned char>(row);
            const unsigned column_index = static_cast<unsigned char>(column);
            BattleOwnedSlotResource *entry = cro_target_Battle_allocateanimationentry_000210(12, heap);
            if (entry)
                entry = cro_target_Battle_initializeanimationentry_0311a4(entry, row_index, column_index);
            table->entries[row][column] = entry;
        }
    }
    return table;
}

extern "C" const unsigned cro_address_Battle_04128c[];
extern "C" const unsigned cro_address_Battle_0412f4[];

template <const unsigned *Methods>
static __forceinline void destroy_slot_animation_entries(BattleSlotAnimationTable *table)
{
    table->methods = Methods;
    for (unsigned row = 0; row < 6; ++row) {
        for (unsigned column = 0; column < 6; ++column)
            release_owned_slot(table->entries[row][column]);
    }
}

// CRO file offset 0x41224. Release the animation entries and delete the table.
extern "C" void battle_delete_slot_animation_table(BattleSlotAnimationTable *table)
{
    destroy_slot_animation_entries<cro_address_Battle_04128c>(table);
    cro_target_Battle_delete_000208(table);
}

// CRO file offset 0x41290. Release the animation entries from the table.
extern "C" BattleSlotAnimationTable *battle_destroy_slot_animation_table(BattleSlotAnimationTable *table)
{
    destroy_slot_animation_entries<cro_address_Battle_0412f4>(table);
    return table;
}

// CRO file offset 0x412f8. Read the enabled flag for a packed command.
extern "C" unsigned battle_is_packed_slot_command_enabled(const unsigned *command)
{
    const unsigned packed = command[0];
    __schedule_barrier();
    const unsigned kind = command[0] & 7;
    if (kind == 1 || kind == 3) {
        const unsigned bit = packed & 0x40000000;
        __schedule_barrier();
        return bit >> 30;
    }
    if (kind == 4) {
        const unsigned long long mask = command[1] & 16ULL;
        if (mask)
            return 1;
    } else if (kind == 2) {
        const unsigned bit = packed & 0x40000000;
        __schedule_barrier();
        return bit >> 30;
    }
    return 0;
}

struct BattleSlotCommandPair {
    unsigned command;
    unsigned argument;
};

struct BattleSlotCommands {
    unsigned char kind;
    unsigned char flag;
    unsigned char reserved_002[2];
    unsigned selected;
    unsigned reserved_008;
    unsigned pending;
    unsigned char command;
    unsigned char ready;
    unsigned char active;
    unsigned char reserved_013;
    void *owners[11];
    BattleSlotCommandPair pairs[11];
    unsigned counts[11];
    unsigned options[11][4];
    unsigned option_counts[11];
    unsigned occupied[11];
    unsigned short parameters[11];
};

extern "C" unsigned cro_target_Battle_queueslotcommand_07c478(
    BattleSlotCommands *, unsigned, const BattleSlotCommandPair *, unsigned);
extern "C" void cro_target_Battle_initializeslotcommandpair_07c408(BattleSlotCommandPair *);
extern "C" void *cro_target_Battle_createcommandowner_0cf744(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_getcommandoption_07d1d8(const BattleSlotCommandPair *);

static __forceinline void clear_slot_command_options(BattleSlotCommands *commands, unsigned slot)
{
    commands->options[slot][0] = 31;
    commands->options[slot][1] = 31;
    commands->options[slot][2] = 31;
    commands->options[slot][3] = 31;
}

static __forceinline void reset_slot_command(BattleSlotCommands *commands, unsigned slot)
{
    commands->owners[slot] = 0;
    BattleSlotCommandPair pair;
    cro_target_Battle_initializeslotcommandpair_07c408(&pair);
    commands->pairs[slot] = pair;
    commands->counts[slot] = 0;
    commands->option_counts[slot] = 0;
    commands->occupied[slot] = 0;
    clear_slot_command_options(commands, slot);
}

// CRO file offset 0x7c380. Reset the command records and shared queue fields.
extern "C" void battle_reset_slot_commands(BattleSlotCommands *commands)
{
    for (unsigned slot = 0; slot < 11; ++slot)
        reset_slot_command(commands, static_cast<unsigned char>(slot));

    commands->flag = 0;
    commands->selected = 255;
    commands->pending = 0;
    commands->command = 31;
    commands->active = 0;
    commands->ready = 0;
}

// CRO file offset 0x7c604. Reset a single command record.
extern "C" void battle_reset_one_slot_command(BattleSlotCommands *commands, unsigned slot)
{
    reset_slot_command(commands, slot);
}

// CRO file offset 0x7c478. Queue a command and seed its per-slot option list.
extern "C" unsigned battle_queue_slot_command(BattleSlotCommands *commands, unsigned slot,
    const BattleSlotCommandPair *command, unsigned parameter)
{
    if (commands->occupied[slot])
        return 0;
    if (commands->kind) {
        void *owner = cro_target_Battle_createcommandowner_0cf744(slot, static_cast<unsigned char>(parameter));
        commands->owners[slot] = owner;
        if (!owner)
            return 0;
    }

    commands->occupied[slot] = 1;
    commands->pairs[slot] = *command;
    commands->counts[slot] = 0;
    commands->option_counts[slot] = 0;
    commands->parameters[slot] = static_cast<unsigned short>(parameter);
    clear_slot_command_options(commands, slot);

    const unsigned option = cro_target_Battle_getcommandoption_07d1d8(command);
    if (option == 31)
        return 1;
    if (slot >= 11)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    __schedule_barrier();
    if (slot >= 11) {
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return 1;
    }
    if (!commands->occupied[slot])
        return 1;

    const unsigned count = commands->option_counts[slot];
    if (count >= 4)
        return 1;
    if (count) {
        const unsigned leading_count = count & 1;
        for (unsigned index = 0; index < leading_count; ++index) {
            if (commands->options[slot][index] == option)
                return 1;
        }
        for (unsigned index = leading_count; index < count; index += 2) {
            if (commands->options[slot][index] == option || commands->options[slot][index + 1] == option)
                return 1;
        }
    }
    commands->options[slot][count] = option;
    commands->option_counts[slot] = count + 1;
    return 1;
}

// CRO file offset 0x7c418. Check the slot and queue a command using the default option.
extern "C" unsigned battle_queue_checked_slot_command(BattleSlotCommands *commands, unsigned slot,
    const BattleSlotCommandPair *command)
{
    if (slot >= 11)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (slot == 10)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    return cro_target_Battle_queueslotcommand_07c478(commands, slot, command, 0);
}

struct BattleMoveSlot {
    unsigned short reserved_000;
    unsigned short move;
    unsigned short reserved_004[5];
};

struct BattleMoveRecords {
    unsigned char reserved_000[32];
    unsigned long long records[42];
    unsigned char counters[42];
    unsigned char reserved_19a[102];
    BattleMoveSlot move_slots[4];
};

extern "C" void cro_target_Battle_initializemoverecord_07c408(unsigned long long *);
extern "C" unsigned cro_target_Battle_ismoverecordgroup_07fe64(unsigned);

static __forceinline void clear_move_record(BattleMoveRecords *moves, unsigned index, unsigned long long &record)
{
    cro_target_Battle_initializemoverecord_07c408(&record);
    moves->records[index] = record;
    moves->counters[index] = 0;
}

static __forceinline void clear_move_record(BattleMoveRecords *moves, unsigned index)
{
    unsigned long long record;
    clear_move_record(moves, index, record);
}

static __forceinline void clear_move_record_group(BattleMoveRecords *moves)
{
    for (unsigned index = 1; index < 6; ++index) {
        clear_move_record(moves, index);
        if (static_cast<unsigned short>(index) == 2)
            clear_move_record(moves, 9);
    }
}

// CRO file offset 0x8c16c. Clear one move record or the related group of records.
extern "C" void battle_clear_move_record_or_group(BattleMoveRecords *moves, unsigned index)
{
    if (cro_target_Battle_ismoverecordgroup_07fe64(index))
        clear_move_record_group(moves);
    else
        clear_move_record(moves, index);
}

// CRO file offset 0x8c20c. Clear the related move records and counters.
extern "C" void battle_clear_move_record_group(BattleMoveRecords *moves)
{
    clear_move_record_group(moves);
}

// CRO file offset 0x8e5d8. Clear conflicting records before storing a command.
extern "C" void battle_store_participant_move_record(BattleMoveRecords *moves, unsigned index,
    const unsigned long long *command)
{
    if (cro_target_Battle_ismoverecordgroup_07fe64(index)) {
        unsigned long long record;
        for (unsigned slot = 1; slot < 6; ++slot) {
            clear_move_record(moves, slot, record);
            if (static_cast<unsigned short>(slot) == 2)
                clear_move_record(moves, 9, record);
        }
    }
    moves->records[index] = *command;
    moves->counters[index] = 0;
}

struct BattleMovePpSlot {
    unsigned char reserved_000[2];
    unsigned char core_pp;
    unsigned char reserved_003[5];
    volatile unsigned char remaining_pp;
    unsigned char maximum_pp;
    unsigned char reserved_00a[2];
    unsigned char sync_core;
    unsigned char reserved_00d;
};

struct BattleMovePpState {
    void *core;
    unsigned char reserved_004[504];
    BattleMovePpSlot slots[4];
    unsigned char reserved_234[4];
    unsigned char move_count;
};

extern "C" void cro_target_Battle_setmovepp_000498(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_getmovemaxpp_0004a0(unsigned, unsigned);

// CRO file offset 0x286dc. Decrease the core move's PP when the slot has no alternate move.
extern "C" void battle_decrease_core_move_pp(BattleMovePpState *state, unsigned index, int amount)
{
    unsigned char *base = reinterpret_cast<unsigned char *>(state) + index * sizeof(BattleMovePpSlot);
    const unsigned slot_offset = offsetof(BattleMovePpState, slots);
    if (base[slot_offset + offsetof(BattleMovePpSlot, sync_core)])
        return;
    const unsigned pp_offset = slot_offset + offsetof(BattleMovePpSlot, core_pp);
    const int difference = static_cast<int>(base[pp_offset] - static_cast<unsigned>(amount));
    const unsigned char remaining = difference < 0 ? 0 : difference;
    base[pp_offset] = remaining;
    cro_target_Battle_setmovepp_000498(state->core, index, remaining);
}

struct BattleMovePpRecord {
    unsigned short move;
    unsigned char pp;
    volatile unsigned char maximum_pp;
    unsigned char pp_ups;
    unsigned char flags;
};

struct BattleMovePpPair {
    BattleMovePpRecord core;
    BattleMovePpRecord active;
    unsigned char sync_core;
    unsigned char reserved_00d;
};

extern "C" void cro_target_Battle_copymovepprecord_07b938(BattleMovePpRecord *, const BattleMovePpRecord *);

struct BattleMovePpRefreshState {
    void *core;
    unsigned char reserved_004[24];
    unsigned short flags;
    unsigned char reserved_01e[478];
    BattleMovePpPair slots[4];
    unsigned char reserved_234[4];
    unsigned char move_count;
};

extern "C" void cro_target_Battle_resetcorepp_07baf8(BattleMovePpRefreshState *, void *, unsigned);
extern "C" void cro_target_Battle_refreshcorepp_028820(BattleMovePpRefreshState *);
extern "C" unsigned cro_target_Battle_getcoremove_000198(const void *, unsigned);
extern "C" unsigned cro_target_Battle_getcoremovepp_0004a8(const void *, unsigned);
extern "C" unsigned cro_target_Battle_getcoremovemaxpp_0004b0(const void *, unsigned);
extern "C" unsigned cro_target_Battle_getcoremoveppups_0004b8(const void *, unsigned);

// CRO file offset 0x287dc. Synchronize the core before refreshing the move PP records.
extern "C" void battle_sync_and_refresh_move_pp(BattleMovePpRefreshState *state)
{
    void *core = state->core;
    if (state->flags & 32) {
        cro_target_Battle_resetcorepp_07baf8(state, core, 0);
        return;
    }
    cro_target_Battle_four_07bd18(state, core, 1, 0);
    cro_target_Battle_refreshcorepp_028820(state);
}

// CRO file offset 0x28820. Refresh the four move records from the core.
extern "C" void battle_refresh_core_move_pp(BattleMovePpRefreshState *state)
{
    state->move_count = 0;
    const void *core = state->core;
    for (unsigned index = 0; index < 4; ++index) {
        const unsigned slot = static_cast<unsigned char>(index);
        BattleMovePpPair &pair = state->slots[index];
        const unsigned move = cro_target_Battle_getcoremove_000198(core, slot);
        if (pair.core.move != move)
            pair.core.flags = 0;
        pair.core.move = move;
        if (move) {
            pair.core.pp = cro_target_Battle_getcoremovepp_0004a8(core, slot);
            pair.core.maximum_pp = cro_target_Battle_getcoremovemaxpp_0004b0(core, slot);
            pair.core.pp_ups = cro_target_Battle_getcoremoveppups_0004b8(core, slot);
            ++state->move_count;
        } else {
            pair.core.pp = 0;
            pair.core.maximum_pp = 0;
            pair.core.pp_ups = 0;
        }
        if (pair.sync_core)
            cro_target_Battle_copymovepprecord_07b938(&pair.active, &pair.core);
    }
}

struct BattleMovePpTransferContext {
    unsigned char reserved_000[2616];
    void *const *source_events;
    void *const *destination_events;
};

extern "C" BattleMovePpRefreshState *cro_target_Battle_moveppevent_09003c(void *const *, unsigned);
extern "C" void cro_target_Battle_copymovepps_02895c(const BattleMovePpRefreshState *,
                                                     BattleMovePpRefreshState *);
extern "C" void cro_target_Battle_assetcopy_000490(void *, const void *, unsigned);

// CRO file offset 0x2892c. Transfer move PP records between the corresponding events.
extern "C" void battle_transfer_event_move_pp(const BattleMovePpTransferContext *context, unsigned index)
{
    BattleMovePpRefreshState *destination =
        cro_target_Battle_moveppevent_09003c(context->destination_events, index);
    const BattleMovePpRefreshState *source =
        cro_target_Battle_moveppevent_09003c(context->source_events, index);
    cro_target_Battle_copymovepps_02895c(source, destination);
}

// CRO file offset 0x2895c. Copy four move PP slots and the current move count.
extern "C" void battle_copy_move_pp_slots(const BattleMovePpRefreshState *source,
                                          BattleMovePpRefreshState *destination)
{
    cro_target_Battle_assetcopy_000490(&destination->slots[0], &source->slots[0], sizeof(source->slots[0]));
    destination->slots[1] = source->slots[1];
    cro_target_Battle_assetcopy_000490(&destination->slots[2], &source->slots[2], sizeof(source->slots[2]));
    destination->slots[3] = source->slots[3];
    destination->move_count = source->move_count;
}

static __forceinline void initialize_move_pp(BattleMovePpRecord &record, unsigned move, unsigned pp_limit)
{
    record.move = move;
    record.flags = 0;
    if (!move)
        record.maximum_pp = 0;
    else
        record.maximum_pp = cro_target_Battle_getmovemaxpp_0004a0(move, 0);
    if (pp_limit && record.maximum_pp > pp_limit)
        record.maximum_pp = pp_limit;
    record.pp = record.maximum_pp;
}

// CRO file offset 0x28714. Initialize a core or active move record and its PP.
extern "C" void battle_initialize_move_pp_record(void *, BattleMovePpPair *pair,
    unsigned move, unsigned pp_limit, unsigned update_core)
{
    if (update_core) {
        initialize_move_pp(pair->core, move, pp_limit);
        if (pair->sync_core)
            cro_target_Battle_copymovepprecord_07b938(&pair->active, &pair->core);
    } else {
        initialize_move_pp(pair->active, move, pp_limit);
        pair->sync_core = 0;
    }
}

// CRO file offset 0x797d8. Read the amount of PP missing from a checked move slot.
extern "C" unsigned battle_read_missing_move_pp(const BattleMovePpState *state, unsigned index)
{
    if (index >= state->move_count)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    const BattleMovePpSlot &slot = state->slots[index];
    const unsigned remaining = slot.remaining_pp;
    __schedule_barrier();
    return static_cast<unsigned char>(slot.maximum_pp - remaining);
}

// CRO file offset 0x8e67c. Decrease PP with saturation and synchronize the core when enabled.
extern "C" void battle_decrease_move_pp(BattleMovePpState *state, unsigned index, unsigned amount)
{
    if (index >= state->move_count)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    BattleMovePpSlot &slot = state->slots[index];
    const unsigned current = slot.remaining_pp;
    slot.remaining_pp = current >= amount ? current - amount : 0;
    if (slot.sync_core) {
        const unsigned remaining = slot.remaining_pp;
        slot.core_pp = remaining;
        cro_target_Battle_setmovepp_000498(state->core, index, remaining);
    }
}

extern "C" void cro_target_Battle_releasecommandowner_0600d0(void *);
extern "C" void cro_target_Battle_resetslotcommand_07c604(BattleSlotCommands *, unsigned);
extern "C" void cro_target_Battle_initializedefaultcommand_07fa30(BattleSlotCommandPair *, unsigned);

// CRO file offset 0x8c274. Replace the active slot command when its selector changes.
extern "C" unsigned battle_change_active_slot_command(BattleSlotCommands *commands,
    unsigned selector, BattleSlotCommandPair command)
{
    if (commands->active == selector)
        return 0;
    const unsigned slot = 10;
    if (commands->occupied[slot]) {
        void *owner = commands->owners[slot];
        if (owner) {
            cro_target_Battle_releasecommandowner_0600d0(owner);
            commands->owners[slot] = 0;
        }
        cro_target_Battle_resetslotcommand_07c604(commands, slot);
    }
    if (selector) {
        if (commands->ready == selector) {
            BattleSlotCommandPair fallback;
            cro_target_Battle_initializedefaultcommand_07fa30(&fallback, 31);
            command = fallback;
        }
        cro_target_Battle_queueslotcommand_07c478(commands, slot, &command, selector);
    }
    commands->active = static_cast<unsigned char>(selector);
    return 1;
}

extern "C" unsigned cro_target_Battle_readrecordduration_07c358(const unsigned long long *);
extern "C" unsigned cro_target_Battle_readrecordmove_08daec(const unsigned long long *);

// CRO file offset 0x8c348. Advance a move record and report whether it was cleared.
extern "C" unsigned battle_update_move_record_expiry(BattleMoveRecords *moves, unsigned index,
    unsigned long long *previous, unsigned char *cleared)
{
    if (index == 2 || index == 6)
        return 0;
    unsigned long long reset;
    if (!(static_cast<unsigned>(moves->records[index]) & 7))
        return 0;

    const unsigned duration = cro_target_Battle_readrecordduration_07c358(&moves->records[index]);
    unsigned long long snapshot = moves->records[index];
    if (previous)
        *previous = snapshot;
    if (cleared)
        *cleared = 0;

    if (index == 28) {
        const unsigned move = cro_target_Battle_readrecordmove_08daec(&snapshot);
        const BattleMoveSlot *slots = moves->move_slots;
        if (slots[0].move != move && slots[1].move != move &&
            slots[2].move != move && slots[3].move != move) {
            cro_target_Battle_initializemoverecord_07c408(&reset);
            moves->records[28] = reset;
            moves->counters[28] = 0;
            if (cleared)
                *cleared = 1;
        }
    }

    if (duration) {
        const unsigned char elapsed = static_cast<unsigned char>(moves->counters[index] + 1);
        moves->counters[index] = elapsed;
        if (elapsed >= duration) {
            cro_target_Battle_initializemoverecord_07c408(&reset);
            moves->records[index] = reset;
            moves->counters[index] = 0;
            if (cleared)
                *cleared = 1;
        }
    } else {
        const unsigned flags = static_cast<unsigned>(moves->records[index]);
        if ((flags & 7) == 1 && (flags & 0x3f00)) {
            const unsigned elapsed = moves->counters[index];
            const unsigned long long limit = (flags >> 8) & 63;
            if (static_cast<unsigned long long>(elapsed) < limit)
                moves->counters[index] = static_cast<unsigned char>(elapsed + 1);
        }
    }
    return 1;
}

struct BattlePendingPayload {
    unsigned char reserved_000[6];
    unsigned char pending;
    unsigned char reserved_007;
    unsigned value;
};

// CRO file offset 0x8c490. Store the payload only when no payload is pending.
extern "C" unsigned battle_set_pending_payload(BattlePendingPayload *payload, const unsigned *value)
{
    if (payload->pending)
        return 0;
    payload->value = *value;
    __schedule_barrier();
    payload->pending = 1;
    return 1;
}

// CRO file offset 0x89b38.
extern "C" unsigned char battle_read_formation_slot_at_089b38(unsigned mode, unsigned formation, unsigned index)
{
    const unsigned char *table;
    switch (mode) {
    case 0:
        if (index < 4) {
            table = cro_address_Battle_089bd8;
            goto read_slot;
        }
        goto invalid;
    read_slot:
        return table[index];
    case 1:
        if (index >= 4)
            goto invalid;
        if (formation == 1 || formation == 2 || formation == 3) {
            table = cro_address_Battle_089bdc;
            goto read_slot;
        }
        table = formation == 4 ? cro_address_Battle_089be0 : cro_address_Battle_089be4;
        goto read_slot;
    case 2:
        if (index >= 4)
            goto invalid;
        table = cro_address_Battle_089be8;
        goto read_slot;
    case 3:
        if (index < 4) {
            table = cro_address_Battle_089bec;
            goto read_slot;
        }
    default:
    invalid:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return 4;
    }
}

// CRO file offsets 0x89c04 and 0x89c28.
extern "C" unsigned battle_check_active_command_at_089c04(void **state)
{
    const uint8_t *fields = reinterpret_cast<const uint8_t *>(state);
    if (static_cast<ChoiceCommandConfig *>(state[3])->mode == 1 ||
        *reinterpret_cast<const uint16_t *>(fields + 2678)) {
        return cro_target_Battle_one_0dcef0(state[676 + fields[2686]]);
    }
    return 0;
}

// CRO file offset 0x8a10c.
extern "C" void battle_clear_pending_command_at_08a10c(uint8_t *state)
{
    uint8_t *pending = state + 12034;
    unsigned value = *pending;
    if (value != 0 && value != 4)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    uint8_t *flags = state + 12035;
    *pending = 0;
    value = *flags;
    if (value & 240)
        cro_target_Battle_one_06091c(value);
}

// CRO file offset 0x8b650.
extern "C" uint8_t battle_read_move_parameter_at_08b650(unsigned move, const void *state)
{
    if (move == 174 && state)
        return cro_target_Battle_two_086788(state, 7) ? 0 : 7;
    return cro_target_Battle_two_000388(move, 27);
}

// CRO file offset 0x8bf78.
extern "C" bool battle_choices_share_slot_at_08bf78(const uint8_t *state, unsigned first, unsigned second)
{
    return first == second || (state[2660] != 2 && ((second + 2) & 3) == first);
}

// CRO file offset 0x8d04c.
extern "C" void battle_set_unlisted_choice_at_08d04c(uint8_t *state, unsigned slot, uint8_t value)
{
    if (state[484] != slot && state[485] != slot) {
        state[486] = static_cast<uint8_t>(slot);
        __schedule_barrier();
        state[488] = value;
    }
}

// CRO file offset 0x8d254.
extern "C" void battle_prepare_creature_at_08d254(void **state)
{
    void *creature;
    void **owner = state;
    cro_target_Battle_two_07bdb4(owner, 0);
    creature = owner[0];
    cro_target_Battle_one_0018c8(creature);
    cro_target_Battle_four_07bd18(owner, creature, 1, 1);
}

// CRO file offset 0x8d2d0.
extern "C" unsigned battle_forward_mapped_choice_at_08d2d0(const uint8_t *state, void *request)
{
    return cro_target_Battle_two_030fcc(cro_target_Battle_two_089af8(state[2660], state[2686]), request);
}

// CRO file offset 0x8d4c4.
extern "C" void battle_clear_choice_pair_at_08d4c4(uint8_t *state)
{
    if (state[758] != 31) {
        state[758] = 31;
        *reinterpret_cast<uint16_t *>(state + 756) = 0;
    }
}

// CRO file offset 0x8d8d0, including the three double constants.
extern "C" int battle_scale_choice_ratio_at_08d8d0(const ChoiceRatio *state)
{
    double ratio = static_cast<double>(state->value * 100) /
                   static_cast<double>(static_cast<unsigned>(state->divisor));
    return static_cast<int>(ratio > 0.0 ? ratio * 4096.0 + 0.5 : ratio * 4096.0 - 0.5);
}

// CRO file offset 0x8e6f0.
extern "C" void battle_advance_evolution_timer_at_08e6f0(TimedEvolution *state, unsigned elapsed)
{
    const unsigned remaining = state->remaining;
    if (remaining > elapsed) {
        state->remaining = static_cast<uint16_t>(remaining - elapsed);
    } else {
        state->remaining = 0;
        cro_target_Battle_reset_000410(state->creature);
    }
}

// CRO file offset 0xddbd4.
extern "C" unsigned battle_get_choice_mega_item_at_0ddbd4(const ChoiceInventory *state, unsigned index)
{
    const ChoiceItem *record = state->items + index;
    __schedule_barrier();
    return cro_target_Battle_mega_001f50(record->type & 255);
}

// CRO file offset 0xddecc.
extern "C" bool battle_compare_record_pair_at_0ddecc(const unsigned char *state, unsigned index, bool alternate)
{
    const unsigned char *block = state + index * 14;
    if (alternate) {
        block += 508;
    } else {
        block += 512;
        block += 2;
    }
    const RecordPair *record = reinterpret_cast<const RecordPair *>(block);
    return record->key != 0 && record->first == record->second;
}

struct BattleSlotChoiceBlock { float lanes[8]; };
extern "C" const BattleSlotChoiceBlock cro_address_Battle_06a650;
extern "C" unsigned cro_target_Battle_record_066454(const void *, BattleSlotChoiceBlock *, int, unsigned);
extern "C" const BattleSlotChoiceBlock cro_address_Battle_06a680;
extern "C" const BattleSlotChoiceBlock cro_address_Battle_06a6b0;
extern "C" const BattleSlotChoiceBlock cro_address_Battle_06a6e0;

// Preserve both words of each slot-ID pair. The selector at 0x66454
// reads signed IDs from the copy, including the -1 sentinel.
static inline void copy_record(BattleSlotChoiceBlock &dest, const BattleSlotChoiceBlock &source)
{
    float value_0 = source.lanes[0];
    float value_1 = source.lanes[1];
    float value_2 = source.lanes[2];
    float value_3 = source.lanes[3];
    float value_4 = source.lanes[4];
    float value_5 = source.lanes[5];
    float value_6 = source.lanes[6];
    float value_7 = source.lanes[7];
    dest.lanes[0] = value_0;
    dest.lanes[1] = value_1;
    dest.lanes[2] = value_2;
    dest.lanes[3] = value_3;
    dest.lanes[4] = value_4;
    dest.lanes[5] = value_5;
    dest.lanes[6] = value_6;
    dest.lanes[7] = value_7;
}

extern "C" unsigned battle_submit_local_record_at_06a624(const signed char *state)
{
    BattleSlotChoiceBlock record;
    copy_record(record, cro_address_Battle_06a650);
    return cro_target_Battle_record_066454(state, &record, state[164], 4);
}

extern "C" unsigned battle_submit_local_record_at_06a654(const signed char *state)
{
    BattleSlotChoiceBlock record;
    copy_record(record, cro_address_Battle_06a680);
    return cro_target_Battle_record_066454(state, &record, state[164], 4);
}

extern "C" unsigned battle_submit_local_record_at_06a684(const signed char *state)
{
    BattleSlotChoiceBlock record;
    copy_record(record, cro_address_Battle_06a6b0);
    return cro_target_Battle_record_066454(state, &record, state[164], 4);
}

extern "C" unsigned battle_submit_local_record_at_06a6b4(const signed char *state)
{
    BattleSlotChoiceBlock record;
    copy_record(record, cro_address_Battle_06a6e0);
    return cro_target_Battle_record_066454(state, &record, state[164], 4);
}

struct ChoiceModeValues {
    unsigned mode_two;
    unsigned other_modes;
    unsigned slot_id;
};

extern "C" const ChoiceModeValues cro_address_Battle_06a2e4[];
extern "C" unsigned cro_target_Battle_mode_06e924(void *);

// CRO file offset 0x6a250.
extern "C" unsigned battle_lookup_choice_mode_value_at_06a250(void *context, unsigned id)
{
    static const unsigned slot_ids[] = {0, 1, 3, 2};
    void *child = cro::field<void *>(context, 28);
    unsigned mode = cro_target_Battle_mode_06e924(cro::field<void *>(child, 16));
    const ChoiceModeValues *values = cro_address_Battle_06a2e4;
    if (mode == 2) {
#pragma unroll(4)
        for (unsigned i = 0; i < 4; ++i)
            if (id == slot_ids[i])
                return static_cast<unsigned char>(values[i].mode_two);
    } else {
#pragma unroll(4)
        for (unsigned i = 0; i < 4; ++i)
            if (id == slot_ids[i])
                return static_cast<unsigned char>(values[i].other_modes);
    }
    return 0;
}

struct BattleChoiceSlot {
    unsigned char reserved_00[17];
    unsigned char present;
    unsigned char reserved_12[6];
    unsigned char active;
    unsigned char reserved_19[3];
    unsigned value;
    unsigned char reserved_20[16];
};

struct BattleChoiceState {
    unsigned char reserved_00[32];
    unsigned char selected;
    unsigned char reserved_21[15];
    BattleChoiceSlot slots[4];
};

extern "C" int cro_target_Battle_select_06a51c(void *, int, BattleChoiceState *);

template <bool SelectPresent>
static __forceinline void refresh_slot(BattleChoiceSlot &slot)
{
    if (!slot.present) {
        slot.active = SelectPresent ? 0 : 1;
        if (SelectPresent)
            slot.value = 255;
    } else {
        slot.active = SelectPresent ? 1 : 0;
        if (!SelectPresent)
            slot.value = 255;
    }
}

// CRO file offset 0x6a3c0.
extern "C" void battle_refresh_absent_choice_slots_at_06a3c0(
    void *context, BattleChoiceState *state, int selection)
{
    refresh_slot<false>(state->slots[0]);
    refresh_slot<false>(state->slots[1]);
    refresh_slot<false>(state->slots[2]);
    refresh_slot<false>(state->slots[3]);
    int slot = 0;
    if (selection != -1)
        slot = static_cast<signed char>(selection);
    state->selected = cro_target_Battle_select_06a51c(context, slot, state);
}

// CRO file offset 0x6a444.
extern "C" void battle_collect_present_choice_slots_at_06a444(
    void *context, BattleChoiceState *state, int selection)
{
    unsigned count = 0;
#pragma unroll(4)
    for (unsigned i = 0; i < 4; ++i) {
        if (!state->slots[i].present) {
            state->slots[i].active = 0;
            state->slots[i].value = 255;
        } else {
            state->slots[i].active = 1;
            state->slots[i].value = 0;
            // The packed list of present slot IDs starts at state offset 228.
            reinterpret_cast<unsigned char *>(state)[228 + count++] = i;
        }
    }
    int slot = 2;
    if (selection != -1)
        slot = static_cast<signed char>(selection);
    state->selected = cro_target_Battle_select_06a51c(context, slot, state);
}

// CRO file offset 0x6a5a0.
extern "C" void battle_refresh_choice_slots_at_06a5a0(
    void *context, BattleChoiceState *state, int selection)
{
    refresh_slot<true>(state->slots[0]);
    refresh_slot<true>(state->slots[1]);
    refresh_slot<true>(state->slots[2]);
    refresh_slot<true>(state->slots[3]);
    int slot = 2;
    if (selection != -1)
        slot = static_cast<signed char>(selection);
    state->selected = cro_target_Battle_select_06a51c(context, slot, state);
}

// CRO file offset 0x6a51c. Select the requested active slot or search from slot two.
extern "C" int battle_select_active_choice_slot(void *, int requested, BattleChoiceState *state)
{
    int count = 4;
    __schedule_barrier();
    if (requested < 4) {
        if (state->slots[requested].active)
            return static_cast<signed char>(requested);

        unsigned candidate = 2;
        int visited = 0;
#pragma unroll(0)
        do {
            if (state->slots[candidate].active)
                return static_cast<signed char>(candidate);
            ++candidate;
            if (candidate >= static_cast<unsigned>(count))
                candidate = 0;
            ++visited;
        } while (visited < count);
    }
    cro_target_Battle_four_000188(0, 0, 0, 0);
    return requested;
}

struct ChoicePhaseEntry {
    unsigned char reserved_000[164];
    void *view;
    unsigned layout_index;
    unsigned char reserved_0ac[40];
    void *pane;
    void *notification;
};

struct ChoicePhaseState {
    unsigned char reserved_00[164];
    signed char selection;
    unsigned char reserved_a5[195];
    signed char paired_slots[4];
    unsigned char phase;
    unsigned char highlighted;
    unsigned char reserved_16e[2];
    ChoicePhaseEntry *entries[4];
};

extern "C" void cro_target_Battle_choiceanimation_001468(ChoicePhaseState *, unsigned);
extern "C" void cro_target_Battle_choicehighlight_0664f0(ChoicePhaseState *, int);
extern "C" void cro_target_Battle_choicenotification_0014d0(void *, unsigned, unsigned);

// CRO file offset 0x6a304. Dispatch a choice phase and notify the populated entries.
extern "C" void battle_set_choice_phase(ChoicePhaseState *state, unsigned phase)
{
    if (state->phase == phase)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    state->phase = phase;
    if (phase == 0)
        return;
    if (phase == 1)
        return cro_target_Battle_choiceanimation_001468(state, 1);
    if (phase == 2)
        return cro_target_Battle_choicehighlight_0664f0(state, state->selection);
    if (phase == 3) {
        unsigned limit = 4;
        for (phase = 0; phase < limit; ++phase) {
            void *notification = state->entries[phase]->notification;
            unsigned flags = 0;
            unsigned event = 3;
            __schedule_barrier();
            if (notification)
                cro_target_Battle_choicenotification_0014d0(notification, flags, event);
        }
    } else if (phase == 4) {
        return cro_target_Battle_choiceanimation_001468(state, 0);
    }
}

struct ChoiceVector {
    float x, y, z;
};
struct ChoiceVectorState {
    unsigned char reserved_00[44];
    ChoiceVector first;
    unsigned char reserved_38[20];
    ChoiceVector second;
    unsigned char reserved_58[20];
    ChoiceVector third[2];
    unsigned char reserved_84[8];
    float values[12];
    unsigned char flags;
    unsigned char reserved_bd[23];
    ChoiceVector first_entries[5];
    unsigned char reserved_110[20];
    ChoiceVector second_entries[5];
    unsigned char reserved_160[4];
};
typedef void (*ChoiceVectorConstructor)(ChoiceVector *);
extern "C" void cro_address_Battle_06af58(ChoiceVector *);
extern "C" unsigned char *cro_target_Battle_vectorarray_000238(
    void *, ChoiceVectorConstructor, unsigned, unsigned);
extern "C" void cro_target_Battle_clear_000628(void *, unsigned);

static __forceinline void set_choice_vector(ChoiceVector &vector, float value)
{
    vector.x = value;
    vector.y = value;
    vector.z = value;
}

// CRO file offset 0x6ae50. Initialize the choice vectors and their containing state.
extern "C" ChoiceVectorState *battle_initialize_choice_vectors(ChoiceVectorState *state)
{
    unsigned char flags = 0;
    float zero = 0.0f;
    ChoiceVectorConstructor constructor = cro_address_Battle_06af58;
    __schedule_barrier();
    set_choice_vector(state->first, zero);
    set_choice_vector(state->second, zero);
    set_choice_vector(state->third[0], zero);
    set_choice_vector(state->third[1], zero);
#pragma unroll(12)
    for (unsigned i = 0; i < 12; ++i)
        state->values[i] = zero;

    unsigned char *first = cro_target_Battle_vectorarray_000238(
        state->first_entries, constructor, sizeof(ChoiceVector), 5);
    unsigned char *second = cro_target_Battle_vectorarray_000238(
        first + 80, cro_address_Battle_06af58, sizeof(ChoiceVector), 5);
    state = reinterpret_cast<ChoiceVectorState *>(second - 292);
    cro_target_Battle_clear_000628(state, sizeof(ChoiceVectorState));

    float one = 1.0f;
    __schedule_barrier();
#pragma unroll(6)
    for (unsigned i = 6; i < 12; ++i)
        state->values[i] = one;
    state->flags = flags;

#pragma unroll(0)
    for (int i = 0; i < 5; ++i) {
        ChoiceVector *first_entry = &state->first_entries[i];
        ChoiceVector *second_entry = &state->second_entries[i];
        __schedule_barrier();
        set_choice_vector(*first_entry, one);
        set_choice_vector(*second_entry, one);
    }
    return state;
}

extern "C" unsigned cro_target_Battle_commandfilter_0001f0(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_commandclass_06a2e8(void *);
extern "C" void cro_target_Battle_finishmenu_06a954(unsigned);

// CRO file offset 0x6a898. Resolve the menu option from its command class.
extern "C" void battle_resolve_menu_option(unsigned command, void *source)
{
    unsigned option;
    switch (cro_target_Battle_commandclass_06a2e8(source)) {
    case 0: option = cro_target_Battle_commandfilter_0001f0(command, 11) != 0; break;
    case 1: option = 5; break;
    case 2: option = 6; break;
    case 3: option = 3; break;
    case 4: option = 2; break;
    case 5: option = 4; break;
    case 6: option = 7; break;
    case 7: option = 9; break;
    case 8: option = 8; break;
    case 9: option = 10; break;
    case 10: option = 11; break;
    case 11: option = 12; break;
    case 12: option = 13; break;
    default: option = 14; break;
    }
    return cro_target_Battle_finishmenu_06a954(option);
}

struct ChoiceMenuEntries {
    struct Storage {
        const void *methods;
        unsigned char *data;
    } storage;
    struct Count {
        unsigned capacity;
        unsigned used;
    } count;
};

struct ChoiceMenuEntryCookie {
    unsigned size;
    unsigned capacity;
};

extern "C" const unsigned char cro_address_Battle_06b000[];
struct ChoiceMenuEntry;
typedef void (*ChoiceMenuEntryConstructor)(ChoiceMenuEntry *);
extern "C" void cro_address_Battle_06b004(ChoiceMenuEntry *);
extern "C" unsigned char *cro_target_Battle_menuarray_000238(
    void *, ChoiceMenuEntryConstructor, unsigned, unsigned);
extern "C" unsigned char *cro_target_Battle_choicestorage_000798(unsigned, void *);
extern "C" void cro_target_Battle_resetmenuentry_070aec(unsigned char *);

// CRO file offset 0x6af60. Allocate and initialize the array of menu entries.
extern "C" ChoiceMenuEntries *battle_initialize_menu_entries(
    ChoiceMenuEntries *entries, void *heap, unsigned capacity)
{
    const unsigned entry_size = 6016;
    unsigned empty = 0;
    const unsigned char *methods = cro_address_Battle_06b000;
    __schedule_barrier();
    entries->storage.methods = methods;
    entries->storage.data = reinterpret_cast<unsigned char *>(empty);
    __schedule_barrier();
    entries->count.capacity = capacity;
    entries->count.used = empty;
    unsigned char *memory = cro_target_Battle_choicestorage_000798(
        sizeof(ChoiceMenuEntryCookie) + entry_size * capacity, heap);
    if (memory) {
        unsigned char *data = memory + sizeof(ChoiceMenuEntryCookie);
        __schedule_barrier();
        ChoiceMenuEntryCookie *cookie = reinterpret_cast<ChoiceMenuEntryCookie *>(data - sizeof(*cookie));
        unsigned size = entry_size;
        cookie->size = size;
        cookie->capacity = capacity;
        memory = cro_target_Battle_menuarray_000238(data, cro_address_Battle_06b004, size, capacity);
    }

    entries->storage.data = memory;
    entries->count.used = empty;
    capacity = 0;
    __schedule_barrier();
    for (; capacity < entries->count.capacity; ++capacity)
        cro_target_Battle_resetmenuentry_070aec(entries->storage.data + entry_size * capacity);
    return entries;
}

struct ChoicePhaseModel {
    unsigned char reserved_00[28];
    ChoiceVector position;
    unsigned char reserved_28[28];
    unsigned char reserved_flags_low : 4;
    unsigned char position_ready : 1;
    unsigned char reserved_flags_high : 3;
};

struct ChoicePositionPhase {
    unsigned char reserved_00[184];
    unsigned char play_sound;
    unsigned char reserved_b9[3];
    unsigned char phase;
    unsigned char reserved_bd[3];
    ChoiceVector position;
    unsigned char placement;
    unsigned char reserved_cd[3];
    unsigned animation_index;
    ChoicePhaseModel *primary;
    ChoicePhaseModel *mirrored;
};

extern "C" void *cro_target_Battle_positionphase_000d90(ChoicePositionPhase *);
extern "C" void cro_target_Battle_positionphase_001468(ChoicePositionPhase *, unsigned);
extern "C" void cro_target_Battle_positionsound_000dc0(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_positionanimation_0004c8(void *, unsigned, unsigned, bool, bool);

// CRO file offset 0x6b008. Apply the phase and prepare the paired model positions.
extern "C" void battle_set_choice_position_phase(ChoicePositionPhase *state, unsigned phase)
{
    if (state->phase == phase)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    state->phase = phase;
    void *animation = cro_target_Battle_positionphase_000d90(state);

    phase = state->phase;
    if (phase == 0)
        return;
    if (phase == 1) {
        cro_target_Battle_positionphase_001468(state, 1);
        unsigned placement = state->placement;
        bool synchronize = true;
        __schedule_barrier();
        switch (placement) {
        case 1: {
            float x = state->position.x;
            float y = state->position.y;
            float z = state->position.z;
            ChoicePhaseModel *primary = state->primary;
            primary->position.x = x;
            primary->position.y = y;
            primary->position.z = z;
            primary->position_ready = true;

            ChoicePhaseModel *mirrored = state->mirrored;
            mirrored->position.x = -x;
            mirrored->position.y = -y;
            mirrored->position.z = -z;
            mirrored->position_ready = true;
            placement = 20;
        }
        // Both placement cases update the animation index.
        case 0:
            state->animation_index = placement;
            break;
        }

        if (state->play_sound == 1)
            cro_target_Battle_positionsound_000dc0(0x50023, 0, ~0u, 0);
        cro_target_Battle_positionanimation_0004c8(animation, 0, state->animation_index, true, synchronize);
        return;
    }
    if (phase == 2 || phase == 3)
        return;
    if (phase == 4)
        return cro_target_Battle_positionphase_001468(state, 0);
}

struct ChoiceSceneSource;
typedef unsigned (*ChoiceSceneQuery)(ChoiceSceneSource *, unsigned, unsigned);
struct ChoiceSceneMethods {
    void (*reserved[96])();
    ChoiceSceneQuery type;
    ChoiceSceneQuery resource;
    ChoiceSceneQuery detail;
    ChoiceSceneQuery variant;
};
struct ChoiceSceneSource {
    const ChoiceSceneMethods *methods;
};

struct ChoiceSceneConfig {
    unsigned char placement;
    unsigned char reserved_01[3];
    ChoiceSceneSource *source;
    void *selection;
    void *alternate_selection;
    void *messages;
    void *scene_selection;
    void *scene_alternate_selection;
    unsigned text_context;
    void *scene_resource;
    void *resources;
    void *options;
    unsigned position_words[3];
    unsigned short selection_id;
    unsigned short alternate_id;
    void *alternate_context;
    unsigned char appearance;
    unsigned char appearance_variant;
    unsigned char prepare_flags;
    unsigned char use_alternate;
    signed char visibility;
};

struct ChoiceSceneHeap {
    unsigned char reserved[8];
    void *allocator;
};

struct ChoiceScene {
    unsigned char reserved_00[24];
    unsigned anchor;
    const ChoiceSceneConfig *config;
    ChoiceSceneHeap *heap;
    unsigned char reserved_24[4];
    unsigned char phase;
    unsigned char reserved_29[3];
    void *display;
    unsigned char reserved_30[4];
    void *text_buffer;
    ChoicePositionPhase *view;
};

struct ChoiceSceneRequest {
    void *selection;
    void *alternate_selection;
    unsigned *anchor;
    ChoiceSceneHeap *heap;
    void *resources;
    void *options;
    void *display;
    unsigned short selection_id;
    unsigned short alternate_id;
    void *alternate_context;
    unsigned char type;
    unsigned char variant;
    unsigned char appearance;
    unsigned char appearance_variant;
    unsigned resource;
    unsigned detail;
    void *text_buffer;
    unsigned char prepare_flags;
    unsigned char use_alternate;
};

extern "C" ChoicePositionPhase *cro_target_Battle_sceneallocation_000210(unsigned, void *);
extern "C" ChoicePositionPhase *cro_target_Battle_constructchoice_0a190c(ChoicePositionPhase *, ChoiceSceneRequest *);
extern "C" void cro_target_Battle_positionphase_06b008(ChoicePositionPhase *, unsigned);
extern "C" void cro_target_Battle_choicevisibility_000708(ChoicePositionPhase *, int);
extern "C" void cro_target_Battle_choiceenable_000f00(ChoicePositionPhase *, unsigned);
extern "C" void cro_target_Battle_choicetext_000ea8(void *, unsigned, void *);

// CRO file offset 0x6b13c. Build the choice position view or update its phase.
extern "C" void battle_setup_choice_position_scene(ChoiceScene *scene, unsigned phase)
{
    scene->phase = phase;
    if (phase == 1)
        return;
    if (phase == 2) {
        ChoiceSceneRequest request;
        volatile ChoiceSceneRequest &initial = request;
        initial.resources = 0;
        initial.heap = 0;
        initial.type = 0;
        initial.selection = 0;
        initial.alternate_selection = 0;
        initial.alternate_context = 0;
        initial.text_buffer = 0;
        initial.variant = 0;
        initial.options = 0;
        initial.display = 0;
        initial.selection_id = 0;
        initial.appearance = 0;
        initial.prepare_flags = 0;
        initial.alternate_id = 0;
        initial.appearance_variant = 0;
        initial.resource = 0;
        initial.detail = 0;
        initial.use_alternate = 0;

        __schedule_barrier();
        request.anchor = &scene->anchor;
        request.display = scene->display;
        request.resources = scene->config->resources;
        request.heap = scene->heap;
        request.prepare_flags = scene->config->prepare_flags;
        request.use_alternate = scene->config->use_alternate;
        request.options = scene->config->options;
        request.selection = scene->config->selection;
        request.alternate_selection = scene->config->alternate_selection;
        request.text_buffer = scene->text_buffer;
        const unsigned primary_id = scene->config->selection_id;
        request.selection_id = primary_id;
        const ChoiceSceneConfig *config = scene->config;
        unsigned selected_id = primary_id;
        __schedule_barrier();
        if (config->use_alternate) {
            request.alternate_id = config->alternate_id;
            request.alternate_context = scene->config->alternate_context;
        }

        ChoiceSceneSource *source = scene->config->source;
        request.resource = source->methods->resource(source, selected_id, request.alternate_id);
        source = scene->config->source;
        request.type = source->methods->type(source, request.selection_id, request.alternate_id);
        source = scene->config->source;
        request.variant = source->methods->variant(source, request.selection_id, request.alternate_id);
        source = scene->config->source;
        request.detail = source->methods->detail(source, request.selection_id, request.alternate_id);
        request.appearance_variant = scene->config->appearance_variant;
        request.appearance = scene->config->appearance;

        void *messages = scene->config->messages;
        if (!messages)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        void *text_buffer = request.text_buffer;
        if (scene->config->use_alternate)
            cro_target_Battle_choicetext_000ea8(messages, scene->config->alternate_id, text_buffer);
        else
            cro_target_Battle_choicetext_000ea8(messages, primary_id, text_buffer);

        ChoicePositionPhase *view = cro_target_Battle_sceneallocation_000210(
            sizeof(ChoicePositionPhase), scene->heap->allocator);
        ChoiceSceneRequest *arguments = &request;
        __schedule_barrier();
        if (view)
            view = cro_target_Battle_constructchoice_0a190c(view, arguments);
        ChoicePositionPhase *volatile &created_view = scene->view;
        created_view = view;
        if (!created_view)
            cro_target_Battle_four_000188(0, 0, 0, 0);

        unsigned placement = 0;
        const unsigned placement_code = scene->config->placement;
        if (placement_code != 0) {
            if (placement_code == 1)
                placement = 1;
            else
                cro_target_Battle_four_000188(0, 0, 0, 0);
        }

        view = scene->view;
        config = scene->config;
        __schedule_barrier();
        view->placement = placement;
        memcpy(&view->position.x, &config->position_words[0], sizeof(float));
        memcpy(&view->position.y, &config->position_words[1], sizeof(float));
        memcpy(&view->position.z, &config->position_words[2], sizeof(float));
        cro_target_Battle_positionphase_06b008(view, 1);
        cro_target_Battle_choicevisibility_000708(scene->view, 0);
        cro_target_Battle_choiceenable_000f00(scene->view, 1);
    } else if (phase == 3) {
        return cro_target_Battle_choicevisibility_000708(scene->view, scene->config->visibility);
    } else if (phase == 4) {
        cro_target_Battle_choicevisibility_000708(scene->view, 0);
        return cro_target_Battle_positionphase_06b008(scene->view, 3);
    }
}

struct ChoiceActorPrimary {
    unsigned button;
    unsigned char reserved_04[32];
    unsigned secondary_button;
    unsigned char reserved_28[116];
    unsigned selected_animation;
    unsigned alternate_animation;
    unsigned visible_pane;
    unsigned frame;
    unsigned char reserved_ac[12];
    void *text_pane;
    unsigned char reserved_bc[12];
    signed char selected;
    unsigned char alternate_enabled;
    unsigned char animation_enabled;
    unsigned char selection_locked;
    void *animation;
    unsigned layout_index;
    unsigned char reserved_d4[2];
    unsigned char upper_color[4];
    unsigned char lower_color[4];
};
struct ChoiceActorAlternate {
    unsigned button;
    unsigned char reserved_04[32];
    unsigned secondary_button;
    unsigned char reserved_28[56];
    unsigned deselect_animation;
    unsigned select_animation;
    unsigned char reserved_068[140];
    unsigned visible_pane;
    unsigned frame;
    unsigned char reserved_fc[4];
    unsigned pane;
    unsigned reserved_104;
    void *pp_text;
    void *max_pp_text;
    unsigned reserved_110[5];
    signed char selected;
    unsigned char reserved_125[3];
    void *animation;
    unsigned layout_index;
    unsigned short reserved_130;
    unsigned char pp;
    unsigned char max_pp;
};

struct ChoiceActorEntry {
    ChoiceActorPrimary *primary;
    ChoiceActorAlternate *alternate;
    unsigned char reserved_08[8];
    unsigned short move;
    unsigned char reserved_12[14];
    unsigned char mode;
    unsigned char reserved_21[3];
};

struct ChoiceActorDefault;
struct ChoiceActorDefaultMethods {
    void (*reserved[2])();
    void (*set_visible)(ChoiceActorDefault *, bool);
    void (*set_enabled)(ChoiceActorDefault *, unsigned);
};
struct ChoiceActorDefault {
    const ChoiceActorDefaultMethods *methods;
    unsigned char reserved_04[36];
    unsigned button;
    unsigned char reserved_2c[16];
    unsigned frame;
};

struct ChoiceActorPhaseData {
    unsigned char reserved_00[16];
    unsigned char phase;
    unsigned char pane_mode;
    unsigned char reserved_12[2];
    unsigned selection;
    ChoiceActorEntry entries[4];
    unsigned char reserved_a8[8];
    ChoiceActorDefault *fallback;
    void *message_window;
    unsigned char cursor_slot;
    unsigned char reserved_b9[3];
    unsigned cursor_group;
    void *notification;
    unsigned char animation_enabled;
};

struct ChoiceActorPhase;
struct ChoiceActorPhaseMethods {
    void (*reserved[21])();
    void (*refresh_button)(ChoiceActorPhase *, unsigned);
};
struct ChoiceActorPhase {
    const ChoiceActorPhaseMethods *methods;
    unsigned char reserved_04[128];
    void *messages;
    unsigned char reserved_088[12];
    void *secondary_button_context;
    unsigned char reserved_98[12];
    signed char input_enabled;
    unsigned char control_enabled;
    unsigned char reserved_a6[2];
    int selection_count;
    unsigned char reserved_ac[84];
    ChoiceActorPhaseData data;
};

extern "C" const unsigned char cro_address_Battle_06b67c[];
extern "C" const unsigned char cro_address_Battle_06b680[];
extern "C" void cro_target_Battle_actorvisibility_001468(ChoiceActorPhase *, unsigned);
extern "C" void cro_target_Battle_actoranimation_0014c0(ChoiceActorPhase *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_actoranimationtable_0015a0(ChoiceActorPhase *, unsigned, unsigned, const void *);
extern "C" bool cro_target_Battle_actorready_066810(ChoiceActorPrimary *);
extern "C" bool cro_target_Battle_actorready_06681c(ChoiceActorAlternate *);
extern "C" void cro_target_Battle_actorcursor_0014d8(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_actorsetup_066828(ChoiceActorPhase *, unsigned);
extern "C" void cro_target_Battle_actornotify_0014d0(void *, unsigned, unsigned);

static __forceinline void play_choice_actor_animation(ChoiceActorPhase *state, const ChoiceActorPhaseData *data)
{
    if (data->animation_enabled)
        cro_target_Battle_actoranimation_0014c0(state, 0, 219, 89);
    else
        cro_target_Battle_actoranimationtable_0015a0(state, 0, 219, cro_address_Battle_06b67c);
}

// CRO file offset 0x6b440. Update actor visibility and the cursor for each choice phase.
extern "C" void battle_set_choice_actor_phase(ChoiceActorPhase *state, unsigned phase)
{
    ChoiceActorPhaseData *data = &state->data;
    if (state->data.phase == phase)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    state->data.phase = phase;
    if (phase == 0)
        return;
    __schedule_barrier();

    if (phase == 1) {
        cro_target_Battle_actorvisibility_001468(state, 1);
        return play_choice_actor_animation(state, data);
    }
    if (phase == 2) {
        play_choice_actor_animation(state, data);
        phase = state->data.selection;
        ChoiceActorEntry *entry = &state->data.entries[phase];
        unsigned frame = 0;
        if (entry->mode == 0) {
            if (cro_target_Battle_actorready_06681c(entry->alternate))
                frame = entry->alternate->frame;
        } else if (entry->mode == 1) {
            if (cro_target_Battle_actorready_066810(entry->primary))
                frame = entry->primary->frame;
        }
        if (!frame)
            return;
        state->data.selection = phase;
        state->data.cursor_slot = cro_address_Battle_06b680[phase];
        return cro_target_Battle_actorcursor_0014d8(state->data.notification, state->data.cursor_group, frame);
    }
    if (phase == 3) {
        play_choice_actor_animation(state, data);
        if (!state->data.fallback)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        state->data.cursor_slot = 5;
        ChoiceActorDefault *fallback = state->data.fallback;
        fallback->methods->set_visible(fallback, true);
        fallback = state->data.fallback;
        return cro_target_Battle_actorcursor_0014d8(
            state->data.notification, state->data.cursor_group, fallback->frame);
    }
    if (phase == 4)
        return cro_target_Battle_actorsetup_066828(state, 0);
    if (phase == 5)
        return;
    if (phase == 6)
        return cro_target_Battle_actornotify_0014d0(state->data.notification, 0, 3);
    if (phase == 7)
        return cro_target_Battle_actorvisibility_001468(state, 0);
}

struct ChoiceEligibility {
    unsigned char reserved[4];
    unsigned char enabled;
    unsigned char blocked;
};

extern "C" unsigned cro_target_Battle_check_05d3e8(void *);
extern "C" unsigned cro_target_Battle_check_05d3c0(void *);
extern "C" unsigned cro_target_Battle_entry_091068(void *, unsigned);
extern "C" unsigned cro_target_Battle_entry_085144(void *, unsigned);

// CRO file offset 0x6b684. Check that the requested choice can be used.
extern "C" bool battle_check_choice_eligibility(const ChoiceEligibility *flags, void *actor, unsigned index)
{
    unsigned enabled = flags->enabled;
    unsigned selected = index;
    __schedule_barrier();
    if (enabled && !flags->blocked
        && !cro_target_Battle_check_05d3e8(actor)
        && !cro_target_Battle_check_05d3c0(actor)) {
        selected = cro_target_Battle_entry_091068(actor, selected);
        unsigned result = cro_target_Battle_entry_085144(actor, selected);
        __schedule_barrier();
        if (result)
            return true;
    }
    return false;
}

struct ChoiceLoadItem {
    unsigned char reserved[31];
    unsigned char status;
};

struct ChoiceLoadProgress {
    unsigned char reserved[404];
    unsigned view_mode;
    unsigned char reserved_198[4];
    ChoiceLoadItem *items[2];
    unsigned stage;
};

struct ChoiceLoadProvider;
struct ChoiceDetailCreature;

struct ChoiceLoadProviderMethods {
    void (*reserved_00[11])();
    const ChoiceDetailCreature *(*detail_creature)(ChoiceLoadProvider *, unsigned);
    void (*reserved_30[11])();
    const void *(*local_status)(ChoiceLoadProvider *, unsigned);
    void (*reserved_060[3])();
    ChoiceEligibility *(*get_eligibility)(ChoiceLoadProvider *, unsigned);
    void (*reserved_70[16])();
    unsigned (*target_position)(ChoiceLoadProvider *, unsigned, unsigned);
    unsigned (*client_id)(ChoiceLoadProvider *, unsigned);
    void (*reserved_0b8[22])();
    unsigned (*visibility)(ChoiceLoadProvider *);
    void (*reserved_114[20])();
    const void *(*remote_name)(ChoiceLoadProvider *, unsigned char *, unsigned);
    void (*reserved_168[6])();
    unsigned (*button_type)(ChoiceLoadProvider *, unsigned, unsigned);
    void (*reserved_184[4])();
    unsigned (*input_detail)(ChoiceLoadProvider *, unsigned, unsigned, unsigned, unsigned char *);
};
struct ChoiceLoadProvider {
    const ChoiceLoadProviderMethods *methods;
    const void *data;
};
struct ChoiceLoadState {
    unsigned char reserved_00[4];
    void *first_resource;
    void *second_resource;
    unsigned char reserved_0c[52];
    unsigned char animation_context[24];
    void *third_resource;
    void *assets;
    unsigned configuration;
    unsigned char reserved_64[8];
    void *button_context;
    ChoiceLoadProvider *view;
    void *handoff_resource;
    unsigned char reserved_78[4];
    void *secondary_view;
    void *scene;
    unsigned char reserved_84[81920 - 132];
    ChoiceLoadProgress progress;
};

extern "C" unsigned cro_target_Battle_checkscene_0015a8(void *);
extern "C" unsigned cro_target_Battle_checkassets_0015b0(void *);
extern "C" unsigned cro_target_Battle_checkanimation_0015b8(void *);
extern "C" void cro_target_Battle_pollitem_0013c0(ChoiceLoadItem *);
extern "C" unsigned cro_target_Battle_pollsecondary_09c300(void *, unsigned *);

// CRO file offset 0x6b710. Advance the scene when its load and animation checks finish.
extern "C" bool battle_poll_choice_load(ChoiceLoadState *state)
{
    if (!state->view) {
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return false;
    }
    ChoiceLoadProgress *progress = &state->progress;
    __schedule_barrier();
    if (progress->stage == 0) {
        bool ready = true;
        if (!cro_target_Battle_checkscene_0015a8(state->scene))
            ready = false;
        if (!cro_target_Battle_checkassets_0015b0(state->assets))
            ready = false;
        if (!cro_target_Battle_checkanimation_0015b8(state->animation_context))
            ready = false;
        unsigned count = 2;
        unsigned i = 0;
        __schedule_barrier();
#pragma unroll(0)
        do {
            unsigned char *item_base = reinterpret_cast<unsigned char *>(state) + i * sizeof(ChoiceLoadItem *);
            __schedule_barrier();
            item_base += offsetof(ChoiceLoadState, progress);
            __schedule_barrier();
            ChoiceLoadItem *&item = cro::field<ChoiceLoadItem *>(item_base, offsetof(ChoiceLoadProgress, items));
            cro_target_Battle_pollitem_0013c0(item);
            ++i;
            if (item->status != 2)
                ready = false;
        } while (count > i);
        if (ready)
            ++progress->stage;
    }
    if (progress->stage == 1) {
        void *secondary = state->secondary_view;
        unsigned configuration;
        if (!secondary || (configuration = state->configuration,
                           cro_target_Battle_pollsecondary_09c300(secondary, &configuration))) {
            ++progress->stage;
        }
    }
    return progress->stage == 2;
}

extern "C" void cro_target_Battle_actorphase_06b440(ChoiceActorPhase *, unsigned);

// CRO file offset 0x6b824. Forward the control flag and update the actor phase if enabled.
extern "C" void battle_update_choice_actor_control(ChoiceActorPhase *state, unsigned, unsigned enabled)
{
    if (!state->data.fallback)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    ChoiceActorDefault *fallback = state->data.fallback;
    fallback->methods->set_enabled(fallback, enabled);
    if (state->control_enabled != 1)
        return;
    if (enabled)
        return cro_target_Battle_actorphase_06b440(state, 4);
    if (state->data.phase != 4)
        return cro_target_Battle_four_000188(0, 0, 0, 0);
    return cro_target_Battle_actorsetup_066828(state, 3);
}

extern "C" const unsigned char cro_address_Battle_06ba28[];
extern "C" bool cro_target_Battle_setselection_06b918(ChoiceActorPhase *, int);

// CRO file offset 0x6b918. Select an available actor and update its cursor.
extern "C" bool battle_select_choice_actor(ChoiceActorPhase *state, int requested)
{
    int count = state->selection_count;
    __schedule_barrier();
    if (count <= requested)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    unsigned selection = state->data.selection != static_cast<unsigned>(requested);
    count = state->selection_count;
    for (int index = 0; index < count; ++index) {
        if (index != requested)
            continue;

        unsigned phase = state->data.phase;
        ChoiceActorPhase *target = state;
        __schedule_barrier();
        if (phase == 3)
            cro_target_Battle_actorphase_06b440(target, 2);
        if (!selection)
            return false;

        selection = requested;
        ChoiceActorEntry *entry = &state->data.entries[selection];
        unsigned frame = 0;
        if (entry->mode == 0) {
            if (cro_target_Battle_actorready_06681c(entry->alternate))
                frame = entry->alternate->frame;
        } else if (entry->mode == 1) {
            if (cro_target_Battle_actorready_066810(entry->primary))
                frame = entry->primary->frame;
        }
        if (!frame)
            return false;

        state->data.selection = selection;
        state->data.cursor_slot = cro_address_Battle_06ba28[selection];
        cro_target_Battle_actorcursor_0014d8(state->data.notification, state->data.cursor_group, frame);
        return true;
    }
    return false;
}

// CRO file offset 0x6ba2c. Check whether the cursor has reached the last available actor.
extern "C" bool battle_choice_actor_is_at_end(ChoiceActorPhase *state)
{
    int last = 0;
    for (int index = 0; index < state->selection_count; ++index) {
        ChoiceActorEntry *entry = &state->data.entries[index];
        unsigned frame = 0;
        if (entry->mode == 0) {
            if (cro_target_Battle_actorready_06681c(entry->alternate))
                frame = entry->alternate->frame;
        } else if (entry->mode == 1) {
            if (cro_target_Battle_actorready_066810(entry->primary))
                frame = entry->primary->frame;
        }
        if (frame)
            last = index;
    }
    return static_cast<int>(state->data.selection) >= last;
}

struct ChoiceActorCursorStep {
    int step;
    ChoiceActorPhase *state;
};

// CRO file offset 0x6bacc. Move the cursor by a step until a selectable actor is found.
extern "C" int battle_move_choice_actor_cursor(void *, int initial, int first, int last,
    ChoiceActorCursorStep movement, unsigned wrap)
{
    int index = initial;
    int step = movement.step;
    ChoiceActorPhase *state = movement.state;
    __schedule_barrier();
    if (step) {
        unsigned clamped = 0;
        do {
            index += step;
            if (step > 0) {
                if (index > last) {
                    if (wrap)
                        index = 0;
                    else {
                        index = last;
                        clamped = 1;
                    }
                }
            } else if (index < first) {
                if (wrap)
                    index = last;
                else {
                    index = first;
                    clamped = 1;
                }
            }

            if (cro_target_Battle_setselection_06b918(state, index) || index == initial)
                break;
            if (clamped & ~wrap) {
                index = initial;
                break;
            }
        } while (true);
    } else {
        cro_target_Battle_four_000188(0, 0, 0, 0);
    }
    return index;
}

extern "C" void *cro_target_Battle_actormanager_0010c8(ChoiceActorPhase *);
extern "C" void cro_target_Battle_actorbutton_001588(void *, unsigned);
extern "C" bool cro_target_Battle_actorbusy_0015c0(ChoiceActorPhase *);
extern "C" bool cro_target_Battle_actoreligible_0a9284(ChoiceActorAlternate *);
extern "C" bool cro_target_Battle_actoreligible_0a971c(ChoiceActorPrimary *);

static __forceinline unsigned choice_actor_button(const ChoiceActorEntry *entry)
{
    if (entry->mode == 0)
        return entry->alternate->button;
    if (entry->mode == 1)
        return entry->primary->button;
    return ~0u;
}

// CRO file offset 0x6bba4. Refresh the visible button for the selected or fallback actor.
extern "C" void battle_refresh_selected_actor(ChoiceActorPhase *state)
{
    unsigned phase = state->data.phase;
    if (phase == 2 || phase == 4) {
        ChoiceActorEntry *entry = &state->data.entries[state->data.selection];
        unsigned button = choice_actor_button(entry);
        cro_target_Battle_actorbutton_001588(cro_target_Battle_actormanager_0010c8(state), button);
        if (state->data.selection >= 4)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        if (!cro_target_Battle_actorbusy_0015c0(state))
            return state->methods->refresh_button(state, choice_actor_button(entry));
    } else if (phase == 3) {
        if (!state->data.fallback)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        unsigned button = static_cast<unsigned char>(state->data.fallback->button);
        cro_target_Battle_actorbutton_001588(cro_target_Battle_actormanager_0010c8(state), button);
        if (!cro_target_Battle_actorbusy_0015c0(state))
            return state->methods->refresh_button(state, button);
    }
}

// CRO file offset 0x6bcf8. Apply the available actor's secondary button.
extern "C" bool battle_refresh_selected_actor_secondary_button(ChoiceActorPhase *state)
{
    unsigned phase = state->data.phase;
    if (phase != 2 && phase != 4)
        return false;

    ChoiceActorEntry *entry = &state->data.entries[state->data.selection];
    bool eligible = false;
    if (entry->mode == 0) {
        if (cro_target_Battle_actorready_06681c(entry->alternate))
            eligible = cro_target_Battle_actoreligible_0a9284(entry->alternate);
    } else if (entry->mode == 1) {
        if (cro_target_Battle_actorready_066810(entry->primary))
            eligible = cro_target_Battle_actoreligible_0a971c(entry->primary);
    }
    if (eligible && state->secondary_button_context) {
        const unsigned mode = entry->mode;
        unsigned button;
        if (mode == 0)
            button = entry->alternate->secondary_button;
        else if (mode == 1)
            button = entry->primary->secondary_button;
        else
            button = ~0u;
        cro_target_Battle_actorbutton_001588(cro_target_Battle_actormanager_0010c8(state), button);
        return true;
    }
    return false;
}

struct ChoiceInputConfig {
    void *selection;
    void *alternate_selection;
    unsigned text_context;
    void *first_resource;
    void *second_resource;
    ChoiceLoadState *load;
    unsigned category;
    unsigned char style;
    unsigned char reserved_1d[4];
    unsigned char pending;
};

struct ChoiceInputHeap {
    unsigned char reserved[4];
    void *allocator;
};
struct ChoiceStatusFrameConfig;
struct ChoiceStatusHeap;
struct ChoiceStatusText;

struct ChoiceInputChild {
    unsigned char reserved[20];
    ChoiceInputHeap *owner;
    unsigned reserved_18;
    ChoiceStatusFrameConfig *config;
    ChoiceStatusHeap *status_heap;
    void *backing_heap;
    unsigned char reserved_28[12];
    ChoiceStatusText *status_text;
};

struct ChoiceInputOption {
    unsigned short id;
    unsigned char status;
    unsigned char detail;
    unsigned char available;
    unsigned char variant;
    unsigned char reserved_06[2];
    unsigned short secondary_id;
    unsigned char secondary_status;
    unsigned char secondary_detail;
    void *preview;
    unsigned char button_type;
    unsigned char preferred;
    unsigned char reserved_12[2];
    unsigned char disabled;
    unsigned char move_type;
    unsigned char reserved_16[2];
};

struct ChoiceInputRequest {
    void *first_resource;
    void *third_resource;
    ChoiceSceneHeap *heap;
    void *second_resource;
    unsigned *anchor;
    void *animation_context;
    void *presenter;
    unsigned configuration;
    unsigned char visibility;
    unsigned char mode;
    unsigned char style;
    unsigned char reserved_23;
    unsigned count;
    unsigned char view_mode;
    unsigned char reserved_29[3];
    ChoiceInputOption options[4];
};

struct ChoiceInputSelection {
    unsigned short selection_id;
    unsigned char reserved_02[2];
    unsigned char appearance;
    unsigned char appearance_variant;
    unsigned char reserved_06[2];
    unsigned short alternate_id;
    unsigned char reserved_0a[2];
    void *alternate_context;
};
struct ChoiceInputScene {
    unsigned char reserved_00[20];
    ChoiceInputHeap *child_heap;
    unsigned anchor;
    ChoiceInputConfig *config;
    ChoiceSceneHeap *heap;
    unsigned char reserved_24[4];
    unsigned char phase;
    unsigned char reserved_29[3];
    void *presenter;
    ChoiceActorPhase *view;
    unsigned char input_mode;
    unsigned char reserved_35[11];
    signed char use_alternate;
    unsigned char reserved_41[3];
    unsigned position_words[3];
    ChoiceInputSelection selection;
    unsigned char reserved_60[12];
    ChoiceInputChild *child;
    ChoiceSceneConfig child_config;
    unsigned char keep_child;
    unsigned char reserved_b9[7];
    ChoiceInputRequest request;
};
extern "C" void cro_target_Battle_inputphase_06be48(ChoiceInputScene *, unsigned);

// CRO file offset 0x6be00. Consume the pending input and advance the scene phase.
extern "C" void battle_consume_choice_input(ChoiceInputScene *state)
{
    if (!state->config->pending)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    state->config->pending = 0;
    return cro_target_Battle_inputphase_06be48(state, 3);
}

struct ChoiceOptionList {
    unsigned char reserved_00[25];
    unsigned char category;
    unsigned char reserved_1a[542];
    unsigned char count;
};

extern "C" bool cro_target_Battle_pollinputload_06b710(ChoiceLoadState *);
extern "C" void *cro_target_Battle_inputcatalog_06e564(ChoiceLoadState *);
extern "C" ChoiceOptionList *cro_target_Battle_inputoptions_091690(void *, unsigned);
extern "C" unsigned cro_target_Battle_inputmode_06eb28(ChoiceLoadState *);
extern "C" bool cro_target_Battle_inputisrestricted_099838(ChoiceLoadState *, unsigned);
extern "C" unsigned cro_target_Battle_inputquery_06b6f4(ChoiceLoadState *);
extern "C" unsigned short cro_target_Battle_inputoption_0de1dc(
    ChoiceOptionList *, unsigned, unsigned char *, unsigned char *);
extern "C" unsigned cro_target_Battle_inputmovetype_0001e0(unsigned);
extern "C" unsigned cro_target_Battle_optionenabled_07d61c(ChoiceOptionList *);
extern "C" unsigned cro_target_Battle_inputdetail_06e940(ChoiceLoadState *, unsigned char *, unsigned, unsigned, void *);
extern "C" bool cro_target_Battle_inputallowed_028158(ChoiceLoadState *, unsigned, ChoiceOptionList *, ChoiceEligibility *);
extern "C" bool cro_target_Battle_inputeligible_06b684(ChoiceEligibility *, ChoiceOptionList *, unsigned);
extern "C" unsigned short cro_target_Battle_inputsecondary_0850dc(ChoiceEligibility *, ChoiceOptionList *, unsigned);
extern "C" void *cro_target_Battle_inputalloc_000210(unsigned, void *);
extern "C" void *cro_target_Battle_inputpreview_000260(void *, unsigned, void *);
extern "C" void cro_target_Battle_inputpreviewbind_0ac1d8(void *, ChoiceOptionList *, unsigned);
extern "C" int cro_target_Battle_inputscore_000388(unsigned, unsigned);
extern "C" ChoiceActorPhase *cro_target_Battle_inputview_0a144c(void *, ChoiceInputRequest *);
extern "C" void cro_target_Battle_inputviewready_09fae8(ChoiceActorPhase *);
extern "C" void cro_target_Battle_inputvisible_000708(ChoiceActorPhase *, unsigned);
extern "C" void cro_target_Battle_inputenable_000f00(ChoiceActorPhase *, unsigned);
extern "C" ChoiceInputChild *cro_target_Battle_inputchild_06e408(void *);
extern "C" void cro_target_Battle_inputregisterchild_000f08(ChoiceInputHeap *, ChoiceInputChild *);
extern "C" void cro_target_Battle_inputbindchild_06e2d0(ChoiceInputChild *, ChoiceSceneConfig *);
extern "C" void cro_target_Battle_inputdetachchild_06e44c(ChoiceInputChild *);

static __forceinline void initialize_choice_input_options(ChoiceInputScene *state)
{
    state->request.presenter = state->presenter;
    ChoiceOptionList *options;
    if (cro_target_Battle_pollinputload_06b710(state->config->load)) {
        void *catalog = cro_target_Battle_inputcatalog_06e564(state->config->load);
        if (!catalog)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        options = cro_target_Battle_inputoptions_091690(catalog, static_cast<unsigned char>(state->config->category));
    } else {
        options = 0;
    }
    if (!options)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!state->request.presenter)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    unsigned *anchor = &state->anchor;
    __schedule_barrier();
    state->request.anchor = anchor;
    ChoiceInputConfig *config = state->config;
    state->request.second_resource = config->second_resource;
    state->request.heap = state->heap;
    state->request.configuration = config->load->configuration;
    state->request.animation_context = config->load->animation_context;
    ChoiceLoadProvider *provider = config->load->view;
    state->request.visibility = provider->methods->visibility(provider);
    state->request.view_mode = cro_target_Battle_inputmode_06eb28(state->config->load);
    config = state->config;
    state->request.style = config->style;
    unsigned zero = 0;
    __schedule_barrier();
    state->request.mode = zero;
    if (cro_target_Battle_inputisrestricted_099838(config->load, config->category))
        state->request.mode = 2;
    config = state->config;
    state->request.first_resource = config->load->first_resource;
    state->request.third_resource = config->load->third_resource;
    ChoiceLoadState *load = config->load;
    provider = load->view;
    ChoiceEligibility *eligibility = provider->methods->get_eligibility(provider, cro_target_Battle_inputquery_06b6f4(load));
    const int count = options->count;
    state->request.count = count;
    unsigned char available = zero;
    unsigned char variant = zero;
    for (int i = 0; i < count; ++i) {
        unsigned short id = cro_target_Battle_inputoption_0de1dc(options, static_cast<unsigned char>(i), &available, &variant);
        if (!id)
            continue;
        unsigned move_type = cro_target_Battle_inputmovetype_0001e0(id);
        ChoiceInputOption *entry = &state->request.options[i];
        entry->disabled = cro_target_Battle_optionenabled_07d61c(options) ^ 1u;
        entry->id = id;
        entry->variant = variant;
        entry->available = available;
        const unsigned category = options->category;
        __schedule_barrier();
        load = state->config->load;
        entry->status = cro_target_Battle_inputdetail_06e940(load, &entry->detail, id, category, load->button_context);
        entry->secondary_id = zero;
        config = state->config;
        if (cro_target_Battle_inputallowed_028158(config->load, config->category, options, eligibility)) {
            state->request.mode = 1;
            if (cro_target_Battle_inputeligible_06b684(eligibility, options, static_cast<unsigned char>(i))) {
                unsigned short secondary = cro_target_Battle_inputsecondary_0850dc(eligibility, options, static_cast<unsigned char>(i));
                entry->secondary_id = secondary;
                if (secondary) {
                    void *preview = cro_target_Battle_inputalloc_000210(16, state->heap->allocator);
                    if (preview)
                        preview = cro_target_Battle_inputpreview_000260(preview, 48, state->heap->allocator);
                    entry->preview = preview;
                    cro_target_Battle_inputpreviewbind_0ac1d8(preview, options, entry->id);
                    provider = state->config->load->view;
                    entry->button_type = provider->methods->button_type(provider, entry->id, entry->secondary_id);
                    const unsigned category = options->category;
                    __schedule_barrier();
                    load = state->config->load;
                    entry->secondary_status = cro_target_Battle_inputdetail_06e940(
                        load, &entry->secondary_detail, entry->secondary_id, category, load->button_context);
                }
            }
        }
        entry->move_type = move_type;
    }

    int highest = 0;
    for (int i = 0; i < count; ++i) {
        ChoiceInputOption *entry = &state->request.options[i];
        if (entry->secondary_id) {
            int score = cro_target_Battle_inputscore_000388(entry->id, 33);
            if (score > 0 && entry->available && score > highest)
                highest = score;
        }
    }
    for (int i = 0; i < count; ++i) {
        ChoiceInputOption *entry = &state->request.options[i];
        if (entry->secondary_id && entry->available) {
            int score = cro_target_Battle_inputscore_000388(entry->id, 33);
            if (score > 0 && highest <= score)
                entry->preferred = 1;
        }
    }
}

static __forceinline void initialize_choice_input_child(ChoiceInputScene *state)
{
    if (state->input_mode != 2)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    ChoiceInputHeap *heap = state->child_heap;
    void *memory = cro_target_Battle_inputalloc_000210(60, heap->allocator);
    ChoiceInputChild *child = memory ? cro_target_Battle_inputchild_06e408(memory) : 0;
    cro_target_Battle_inputregisterchild_000f08(heap, child);
    child->owner = heap;
    state->child = child;
    if (!child)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    const ChoiceInputConfig *config = state->config;
    ChoiceSceneConfig *request = &state->child_config;
    request->scene_resource = config->first_resource;
    request->resources = state->config->second_resource;
    request->scene_selection = state->config->selection;
    request->scene_alternate_selection = state->config->alternate_selection;
    request->prepare_flags = cro_target_Battle_inputmode_06eb28(state->config->load);
    ChoiceLoadProvider *provider = state->config->load->view;
    request->visibility = provider->methods->visibility(provider);
    request->text_context = state->config->text_context;
    request->options = state->config->load->animation_context;
    request->position_words[0] = state->position_words[0];
    request->position_words[1] = state->position_words[1];
    request->position_words[2] = state->position_words[2];
    request->placement = 1;
    request->source = reinterpret_cast<ChoiceSceneSource *>(state->config->load->view);
    request->selection = state->config->load->first_resource;
    request->alternate_selection = state->config->load->third_resource;
    request->messages = state->config->load->second_resource;
    const ChoiceInputSelection *selection = &state->selection;
    const unsigned short selection_id = selection->selection_id;
    __schedule_barrier();
    request->selection_id = selection_id;
    request->appearance = state->selection.appearance;
    request->appearance_variant = state->selection.appearance_variant;
    const signed char use_alternate = state->use_alternate;
    request->use_alternate = use_alternate;
    if (use_alternate) {
        request->alternate_id = selection->alternate_id;
        request->alternate_context = selection->alternate_context;
    }
}

// CRO file offset 0x6be48. Initialize, present, and retire the choice input scene.
extern "C" void battle_dispatch_choice_input_phase(ChoiceInputScene *state, unsigned phase)
{
    state->phase = phase;
    if (phase == 1)
        return;
    if (phase == 2) {
        initialize_choice_input_options(state);
        void *memory = cro_target_Battle_inputalloc_000210(456, state->heap->allocator);
        ChoiceActorPhase *view = memory ? cro_target_Battle_inputview_0a144c(memory, &state->request) : 0;
        state->view = view;
        if (!view)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        cro_target_Battle_inputviewready_09fae8(state->view);
        cro_target_Battle_actorphase_06b440(state->view, 1);
        cro_target_Battle_inputvisible_000708(state->view, 0);
        return cro_target_Battle_inputenable_000f00(state->view, 1);
    }
    if (phase == 3) {
        cro_target_Battle_inputenable_000f00(state->view, 1);
        ChoiceLoadProvider *provider = state->config->load->view;
        unsigned visible = provider->methods->visibility(provider);
        return cro_target_Battle_inputvisible_000708(state->view, visible);
    }
    if (phase == 4)
        return cro_target_Battle_inputvisible_000708(state->view, 0);
    if (phase == 5) {
        initialize_choice_input_child(state);
        return cro_target_Battle_inputbindchild_06e2d0(state->child, &state->child_config);
    }
    if (phase == 6) {
        if (!state->keep_child) {
            ChoiceInputChild *child = state->child;
            if (child) {
                cro_target_Battle_inputdetachchild_06e44c(child);
                state->child = 0;
            }
        }
        cro_target_Battle_inputvisible_000708(state->view, 0);
        return cro_target_Battle_actorphase_06b440(state->view, 6);
    }
}

struct ChoiceHandoffView;
struct ChoiceHandoffMethods {
    void (*reserved[21])();
    void (*dispatch)(ChoiceHandoffView *, unsigned);
};
struct ChoiceHandoffView {
    const ChoiceHandoffMethods *methods;
    unsigned char reserved_04[164];
    unsigned char phase;
    unsigned char reserved_a9[59];
    void *cursor;
};

extern "C" void cro_target_Battle_handoffvisibility_001468(ChoiceHandoffView *, unsigned);
extern "C" void cro_target_Battle_handoffcursor_0014d0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_handoffcursor_0014e0(void *);
extern "C" void cro_target_Battle_handoffreset_067584(ChoiceHandoffView *, unsigned);

// CRO file offset 0x6c540. Set the handoff view phase and refresh its cursor.
extern "C" void battle_set_choice_handoff_view_phase(ChoiceHandoffView *view, unsigned phase)
{
    unsigned previous = view->phase;
    unsigned next = phase;
    __schedule_barrier();
    if (previous == next)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    view->phase = next;
    if (next == 0)
        return;
    if (next == 1) {
        cro_target_Battle_handoffvisibility_001468(view, 1);
        cro_target_Battle_handoffcursor_0014d0(view->cursor, 1, 3);
        cro_target_Battle_handoffcursor_0014e0(view->cursor);
        return cro_target_Battle_handoffcursor_0014d0(view->cursor, 1, 3);
    }
    if (next == 2)
        return cro_target_Battle_handoffreset_067584(view, 0);
    if (next == 3)
        return cro_target_Battle_handoffcursor_0014d0(view->cursor, 0, 3);
    if (next == 4)
        return cro_target_Battle_handoffvisibility_001468(view, 0);
}

extern "C" void *cro_target_Battle_handoffbuttons_0010c8(ChoiceHandoffView *);
extern "C" bool cro_target_Battle_handoffavailable_001540(void *, unsigned);
extern "C" void cro_target_Battle_handoffselect_001588(void *, unsigned);
extern "C" bool cro_target_Battle_handoffbusy_0015c0(ChoiceHandoffView *);

// CRO file offset 0x6c60c. Select an available button and optionally dispatch it.
extern "C" void battle_select_choice_handoff_button(ChoiceHandoffView *view, unsigned button, unsigned dispatch)
{
    void *buttons = cro_target_Battle_handoffbuttons_0010c8(view);
    if (cro_target_Battle_handoffavailable_001540(buttons, button)) {
        cro_target_Battle_handoffselect_001588(buttons, button);
        if (dispatch && !cro_target_Battle_handoffbusy_0015c0(view))
            return view->methods->dispatch(view, button);
    }
}

struct ChoiceHandoffButtonList {
    const unsigned *entries;
    unsigned short count;
};
struct ChoiceHandoffConfig {
    unsigned char reserved_00[16];
    void *resource;
    unsigned char reserved_14[16];
    ChoiceLoadState *load;
    ChoiceHandoffButtonList *buttons;
    unsigned requested_button;
    unsigned char open_details;
};
struct ChoiceHandoffScene {
    unsigned char reserved_00[24];
    unsigned anchor;
    ChoiceHandoffConfig *config;
    ChoiceSceneHeap *heap;
    unsigned char reserved_24[4];
    ChoiceHandoffView *view;
    unsigned char phase;
    unsigned char input_blocked;
    unsigned char reserved_2e[2];
    void *presenter;
    unsigned char reserved_34[8];
    unsigned short selected_index;
};
struct ChoiceHandoffRequest {
    ChoiceSceneHeap *heap;
    void *resource;
    unsigned *anchor;
    void *presenter;
    unsigned configuration;
    void *first_resource;
    void *third_resource;
    void *handoff_resource;
};

extern "C" ChoiceHandoffView *cro_target_Battle_handoffconstruct_09f94c(void *, ChoiceHandoffRequest *);
extern "C" void cro_target_Battle_handoffinitialize_09ee90(ChoiceHandoffView *);
extern "C" void cro_target_Battle_handoffchannel_06c50c(ChoiceHandoffView *, unsigned, unsigned);
extern "C" void cro_target_Battle_handoffphase_06c540(ChoiceHandoffView *, unsigned);
extern "C" void cro_target_Battle_handoffinitialbutton_09f464(ChoiceHandoffScene *, unsigned);
extern "C" void cro_target_Battle_handoffenable_000f00(ChoiceHandoffView *, unsigned);
extern "C" void cro_target_Battle_handoffdisplay_000708(ChoiceHandoffView *, unsigned);
extern "C" void cro_target_Battle_handoffdetails_09f648(ChoiceHandoffView *, bool);

// CRO file offset 0x6c674. Construct and present the scene's choice handoff view.
extern "C" void battle_dispatch_choice_handoff_scene(ChoiceHandoffScene *state, unsigned phase)
{
    state->phase = phase;
    if (phase == 1)
        return;
    if (phase == 2) {
        ChoiceHandoffRequest request;
        volatile ChoiceHandoffRequest &initial = request;
        initial.heap = 0;
        initial.resource = 0;
        initial.anchor = &state->anchor;
        initial.presenter = 0;
        initial.first_resource = 0;
        initial.third_resource = 0;
        initial.configuration = 0;
        initial.handoff_resource = 0;
        request.presenter = state->presenter;
        request.configuration = state->config->load->configuration;
        request.resource = state->config->resource;
        request.heap = state->heap;
        request.handoff_resource = state->config->load->handoff_resource;
        request.first_resource = state->config->load->first_resource;
        request.third_resource = state->config->load->third_resource;

        void *memory = cro_target_Battle_inputalloc_000210(248, state->heap->allocator);
        ChoiceHandoffView *view = memory ? cro_target_Battle_handoffconstruct_09f94c(memory, &request) : 0;
        state->view = view;
        if (!view)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        cro_target_Battle_handoffinitialize_09ee90(state->view);
        if (state->config->buttons->count >= 2) {
            cro_target_Battle_handoffchannel_06c50c(state->view, 2, 1);
            cro_target_Battle_handoffchannel_06c50c(state->view, 3, 1);
        } else {
            cro_target_Battle_handoffchannel_06c50c(state->view, 2, 0);
            cro_target_Battle_handoffchannel_06c50c(state->view, 3, 0);
        }

        cro_target_Battle_handoffphase_06c540(state->view, 1);
        state->selected_index = 0;
        const ChoiceHandoffConfig *config = state->config;
        const unsigned requested = config->requested_button;
        if (requested && requested <= 920) {
            const ChoiceHandoffButtonList *buttons = config->buttons;
            const unsigned count = buttons->count;
            const unsigned *entries = buttons->entries;
            for (unsigned short i = 0; i < count; ++i) {
                const unsigned button_id = entries[i] & 1023u;
                if (requested == button_id) {
                    state->selected_index = i;
                    break;
                }
            }
        }

        cro_target_Battle_handoffinitialbutton_09f464(state, state->selected_index);
        cro_target_Battle_handoffenable_000f00(state->view, 1);
        cro_target_Battle_handoffdisplay_000708(state->view, 0);
        cro_target_Battle_handoffdetails_09f648(state->view, state->config->open_details == 1);
    } else if (phase == 3) {
        state->input_blocked = 0;
        ChoiceLoadProvider *provider = state->config->load->view;
        unsigned visibility = provider->methods->visibility(provider);
        return cro_target_Battle_handoffdisplay_000708(state->view, visibility);
    } else if (phase == 4) {
        return cro_target_Battle_handoffdisplay_000708(state->view, 0);
    } else if (phase == 5) {
        cro_target_Battle_handoffdisplay_000708(state->view, 0);
        return cro_target_Battle_handoffphase_06c540(state->view, 3);
    }
}

struct BattleKeyedItemTable {
    unsigned reserved;
    void *const *items;
    const int *item_counts;
    const unsigned *keys;
    int count;
};

// CRO file offsets 0x6c8f0 and 0x6c9e4. Return the matching item array and count.
extern "C" void *battle_find_keyed_items(const BattleKeyedItemTable *table,
    unsigned key, int *item_count)
{
    int found = -1;
#pragma unroll(2)
    for (int index = 0; index < table->count; ++index) {
        if (table->items[index] && table->keys[index] == key) {
            found = index;
            break;
        }
    }
    if (found != -1) {
        if (item_count)
            *item_count = table->item_counts[found];
        return table->items[found];
    }
    if (item_count)
        *item_count = 0;
    return 0;
}

struct BattleLookupRow {
    unsigned char bytes[13];
};
struct BattleLookupOptionBuffer {
    unsigned short first;
    unsigned short last;
    BattleLookupRow rows[4];
    float scale;
    unsigned char limit;
    __packed unsigned short flags;
    unsigned char selected;
    int fallback;
};
struct BattleLookupOptions {
    unsigned mode;
    unsigned char reserved_04[20];
    unsigned count;
    unsigned range_start;
    int range_end;
    int lower;
    int upper;
    int previous;
    unsigned words[6];
    BattleLookupOptionBuffer buffer;
    unsigned char active;
    unsigned char reserved_8d[3];
    unsigned trailing[3];
    unsigned char pending;
    unsigned char reserved_9d[7];
    unsigned result;
};

extern "C" void cro_address_Battle_06cb7c(BattleLookupRow *);
extern "C" unsigned char *cro_target_Battle_lookuprows_000238(
    void *, void (*)(BattleLookupRow *), unsigned, unsigned);

// CRO file offset 0x6cae4. Initialize the option buffer and its four rows.
extern "C" BattleLookupOptions *battle_initialize_lookup_options(BattleLookupOptions *options)
{
    unsigned zero = 0;
    int unset = -1;
    __schedule_barrier();
    options->mode = zero;
    __schedule_barrier();
    options->count = zero;
    options->range_start = zero;
    options->range_end = unset;
    options->lower = unset;
    volatile BattleLookupOptions &header = *options;
    header.upper = unset;
    header.words[0] = zero;
    header.previous = unset;
    options->words[1] = zero;
    options->words[2] = zero;
    options->words[3] = zero;
    options->words[4] = zero;
    options->words[5] = zero;

    BattleLookupOptionBuffer *buffer = &options->buffer;
    buffer->first = zero;
    __schedule_barrier();
    void (*constructor)(BattleLookupRow *) = cro_address_Battle_06cb7c;
    buffer->last = zero;
    unsigned char *rows = cro_target_Battle_lookuprows_000238(
        buffer->rows, constructor, sizeof(BattleLookupRow), 4);
    buffer = reinterpret_cast<BattleLookupOptionBuffer *>(rows - offsetof(BattleLookupOptionBuffer, rows));
    __schedule_barrier();
    float scale = 1.0f;
    __schedule_barrier();
    buffer->scale = scale;
    buffer->limit = 127;
    buffer->selected = zero;
    buffer->fallback = unset;
    buffer->flags = zero;

    __schedule_barrier();
    options = reinterpret_cast<BattleLookupOptions *>(
        reinterpret_cast<unsigned char *>(buffer) - offsetof(BattleLookupOptions, buffer));
    options->active = zero;
    options->trailing[0] = zero;
    options->trailing[1] = zero;
    options->trailing[2] = zero;
    options->pending = zero;
    options->result = zero;
    return options;
}

struct ChoiceListInfo {
    unsigned char reserved_00[20];
    unsigned initial_parameter;
};

struct ChoiceListConfig {
    const ChoiceListInfo *info;
    const void *source;
    unsigned char reserved_08[28];
    const void *field_24;
};

struct ChoiceListRow {
    unsigned char storage[72];
};

struct ChoiceListFields {
    unsigned word_00;
    unsigned word_04;
    unsigned word_08;
    unsigned word_0c;
    unsigned word_10;
    unsigned word_14;
    unsigned word_18;
    unsigned word_1c;
    unsigned char flag_20;
    unsigned char flag_21;
    unsigned char reserved_22[2];
    unsigned word_24;
    unsigned word_28;
    unsigned char flag_2c;
    unsigned char row_kinds[2];
    unsigned char reserved_2f;
    unsigned word_30;
    unsigned char flag_34;
    unsigned char phase;
    unsigned char reserved_36[2];
    unsigned word_38;
    ChoiceListRow rows[4];
};

struct ChoiceListView {
    const unsigned char *methods;
    unsigned char reserved_04[124];
    const unsigned char *secondary_methods;
    ChoiceListFields fields;
};

extern "C" const unsigned char cro_address_Battle_06cca8[];
extern "C" void cro_address_Battle_06ccac(ChoiceListRow *);
extern "C" ChoiceListView *cro_target_Battle_listinit_000758(
    ChoiceListView *, const ChoiceListInfo *, unsigned, unsigned);
extern "C" unsigned char *cro_target_Battle_listrows_000238(
    ChoiceListRow *, void (*)(ChoiceListRow *), unsigned, unsigned);
extern "C" void cro_target_Battle_listinit_000490(ChoiceListFields *, const ChoiceListConfig *, unsigned);

// CRO file offset 0x6cb84. Initialize the choice list and its four rows.
extern "C" ChoiceListView *battle_initialize_choice_list(ChoiceListView *list, const ChoiceListConfig *config)
{
    const ChoiceListInfo *info = config->info;
    unsigned parameter = info->initial_parameter;
    list = cro_target_Battle_listinit_000758(list, info, parameter, parameter);

    const unsigned char *methods = cro_address_Battle_06cca8;
    unsigned zero = 0;
    unsigned kind = 18;
    __schedule_barrier();
    volatile ChoiceListView &object = *list;
    object.secondary_methods = methods + 112;
    object.methods = methods;
    list->fields.word_0c = zero;
    list->fields.word_14 = zero;
    volatile ChoiceListView *current = list;
    current->fields.word_00 = zero;
    ChoiceListFields *fields = &list->fields;
    volatile ChoiceListFields &header = *fields;
    header.word_04 = zero;
    header.word_08 = zero;
    header.word_24 = zero;
    header.word_18 = zero;
    header.word_28 = zero;
    header.word_10 = zero;
    header.word_1c = zero;
    header.flag_20 = zero;
    header.flag_21 = zero;
    header.flag_2c = 1;
    unsigned limit = 2;
    unsigned index = 0;
    __schedule_barrier();
    for (; index < limit; ++index)
        fields->row_kinds[index] = kind;

    unsigned char *rows = cro_target_Battle_listrows_000238(
        fields->rows, cro_address_Battle_06ccac, sizeof(ChoiceListRow), 4);
    list = reinterpret_cast<ChoiceListView *>(rows - offsetof(ChoiceListView, fields) - offsetof(ChoiceListFields, rows));
    if (!config->info)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!config->source)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!config->field_24)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    volatile ChoiceListFields &state = list->fields;
    state.phase = zero;
    state.flag_34 = zero;
    state.word_38 = zero;
    state.word_30 = zero;
    cro_target_Battle_listinit_000490(&list->fields, config, 47);
    return list;
}

extern "C" void *cro_target_Battle_listphase_000d90(ChoiceListView *);
extern "C" void cro_target_Battle_listphase_001468(ChoiceListView *, unsigned);
extern "C" void cro_target_Battle_listphase_001470(void *, unsigned, unsigned, unsigned, float, bool);

// CRO file offset 0x6ccb0. Set the choice list phase and start its opening animation.
extern "C" void battle_set_choice_list_phase(ChoiceListView *list, unsigned phase)
{
    if (list->fields.phase == phase)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    list->fields.phase = phase;
    void *animation = cro_target_Battle_listphase_000d90(list);

    __schedule_barrier();
    const unsigned current = list->fields.phase;
    if (current == 0)
        return;
    if (current == 1) {
        cro_target_Battle_listphase_001468(list, 1);
        cro_target_Battle_listphase_001470(animation, 0, 0, 1, 0.0f, true);
        return;
    }
    if (current == 2 || current == 3)
        return;
    if (current == 4)
        return cro_target_Battle_listphase_001468(list, 0);
}

struct ChoiceListOwner;
struct ChoiceListService;
struct ChoiceListScene;

struct ChoiceListArguments {
    ChoiceListScene *scene;
    const void *source;
    void *owner_slot;
    const void *field_0c;
    const void *field_10;
    const void *field_14;
    const unsigned char *options;
    const void *field_1c;
    unsigned char flag_20;
    unsigned char flag_21;
    unsigned char reserved_22[2];
    const void *field_24;
    const void *field_28;
    unsigned char ready;
    unsigned char kinds[2];
};

struct ChoiceListServiceMethods {
    unsigned char reserved_000[232];
    unsigned (*query_options)(ChoiceListService *, const unsigned char *);
    unsigned char reserved_0ec[36];
    unsigned (*query_input)(ChoiceListService *);
    unsigned char reserved_114[104];
    void (*resolve_kinds)(ChoiceListService *, unsigned char *, unsigned char *, const unsigned char *);
    unsigned char reserved_180[16];
    unsigned (*query_ready)(ChoiceListService *, unsigned);
};

struct ChoiceListService {
    const ChoiceListServiceMethods *methods;
};

struct ChoiceListScene {
    unsigned char reserved_00[8];
    void *heap;
};

struct ChoiceListResources {
    unsigned char reserved_00[4];
    const void *field_04;
    unsigned char reserved_08[4];
    const void *field_0c;
    unsigned char reserved_10[48];
    unsigned char field_40[24];
    const void *field_58;
    unsigned char reserved_5c[20];
    ChoiceListService *service;
};

struct ChoiceListSelection {
    unsigned char reserved_00[16];
    const void *source;
    unsigned char kind;
    unsigned char reserved_15[3];
    ChoiceListResources *resources;
    const unsigned char *options;
    const void *field_20;
};

struct ChoiceListOwner {
    unsigned char reserved_00[24];
    void *slot;
    ChoiceListSelection *selection;
    ChoiceListScene *scene;
    unsigned char reserved_24[4];
    unsigned char mode;
    unsigned char reserved_29[3];
    const void *field_2c;
    unsigned char reserved_30[4];
    ChoiceListView *list;
};

extern "C" const unsigned char cro_address_Battle_06d058[];
extern "C" unsigned cro_target_Battle_listdispatch_06eb28(ChoiceListResources *);
extern "C" void cro_target_Battle_listdispatch_0015c8(unsigned char *, unsigned char *, const unsigned char *, const unsigned char *);
extern "C" ChoiceListView *cro_target_Battle_listalloc_000210(unsigned, void *);
extern "C" ChoiceListView *cro_target_Battle_listcreate_0a5134(ChoiceListView *, const ChoiceListArguments *);
extern "C" ChoiceListView *cro_target_Battle_listcreate_06cb84(ChoiceListView *, const ChoiceListArguments *);
extern "C" void cro_target_Battle_listphase_06ccb0(ChoiceListView *, unsigned);
extern "C" void cro_target_Battle_listinput_000708(ChoiceListView *, unsigned);
extern "C" void cro_target_Battle_listinput_000f00(ChoiceListView *, unsigned);

// CRO file offset 0x6cd70. Build the choice list for the active selection and dispatch its mode.
extern "C" void battle_dispatch_choice_list(ChoiceListOwner *owner, unsigned mode)
{
    owner->mode = mode;
    if (mode == 1)
        return;
    if (mode == 2) {
        ChoiceListArguments args;
        args.field_0c = 0;
        args.field_14 = 0;
        args.source = 0;
        args.scene = 0;
        args.owner_slot = 0;
        args.field_24 = 0;
        args.options = 0;
        args.flag_20 = 0;
        args.field_28 = 0;
        args.field_10 = 0;
        args.field_1c = 0;
        args.flag_21 = 0;
        args.ready = 1;
        args.kinds[0] = 18;
        args.kinds[1] = 18;
        __schedule_barrier();

        ChoiceListSelection *selection = owner->selection;
        ChoiceListService *service = selection->resources->service;
        if (!service)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        args.owner_slot = &owner->slot;
        args.field_24 = owner->field_2c;
        args.scene = owner->scene;
        args.source = selection->source;
        args.options = selection->options;
        args.field_0c = selection->resources->field_04;
        args.field_10 = selection->resources->field_0c;
        args.field_14 = selection->resources->field_58;
        args.flag_21 = cro_target_Battle_listdispatch_06eb28(selection->resources);
        args.field_28 = selection->field_20;
        __schedule_barrier();
        args.ready = 1;
        args.field_1c = selection->resources->field_40;
        args.flag_20 = service->methods->query_options(service, owner->selection->options);

        union {
            unsigned word;
            unsigned char bytes[4];
        } resolved_kinds;
        resolved_kinds.word = 0x1212;
        unsigned char *kinds = resolved_kinds.bytes;
        service->methods->resolve_kinds(service, kinds, kinds + 1, args.options);
        cro_target_Battle_listdispatch_0015c8(&args.kinds[0], &args.kinds[1], kinds, kinds + 1);

        const unsigned kind = owner->selection->kind;
        ChoiceListView *list;
        if (kind == 0) {
            list = cro_target_Battle_listalloc_000210(580, owner->scene->heap);
            if (list)
                list = cro_target_Battle_listcreate_0a5134(list, &args);
            owner->list = list;
        } else if (kind == 1) {
            unsigned option = args.options[25];
            __schedule_barrier();
            args.ready = service->methods->query_ready(service, option);
            list = cro_target_Battle_listalloc_000210(572, owner->scene->heap);
            if (list) {
                list = cro_target_Battle_listcreate_06cb84(list, &args);
                const unsigned char *methods = cro_address_Battle_06d058;
                list->methods = methods;
                list->secondary_methods = methods + 112;
            }
            owner->list = list;
        } else {
            list = owner->list;
        }
        __schedule_barrier();
        if (!list)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        typedef void (*Activate)(ChoiceListView *);
        list = owner->list;
        reinterpret_cast<const Activate *>(list->methods)[21](list);
        cro_target_Battle_listphase_06ccb0(owner->list, 1);
        cro_target_Battle_listinput_000708(owner->list, 0);
        cro_target_Battle_listinput_000f00(owner->list, 1);
        return;
    }
    if (mode == 3) {
        ChoiceListService *service = owner->selection->resources->service;
        unsigned input = service->methods->query_input(service);
        return cro_target_Battle_listinput_000708(owner->list, input);
    }
    if (mode == 4)
        return cro_target_Battle_listinput_000708(owner->list, 0);
    if (mode == 6) {
        cro_target_Battle_listinput_000708(owner->list, 0);
        return cro_target_Battle_listphase_06ccb0(owner->list, 3);
    }
}

// CRO file offset 0x6d05c. Reorient the paired four-component transform.
extern "C" void battle_reorient_choice_transform(float *components, unsigned mode)
{
    if (mode == 0 || mode == 4)
        return;
    if (mode == 2) {
        const float first_x = -components[0];
        const float first_y = -components[1];
        const float first_z = -components[2];
        const float first_w = -components[3];
        const float second_w = -components[7];
        const float second_x = -components[4];
        const float second_y = -components[5];
        const float second_z = -components[6];
        __schedule_barrier();
        components[0] = first_x;
        components[1] = first_y;
        components[2] = first_z;
        components[3] = first_w;
        components[4] = second_x;
        components[5] = second_y;
        components[6] = second_z;
        components[7] = second_w;
        return;
    }
    if (mode == 3) {
        float second_w = components[7];
        float first_y = components[1];
        float first_x = components[0];
        float second_x = components[4];
        float second_y = components[5];
        float second_z = components[6];
        float first_z = components[2];
        float first_w = components[3];
        second_x = -second_x;
        second_z = -second_z;
        second_y = -second_y;
        second_w = -second_w;
        __schedule_barrier();
        components[5] = first_y;
        components[0] = second_x;
        components[1] = second_y;
        components[2] = second_z;
        components[3] = second_w;
        components[4] = first_x;
        components[6] = first_z;
        components[7] = first_w;
        return;
    }
    const float first_w = -components[3];
    const float first_x = -components[0];
    const float first_y = -components[1];
    const float first_z = -components[2];
    float second_x = components[4];
    float second_y = components[5];
    float second_z = components[6];
    float second_w = components[7];
    __schedule_barrier();
    components[7] = first_w;
    components[0] = second_x;
    components[1] = second_y;
    components[2] = second_z;
    components[3] = second_w;
    components[4] = first_x;
    components[5] = first_y;
    components[6] = first_z;
}

struct ChoiceAssetLookup {
    unsigned char reserved_000[556];
    unsigned variants[42];
    unsigned char table_enabled;
    unsigned char reserved_2d5[7];
    unsigned table_index;
};

extern "C" const unsigned cro_address_Battle_06d1b4[];

// CRO file offset 0x6d118. Resolve an asset ID through the selected variant or lookup table.
extern "C" unsigned battle_resolve_choice_asset_id(const ChoiceAssetLookup *lookup, unsigned id, unsigned slot)
{
    const unsigned override_id = 0xc0299;
    unsigned variant = id;
    variant -= 0xc0000;
    __schedule_barrier();
    variant -= 0x260;
    if (id == override_id) {
        if (lookup->table_enabled == 1) {
            unsigned ids[18];
            cro_target_Battle_assetcopy_000490(ids, cro_address_Battle_06d1b4, sizeof(ids));
            return ids[lookup->table_index];
        }
        return id;
    }
    if (variant > 4)
        return id;

    unsigned selected = lookup->variants[slot];
    if (selected == 1)
        return 0xc0263;
    if (selected == 2)
        return 0xc0262;
    if (selected == 3)
        return 0xc0261;
    if (selected != 4)
        return 0xc0264;
    return 0xc0260;
}

struct ChoicePacketBuilder;
struct ChoicePacketResource;

struct ChoicePacketSlot {
    ChoicePacketResource *resource;
    unsigned reserved_04;
    unsigned char kind;
    unsigned char reserved_09[3];
};

struct ChoicePacketChunk {
    unsigned char size;
    unsigned char reserved_0d[3];
    unsigned char data[1];
};

struct ChoicePacketPayload {
    unsigned char reserved_00[12];
    ChoicePacketChunk chunk;
};

extern "C" void cro_target_Battle_packetreset_070ab0(ChoicePacketBuilder *, unsigned);
extern "C" const ChoicePacketPayload *cro_target_Battle_packetresource_08a034(ChoicePacketResource *);
extern "C" void cro_target_Battle_packetwrite_0ab81c(ChoicePacketBuilder *, unsigned, const void *, unsigned);
extern "C" const unsigned char *cro_target_Battle_packetfinish_0ab748(
    ChoicePacketBuilder *, unsigned, unsigned *);

// CRO file offset 0x6d1cc. Emit a choice packet from up to four resource slots.
extern "C" void battle_build_choice_packet(const unsigned char **result, unsigned *size,
    ChoicePacketBuilder *builder, unsigned command, unsigned format, const ChoicePacketSlot *slots)
{
    cro_target_Battle_packetreset_070ab0(builder, format);
    for (unsigned index = 0; index < 4; ++index) {
        if (slots[index].kind != 255) {
            const ChoicePacketPayload *payload = cro_target_Battle_packetresource_08a034(slots[index].resource);
            const ChoicePacketChunk *chunk = &payload->chunk;
            const void *data = chunk->data;
            __schedule_barrier();
            unsigned size = chunk->size;
            cro_target_Battle_packetwrite_0ab81c(
                builder, static_cast<unsigned char>(index), data, size);
        }
    }
    *result = cro_target_Battle_packetfinish_0ab748(builder, command, size);
}

struct ChoiceState {
    const void *methods;
    unsigned word_04;
    unsigned word_08;
    unsigned word_0c;
    unsigned char flag_10;
    unsigned char reserved_11[3];
    unsigned char flag_14;
    unsigned char reserved_15[3];
    unsigned word_18;
    unsigned word_1c;
    unsigned word_20;
    unsigned word_24;
    unsigned word_28;
    unsigned word_2c;
    unsigned word_30;
    unsigned word_34;
    unsigned word_38;
    unsigned word_3c;
    unsigned word_40;
    unsigned word_44;
    unsigned word_48;
    unsigned word_4c;
    unsigned char flag_50;
    unsigned char reserved_51[3];
    unsigned word_54;
    unsigned word_58;
    unsigned word_5c;
    unsigned char flag_60;
    unsigned char reserved_61[3];
    unsigned word_64;
    unsigned word_68;
    unsigned word_6c;
    unsigned word_70;
    unsigned word_74;
    unsigned word_78;
    unsigned word_7c;
    unsigned char flag_80;
    unsigned char reserved_81[3];
    unsigned word_84;
    unsigned word_88;
    unsigned word_8c;
    unsigned char enabled;
    unsigned char flag_91;
    unsigned char reserved_92[2];
};

extern "C" const unsigned char cro_address_Battle_06d344[];

// CRO file offset 0x6d29c. Initialize the shared choice state.
extern "C" ChoiceState *battle_initialize_choice_state(ChoiceState *state)
{
    const void *methods = cro_address_Battle_06d344;
    unsigned enabled = 1;
    __schedule_barrier();
    volatile ChoiceState &fields = *state;
    fields.methods = methods;
    unsigned zero = 0;
    __schedule_barrier();
    fields.flag_14 = zero;
    fields.word_18 = zero;
    fields.word_1c = zero;
    fields.word_20 = zero;
    fields.word_24 = zero;
    fields.word_28 = zero;
    fields.word_2c = zero;
    fields.word_30 = zero;
    fields.word_34 = zero;
    fields.word_3c = zero;
    fields.word_40 = zero;
    fields.word_44 = zero;
    fields.word_48 = zero;
    fields.word_4c = zero;
    fields.word_54 = zero;
    fields.word_58 = zero;
    fields.word_5c = zero;
    fields.flag_50 = zero;
    fields.flag_60 = zero;
    fields.word_68 = zero;
    fields.word_6c = zero;
    fields.word_70 = zero;
    fields.word_74 = zero;
    fields.word_78 = zero;
    fields.word_7c = zero;
    fields.flag_80 = zero;
    fields.flag_10 = zero;
    fields.word_0c = zero;
    fields.word_04 = zero;
    fields.word_08 = zero;
    fields.word_84 = zero;
    fields.word_88 = zero;
    fields.word_38 = zero;
    fields.word_64 = zero;
    fields.word_8c = zero;
    __schedule_barrier();
    fields.enabled = enabled;
    fields.flag_91 = zero;
    return state;
}

struct ChoiceInputDevice;

struct ChoiceInputMethods {
    unsigned char reserved_00[244];
    unsigned (*is_active)(ChoiceInputDevice *, unsigned);
};

struct ChoiceInputDevice {
    const ChoiceInputMethods *methods;
};

struct ChoiceInputState {
    unsigned char reserved_00[112];
    ChoiceInputDevice *device;
};

// CRO file offset 0x6d348. Query both input masks and return whether neither is active.
extern "C" bool battle_choice_input_idle(const ChoiceInputState *state)
{
    ChoiceInputDevice *device = state->device;
    if (device->methods->is_active(device, 0x4000))
        return false;
    device = state->device;
    if (!device->methods->is_active(device, 0x8000))
        return true;
    return false;
}

struct ChoiceRefreshDevice {
    unsigned char reserved_00[172];
    unsigned char active;
};

struct ChoiceRefreshTarget {
    unsigned char reserved_00[40];
    ChoiceRefreshDevice *device;
    void *listener;
    unsigned char reserved_30[9];
    unsigned char suppress_input_update;
};

struct ChoiceRefreshResult {
    unsigned char reserved_00[36];
    unsigned char flag_24;
    unsigned char reserved_25[3];
    unsigned words[8];
    unsigned char flag_48;
    unsigned char flag_49;
};

struct ChoiceRefreshSource;

struct ChoiceRefreshMethods {
    unsigned char reserved_00[20];
    void (*select)(ChoiceRefreshSource *, unsigned);
};

struct ChoiceRefreshRoute {
    unsigned char reserved_00[32];
    ChoiceRefreshTarget *target;
};

struct ChoiceRefreshSource {
    const ChoiceRefreshMethods *methods;
    ChoiceRefreshRoute *route;
    unsigned char reserved_08[8];
    unsigned char kind;
};

struct ChoiceRefreshView {
    unsigned char reserved_00[24];
    ChoiceRefreshResult *result;
    unsigned char reserved_1c[8];
    ChoiceRefreshSource *source;
    unsigned char mode;
    unsigned char reserved_29[43];
    unsigned char flag_54;
};

extern "C" void cro_target_Battle_refreshchoice_06d4f4(ChoiceRefreshTarget *, unsigned);
extern "C" void cro_target_Battle_refreshlistener_09b284(void *, unsigned);
extern "C" void cro_target_Battle_refreshinput_0014f0(ChoiceRefreshDevice *, unsigned);

// CRO file offset 0x6d400. Clear the refresh result fields.
extern "C" __attribute__((noinline)) void cro_target_Battle_clearrefresh_06d400(volatile ChoiceRefreshResult *result)
{
    result->flag_48 = 0;
    result->flag_49 = 0;
    result->flag_24 = 0;
    result->words[0] = 0;
    result->words[1] = 0;
    result->words[2] = 0;
    result->words[3] = 0;
    result->words[4] = 0;
    result->words[5] = 0;
    result->words[6] = 0;
    result->words[7] = 0;
}

// CRO file offset 0x6d394. Clear the choice result and refresh the active route.
extern "C" void battle_prepare_choice_refresh(ChoiceRefreshView *view)
{
    if (view->mode < 3)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!view->source)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!view->result)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    cro_target_Battle_clearrefresh_06d400(view->result);

    ChoiceRefreshSource *source = view->source;
    unsigned kind = source->kind;
    if (kind == 1 || kind == 2) {
        // These kinds retain the current selection.
    } else if (kind == 3) {
        source->methods->select(source, 2);
    } else if (kind == 4 || kind == 5) {
        // These kinds retain the current selection.
    } else if (kind == 6) {
        source->methods->select(source, 2);
    } else if (kind == 7 || kind == 8) {
        source->methods->select(source, 1);
    } else {
        cro_target_Battle_four_000188(0, 0, 0, 0);
    }

    source = view->source;
    if (!source->route->target)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    return cro_target_Battle_refreshchoice_06d4f4(source->route->target, 0);
}

// CRO file offset 0x6d4f4. Refresh the listener and update the input device when active.
extern "C" void battle_refresh_choice_input(ChoiceRefreshTarget *target, unsigned option)
{
    if (!target->listener)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    cro_target_Battle_refreshlistener_09b284(target->listener, option);
    unsigned input_option = option ^ 1;
    ChoiceRefreshDevice *device = target->device;
    if (!device)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    device = target->device;
    if (device->active && !target->suppress_input_update)
        return cro_target_Battle_refreshinput_0014f0(device, input_option);
}

struct ChoiceSelectionChannel {
    void *selection;
    unsigned char reserved_04[8];
    void *display;
    int current;
    unsigned display_id;
    unsigned display_options;
};

struct ChoiceSelectionState {
    unsigned char reserved_000[1076];
    ChoiceSelectionChannel *channel;
    unsigned char has_selection;
};

struct ChoiceSelectionSource;

struct ChoiceSelectionOwner {
    unsigned char reserved_00[28];
    ChoiceSelectionSource *source;
};

struct ChoiceSelectionView {
    unsigned char reserved_00[4];
    ChoiceSelectionOwner *owner;
    unsigned char reserved_08[124];
    ChoiceSelectionState *state;
    unsigned char reserved_88[8];
    unsigned char enabled;
};

extern "C" unsigned cro_target_Battle_selectionkind_06d88c(ChoiceSelectionSource *);
extern "C" int cro_target_Battle_selectionvalue_09a408(ChoiceSelectionSource *);
extern "C" void cro_target_Battle_selectionupdate_06d670(ChoiceSelectionState *, int, unsigned);
extern "C" void cro_target_Battle_selectionfinish_06d750(ChoiceSelectionState *, unsigned, unsigned);
extern "C" void cro_target_Battle_selectionchange_0015d0(void *, unsigned, int, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_selectiondisplay_0015d8(void *, unsigned, unsigned, const void *);
extern "C" void *cro_target_Battle_selectionmanager_0010c8(ChoiceSelectionState *);
extern "C" void cro_target_Battle_selectionenable_001478(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_selectiondisable_001480(void *, unsigned);
extern "C" void cro_target_Battle_selectioncommit_0014a8(ChoiceSelectionState *, unsigned, unsigned, unsigned);

// CRO file offset 0x6d5b0. Refresh the selection using the current source and view state.
extern "C" void battle_refresh_choice_selection(ChoiceSelectionView *view)
{
    if (!view->state)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    ChoiceSelectionSource *source = view->owner->source;
    if (!source)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    ChoiceSelectionState *state = view->state;
    if (!state->has_selection)
        return cro_target_Battle_selectionupdate_06d670(state, -1, 0);
    if (view->enabled != 1)
        return cro_target_Battle_selectionfinish_06d750(state, 5, 0);

    unsigned highlight = 0;
    __schedule_barrier();
    unsigned kind = cro_target_Battle_selectionkind_06d88c(source);
    if (kind == 1 || kind == 2)
        highlight = 1;
    int selection = cro_target_Battle_selectionvalue_09a408(source);
    return cro_target_Battle_selectionupdate_06d670(view->state, selection, highlight);
}

union ChoiceSelectionDisplayOptions {
    unsigned word;
    unsigned char bytes[4];
};

// CRO file offset 0x6d670. Update the selection and send its display options.
extern "C" void battle_update_choice_selection(ChoiceSelectionState *state, int selection, unsigned highlight)
{
    if (selection != -1) {
        volatile ChoiceSelectionChannel *channel = state->channel;
        if (channel->current != selection) {
            channel->current = selection;
            const unsigned channel_id = channel->display_id;
            void *receiver = channel->selection;
            cro_target_Battle_selectionchange_0015d0(receiver, 0, selection, channel_id, 0, 0);
        }

        channel = state->channel;
        {
            ChoiceSelectionDisplayOptions options;
            if (highlight) {
                const volatile unsigned char *base = reinterpret_cast<const volatile unsigned char *>(&channel->display_options);
                const unsigned char first_byte = base[0];
                const unsigned char second_byte = base[1];
                const unsigned char third_byte = base[2];
                __schedule_barrier();
                options.bytes[0] = first_byte;
                options.bytes[1] = second_byte;
                options.bytes[2] = third_byte;
                options.bytes[3] = 150;
                cro_target_Battle_selectiondisplay_0015d8(channel->display, channel->display_id, 1, &options);
            } else {
                options.word = channel->display_options;
                cro_target_Battle_selectiondisplay_0015d8(channel->display, channel->display_id, 1, &options);
            }
        }
        return cro_target_Battle_selectionfinish_06d750(state, 5, 1);
    }
    return cro_target_Battle_selectionfinish_06d750(state, 5, 0);
}

// CRO file offset 0x6d750. Apply the channel toggle and commit the selection.
extern "C" void battle_commit_choice_selection(ChoiceSelectionState *state, unsigned channel, unsigned enabled)
{
    if (enabled)
        cro_target_Battle_selectionenable_001478(cro_target_Battle_selectionmanager_0010c8(state), channel, 0);
    else
        cro_target_Battle_selectiondisable_001480(cro_target_Battle_selectionmanager_0010c8(state), channel);
    return cro_target_Battle_selectioncommit_0014a8(state, channel, enabled, 1);
}

struct ChoiceSlotRecord {
    unsigned value;
    unsigned char flag_04;
    unsigned char reserved_05[3];
    unsigned detail;
    unsigned short attribute;
    unsigned char status;
    unsigned char reserved_0f;
};

struct ChoiceSlotProvider;

struct ChoiceSlotProviderMethods {
    unsigned char reserved_000[112];
    unsigned (*read_detail)(ChoiceSlotProvider *, unsigned);
    unsigned char reserved_074[40];
    unsigned (*query_count_context)(ChoiceSlotProvider *);
    unsigned char reserved_0a0[4];
    unsigned (*resolve_slot)(ChoiceSlotProvider *, unsigned);
    unsigned (*count_slots)(ChoiceSlotProvider *, unsigned);
    unsigned char reserved_0ac[28];
    unsigned (*read_attribute)(ChoiceSlotProvider *, unsigned);
    unsigned (*read_status)(ChoiceSlotProvider *);
    unsigned char reserved_0d0[148];
    unsigned (*read_value)(ChoiceSlotProvider *, unsigned char *, unsigned);
};

struct ChoiceSlotProvider {
    const ChoiceSlotProviderMethods *methods;
};

struct ChoiceSlotSource {
    unsigned char reserved_00[112];
    ChoiceSlotProvider *provider;
};

// CRO file offset 0x6d7a4. Read the selected slot into the caller's record.
extern "C" void battle_read_choice_slot_record(ChoiceSlotSource *source, ChoiceSlotRecord *record, unsigned index)
{
    if (!record)
        return;

    ChoiceSlotRecord scratch;
    volatile ChoiceSlotRecord &initial = scratch;
    unsigned zero = 0;
    unsigned one = 1;
    initial.attribute = zero;
    __schedule_barrier();
    initial.value = zero;
    initial.detail = zero;
    initial.status = one;
    initial.flag_04 = zero;

    ChoiceSlotProvider *provider = source->provider;
    const unsigned selector = static_cast<unsigned char>(index);
    __schedule_barrier();
    const unsigned slot = provider->methods->resolve_slot(provider, selector);
    provider = source->provider;
    record->value = provider->methods->read_value(provider, &scratch.flag_04, slot);
    provider = source->provider;
    record->attribute = provider->methods->read_attribute(provider, slot);
    provider = source->provider;
    record->detail = provider->methods->read_detail(provider, slot);
    provider = source->provider;
    record->status = provider->methods->read_status(provider);
}

// CRO file offset 0x6d858. Query the provider context and forward it to the count method.
extern "C" unsigned battle_count_choice_slots(const ChoiceSlotSource *source)
{
    ChoiceSlotProvider *provider = source->provider;
    unsigned context = reinterpret_cast<unsigned>(provider);
    if (context)
        context = provider->methods->query_count_context(provider);
    __schedule_barrier();
    unsigned (*count)(ChoiceSlotProvider *, unsigned) = provider->methods->count_slots;
    __schedule_barrier();
    return count(provider, context);
}

union ChoiceDispatchTransform {
    float values[8];
    unsigned char bytes[32];
};

struct ChoiceDispatchTarget {
    unsigned char reserved_00[32];
    void *display;
    float transform[8];
    unsigned transform_mode;
    unsigned char ready;
};

struct ChoiceDispatchAnimation;
struct ChoiceDispatchAnimationMethods {
    unsigned char reserved_00[32];
    unsigned (*is_busy)(ChoiceDispatchAnimation *);
};

struct ChoiceDispatchAnimation {
    const ChoiceDispatchAnimationMethods *methods;
    unsigned char reserved_04[644];
    unsigned char phase;
};

struct ChoiceDispatchView;
struct ChoiceDispatchViewMethods {
    unsigned char reserved_00[20];
    void (*set_stage)(ChoiceDispatchView *, unsigned);
};

struct ChoiceDispatchView {
    const ChoiceDispatchViewMethods *methods;
    ChoiceDispatchTarget *target;
    unsigned char reserved_08[8];
    unsigned char stage;
    unsigned char reserved_11[3];
    ChoiceDispatchTransform transform;
    unsigned transform_mode;
    unsigned word_38;
    unsigned char reserved_3c[36];
    unsigned char flag_60;
    unsigned char reserved_61[3];
    unsigned word_64;
    unsigned char reserved_68[24];
    unsigned char flag_80;
    unsigned char reserved_81[3];
    ChoiceDispatchAnimation *animation;
    unsigned reserved_88;
    unsigned apply_step;
    unsigned char reserved_90;
    unsigned char alternate_stage;
};

extern "C" void cro_target_Battle_dispatchanimation_000700(ChoiceDispatchAnimation *);
extern "C" void cro_target_Battle_dispatchdisplay_098ca4(void *, unsigned);

static __forceinline void copy_choice_dispatch_transform(ChoiceDispatchTarget *target, const ChoiceDispatchView *view)
{
    const float *source = view->transform.values;
    float first = source[0];
    float second = source[1];
    float third = source[2];
    float fourth = source[3];
    float fifth = source[4];
    float sixth = source[5];
    float seventh = source[6];
    float eighth = source[7];
    target->transform[0] = first;
    target->transform[1] = second;
    target->transform[2] = third;
    target->transform[3] = fourth;
    target->transform[4] = fifth;
    target->transform[5] = sixth;
    target->transform[6] = seventh;
    target->transform[7] = eighth;
    target->transform_mode = view->transform_mode;
}

// CRO file offset 0x6d934. Advance the view through its animation and transform stages.
extern "C" void battle_dispatch_choice_view_stage(ChoiceDispatchView *view)
{
    if (view->stage == 1) {
        cro_target_Battle_dispatchanimation_000700(view->animation);
        if (view->animation->phase == 2)
            view->methods->set_stage(view, 2);
    }
    if (view->stage == 2)
        cro_target_Battle_dispatchanimation_000700(view->animation);
    if (view->stage == 3) {
        cro_target_Battle_dispatchanimation_000700(view->animation);
        ChoiceDispatchAnimation *animation = view->animation;
        if (!animation->methods->is_busy(animation)) {
            const unsigned kind = view->transform.bytes[0];
            if (kind == 6) {
                view->methods->set_stage(view, 4);
            } else if (kind == 7) {
                view->methods->set_stage(view, 5);
            } else {
                copy_choice_dispatch_transform(view->target, view);
                view->methods->set_stage(view, 6);
            }
        }
    }

    if (view->stage == 4) {
        if (!view->flag_60)
            return;
        const bool alternate = view->alternate_stage == 1;
        view->word_38 = 0;
        if (alternate)
            view->methods->set_stage(view, 6);
        else
            view->methods->set_stage(view, 2);
    }
    if (view->stage == 5) {
        if (!view->flag_80)
            return;
        const bool alternate = view->alternate_stage == 1;
        view->word_64 = 0;
        if (alternate)
            view->methods->set_stage(view, 6);
        else
            view->methods->set_stage(view, 2);
    }
    if (view->stage == 6) {
        const unsigned previous_step = view->apply_step;
        if (previous_step == 0)
            view->apply_step = 1;
        if (previous_step == 0 || previous_step == 1) {
            ChoiceDispatchTarget *volatile &target = view->target;
            target->ready = 1;
            copy_choice_dispatch_transform(target, view);
            ++view->apply_step;
        }
        cro_target_Battle_dispatchanimation_000700(view->animation);
    }
    if (view->stage == 7) {
        cro_target_Battle_dispatchanimation_000700(view->animation);
        if (view->animation->phase == 5) {
            cro_target_Battle_dispatchdisplay_098ca4(view->target->display, 1);
            view->methods->set_stage(view, 8);
        }
    }
    if (view->stage == 8)
        return cro_target_Battle_dispatchanimation_000700(view->animation);
}

// CRO file offset 0x6db8c. Store the choice mode and apply its immediate action.
extern "C" void battle_set_choice_refresh_mode(ChoiceRefreshView *view, unsigned mode)
{
    view->mode = mode;
    if (mode == 1 || mode == 2)
        return;
    if (mode == 3) {
        if (!view->source)
            return cro_target_Battle_four_000188(0, 0, 0, 0);
        return;
    }
    if (mode == 4) {
        ChoiceRefreshSource *source = view->source;
        source->methods->select(source, 1);
        view->flag_54 = 0;
        return;
    }
    if (mode == 5)
        return;
    if (mode == 6)
        view->result->flag_49 = 1;
}

struct BattleListener;

struct BattleListenerGroups {
    unsigned reserved_00;
    BattleListener *const *const *listeners;
    const int *sizes;
    const unsigned *keys;
    int count;
};

static __forceinline int find_listener_group_index(const BattleListenerGroups *groups, unsigned key)
{
    const int count = groups->count;
    int leading = 0;
    if (count > 0) {
        leading = count & 1;
#pragma unroll(0)
        for (int index = 0; index < leading; ++index) {
            if (groups->listeners[index] && groups->keys[index] == key)
                return index;
        }
    }

#pragma unroll(0)
    for (int index = leading; index < count; index += 2) {
        if (groups->listeners[index] && groups->keys[index] == key)
            return index;
        if (groups->listeners[index + 1] && groups->keys[index + 1] == key)
            return index + 1;
    }
    return -1;
}

// CRO file offset 0x6dc18. Find the nonempty listener group for a key and report its size.
extern "C" BattleListener *const *battle_find_listener_group(
    const BattleListenerGroups *groups, unsigned key, int *size)
{
    const int found = find_listener_group_index(groups, key);
    if (found != -1) {
        if (size)
            *size = groups->sizes[found];
        return groups->listeners[found];
    }
    if (size)
        *size = 0;
    return 0;
}

union ChoiceMotionVector {
    float values[3];
    unsigned words[3];
};

struct ChoiceMotionAxis;

struct ChoiceMotionAxisMethods {
    void (*reserved_00)(ChoiceMotionAxis *);
    void (*release)(ChoiceMotionAxis *);
};

struct ChoiceMotionAxis {
    const ChoiceMotionAxisMethods *methods;
    unsigned start;
    unsigned target;
    unsigned current;
    unsigned elapsed;
    unsigned duration;
    unsigned char complete;
    unsigned char reserved_19[3];
};

struct ChoiceMotion {
    const void *methods;
    ChoiceMotionVector start;
    ChoiceMotionVector target;
    ChoiceMotionVector current;
    unsigned elapsed;
    unsigned duration;
    unsigned char complete;
    unsigned char reserved_31[3];
    union {
        ChoiceMotionAxis *axis;
        unsigned bits;
    } axes[3];
};

extern "C" const ChoiceMotionAxisMethods cro_address_Battle_06def0[];
extern "C" const ChoiceMotionAxisMethods cro_address_Battle_06def4[];
extern "C" const ChoiceMotionAxisMethods cro_address_Battle_06e0dc[];
extern "C" const ChoiceMotionAxisMethods cro_address_Battle_06e0e0[];
extern "C" ChoiceMotionAxis *cro_target_Battle_motionalloc_000210(unsigned, void *);

static __forceinline void initialize_choice_motion_axis(ChoiceMotionAxis **slot, const ChoiceMotionVector *start,
    const ChoiceMotionVector *target, unsigned duration, void *heap, unsigned component, unsigned zero,
    const ChoiceMotionAxisMethods *base, const ChoiceMotionAxisMethods *methods)
{
    if (start->values[component] != target->values[component]) {
        __schedule_barrier();
        ChoiceMotionAxis *axis = cro_target_Battle_motionalloc_000210(sizeof(ChoiceMotionAxis), heap);
        if (axis) {
            const volatile ChoiceMotionVector *start_bits = start;
            const volatile ChoiceMotionVector *target_bits = target;
            volatile ChoiceMotionAxis &fields = *axis;
            fields.methods = base;
            fields.start = start_bits->words[component];
            fields.current = start_bits->words[component];
            fields.target = target_bits->words[component];
            fields.duration = duration;
            fields.elapsed = zero;
            fields.complete = zero;
            fields.methods = methods;
        }
        *slot = axis;
    }
}

template<const ChoiceMotionAxisMethods *Base, const ChoiceMotionAxisMethods *Methods>
static __forceinline void reset_choice_motion(ChoiceMotion *motion, const ChoiceMotionVector *start,
    const ChoiceMotionVector *target, unsigned duration, void *heap)
{
    unsigned zero = 0;
    if (ChoiceMotionAxis *axis = motion->axes[0].axis) {
        axis->methods->release(axis);
        motion->axes[0].bits = zero;
    }
    if (ChoiceMotionAxis *axis = motion->axes[1].axis) {
        axis->methods->release(axis);
        motion->axes[1].bits = zero;
    }
    if (ChoiceMotionAxis *axis = motion->axes[2].axis) {
        axis->methods->release(axis);
        motion->axes[2].bits = zero;
    }

    const ChoiceMotionAxisMethods *base = Base;
    const ChoiceMotionAxisMethods *methods = Methods;
    volatile ChoiceMotion &fields = *motion;
    fields.start.words[0] = start->words[0];
    fields.start.words[1] = start->words[1];
    fields.start.words[2] = start->words[2];
    fields.current.words[0] = start->words[0];
    fields.current.words[1] = start->words[1];
    fields.current.words[2] = start->words[2];
    fields.target.words[0] = target->words[0];
    fields.target.words[1] = target->words[1];
    fields.target.words[2] = target->words[2];
    fields.duration = duration;
    fields.elapsed = zero;
    fields.complete = zero;

    initialize_choice_motion_axis(&motion->axes[0].axis, start, target, duration, heap, 0, zero, base, methods);
    initialize_choice_motion_axis(&motion->axes[1].axis, start, target, duration, heap, 1, zero, base, methods);
    initialize_choice_motion_axis(&motion->axes[2].axis, start, target, duration, heap, 2, zero, base, methods);
}

// CRO file offset 0x6dd0c. Rebuild the three component interpolators.
extern "C" void battle_reset_choice_motion(ChoiceMotion *motion, const ChoiceMotionVector *start,
    const ChoiceMotionVector *target, unsigned duration, void *heap)
{
    reset_choice_motion<cro_address_Battle_06def0, cro_address_Battle_06def4>(motion, start, target, duration, heap);
}

// CRO file offset 0x6def8. Rebuild the interpolators with the alternate method tables.
extern "C" void battle_reset_alternate_choice_motion(ChoiceMotion *motion, const ChoiceMotionVector *start,
    const ChoiceMotionVector *target, unsigned duration, void *heap)
{
    reset_choice_motion<cro_address_Battle_06e0dc, cro_address_Battle_06e0e0>(motion, start, target, duration, heap);
}

extern "C" const ChoiceMotionAxisMethods cro_address_Battle_06e2c8[];
extern "C" const ChoiceMotionAxisMethods cro_address_Battle_06e2cc[];

// CRO file offset 0x6e0e4. Rebuild the interpolators with the third method-table pair.
extern "C" void battle_reset_third_choice_motion(ChoiceMotion *motion, const ChoiceMotionVector *start,
    const ChoiceMotionVector *target, unsigned duration, void *heap)
{
    reset_choice_motion<cro_address_Battle_06e2c8, cro_address_Battle_06e2cc>(motion, start, target, duration, heap);
}

struct ChoiceStatusFrameConfig {
    ChoiceSceneConfig scene;
    unsigned char status_ready;
};

struct ChoiceStatusHeap {
    unsigned char reserved_00[8];
    void *allocator;
    unsigned char reserved_0c[24];
};

struct ChoiceStatusText {
    unsigned char storage[16];
};

extern "C" void *cro_target_Battle_statusheap_000270(void *, int, int, unsigned, bool, const char *);
extern "C" ChoiceStatusHeap *cro_target_Battle_statusheapctor_0006f0(void *);
extern "C" void cro_target_Battle_statusheapinit_0006f8(ChoiceStatusHeap *, void *, void *, unsigned, unsigned);
extern "C" ChoiceStatusText *cro_target_Battle_statustext_000260(void *, unsigned, void *);
extern "C" void cro_target_Battle_statusphase_06b13c(ChoiceInputChild *, unsigned);

// CRO file offset 0x6e2d0. Bind the skill status frame and construct its local heap and text buffer.
extern "C" void battle_bind_skill_status_frame(ChoiceInputChild *child, ChoiceStatusFrameConfig *config)
{
    if (!config)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    child->config = config;
    if (!config->scene.source)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    ChoiceStatusFrameConfig *stored = child->config;
    unsigned zero = 0;
    __schedule_barrier();
    const char *heap_name = "BattleUISkillStatusFrame";
    stored->status_ready = zero;
    void *backing_heap = cro_target_Battle_statusheap_000270(
        child->config->scene.scene_selection, -2, 4096, zero, zero, heap_name);
    child->backing_heap = backing_heap;
    void *memory = cro_target_Battle_inputalloc_000210(sizeof(ChoiceStatusHeap), backing_heap);
    ChoiceStatusHeap *heap = memory ? cro_target_Battle_statusheapctor_0006f0(memory) : 0;
    child->status_heap = heap;
    const ChoiceSceneConfig &scene = child->config->scene;
    void *parent = scene.scene_selection;
    void *secondary_parent = scene.scene_alternate_selection;
    cro_target_Battle_statusheapinit_0006f8(heap, parent, secondary_parent, 102400, 768000);

    void *text_memory = cro_target_Battle_inputalloc_000210(sizeof(ChoiceStatusText), child->status_heap->allocator);
    ChoiceStatusText *text = static_cast<ChoiceStatusText *>(text_memory);
    if (text) {
        ChoiceStatusHeap *status_heap = child->status_heap;
        __schedule_barrier();
        text = cro_target_Battle_statustext_000260(text, 180, status_heap->allocator);
    }
    child->status_text = text;
    if (!child->status_text)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    return cro_target_Battle_statusphase_06b13c(child, 1);
}

struct ChoiceDetailCreature {
    unsigned char reserved_00[25];
    unsigned char category;
};

struct ChoiceDetailNode {
    unsigned reserved_00;
    const ChoiceDetailNode *next;
    unsigned char slot;
};

struct ChoiceDetailList {
    const ChoiceDetailNode *sentinel;
};

struct ChoiceDetailPriority {
    unsigned kind;
    int rank;
};

struct ChoiceDetailPriorities {
    unsigned char reserved_000[436];
    ChoiceDetailPriority priorities[4];
};

extern "C" const ChoiceDetailPriorities cro_address_Battle_06eb08;
extern "C" unsigned cro_target_Battle_detailfilter_091660(const ChoiceDetailCreature *);

// CRO file offset 0x6e940. Select the highest-ranked detail supplied by the list.
extern "C" unsigned battle_choose_input_detail(ChoiceLoadState *state, unsigned char *found,
    unsigned choice, unsigned category, const ChoiceDetailList *list)
{
    if (!found) {
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return 1;
    }

    *found = 0;
    if (!state->view->data)
        return 1;

    const ChoiceDetailPriority *priorities = cro_address_Battle_06eb08.priorities;
    const unsigned first_kind = priorities[0].kind;
    const int first_rank = priorities[0].rank;
    const unsigned second_kind = priorities[1].kind;
    const int second_rank = priorities[1].rank;
    const unsigned third_kind = priorities[2].kind;
    const int third_rank = priorities[2].rank;
    const unsigned fourth_kind = priorities[3].kind;
    const int fourth_rank = priorities[3].rank;
    __schedule_barrier();

    unsigned best = 1;
    unsigned matches = 0;
    for (const ChoiceDetailNode *node = list->sentinel->next; node != list->sentinel; node = node->next) {
        ChoiceLoadProvider *provider = state->view;
        const ChoiceDetailCreature *creature = provider->methods->detail_creature(provider, node->slot);
        if (!creature || cro_target_Battle_detailfilter_091660(creature))
            continue;

        unsigned char valid = 0;
        provider = state->view;
        unsigned detail = provider->methods->input_detail(provider, static_cast<unsigned char>(category),
            creature->category, choice, &valid);
        if (!valid)
            continue;

        *found = 1;
        if (best != detail) {
            if (matches == 0) {
                best = detail;
            } else {
                int best_rank = -1;
                int detail_rank = -1;
                if (first_kind == best)
                    best_rank = first_rank;
                if (first_kind == detail)
                    detail_rank = first_rank;
                if (second_kind == best)
                    best_rank = second_rank;
                if (second_kind == detail)
                    detail_rank = second_rank;
                if (third_kind == best)
                    best_rank = third_rank;
                if (third_kind == detail)
                    detail_rank = third_rank;
                if (fourth_kind == best)
                    best_rank = fourth_rank;
                if (fourth_kind == detail)
                    detail_rank = fourth_rank;
                if (best_rank < detail_rank)
                    best = detail;
            }
        }
        ++matches;
    }
    return best;
}

struct SkillListView;

struct SkillListConfig {
    unsigned char reserved_00[8];
    void *selection;
    void *alternate_selection;
    unsigned text_context;
    void *scene_resource;
    ChoiceLoadState *load;
    void *resources;
    unsigned char reserved_20[20];
    unsigned char fade_mode;
};

struct SkillListState {
    unsigned char reserved_00[20];
    ChoiceInputHeap *child_heap;
    unsigned reserved_18;
    SkillListConfig *volatile config;
    unsigned char reserved_20[8];
    SkillListView *view;
    unsigned reserved_2c;
    unsigned short selection_id;
    unsigned char appearance;
    unsigned char appearance_variant;
    unsigned reserved_34;
    void *transition;
    unsigned char reserved_3c[12];
    unsigned char phase;
    unsigned char reserved_49[3];
    unsigned phase_ticks;
    unsigned char reserved_50[20];
    ChoiceInputChild *child;
    ChoiceSceneConfig child_config;
    unsigned char reserved_b0[4];
    unsigned char retain_child;
    unsigned char waiting_for_fade;
};

extern "C" void *cro_target_Battle_fademanager_000558();
extern "C" void cro_target_Battle_skillfadein_0008c8(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_skillfadeout_001620(void *, unsigned);
extern "C" void cro_target_Battle_skilllistphase_06eba8(SkillListView *, unsigned);
extern "C" void cro_target_Battle_skilllistinput_000708(SkillListView *, unsigned);
extern "C" void cro_target_Battle_skilllistenable_000f00(SkillListView *, unsigned);
extern "C" void cro_target_Battle_skilllistactive_0014f0(SkillListView *, unsigned);
extern "C" void cro_target_Battle_skillattach_067b3c(SkillListView *, void *);

static __forceinline void initialize_skill_list_child(SkillListState *state)
{
    ChoiceInputHeap *heap = state->child_heap;
    void *memory = cro_target_Battle_inputalloc_000210(60, heap->allocator);
    ChoiceInputChild *child;
    if (!memory) {
        child = 0;
    } else {
        __schedule_barrier();
        child = cro_target_Battle_inputchild_06e408(memory);
    }
    cro_target_Battle_inputregisterchild_000f08(heap, child);
    child->owner = heap;
    state->child = child;
    if (!child)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    SkillListConfig *initial_config = state->config;
    __schedule_barrier();
    ChoiceSceneConfig *request = &state->child_config;
    request->scene_resource = initial_config->scene_resource;
    request->resources = state->config->resources;
    request->scene_selection = state->config->selection;
    request->scene_alternate_selection = state->config->alternate_selection;
    request->prepare_flags = cro_target_Battle_inputmode_06eb28(state->config->load);
    SkillListConfig *config = state->config;
    __schedule_barrier();
    request->text_context = config->text_context;
    request->options = state->config->load->animation_context;
    request->source = reinterpret_cast<ChoiceSceneSource *>(state->config->load->view);
    request->selection = state->config->load->first_resource;
    request->alternate_selection = state->config->load->third_resource;
    request->messages = state->config->load->second_resource;
    request->selection_id = state->selection_id;
    request->appearance = state->appearance;
    request->appearance_variant = state->appearance_variant;
}

// CRO file offset 0x6fc94. Advance the skill list, update its view, or bind a child scene.
extern "C" void battle_dispatch_skill_list_phase(SkillListState *state, unsigned phase)
{
    state->phase = phase;
    state->phase_ticks = 0;
    if (phase == 1)
        return;
    if (phase == 2) {
        cro_target_Battle_skillfadein_0008c8(cro_target_Battle_fademanager_000558(), 1, 1, 2);
        cro_target_Battle_skilllistphase_06eba8(state->view, 1);
        cro_target_Battle_skilllistinput_000708(state->view, 0);
        return cro_target_Battle_skilllistenable_000f00(state->view, 1);
    }
    if (phase == 3) {
        ChoiceLoadProvider *provider = state->config->load->view;
        unsigned visibility = provider->methods->visibility(provider);
        return cro_target_Battle_skilllistactive_0014f0(state->view, visibility);
    }
    if (phase == 4)
        return cro_target_Battle_skilllistactive_0014f0(state->view, 0);
    if (phase == 5) {
        initialize_skill_list_child(state);
        return cro_target_Battle_inputbindchild_06e2d0(state->child, &state->child_config);
    }
    if (phase == 7) {
        unsigned retain_child = state->retain_child;
        state->waiting_for_fade = 0;
        if (retain_child)
            cro_target_Battle_skilllistactive_0014f0(state->view, 0);
        return cro_target_Battle_skillattach_067b3c(state->view, state->transition);
    }
    if (phase == 8) {
        unsigned fade = state->config->fade_mode;
        if (fade == 1 || fade == 0)
            cro_target_Battle_skillfadeout_001620(cro_target_Battle_fademanager_000558(), 1);
        SkillListView *view = static_cast<volatile SkillListState *>(state)->view;
        if (view)
            return cro_target_Battle_skilllistactive_0014f0(view, 0);
        return;
    }
    if (phase == 9) {
        SkillListView *view = state->view;
        if (view)
            return cro_target_Battle_skilllistactive_0014f0(view, 0);
    }
}

struct SharedChoiceEntryData {
    unsigned short id;
    unsigned short attributes;
    unsigned short length;
    unsigned short format;
    unsigned char payload[6004];
};

struct SharedChoiceEntry {
    const void *methods;
    SharedChoiceEntryData data;
};

struct SharedChoiceSlot {
    SharedChoiceEntry entries[2];
    unsigned char active;
    unsigned char index;
    unsigned char pending;
    unsigned char flags;
};

extern "C" SharedChoiceEntry *cro_target_Battle_initslotentry_091d64(SharedChoiceEntry *);

// CRO file offset 0x706c8. Allocate and publish storage for one of the shared choice slots.
extern "C" SharedChoiceSlot *battle_get_shared_choice_slot(
    SharedChoiceSlot *volatile *slots, unsigned mode, unsigned index, void *heap)
{
    if (index >= 4)
        cro_target_Battle_three_0001b8(0, 0, 0);

    SharedChoiceSlot *current = slots[index];
    if (mode)
        mode = 1;
    if (!current) {
        void *memory = cro_target_Battle_inputalloc_000210(sizeof(SharedChoiceSlot), heap);
        if (memory) {
            SharedChoiceEntry *entries = cro_target_Battle_initslotentry_091d64(
                static_cast<SharedChoiceEntry *>(memory));
            SharedChoiceEntry *second = cro_target_Battle_initslotentry_091d64(entries + 1);
            memory = second - 1;
            __schedule_barrier();
            volatile unsigned char *base = static_cast<volatile unsigned char *>(memory);
            const unsigned offset = offsetof(SharedChoiceSlot, active);
            base[offset] = 0;
            base[offsetof(SharedChoiceSlot, index)] = index;
            base[offsetof(SharedChoiceSlot, pending)] = 0;
            volatile unsigned char *flags = base + offsetof(SharedChoiceSlot, flags);
            *flags = (*flags & ~255u) | (mode << 4);
        }
        if (!slots[index])
            slots[index] = static_cast<SharedChoiceSlot *>(memory);
    }
    return slots[index];
}

struct ChoicePartySlots {
    unsigned char reserved_00[536];
    unsigned char members[6];
};

// CRO file offset 0x70790. Count the occupied party slots and optionally allow an empty party.
extern "C" unsigned battle_count_party_slots(const ChoicePartySlots *party, unsigned allow_empty)
{
    unsigned count = party->members[0];
    const unsigned second = party->members[1];
    if (count == 255)
        count = 0;
    else
        count = 1;
    if (second != 255)
        ++count;
    if (party->members[2] != 255)
        ++count;
    if (party->members[3] != 255)
        ++count;
    if (party->members[4] != 255)
        ++count;
    if (party->members[5] != 255)
        ++count;
    if (!count && allow_empty)
        return 1;
    return count;
}

extern "C" void cro_target_Battle_menurecordcopy_0001b0(void *, const void *, unsigned);

// CRO file offset 0x70b08. Copy the record header and its length-delimited payload.
extern "C" void battle_copy_menu_record(SharedChoiceEntry *destination, const SharedChoiceEntry *source)
{
    SharedChoiceEntryData *out = &destination->data;
    __schedule_barrier();
    const SharedChoiceEntryData *in = &source->data;
    __schedule_barrier();
    const unsigned char *payload = in->payload;
    __schedule_barrier();
    const volatile SharedChoiceEntryData *header = in;
    const unsigned short format = header->format;
    const unsigned short id = header->id;
    const unsigned short length = header->length;
    const unsigned short attributes = header->attributes;
    __schedule_barrier();
    const unsigned char format_byte = format;
    const unsigned char attribute_byte = attributes;
    if (length >= sizeof(in->payload))
        cro_target_Battle_three_0001b8(0, 0, 0);

    volatile SharedChoiceEntryData *header_out = out;
    header_out->id = id;
    header_out->length = length;
    header_out->format = format_byte;
    header_out->attributes = attribute_byte;
    return cro_target_Battle_menurecordcopy_0001b0(out->payload, payload, length);
}

struct MenuLabelMessageSource;
struct MenuLabelCreature;
struct MenuLabelRoster;
struct MenuLabelBattleInfo {
    unsigned char reserved_00;
    unsigned char category;
    unsigned char reserved_02[16];
    unsigned char condition;
};
struct MenuLabelPlayer;
struct MenuLabelSourceMethods {
    unsigned char reserved_00[44];
    const MenuLabelCreature *(*creature)(MenuLabelMessageSource *, unsigned);
    unsigned char reserved_30[24];
    const MenuLabelBattleInfo *(*battle_info)(MenuLabelMessageSource *);
    unsigned char reserved_4c[16];
    const void *(*player_name)(MenuLabelMessageSource *, const MenuLabelPlayer *);
    unsigned char reserved_60[60];
    const MenuLabelPlayer *(*local_player)(MenuLabelMessageSource *);
    unsigned char reserved_a0[4];
    const MenuLabelPlayer *(*remote_player)(MenuLabelMessageSource *, unsigned);
    unsigned char reserved_a8[32];
    int (*player_number)(MenuLabelMessageSource *, const MenuLabelPlayer *);
    unsigned char reserved_cc[56];
    unsigned (*turn)(MenuLabelMessageSource *);
    unsigned char reserved_108[88];
    void (*load)(MenuLabelMessageSource *, void *, unsigned);
    unsigned char reserved_164[24];
    void (*creature_types)(MenuLabelMessageSource *, unsigned *, unsigned *, const MenuLabelCreature *);
    unsigned char reserved_180[24];
    void (*category_count)(MenuLabelMessageSource *, unsigned *, unsigned *);
    void (*condition_count)(MenuLabelMessageSource *, unsigned *, unsigned *);
};
struct MenuTextResources {
    unsigned char reserved_00[12];
    void *catalog;
};
struct MenuTextCatalogOwner {
    unsigned char reserved_00[1064];
    MenuTextResources *resources;
};
struct MenuLabelMessageSource {
    const MenuLabelSourceMethods *methods;
    MenuLabelRoster *roster;
    unsigned char reserved_08[208];
    MenuTextCatalogOwner *catalog_owner;
    unsigned char reserved_dc[452];
    void *message;
    void *expanded;
    void *words;
};
struct MenuLabelPane;
struct MenuLabelPaneMethods {
    unsigned char reserved_00[104];
    void (*set_text)(MenuLabelPane *, const wchar_t *, unsigned);
};
struct MenuLabelPane {
    const MenuLabelPaneMethods *methods;
};
struct MenuLabelPart {
    unsigned char reserved_00[68];
    unsigned char flags;
};
struct MenuLabelView {
    unsigned reserved_00;
    MenuLabelMessageSource *source;
    void *layout_resource;
    unsigned reserved_0c;
    unsigned layout_index;
    void *layout;
    MenuLabelPart *parts[2];
};

extern "C" const void *cro_target_Battle_menulayoutid_0004d8(void *, unsigned);
extern "C" void cro_target_Battle_menulabelplayer_001120(void *, unsigned, const void *);
extern "C" void cro_target_Battle_menulabelexpand_000d88(void *, void *, const void *);
extern "C" MenuLabelPane *cro_target_Battle_menulabelpane_0004e8(void *, void *, unsigned, const void *);
extern "C" void cro_target_Battle_menulabelassign_0004f0(MenuLabelPane *, const void *, unsigned);

static __forceinline void update_menu_player_name(unsigned side, MenuLabelView *view,
    const void *player, unsigned pane)
{
    const void *layout_id = cro_target_Battle_menulayoutid_0004d8(view->layout_resource, view->layout_index);
    MenuLabelMessageSource *source = view->source;
    void *message = source->message;
    void *expanded = source->expanded;
    source->methods->load(source, message, 24);
    if (player) {
        void *words = view->source->words;
        cro_target_Battle_menulabelplayer_001120(words, 0, player);
        cro_target_Battle_menulabelexpand_000d88(words, expanded, message);
        MenuLabelPane *box = cro_target_Battle_menulabelpane_0004e8(
            view->layout, view->parts[side], pane, layout_id);
        return cro_target_Battle_menulabelassign_0004f0(box, expanded, 10);
    }

    MenuLabelPane *box = cro_target_Battle_menulabelpane_0004e8(
        view->layout, view->parts[side], pane, layout_id);
    return box->methods->set_text(box, L"-----", 0);
}


// CRO file offset 0x70b74. Set the player name or a placeholder in the selected pane.
extern "C" void battle_update_menu_player_name(MenuLabelView *view, unsigned side,
    const void *player, unsigned pane)
{
    update_menu_player_name(side, view, player, pane);
}

extern "C" void cro_target_Battle_menulabelget_000ea8(void *, unsigned, void *);
extern "C" void cro_target_Battle_menulabelnumber_001400(
    void *, unsigned, int, unsigned, unsigned, unsigned);

// CRO file offset 0x70cd4. Fetch a catalog string and set the selected text pane.
extern "C" void battle_set_menu_catalog_text(MenuLabelView *view, unsigned side, unsigned message_id,
    unsigned pane)
{
    const void *layout_id = cro_target_Battle_menulayoutid_0004d8(view->layout_resource, view->layout_index);
    MenuLabelMessageSource *source = view->source;
    MenuTextCatalogOwner *catalog_owner = source->catalog_owner;
    void *message = source->message;
    __schedule_barrier();
    MenuTextResources *resources = catalog_owner->resources;
    cro_target_Battle_menulabelget_000ea8(resources->catalog, message_id, message);
    MenuLabelPane *box = cro_target_Battle_menulabelpane_0004e8(
        view->layout, view->parts[side], pane, layout_id);
    return cro_target_Battle_menulabelassign_0004f0(box, message, 10);
}

// CRO file offset 0x70d40. Insert a number into the requested message and update the pane.
extern "C" void battle_set_menu_number_text(MenuLabelView *view, unsigned side, unsigned message_id,
    unsigned pane, int number, unsigned digits, unsigned word)
{
    const void *layout_id = cro_target_Battle_menulayoutid_0004d8(view->layout_resource, view->layout_index);
    MenuLabelMessageSource *source = view->source;
    void *message = source->message;
    void *expanded = source->expanded;
    source->methods->load(source, message, static_cast<unsigned short>(message_id));

    void *words = view->source->words;
    cro_target_Battle_menulabelnumber_001400(words, word, number, digits, 0, 1);
    cro_target_Battle_menulabelexpand_000d88(words, expanded, message);
    MenuLabelPane *box = cro_target_Battle_menulabelpane_0004e8(
        view->layout, view->parts[side], pane, layout_id);
    return cro_target_Battle_menulabelassign_0004f0(box, expanded, 10);
}

// CRO file offset 0x70df0. Clear all four text panes on one side of the menu.
extern "C" void battle_clear_menu_labels(MenuLabelView *view, unsigned side)
{
    const void *layout_id = cro_target_Battle_menulayoutid_0004d8(view->layout_resource, view->layout_index);
    MenuLabelPane *box = cro_target_Battle_menulabelpane_0004e8(view->layout, view->parts[side], 161, layout_id);
    box->methods->set_text(box, L"", 0);
    box = cro_target_Battle_menulabelpane_0004e8(view->layout, view->parts[side], 166, layout_id);
    box->methods->set_text(box, L"", 0);
    box = cro_target_Battle_menulabelpane_0004e8(view->layout, view->parts[side], 168, layout_id);
    box->methods->set_text(box, L"", 0);
    box = cro_target_Battle_menulabelpane_0004e8(view->layout, view->parts[side], 170, layout_id);
    return box->methods->set_text(box, L"", 0);
}

struct BattleMenuRecordSlot {
    unsigned char storage[6016];
};

struct BattleMenuRecordArray {
    const void *methods;
    BattleMenuRecordSlot *records;
    unsigned count;
    unsigned selected;
};

typedef void (*BattleMenuRecordDestructor)(void *);

extern "C" void cro_target_Battle_recordassert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_copymenurecord_070b08(BattleMenuRecordSlot *, const BattleMenuRecordSlot *);
extern "C" void cro_target_Battle_deletemenurecordarray_000da0(BattleMenuRecordSlot *, BattleMenuRecordDestructor);
extern "C" void cro_target_Battle_freemenurecordarray_000208(BattleMenuRecordArray *);
extern "C" const unsigned char cro_address_Battle_04392c[];
extern "C" const unsigned char cro_address_Battle_043968[];
extern "C" void cro_address_Battle_043930(void *);
extern "C" void cro_address_Battle_04396c(void *);

// CRO file offset 0x4387c. Copy the selection and records between equal-sized arrays.
extern "C" void battle_copy_menu_record_array(BattleMenuRecordArray *destination, const BattleMenuRecordArray *source)
{
    if (destination->count != source->count)
        return cro_target_Battle_recordassert_000188(0, 0, 0, 0);

    destination->selected = source->selected;
    for (unsigned index = 0; index < destination->count; ++index)
        cro_target_Battle_copymenurecord_070b08(&destination->records[index], &source->records[index]);
}

// CRO file offset 0x438f4. Release the record array and delete its owner.
extern "C" void battle_delete_menu_record_array(BattleMenuRecordArray *owner)
{
    const void *const methods = cro_address_Battle_04392c;
    __schedule_barrier();
    BattleMenuRecordSlot *const records = owner->records;
    owner->methods = methods;
    __schedule_barrier();
    if (records) {
        cro_target_Battle_deletemenurecordarray_000da0(records, cro_address_Battle_043930);
        owner->records = 0;
    }
    return cro_target_Battle_freemenurecordarray_000208(owner);
}

// CRO file offset 0x43934. Release the record array and return its owner.
extern "C" BattleMenuRecordArray *battle_destroy_menu_record_array(BattleMenuRecordArray *owner)
{
    BattleMenuRecordSlot *const records = owner->records;
    owner->methods = cro_address_Battle_043968;
    if (records) {
        cro_target_Battle_deletemenurecordarray_000da0(records, cro_address_Battle_04396c);
        owner->records = 0;
    }
    return owner;
}

struct BattleChoiceAnimations {
    unsigned ids[6];
};

struct BattleChoiceAnimationState {
    unsigned reserved_00[2];
    unsigned layout;
    void *view;
    unsigned layout_index;
    unsigned pane;
    BattleChoiceAnimations animations;
    int requested;
    int displayed;
    int delay;
};

extern "C" void cro_target_Battle_startchoiceanimation_0004c8(unsigned, unsigned, unsigned, bool, bool);

// CRO file offset 0x42ff4. Set the pane and six animation IDs for the selected mode.
extern "C" void battle_initialize_choice_animations(BattleChoiceAnimationState *state, unsigned mode)
{
    switch (mode) {
    case 1:
        state->pane = 133;
        state->animations.ids[0] = 281;
        state->animations.ids[1] = 282;
        state->animations.ids[2] = 283;
        state->animations.ids[3] = 284;
        state->animations.ids[4] = 285;
        state->animations.ids[5] = 286;
        break;
    case 2:
        state->pane = 125;
        state->animations.ids[0] = 272;
        state->animations.ids[1] = 273;
        state->animations.ids[2] = 274;
        state->animations.ids[3] = 275;
        state->animations.ids[4] = 276;
        state->animations.ids[5] = 277;
        break;
    case 3:
        state->pane = 109;
        state->animations.ids[0] = 254;
        state->animations.ids[1] = 255;
        state->animations.ids[2] = 256;
        state->animations.ids[3] = 257;
        state->animations.ids[4] = 258;
        state->animations.ids[5] = 259;
        break;
    default:
        state->pane = 117;
        state->animations.ids[0] = 263;
        state->animations.ids[1] = 264;
        state->animations.ids[2] = 265;
        state->animations.ids[3] = 266;
        state->animations.ids[4] = 267;
        state->animations.ids[5] = 268;
        break;
    }
    state->layout_index = 0;
    state->requested = 0;
    state->displayed = 0;
    state->delay = 0;
}

// CRO file offset 0x430ec. Start the next choice animation after its delay.
extern "C" void battle_advance_choice_animation(BattleChoiceAnimationState *state)
{
    const int displayed = state->displayed;
    __schedule_barrier();
    const int requested = state->requested;
    if (requested <= displayed)
        return;

    if (state->delay > 0) {
        --state->delay;
        if (state->delay > 0)
            return;
    }

    const int next = static_cast<int>(static_cast<unsigned>(displayed) + 1);
    __schedule_barrier();
    const int animation_index = static_cast<int>(static_cast<unsigned>(next) - 1);
    state->displayed = next;
    if (animation_index < 6) {
        cro_target_Battle_startchoiceanimation_0004c8(
            state->layout, state->layout_index, state->animations.ids[animation_index], true, true);
    }
    if (state->requested > state->displayed)
        state->delay = 10;
}

struct MenuCarouselEntry {
    unsigned short participant;
    unsigned short variant;
    unsigned short reserved_04;
    short turns;
    unsigned message;
};

struct MenuCarouselRenderState {
    MenuLabelView menu;
    unsigned char reserved_20[32];
    unsigned stage;
    int selected;
    int participant_count;
    int initial_duration;
    int elapsed;
    int selection_count;
    unsigned final_stage;
    int active_duration;
    MenuCarouselEntry entries[11];
};

struct MenuCarouselCategoryMessages {
    unsigned ids[8];
};

struct MenuCarouselConditionMessages {
    unsigned ids[5];
};

struct MenuCarouselMessages {
    MenuCarouselCategoryMessages category;
    MenuCarouselConditionMessages condition;
};

struct MenuCarouselScratch {
    unsigned reserved;
    unsigned indicator;
    union {
        MenuCarouselCategoryMessages category;
        struct {
            unsigned condition_turns;
            MenuCarouselConditionMessages messages;
        } conditions;
    } text;
    unsigned category_turns;
};

extern "C" const MenuCarouselMessages cro_address_Battle_071434;
extern "C" unsigned long long cro_target_Battle_carouseldivmod_000528(int, int);
extern "C" void cro_target_Battle_carouselinitialview_042cc8(MenuCarouselRenderState *, unsigned);
extern "C" void cro_target_Battle_carouselselectview_042b00(MenuCarouselRenderState *, unsigned);
extern "C" void cro_target_Battle_carouselalternateview_042ddc(MenuCarouselRenderState *, unsigned);
extern "C" void cro_target_Battle_carouselentryview_042a00(MenuCarouselRenderState *, unsigned);
extern "C" void cro_target_Battle_carouselclearlabels_070df0(MenuLabelView *, unsigned);
extern "C" void cro_target_Battle_carousellabeltext_070cd4(MenuLabelView *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_carousellabelnumber_070d40(
    MenuLabelView *, unsigned, unsigned, unsigned, int, unsigned, unsigned);
extern "C" const void *cro_target_Battle_carouselcore_07b618(const MenuLabelCreature *);
extern "C" void cro_target_Battle_carouselnickname_0004e0(const void *, void *);
extern "C" void cro_target_Battle_carouseltypeword_000d80(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_carouselplayername_070b74(MenuLabelView *, unsigned, const void *, unsigned);
extern "C" unsigned cro_target_Battle_carouselparticipantindex_07acb4(MenuLabelRoster *, unsigned, unsigned);
extern "C" const MenuLabelPlayer *cro_target_Battle_carouselparticipant_08cdc8(MenuLabelRoster *, unsigned);

// CRO file offset 0x42a00. Display the selected carousel entry and its turn count.
extern "C" void battle_display_carousel_entry(MenuCarouselRenderState *state, unsigned side)
{
    MenuLabelPart **const name_part = &state->menu.parts[side];
    __schedule_barrier();
    cro_target_Battle_carouselclearlabels_070df0(&state->menu, side);
    const MenuCarouselEntry *const entry = &state->entries[state->elapsed];
    MenuLabelMessageSource *const source = state->menu.source;
    void *const message = source->message;
    const MenuLabelCreature *const creature = source->methods->creature(source, entry->participant & 255);
    cro_target_Battle_carouselnickname_0004e0(
        cro_target_Battle_carouselcore_07b618(creature), message);

    const unsigned name_pane = 161;
    const void *const layout_id = cro_target_Battle_menulayoutid_0004d8(
        state->menu.layout_resource, state->menu.layout_index);
    MenuLabelPane *const box = cro_target_Battle_menulabelpane_0004e8(
        state->menu.layout, *name_part, name_pane, layout_id);
    cro_target_Battle_menulabelassign_0004f0(box, message, 10);
    cro_target_Battle_carousellabeltext_070cd4(&state->menu, side, entry->message, 166);

    if (entry->variant == 1) {
        cro_target_Battle_carousellabelnumber_070d40(
            &state->menu, side, 22, 168, entry->turns, 2, 0);
    } else if (entry->turns > 0) {
        cro_target_Battle_carousellabelnumber_070d40(
            &state->menu, side, 32, 168, entry->turns, 1, 0);
    }
}

// CRO file offset 0x42b00. Display the selected creature's nickname and types.
extern "C" void battle_display_carousel_creature_types(MenuCarouselRenderState *state, unsigned side)
{
    cro_target_Battle_carouselclearlabels_070df0(&state->menu, side);
    const MenuCarouselEntry &entry = state->entries[state->elapsed];
    MenuLabelMessageSource *source = state->menu.source;
    void *message = source->message;
    const MenuLabelCreature *const creature = source->methods->creature(source, entry.participant & 255);
    cro_target_Battle_carouselnickname_0004e0(
        cro_target_Battle_carouselcore_07b618(creature), message);

    const void *layout_id = cro_target_Battle_menulayoutid_0004d8(
        state->menu.layout_resource, state->menu.layout_index);
    MenuLabelPart **const name_part = &state->menu.parts[side];
    MenuLabelPane *box = cro_target_Battle_menulabelpane_0004e8(
        state->menu.layout, *name_part, 161, layout_id);
    cro_target_Battle_menulabelassign_0004f0(box, message, 10);

    struct {
        unsigned primary_type;
        unsigned secondary_type;
        const void *volatile layout_id;
    } scratch;
    source = state->menu.source;
    source->methods->creature_types(source, &scratch.primary_type, &scratch.secondary_type, creature);
    const unsigned char *const primary_id = reinterpret_cast<const unsigned char *>(&scratch.primary_type);
    const unsigned char *const secondary_id = reinterpret_cast<const unsigned char *>(&scratch.secondary_type);
    const unsigned first_type = *primary_id;
    if (first_type >= 18)
        return;

    scratch.layout_id = cro_target_Battle_menulayoutid_0004d8(
        state->menu.layout_resource, state->menu.layout_index);
    source = state->menu.source;
    message = source->message;
    void *expanded = source->expanded;
    source->methods->load(source, message, 54);
    void *words = state->menu.source->words;
    cro_target_Battle_carouseltypeword_000d80(words, 0, first_type);
    cro_target_Battle_menulabelexpand_000d88(words, expanded, message);
    box = cro_target_Battle_menulabelpane_0004e8(state->menu.layout, *name_part, 166, scratch.layout_id);
    cro_target_Battle_menulabelassign_0004f0(box, expanded, 10);

    const unsigned second_type = *secondary_id;
    if (*primary_id == second_type)
        return;

    scratch.layout_id = cro_target_Battle_menulayoutid_0004d8(state->menu.layout_resource, state->menu.layout_index);
    source = state->menu.source;
    message = source->message;
    expanded = source->expanded;
    source->methods->load(source, message, 54);
    words = state->menu.source->words;
    cro_target_Battle_carouseltypeword_000d80(words, 0, second_type);
    cro_target_Battle_menulabelexpand_000d88(words, expanded, message);
    box = cro_target_Battle_menulabelpane_0004e8(state->menu.layout, *name_part, 168, scratch.layout_id);
    cro_target_Battle_menulabelassign_0004f0(box, expanded, 10);
}

// CRO file offset 0x42cc8. Display the participant's name and number.
extern "C" void battle_display_carousel_player(MenuCarouselRenderState *state, unsigned side)
{
    cro_target_Battle_carouselclearlabels_070df0(&state->menu, side);
    MenuLabelMessageSource *source;
    const MenuLabelPlayer *player;
    if (side == 0) {
        source = state->menu.source;
        player = source->methods->local_player(source);
    } else {
        source = state->menu.source;
        const unsigned index = (side - 1) & 255;
        __schedule_barrier();
        player = source->methods->remote_player(source, index);
    }
    __schedule_barrier();
    source = state->menu.source;
    const void *const name = source->methods->player_name(source, player);
    source = state->menu.source;
    const int number = source->methods->player_number(source, player);
    cro_target_Battle_carouselplayername_070b74(&state->menu, side, name, 161);

    const void *const layout_id = cro_target_Battle_menulayoutid_0004d8(
        state->menu.layout_resource, state->menu.layout_index);
    source = state->menu.source;
    void *const message = source->message;
    source->methods->load(source, message, 30);
    MenuLabelPane *const box = cro_target_Battle_menulabelpane_0004e8(
        state->menu.layout, state->menu.parts[side], 166, layout_id);
    cro_target_Battle_menulabelassign_0004f0(box, message, 10);
    cro_target_Battle_carousellabelnumber_070d40(&state->menu, side, 31, 168, number, 4, 1);
}

// CRO file offset 0x42ddc. Display the player and turn count for the selected entry.
extern "C" void battle_display_carousel_entry_player(MenuCarouselRenderState *state, unsigned side)
{
    cro_target_Battle_carouselclearlabels_070df0(&state->menu, side);
    const MenuCarouselEntry *const entry = &state->entries[state->elapsed];
    const unsigned index = cro_target_Battle_carouselparticipantindex_07acb4(
        state->menu.source->roster, entry->participant & 255, 0);
    const MenuLabelPlayer *const player = cro_target_Battle_carouselparticipant_08cdc8(
        state->menu.source->roster, index);
    MenuLabelMessageSource *const source = state->menu.source;
    const void *const name = source->methods->player_name(source, player);
    cro_target_Battle_carouselplayername_070b74(&state->menu, side, name, 161);
    cro_target_Battle_carousellabeltext_070cd4(&state->menu, side, entry->message, 166);

    const int turns = entry->turns;
    if (entry->variant == 1) {
        cro_target_Battle_carousellabelnumber_070d40(&state->menu, side, 22, 168, turns, 2, 0);
    } else if (turns > 0) {
        cro_target_Battle_carousellabelnumber_070d40(&state->menu, side, 32, 168, turns, 1, 0);
    }
}

// CRO file offset 0x7102c. Render the selected side of the menu carousel.
extern "C" void battle_render_menu_carousel(MenuCarouselRenderState *state)
{
    unsigned side;
    MenuCarouselScratch scratch;
    const unsigned number_digits = 1;
    switch (state->stage) {
    case 0: {
        const unsigned selected = static_cast<unsigned>(
            cro_target_Battle_carouseldivmod_000528(state->elapsed, state->initial_duration) >> 32);
        state->selected = selected;
        cro_target_Battle_carouselinitialview_042cc8(state, selected);
        break;
    }
    case 2:
        cro_target_Battle_carouselselectview_042b00(state, state->selected);
        break;
    case 1: {
        const unsigned selected = state->selected;
        cro_target_Battle_carouselclearlabels_070df0(&state->menu, selected);
        MenuLabelMessageSource *source = state->menu.source;
        unsigned turn = source->methods->turn(source) + 1;
        const unsigned name_pane = 161;
        __schedule_barrier();
        const void *layout_id = cro_target_Battle_menulayoutid_0004d8(
            state->menu.layout_resource, state->menu.layout_index);
        source = state->menu.source;
        void *message = source->message;
        source->methods->load(source, message, 52);
        MenuLabelPane *box = cro_target_Battle_menulabelpane_0004e8(
            state->menu.layout, state->menu.parts[selected], name_pane, layout_id);
        cro_target_Battle_menulabelassign_0004f0(box, message, 10);
        cro_target_Battle_carousellabelnumber_070d40(&state->menu, selected, 53, 166, turn, 3, 0);
        break;
    }
    case 3: {
        const MenuCarouselMessages *messages = &cro_address_Battle_071434;
        __schedule_barrier();
        scratch.text.category = messages->category;
        side = state->selected;
        cro_target_Battle_carouselclearlabels_070df0(&state->menu, side);
        MenuLabelMessageSource *source = state->menu.source;
        const MenuLabelBattleInfo *info = source->methods->battle_info(source);
        if (!info)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        const unsigned category = info->category;
        source = state->menu.source;
        source->methods->category_count(source, &scratch.category_turns, &scratch.indicator);
        cro_target_Battle_carousellabeltext_070cd4(&state->menu, side, scratch.text.category.ids[category], 161);
        if (!(scratch.category_turns | scratch.indicator))
            break;
        cro_target_Battle_carousellabelnumber_070d40(
            &state->menu, side, 32, 166, scratch.category_turns, number_digits, 0);
        break;
    }
    case 4: {
        const MenuCarouselMessages *messages = &cro_address_Battle_071434;
        __schedule_barrier();
        scratch.text.conditions.messages = messages->condition;
        side = state->selected;
        cro_target_Battle_carouselclearlabels_070df0(&state->menu, side);
        MenuLabelMessageSource *source = state->menu.source;
        const MenuLabelBattleInfo *info = source->methods->battle_info(source);
        if (!info)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        const unsigned condition = info->condition;
        source = state->menu.source;
        source->methods->condition_count(source, &scratch.text.conditions.condition_turns, &scratch.indicator);
        cro_target_Battle_carousellabeltext_070cd4(&state->menu, side, scratch.text.conditions.messages.ids[condition], 161);
        const unsigned count = scratch.text.conditions.condition_turns;
        if (!(count | scratch.indicator))
            break;
        cro_target_Battle_carousellabelnumber_070d40(&state->menu, side, 32, 166, count, number_digits, 0);
        break;
    }
    case 5:
        cro_target_Battle_carouselalternateview_042ddc(state, state->selected);
        break;
    case 6: {
        side = state->selected;
        cro_target_Battle_carouselclearlabels_070df0(&state->menu, side);
        const MenuCarouselEntry *entry = &state->entries[state->elapsed];
        cro_target_Battle_carousellabeltext_070cd4(&state->menu, side, entry->message, 161);
        const int remaining = entry->turns;
        if (remaining > 0)
            cro_target_Battle_carousellabelnumber_070d40(&state->menu, side, 32, 166, remaining, number_digits, 0);
        break;
    }
    case 7: {
        side = state->selected;
        cro_target_Battle_carouselclearlabels_070df0(&state->menu, side);
        const MenuCarouselEntry *entry = &state->entries[state->elapsed];
        cro_target_Battle_carousellabeltext_070cd4(&state->menu, side, entry->message, 161);
        const int remaining = entry->turns;
        if (remaining <= 0)
            break;
        cro_target_Battle_carousellabelnumber_070d40(&state->menu, side, 32, 166, remaining, number_digits, 0);
        break;
    }
    case 8:
        cro_target_Battle_carouselentryview_042a00(state, state->selected);
        break;
    case 9:
    case 10: {
        const unsigned selected = state->selected;
        cro_target_Battle_carouselclearlabels_070df0(&state->menu, selected);
        const MenuCarouselEntry *entry = &state->entries[state->elapsed];
        MenuLabelMessageSource *source = state->menu.source;
        void *message = source->message;
        const MenuLabelCreature *creature = source->methods->creature(
            source, static_cast<unsigned char>(entry->participant));
        cro_target_Battle_carouselnickname_0004e0(cro_target_Battle_carouselcore_07b618(creature), message);
        const void *layout_id = cro_target_Battle_menulayoutid_0004d8(
            state->menu.layout_resource, state->menu.layout_index);
        MenuLabelPane *box = cro_target_Battle_menulabelpane_0004e8(
            state->menu.layout, state->menu.parts[selected], 161, layout_id);
        cro_target_Battle_menulabelassign_0004f0(box, message, 10);
        cro_target_Battle_carousellabeltext_070cd4(&state->menu, selected, entry->message, 166);
        break;
    }
    }
    MenuLabelPart *part = state->menu.parts[state->selected];
    part->flags = (part->flags & ~1u) | 1u;
}

struct SceneChoiceRefreshOwner {
    unsigned char reserved_000[0x40c];
    ChoiceRefreshTarget *target;
};

extern "C" void cro_target_Battle_updatechoicestate_0794cc(ChoiceRefreshTarget *);

// CRO file offset 0xaede4. Refresh the active choice and update its state.
extern "C" void battle_refresh_scene_choice(SceneChoiceRefreshOwner *owner)
{
    if (!owner->target)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    ChoiceRefreshTarget *target = owner->target;
    if (!target)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    else
        cro_target_Battle_refreshchoice_06d4f4(target, 0);
    return cro_target_Battle_updatechoicestate_0794cc(owner->target);
}

struct SceneChoiceOwnedEntry {
    void *resource;
    unsigned reserved;
};

struct SceneChoiceLoadOwner {
    unsigned char reserved_000[0x248];
    SceneChoiceOwnedEntry entries[4];
    unsigned char reserved_268[0x1c0];
    ChoiceLoadState *load;
    unsigned char reserved_42c[3];
    unsigned char skip;
    unsigned phase;
};

extern "C" void cro_target_Battle_releasechoiceentries_062f08(ChoiceLoadState *, SceneChoiceOwnedEntry *);
extern "C" void cro_target_Battle_finalizechoiceload_062ea4(ChoiceLoadState *);
extern "C" bool cro_target_Battle_pollchoicecompletion_062ddc(ChoiceLoadState *);

// CRO file offset 0xaf0ec. Advance the asynchronous choice loading stages.
extern "C" bool battle_advance_scene_choice_load(SceneChoiceLoadOwner *owner)
{
    if (owner->skip)
        return true;

    switch (owner->phase) {
    case 0:
        if (!cro_target_Battle_pollinputload_06b710(owner->load))
            return false;
        ++owner->phase;
        // Fall through to release the temporary resources.
    case 1:
        cro_target_Battle_releasechoiceentries_062f08(owner->load, owner->entries);
        cro_target_Battle_finalizechoiceload_062ea4(owner->load);
        ++owner->phase;
        // Fall through to check completion.
    case 2:
        if (!cro_target_Battle_pollchoicecompletion_062ddc(owner->load))
            return false;
        ++owner->phase;
        break;
    }
    return true;
}

struct SceneChoiceInitHeap;
struct SceneChoiceInitHeapMethods {
    void (*reserved_000[13])();
    void *(*work_heap)(SceneChoiceInitHeap *);
};
struct SceneChoiceInitHeap {
    const SceneChoiceInitHeapMethods *methods;
};

struct SceneChoiceInitConfig;
struct SceneChoiceInitConfigMethods {
    void (*reserved_000[77])();
    SceneChoiceInitHeap *(*heap)(SceneChoiceInitConfig *);
};
struct SceneChoiceInitConfig {
    const SceneChoiceInitConfigMethods *methods;
    unsigned char reserved_004[8];
    void *file_manager;
};

struct SceneChoiceInitOwner;
struct SceneChoiceFrameManager {
    unsigned char reserved_000[20];
    SceneChoiceInitOwner *owner;
};
struct SceneChoiceInitSelection {
    unsigned char reserved_000[308];
    unsigned char mode;
};
struct SceneChoiceInitOwner {
    unsigned char reserved_000[4];
    SceneChoiceInitConfig *config;
    void *frame_heap;
    SceneChoiceFrameManager *first_manager;
    SceneChoiceFrameManager *second_manager;
    unsigned char reserved_014[552];
    void *first_data;
    unsigned char reserved_240[8];
    SceneChoiceOwnedEntry entries[4];
    unsigned char reserved_268[396];
    void *second_data;
    unsigned char reserved_3f8[48];
    ChoiceLoadState *load;
    unsigned char initialized;
    unsigned char reserved_42d[7];
    unsigned char phase;
    unsigned char reserved_435[3];
    void *message_data;
    unsigned char reserved_43c[144];
    SceneChoiceInitSelection *selection;
};

struct SceneChoiceArchiveWork {
    void *heap;
    unsigned reserved;
};
struct SceneChoiceArchiveRequest {
    unsigned name;
    unsigned archive_id;
    unsigned file_id;
    unsigned char language;
    unsigned char priority;
    void **destination;
    unsigned reserved_014[2];
    void *allocator;
    unsigned alignment;
    SceneChoiceArchiveWork work;
    unsigned char flags;
    unsigned options[3];
};

extern "C" void cro_target_Battle_loadnumfont_001db8(SceneChoiceInitHeap *, SceneChoiceInitHeap *);
extern "C" bool cro_target_Battle_numfontloaded_001dc0();
extern "C" void cro_target_Battle_setnumfont_001dc8(SceneChoiceInitHeap *);
extern "C" void cro_target_Battle_bindnumfont_001dd0();
extern "C" unsigned cro_target_Battle_choicemessagearchive_0008a8(unsigned);
extern "C" void cro_target_Battle_choicearchiverequest_000738(void *, const volatile SceneChoiceArchiveRequest *);
extern "C" bool cro_target_Battle_choicearchivefinished_000740(void *, void **);
extern "C" void *cro_target_Battle_choiceintermediatedata_001dd8(void *);
extern "C" SceneChoiceFrameManager *cro_target_Battle_choiceframemanager_001de0(void *, void *);
extern "C" ChoiceLoadState *cro_target_Battle_choiceconstructload_09a584(void *, SceneChoiceInitConfig *);
extern "C" void cro_target_Battle_choicebeginload_0993ac(ChoiceLoadState *, SceneChoiceInitHeap *, void *);
extern "C" bool cro_target_Battle_choiceinitready_099d38(ChoiceLoadState *, SceneChoiceInitHeap *);

// CRO file offset 0xaee4c. Initialize the choice scene in five asynchronous stages.
extern "C" bool battle_initialize_scene_choice(SceneChoiceInitOwner *owner, unsigned mode)
{
    if (owner->initialized)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    SceneChoiceInitHeap *heap = owner->config->methods->heap(owner->config);
    void **message_data = &owner->message_data;
    const unsigned zero = 0;
    switch (owner->phase) {
    case 0: {
        cro_target_Battle_loadnumfont_001db8(heap, heap);
        SceneChoiceArchiveRequest request;
        request.language = 255;
        request.archive_id = ~0u;
        request.file_id = ~0u;
        request.priority = 16;
        request.name = zero;
        request.destination = 0;
        request.reserved_014[0] = zero;
        request.reserved_014[1] = zero;
        request.allocator = 0;
        request.alignment = 4;
        request.work.heap = 0;
        __schedule_barrier();
        request.work.reserved = zero;
        request.flags = zero;
        request.options[0] = zero;
        request.options[1] = zero;
        request.options[2] = zero;
        request.archive_id = cro_target_Battle_choicemessagearchive_0008a8(10);
        request.alignment = 128;
        request.allocator = heap;
        request.work.heap = heap->methods->work_heap(heap);
        request.file_id = 12;
        request.destination = message_data;
        cro_target_Battle_choicearchiverequest_000738(owner->config->file_manager, &request);
        ++owner->phase;
        // Fall through to poll the numeric font.
    }
    case 1:
        if (!cro_target_Battle_numfontloaded_001dc0())
            return false;
        cro_target_Battle_setnumfont_001dc8(heap);
        cro_target_Battle_bindnumfont_001dd0();
        ++owner->phase;
        // Fall through to poll the requested archive.
    case 2: {
        if (!cro_target_Battle_choicearchivefinished_000740(owner->config->file_manager, message_data))
            return false;
        void *first = cro_target_Battle_inputalloc_000210(40, heap);
        if (first)
            first = cro_target_Battle_choiceintermediatedata_001dd8(first);
        owner->first_data = first;

        void *second = cro_target_Battle_inputalloc_000210(40, heap);
        if (second)
            second = cro_target_Battle_choiceintermediatedata_001dd8(second);
        owner->second_data = second;

        owner->frame_heap = cro_target_Battle_statusheap_000270(heap, -2, 4096, 0, false, 0);
        void *first_manager = cro_target_Battle_inputalloc_000210(24, heap);
        if (first_manager)
            first_manager = cro_target_Battle_choiceframemanager_001de0(first_manager, owner->frame_heap);
        owner->first_manager = static_cast<SceneChoiceFrameManager *>(first_manager);

        void *second_manager = cro_target_Battle_inputalloc_000210(24, heap);
        if (second_manager)
            second_manager = cro_target_Battle_choiceframemanager_001de0(second_manager, owner->frame_heap);
        owner->second_manager = static_cast<SceneChoiceFrameManager *>(second_manager);
        owner->second_manager->owner = owner;
        owner->first_manager->owner = owner;

        void *load = cro_target_Battle_inputalloc_000210(0x141b0, heap);
        if (load)
            load = cro_target_Battle_choiceconstructload_09a584(load, owner->config);
        owner->load = static_cast<ChoiceLoadState *>(load);
        cro_target_Battle_choicebeginload_0993ac(static_cast<ChoiceLoadState *>(load), heap, owner->message_data);
        ++owner->phase;
        // Fall through to poll the scene load.
    }
    case 3:
        if (!cro_target_Battle_choiceinitready_099d38(owner->load, heap))
            return false;
        ++owner->phase;
        // Fall through to finalize the initialized scene.
    case 4:
        owner->selection->mode = mode;
        owner->initialized = 1;
        owner->phase = 0;
        return true;
    }
    return false;
}

// CRO file offset 0xaf068. Allocate the choice-load object's backing storage.
extern "C" void *battle_allocate_scene_choice_load(SceneChoiceInitHeap *heap)
{
    return cro_target_Battle_inputalloc_000210(0x141b0, heap);
}

// CRO file offset 0xaf0c4. Set the selected mode when initialization completes.
extern "C" void battle_set_scene_choice_mode(SceneChoiceInitSelection *selection, unsigned mode)
{
    selection->mode = mode;
}

struct SceneChoiceResult {
    unsigned first;
    unsigned second;
    unsigned third;
};

struct SceneChoiceReleaseState {
    unsigned char selection;
    unsigned char reserved_001[3];
    SceneChoiceResult result;
    SceneChoiceInitOwner *active;
};

struct SceneChoiceReleaseController {
    unsigned char reserved_000[0x400];
    void *active_resource;
    unsigned char reserved_404[0x38];
    SceneChoiceReleaseState release;
    unsigned char reserved_450[0x4c0 - 0x450];
    SceneChoiceResult result;
};

extern "C" void cro_target_Battle_releasechoiceload_062d74(ChoiceLoadState *);
extern "C" void cro_target_Battle_deletechoicebattledata_001320(void *);

// CRO file offset 0xaf1d0. Release temporary choice-load resources.
extern "C" void battle_release_scene_choice(SceneChoiceReleaseController *controller)
{
    SceneChoiceReleaseState &release = controller->release;
    cro_target_Battle_releasechoiceload_062d74(controller->release.active->load);
    SceneChoiceInitOwner *active = release.active;
    cro_target_Battle_releasechoiceentries_062f08(active->load, active->entries);
    cro_target_Battle_deletechoicebattledata_001320(release.active->first_data);
    release.selection = 255;
}

struct SceneChoiceResourceReferences {
    unsigned char reserved_000[52];
    void *active_reference;
    unsigned char reserved_038[0x400 - 0x38];
    void *resource_400;
    void *resource_404;
    void *resource_408;
    void *resource_40c;
    void *resource_410;
    void *resource_414;
    void *resource_418;
    void *resource_41c;
    void *resource_420;
    void *resource_424;
};

// CRO file offset 0xaf220. Clear the first reference to a released resource.
extern "C" void battle_clear_scene_choice_reference(SceneChoiceResourceReferences *owner, void *resource)
{
    if (owner->resource_400 == resource)
        owner->resource_400 = 0;
    else if (owner->resource_408 == resource)
        owner->resource_408 = 0;
    else if (owner->resource_404 == resource)
        owner->resource_404 = 0;
    else if (owner->resource_40c == resource) {
        owner->resource_40c = 0;
        owner->active_reference = 0;
    }
    else if (owner->resource_410 == resource)
        owner->resource_410 = 0;
    else if (owner->resource_414 == resource)
        owner->resource_414 = 0;
    else if (owner->resource_41c == resource)
        owner->resource_41c = 0;
    else if (owner->resource_420 == resource)
        owner->resource_420 = 0;
    else if (owner->resource_418 == resource)
        owner->resource_418 = 0;
    else if (owner->resource_424 == resource)
        owner->resource_424 = 0;
}


extern "C" bool cro_target_Battle_pollchoiceresult_0622c8(SceneChoiceReleaseState *);

// CRO file offset 0xaf320. Transfer the completed choice result.
extern "C" bool battle_poll_scene_choice_result(SceneChoiceReleaseController *controller)
{
    bool ready = cro_target_Battle_pollchoiceresult_0622c8(&controller->release);
    if (ready)
        controller->result = controller->release.result;
    return ready;
}

struct SceneChoiceDispatchSource;
struct SceneChoiceDispatchMethods {
    void (*reserved_000[30])();
    unsigned (*is_blocked)(SceneChoiceDispatchSource *);
    void (*reserved_07c[30])();
    unsigned (*check_flags)(SceneChoiceDispatchSource *, unsigned);
};

struct SceneChoiceDispatchSource {
    const SceneChoiceDispatchMethods *methods;
    unsigned char reserved_004[204];
    void *roster;
    unsigned char reserved_0d4[4];
    SceneChoiceReleaseController *controller;
};

extern "C" void *cro_target_Battle_choicedispatchroster_08ebd8(void *, unsigned);
extern "C" unsigned cro_target_Battle_choicedispatchcount_08f92c(void *);
extern "C" void cro_target_Battle_dispatchchoice_062078(SceneChoiceReleaseState *, unsigned, void *);

// CRO file offset 0xaf358. Select the response to the current choice input.
extern "C" void battle_dispatch_scene_choice_input(SceneChoiceDispatchSource *source,
    unsigned, unsigned, unsigned, unsigned available, unsigned special)
{
    unsigned response = 0;
    if (!available)
        response = 1;
    else if (source->methods->check_flags(source, 32))
        response = 2;
    else if (source->methods->is_blocked(source)) {
        // Retain the default response.
    }
    else if (source->methods->check_flags(source, 16384))
        response = 5;
    else if (source->methods->check_flags(source, 32768))
        response = 6;
    else if (source->methods->check_flags(source, 2097152))
        response = 7;
    else if (source->roster) {
        void *roster = cro_target_Battle_choicedispatchroster_08ebd8(source->roster, 1);
        if (cro_target_Battle_choicedispatchcount_08f92c(roster) >= 2)
            response = 3;
        else if (special)
            response = 4;
    }

    SceneChoiceReleaseController *controller = source->controller;
    cro_target_Battle_dispatchchoice_062078(&controller->release, response, controller->active_resource);
}

extern "C" unsigned cro_target_Battle_choiceactionstate_061e78(SceneChoiceResourceReferences *);
extern "C" void cro_target_Battle_choicebagrefresh_0012f8(void *);
extern "C" void cro_target_Battle_choicebagupdate_001de8(void *, unsigned);

// CRO file offset 0xaf45c. Refresh the bag view when the choice is ready.
extern "C" void battle_refresh_scene_choice_bag(SceneChoiceResourceReferences *owner)
{
    if (cro_target_Battle_choiceactionstate_061e78(owner) != 2)
        return;

    if (!owner->resource_418)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    cro_target_Battle_choicebagrefresh_0012f8(owner->resource_418);
    cro_target_Battle_choicebagupdate_001de8(owner->resource_418, 0);
}

struct SceneChoiceBagStatus {
    unsigned char reserved_000[4];
    unsigned stage;
};
struct SceneChoiceSummaryStatus {
    unsigned char reserved_000[44];
    unsigned char stage;
};
struct SceneChoiceActionState {
    unsigned char reserved_000[0x418];
    SceneChoiceBagStatus *bag;
    unsigned char reserved_41c[4];
    SceneChoiceSummaryStatus *summary;
};
struct SceneChoiceActionOwner {
    unsigned char reserved_000[1100];
    SceneChoiceActionState *active;
};

// CRO file offset 0x61e78. Determine the readiness of the active choice views.
extern "C" unsigned battle_get_scene_choice_action_state(const SceneChoiceActionOwner *owner)
{
    const SceneChoiceActionState *active = owner->active;
    if (active->bag && active->bag->stage != 1)
        return 1;
    if (!active->bag) {
        if (!active->summary)
            return 0;
    } else {
        if (!active->summary)
            return 2;
    }
    if (active->summary->stage == 3)
        return 2;
    return 1;
}

struct MoveTutorSceneConfig;
struct MoveTutorSceneConfigMethods {
    void (*reserved_000[12])();
    const void *(*party)(MoveTutorSceneConfig *);
    void (*reserved_034[68])();
    void *(*heap)(MoveTutorSceneConfig *);
};
struct MoveTutorPartySource {
    unsigned char reserved_000[1216];
    void *selection;
};
struct MoveTutorSceneConfig {
    const MoveTutorSceneConfigMethods *methods;
    unsigned char reserved_004[172];
    MoveTutorPartySource *party_source;
};
struct MoveTutorSceneRequest {
    unsigned char flag;
    unsigned char mode;
    unsigned char reserved_002[6];
    unsigned short move;
    unsigned char result_kind;
    unsigned char result_detail;
};
struct MoveTutorSceneArguments {
    void *selection;
    void *party_selection;
    void *reserved_008;
    void *intermediate_data;
    void *animation_context;
    unsigned char flag;
};
struct MoveTutorScene {
    unsigned char reserved_000[4];
    MoveTutorSceneConfig *config;
    unsigned char reserved_008[8];
    ChoiceInputHeap *child_heap;
    unsigned char reserved_014[968];
    MoveTutorSceneRequest request;
    MoveTutorSceneArguments arguments;
    unsigned char reserved_400[12];
    ChoiceRefreshTarget *choice;
    unsigned char reserved_410[20];
    ChoiceInputChild *child;
    ChoiceLoadState *load;
    unsigned char reserved_42c[200];
    unsigned char selection[1];
};

extern "C" ChoiceInputChild *cro_target_Battle_movetutorconstruct_001df0(void *);
extern "C" void cro_target_Battle_movetutorparty_0012e8(void *, const void *, void *);
extern "C" void cro_target_Battle_movetutorstart_001df8(ChoiceInputChild *,
    MoveTutorSceneRequest *, MoveTutorSceneArguments *);

// CRO file offset 0xaf520. Create the move-tutor view and prepare its input.
static __forceinline void setup_move_tutor_scene(MoveTutorScene *scene, unsigned short move, unsigned char mode)
{
    ChoiceInputHeap *heap = scene->child_heap;
    void *memory = cro_target_Battle_inputalloc_000210(108, heap->allocator);
    ChoiceInputChild *child;
    if (!memory)
        child = 0;
    else
        child = cro_target_Battle_movetutorconstruct_001df0(memory);
    cro_target_Battle_inputregisterchild_000f08(heap, child);
    child->owner = heap;
    scene->child = child;

    scene->request.flag = 0;
    scene->request.move = move;
    scene->request.mode = mode;
    scene->arguments.selection = scene->selection;

    MoveTutorSceneConfig *config = scene->config;
    scene->arguments.party_selection = config->party_source->selection;
    __schedule_barrier();
    ChoiceLoadState *load = scene->load;
    scene->arguments.reserved_008 = 0;
    scene->arguments.animation_context = load->animation_context;
    scene->arguments.flag = 0;

    void *party_heap = config->methods->heap(config);
    config = scene->config;
    const void *party = config->methods->party(config);
    cro_target_Battle_movetutorparty_0012e8(scene->arguments.intermediate_data, party, party_heap);
    cro_target_Battle_movetutorstart_001df8(scene->child, &scene->request, &scene->arguments);
}

extern "C" void battle_setup_move_tutor_scene(MoveTutorScene *scene, unsigned mode, unsigned move)
{
    setup_move_tutor_scene(scene, move, mode);
}

struct SceneChoiceTeardownOwner {
    unsigned char reserved_000[16];
    SceneChoiceFrameManager *frame_manager;
    unsigned char reserved_014[73];
    unsigned char suppress_close;
    unsigned char reserved_05e[238];
    unsigned char first_inline_data[40];
    unsigned char second_inline_data[40];
    unsigned char reserved_19c[160];
    void *first_data;
    unsigned char reserved_240[436];
    void *second_data;
    unsigned char reserved_3f8[8];
    void *resource_400;
    void *resource_404;
    void *resource_408;
    ChoiceRefreshTarget *choice;
    void *resource_410;
    void *resource_414;
    void *resource_418;
    void *resource_41c;
    void *resource_420;
    void *resource_424;
    ChoiceLoadState *load;
    unsigned char reserved_42c[8];
    unsigned char phase;
    unsigned char reserved_435[348];
    unsigned char fade_pending;
};

extern "C" unsigned cro_target_Battle_endchoiceframe_001e00(SceneChoiceFrameManager *);
extern "C" void cro_target_Battle_closechoicescene_04a5b0(void *);
extern "C" bool cro_target_Battle_choiceclosefinished_061890(ChoiceLoadState *);
extern "C" void cro_target_Battle_beginchoiceclose_099dcc(ChoiceLoadState *);
extern "C" void cro_target_Battle_resetchoicefade_001e08(void *, unsigned);

// CRO file offset 0xaf698. Advance the choice scene's asynchronous teardown.
extern "C" bool battle_teardown_choice_scene(SceneChoiceTeardownOwner *owner)
{
    if (!owner->choice)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    else
        cro_target_Battle_refreshchoice_06d4f4(owner->choice, 0);

    if (!owner->phase && !cro_target_Battle_endchoiceframe_001e00(owner->frame_manager))
        owner->phase = 1;

    switch (owner->phase) {
    case 1:
        if (owner->resource_400 && !owner->suppress_close)
            cro_target_Battle_closechoicescene_04a5b0(owner->resource_400);
        owner->phase = 2;
        // Fall through to poll all outstanding scene resources.
    case 2: {
        void *volatile resources[9];
        void *volatile *slots = resources;
        __schedule_barrier();
        resources[0] = owner->resource_400;
        resources[1] = owner->resource_408;
        resources[2] = owner->resource_404;
        resources[3] = owner->resource_410;
        resources[4] = owner->resource_414;
        resources[5] = owner->resource_41c;
        resources[6] = owner->resource_420;
        resources[7] = owner->resource_418;
        resources[8] = owner->resource_424;
        if (slots[0])
            return false;
        for (unsigned index = 1; index < 9; index += 2) {
            if (slots[index] || slots[index + 1])
                return false;
        }
        owner->phase = 3;
        // Fall through to begin closing the loaded view.
    }
    case 3:
        if (!cro_target_Battle_choiceclosefinished_061890(owner->load))
            cro_target_Battle_beginchoiceclose_099dcc(owner->load);
        owner->phase = 4;
        // Fall through to poll completion.
    case 4:
        if (cro_target_Battle_choiceclosefinished_061890(owner->load))
            owner->phase = 5;
        break;
    }

    if (owner->phase == 5) {
        cro_target_Battle_resetchoicefade_001e08(cro_target_Battle_fademanager_000558(), 1);
        owner->fade_pending = 0;
        owner->phase = 6;
    } else if (owner->phase != 6) {
        return false;
    }

    owner->phase = 0;
    cro_target_Battle_deletechoicebattledata_001320(owner->second_inline_data);
    cro_target_Battle_deletechoicebattledata_001320(owner->first_inline_data);
    cro_target_Battle_deletechoicebattledata_001320(owner->first_data);
    cro_target_Battle_deletechoicebattledata_001320(owner->second_data);
    return true;
}

struct SceneChoiceStartConfig {
    unsigned char reserved_000[12];
    void *file_manager;
    unsigned char reserved_010[160];
    MoveTutorPartySource *party_source;
};

struct SceneChoiceStartParameters {
    unsigned char first_flag;
    unsigned char second_flag;
    unsigned char reserved_006[2];
    void *first_selection;
    void *second_selection;
    void *alternate_selection;
    void *file_manager;
    void *party_selection;
    ChoiceLoadState *load;
    unsigned char reserved_020[44];
};

struct SceneChoiceStartRequest {
    unsigned char category;
    unsigned char reserved_001[3];
    SceneChoiceStartParameters parameters;
};

struct SceneChoiceStartOwner {
    unsigned char reserved_000[4];
    SceneChoiceStartConfig *volatile config;
    unsigned char reserved_008[4];
    ChoiceInputHeap *child_heap;
    unsigned char reserved_010[4];
    SceneChoiceStartRequest request;
    unsigned char reserved_060[0x400 - 0x60];
    ChoiceInputChild *child;
    unsigned char reserved_404[8];
    ChoiceRefreshTarget *choice;
    unsigned char reserved_410[24];
    ChoiceLoadState *load;
    unsigned char reserved_42c[8];
    unsigned char phase;
    unsigned char reserved_435[0xc3];
    void *first_selection;
    void *volatile second_selection;
    unsigned char reserved_500[145];
    unsigned char fade_pending;
};

extern "C" void cro_target_Battle_startchoiceconfigmode_099b84(ChoiceLoadState *, unsigned);
extern "C" ChoiceInputChild *cro_target_Battle_constructchoicepane_04b6b0(void *);
extern "C" void cro_target_Battle_registerparallelchoice_001e10(ChoiceInputHeap *, ChoiceInputChild *);
extern "C" void cro_target_Battle_preparechoicepane_04a344(ChoiceInputChild *, SceneChoiceStartRequest *);
extern "C" unsigned cro_target_Battle_choiceinputkind_061428(ChoiceLoadState *);
extern "C" void cro_target_Battle_updatechoicechildren_0613f4(ChoiceRefreshTarget *, unsigned);
extern "C" void cro_target_Battle_startchoicechild_0613d8(ChoiceRefreshTarget *, unsigned);
extern "C" void cro_target_Battle_resetchoiceprogress_09a330(ChoiceLoadState *);
extern "C" bool cro_target_Battle_choicepaneinitialized_04b13c(ChoiceInputChild *);

// CRO file offset 0xaf98c. Initialize the scene selection pane and wait for readiness.
extern "C" bool battle_start_scene_choice(SceneChoiceStartOwner *owner)
{
    ChoiceInputChild *&child_slot = owner->child;
    if (owner->phase == 0) {
        owner->fade_pending = 0;
        ChoiceLoadState *&load = owner->load;
        unsigned mode = cro_target_Battle_mode_06e924(owner->load);
        cro_target_Battle_startchoiceconfigmode_099b84(load, mode);

        if (!owner->child) {
            ChoiceInputHeap *heap = owner->child_heap;
            void *memory = cro_target_Battle_inputalloc_000210(88, heap->allocator);
            ChoiceInputChild *child;
            if (!memory)
                child = 0;
            else
                child = cro_target_Battle_constructchoicepane_04b6b0(memory);
            cro_target_Battle_registerparallelchoice_001e10(heap, child);
            child->owner = heap;
            owner->child = child;

            SceneChoiceStartParameters *parameters = &owner->request.parameters;
            owner->request.parameters.file_manager = owner->config->file_manager;
            owner->request.parameters.party_selection = owner->config->party_source->selection;
            owner->request.parameters.first_selection = owner->first_selection;
            owner->request.parameters.second_selection = owner->second_selection;
            owner->request.parameters.first_flag = 0;
            owner->request.parameters.second_flag = 0;
            owner->request.parameters.load = owner->load;
            parameters->alternate_selection = owner->second_selection;
            owner->request.category = load->progress.view_mode;
            cro_target_Battle_preparechoicepane_04a344(child_slot, &owner->request);
        }

        unsigned kind = cro_target_Battle_choiceinputkind_061428(owner->load);
        cro_target_Battle_updatechoicechildren_0613f4(owner->choice, kind);
        mode = cro_target_Battle_mode_06e924(load);
        cro_target_Battle_startchoicechild_0613d8(owner->choice, mode);
        cro_target_Battle_resetchoiceprogress_09a330(load);
        ++owner->phase;
    }

    if (owner->phase == 1) {
        if (!owner->child)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        if (cro_target_Battle_choicepaneinitialized_04b13c(owner->child)) {
            owner->phase = 0;
            return true;
        }
    }
    return false;
}

extern "C" void cro_target_Battle_resetchoiceindex_061878(ChoiceLoadState *, unsigned);
extern "C" void cro_target_Battle_refreshchoicepane_04a678(ChoiceInputChild *);
extern "C" void cro_target_Battle_validatechoicepane_06d394(ChoiceInputChild *);

// CRO file offset 0xafb70. Refresh the active selection pane for a changed slot.
extern "C" void battle_refresh_scene_choice_pane(SceneChoiceStartOwner *owner, unsigned index, unsigned flag)
{
    if (!owner->child)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    cro_target_Battle_resetchoicefade_001e08(cro_target_Battle_fademanager_000558(), 1);
    cro_target_Battle_resetchoiceindex_061878(owner->load, index);
    owner->request.parameters.second_flag = flag;
    ChoiceInputChild *child = owner->child;
    const unsigned stage = cro::field<unsigned char>(child, 40);
    if (stage == 3)
        return cro_target_Battle_refreshchoicepane_04a678(child);
    if (stage == 5)
        return cro_target_Battle_validatechoicepane_06d394(child);
    cro_target_Battle_four_000188(0, 0, 0, 0);
}

extern "C" void cro_target_Battle_closeselectionview_06145c(void *);

// CRO file offset 0xafc0c. Close the pending selection view and advance the transition.
extern "C" bool battle_advance_scene_choice_transition(SceneChoiceTeardownOwner *owner)
{
    if (!owner->phase) {
        if (!owner->resource_408)
            return false;
        cro_target_Battle_closeselectionview_06145c(owner->resource_408);
        ++owner->phase;
    }

    switch (owner->phase) {
    case 1:
        if (owner->resource_408)
            return false;
        owner->phase = 2;
        // Fall through to acknowledge the completed transition.
    case 2:
        owner->phase = 0;
        return true;
    }
    return false;
}

extern "C" unsigned cro_target_Battle_pollchoiceoutput_0614a4(void *, void *);
extern "C" int cro_target_Battle_choiceviewstatus_0613a4(ChoiceRefreshTarget *);

// CRO file offset 0xafcac. Finish the selection result and release its temporary data.
extern "C" unsigned battle_finish_scene_choice_result(SceneChoiceTeardownOwner *owner, void *output)
{
    const unsigned result = cro_target_Battle_pollchoiceoutput_0614a4(
        reinterpret_cast<unsigned char *>(owner) + 1124, output);
    if (result) {
        cro_target_Battle_deletechoicebattledata_001320(owner->second_inline_data);
        cro_target_Battle_deletechoicebattledata_001320(owner->first_inline_data);
        if (owner->choice && cro_target_Battle_choiceviewstatus_0613a4(owner->choice)) {
            if (!owner->choice)
                cro_target_Battle_four_000188(0, 0, 0, 0);
            else
                cro_target_Battle_refreshchoice_06d4f4(owner->choice, 0);
        }
    }
    return result;
}

// CRO file offset 0xafd2c. Read the move tutor's result after the child view closes.
extern "C" unsigned battle_get_move_tutor_result(MoveTutorScene *owner)
{
    if (owner->child)
        return 0;

    cro_target_Battle_deletechoicebattledata_001320(owner->arguments.intermediate_data);
    if (!owner->choice)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    else
        cro_target_Battle_refreshchoice_06d4f4(owner->choice, 0);

    if (owner->request.result_kind == 0)
        return 2;
    if (owner->request.result_kind != 1)
        return 0;

    unsigned detail = owner->request.result_detail;
    if (detail == 0)
        return 10;
    if (detail == 1)
        return 11;
    if (detail == 2)
        return 12;
    if (detail == 3)
        return 13;
    if (detail == 4)
        return 14;
    return 2;
}

struct SceneChoiceCommandState {
    unsigned char reserved_000[728];
    unsigned output_word;
    unsigned char output_flag;
    unsigned char reserved_2dd[147];
    unsigned first_value;
    unsigned second_value;
    unsigned char first_index;
    unsigned char reserved_379[3];
    unsigned third_value;
    unsigned fourth_value;
    unsigned char second_index;
    unsigned char reserved_385[3];
    unsigned fifth_value;
    unsigned char reserved_38c[128];
    ChoiceRefreshTarget *choice;
};
struct SceneChoiceCommand {
    unsigned char phase;
    unsigned char active;
    unsigned char reserved_002[2];
    SceneChoiceCommandState *state;
    unsigned char mode;
    unsigned char reserved_009[3];
    unsigned output;
    unsigned char reserved_010[40];
    unsigned char selection;
    unsigned char pending;
};
struct SceneChoiceCommandOwner {
    unsigned char reserved_000[1124];
    SceneChoiceCommand command;
};

extern "C" void cro_target_Battle_beginchoicecommand_0628e0(SceneChoiceCommand *, unsigned, void *);

// CRO file offset 0xaff28. Reset the choice command and begin a new selection.
extern "C" void battle_start_scene_choice_command(SceneChoiceCommandOwner *owner,
    unsigned, unsigned selection, unsigned mode, void *output)
{
    SceneChoiceCommand *command = &owner->command;
    command->state->output_word = 0;
    command->state->output_flag = 0;
    command->phase = 0;
    command->output = 0;
    command->active = 1;
    command->mode = mode;
    command->selection = selection;
    command->pending = 1;
    if (command->state->choice)
        cro_target_Battle_refreshchoice_06d4f4(command->state->choice, 1);

    SceneChoiceCommandState *state = command->state;
    state->first_index = 255;
    state->first_value = 0;
    state->second_value = 0;
    state->second_index = 255;
    state->third_value = 0;
    state->fourth_value = 0;
    command->state->fifth_value = 0;
    cro_target_Battle_beginchoicecommand_0628e0(command, 0, output);
}

struct SceneChoiceOutcome {
    unsigned char reserved_000[140];
    unsigned char menu_choice;
    unsigned char menu_ready;
    unsigned char reserved_08e[26];
    unsigned slot;
    unsigned char reserved_0ac[5];
    unsigned char ready;
    unsigned char reserved_0b2[2];
    unsigned char kind;
    unsigned char first_flag;
    unsigned char second_flag;
    unsigned char value;
    unsigned char reserved_0b8[4];
    unsigned detail;
    unsigned char reserved_0c0[844];
    ChoiceRefreshTarget *choice;
    unsigned char reserved_410[24];
    ChoiceLoadState *load;
};

union SceneChoiceResultCodes {
    unsigned packed;
    unsigned char values[4];
};
extern "C" const SceneChoiceResultCodes cro_address_Battle_0aff24;
extern "C" void cro_target_Battle_markfirstchoice_099b6c(ChoiceLoadState *, unsigned);
extern "C" void cro_target_Battle_marksecondchoice_099de0(ChoiceLoadState *, unsigned);
extern "C" unsigned *cro_target_Battle_getchoiceoutput_0627b4(ChoiceLoadState *, unsigned);

// CRO file offset 0xafdec. Report the completed choice and update the selected slot.
extern "C" void battle_read_scene_choice_outcome(SceneChoiceOutcome *owner,
    unsigned char *result, unsigned char *first_flag, unsigned char *second_flag)
{
    if (!result)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!first_flag)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!second_flag)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    *result = 0;
    if (owner->ready != 1)
        return;
    *first_flag = owner->first_flag;
    *second_flag = owner->second_flag;
    if (*first_flag == 1)
        cro_target_Battle_markfirstchoice_099b6c(owner->load, owner->slot);
    if (*second_flag == 1)
        cro_target_Battle_marksecondchoice_099de0(owner->load, owner->slot);
    *cro_target_Battle_getchoiceoutput_0627b4(owner->load, owner->slot) = owner->value;

    if (owner->kind == 3) {
        cro_target_Battle_resetchoiceindex_061878(owner->load, owner->slot);
        *result = 2;
        return;
    }

    unsigned code = owner->kind;
    if (code != 1)
        code = 10;
    else {
        unsigned detail = owner->detail;
        SceneChoiceResultCodes codes = cro_address_Battle_0aff24;
        if (detail >= 4)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        code = codes.values[detail];
    }
    *result = code;
}

// CRO file offset 0xb030c. Resolve a completed two-option menu selection.
extern "C" unsigned battle_read_scene_menu_outcome(SceneChoiceOutcome *owner)
{
    if (owner->menu_ready) {
        if (owner->choice && cro_target_Battle_choiceviewstatus_0613a4(owner->choice)) {
            if (!owner->choice)
                cro_target_Battle_four_000188(0, 0, 0, 0);
            else
                cro_target_Battle_refreshchoice_06d4f4(owner->choice, 0);
        }
        if (owner->menu_choice == 0)
            return 16;
        if (owner->menu_choice == 1)
            return 17;
    }
    return 0;
}

struct ChoiceAnimationSource;
struct ChoiceAnimationMethods {
    unsigned char reserved_000[116];
    unsigned (*classify)(ChoiceAnimationSource *, unsigned);
    unsigned char reserved_078[4];
    unsigned (*mode)(ChoiceAnimationSource *);
    unsigned char reserved_080[28];
    unsigned (*primary)(ChoiceAnimationSource *);
    unsigned char reserved_0a0[4];
    unsigned (*secondary)(ChoiceAnimationSource *, unsigned);
};
struct ChoiceAnimationSource {
    const ChoiceAnimationMethods *methods;
};

struct SceneChoiceAnimationOwner {
    unsigned char reserved_000[4];
    ChoiceAnimationSource *source;
    unsigned char reserved_008[1220];
    void *message_view;
    unsigned char reserved_4d0[92];
    void *children[4];
    unsigned char reserved_53c[56];
    unsigned char animations[4];
    unsigned char reserved_578[28];
    void *layout;
};
struct SceneChoiceAnimationTable {
    unsigned animations[4][4];
};
extern "C" const SceneChoiceAnimationTable cro_address_Battle_0b01b8;
extern "C" const SceneChoiceAnimationTable cro_address_Battle_0b0308;
extern "C" void cro_target_Battle_choiceanimation_0004c8(void *, unsigned, unsigned, bool, bool);
extern "C" void cro_target_Battle_refreshchoiceanimation_029630(void *);
extern "C" void cro_target_Battle_startchoiceanimation_02960c(void *);
extern "C" void *cro_target_Battle_choicemessagegroup_000650(void *, unsigned);
extern "C" void *cro_target_Battle_choicemessage_000658(void *, unsigned);
extern "C" void *cro_target_Battle_choiceviewlayout_000d90(void *);
extern "C" void cro_target_Battle_setchoicemessage_0004c0(void *, void *, unsigned);

template <const SceneChoiceAnimationTable &table, void (*update)(void *)>
static __forceinline void update_scene_choice_animations(SceneChoiceAnimationOwner *owner)
{
    unsigned char categories[4];
    ChoiceAnimationSource *source = owner->source;
    categories[0] = source->methods->classify(source, source->methods->primary(source));
    source = owner->source;
    categories[1] = source->methods->classify(source, source->methods->secondary(source, 0));
    source = owner->source;
    categories[2] = source->methods->classify(source, source->methods->secondary(source, 1));
    source = owner->source;
    categories[3] = source->methods->classify(source, source->methods->secondary(source, 2));

    for (int i = 0; i < 4; ++i) {
        unsigned char animation = table.animations[i][categories[i]];
        owner->animations[i] = animation;
        cro_target_Battle_choiceanimation_0004c8(owner->layout, 0, animation, true, true);
    }
    for (int i = 0; i < 4; ++i)
        update(owner->children[i]);
}

static __forceinline void set_scene_choice_message(void *&view, unsigned index)
{
    void *message = cro_target_Battle_choicemessage_000658(
        cro_target_Battle_choicemessagegroup_000650(view, 0), index);
    cro_target_Battle_setchoicemessage_0004c0(
        cro_target_Battle_choiceviewlayout_000d90(view), message, 1);
}

// CRO file offset 0xaffb4. Initialize the four selection messages and animations.
extern "C" void battle_start_scene_choice_animations(SceneChoiceAnimationOwner *owner)
{
    ChoiceAnimationSource *source = owner->source;
    if (source->methods->mode(source) != 2)
        return;
    set_scene_choice_message(owner->message_view, 74);
    set_scene_choice_message(owner->message_view, 75);
    set_scene_choice_message(owner->message_view, 76);
    set_scene_choice_message(owner->message_view, 77);
    update_scene_choice_animations<cro_address_Battle_0b01b8, cro_target_Battle_startchoiceanimation_02960c>(owner);
}

// CRO file offset 0xb01bc. Refresh the four selection animations.
extern "C" void battle_refresh_scene_choice_animations(SceneChoiceAnimationOwner *owner)
{
    ChoiceAnimationSource *source = owner->source;
    if (source->methods->mode(source) == 2)
        update_scene_choice_animations<cro_address_Battle_0b0308, cro_target_Battle_refreshchoiceanimation_029630>(owner);
}

struct SceneChoicePromptSource;
struct SceneChoicePromptSourceMethods {
    unsigned char reserved_000[272];
    unsigned (*input_enabled)(SceneChoicePromptSource *);
};
struct SceneChoicePromptSource {
    const SceneChoicePromptSourceMethods *methods;
    unsigned char reserved_004[8];
    void *file_manager;
    unsigned char reserved_010[160];
    MoveTutorPartySource *party_source;
};
struct ScenePromptOptions {
    unsigned first;
    unsigned second;
};
struct SceneChoicePromptArguments {
    void *parent_heap;
    void *storage_heap;
    void *view_context;
    void *file_manager;
    void *view_context_secondary;
    const void *view_input;
    const void *view_layout;
    void *view_resources;
    unsigned char play_move_sound;
    unsigned char allow_cancel;
    unsigned char input_enabled;
    unsigned char view_mode;
    ScenePromptOptions options;
    unsigned char flags[2];
};
struct SceneChoicePrompt {
    unsigned char reserved_000[20];
    ChoiceInputHeap *manager;
};
struct SceneChoiceDrawProcess;
struct SceneChoiceDrawProcessMethods {
    unsigned char reserved_000[24];
    bool (*is_exclusive)(SceneChoiceDrawProcess *);
};
struct SceneChoiceDrawProcess {
    const SceneChoiceDrawProcessMethods *methods;
};
struct SceneChoiceDrawView;
struct SceneChoiceDrawViewMethods {
    unsigned char reserved_000[56];
    void (*draw)(SceneChoiceDrawView *, unsigned);
};
struct SceneChoiceDrawView {
    const SceneChoiceDrawViewMethods *methods;
};
struct SceneChoicePromptOwner {
    unsigned char reserved_000[4];
    SceneChoicePromptSource *source;
    unsigned char reserved_008[4];
    ChoiceInputHeap *manager;
    ChoiceInputHeap *secondary_manager;
    unsigned char reserved_014[76];
    SceneChoicePromptArguments prompt_arguments;
    unsigned char reserved_090[884];
    SceneChoicePrompt *prompt;
    unsigned char reserved_404[4];
    ChoiceRefreshTarget *choice;
    unsigned char reserved_410[24];
    ChoiceLoadState *load;
    unsigned char initialized;
    unsigned char ready;
    unsigned char skip_draw;
    unsigned char reserved_42f[157];
    SceneChoiceDrawView *draw_view;
    unsigned char reserved_4d0[40];
    void *parent_heap;
    void *storage_heap;
};

extern "C" SceneChoicePrompt *cro_target_Battle_constructyesnoframe_044b40(void *);
extern "C" void cro_target_Battle_registeryesnoframe_000f08(ChoiceInputHeap *, SceneChoicePrompt *);
extern "C" void cro_target_Battle_bindyesnoframe_0442c0(SceneChoicePrompt *, SceneChoicePromptArguments *);
extern "C" unsigned cro_target_Battle_promptkind_06d88c(ChoiceLoadState *);

// CRO file offset 0xb03cc. Open a Yes/No prompt with the scene's current resources.
static __forceinline void open_scene_choice_prompt(unsigned mode, SceneChoicePromptOwner *owner)
{
    if (!owner->choice)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    else
        cro_target_Battle_refreshchoice_06d4f4(owner->choice, 1);

    __schedule_barrier();
    ChoiceInputHeap *manager = owner->manager;
    SceneChoicePromptArguments *args = &owner->prompt_arguments;
    void *memory = cro_target_Battle_inputalloc_000210(64, manager->allocator);
    SceneChoicePrompt *prompt;
    if (!memory)
        prompt = 0;
    else
        prompt = cro_target_Battle_constructyesnoframe_044b40(memory);
    cro_target_Battle_registeryesnoframe_000f08(manager, prompt);
    prompt->manager = manager;
    owner->prompt = prompt;

    void *&storage = owner->storage_heap;
    ChoiceLoadState *&load = owner->load;
    args->file_manager = owner->source->file_manager;
    args->view_context_secondary = owner->source->party_source->selection;
    args->parent_heap = owner->parent_heap;
    args->storage_heap = owner->storage_heap;
    args->view_resources = reinterpret_cast<void *>(owner->load->configuration);
    args->play_move_sound = cro_target_Battle_inputmode_06eb28(owner->load);
    args->view_context = storage;
    args->input_enabled = owner->source->methods->input_enabled(owner->source);
    args->view_input = load->first_resource;
    args->view_layout = load->third_resource;
    const unsigned selected_mode = mode;
    args->view_mode = 0;

    const unsigned first_option = 68;
    const unsigned second_option = 69;
    switch (selected_mode) {
    case 0:
        if (cro_target_Battle_promptkind_06d88c(owner->load) == 3)
            args->view_mode = 1;
        args->allow_cancel = 1;
        args->options.first = first_option;
        args->options.second = second_option;
        break;
    case 1: {
        args->options.first = 72;
        args->options.second = 73;
        args->allow_cancel = 0;
        break;
    }
    case 2: {
        args->options.first = 70;
        args->options.second = 71;
        args->allow_cancel = 1;
        break;
    }
    case 3: {
        args->options.first = 74;
        args->options.second = 75;
        args->allow_cancel = 0;
        break;
    }
    default:
        args->options.first = first_option;
        args->options.second = second_option;
        args->allow_cancel = 1;
        break;
    }
    cro_target_Battle_bindyesnoframe_0442c0(owner->prompt, &owner->prompt_arguments);
}

extern "C" void battle_open_scene_choice_prompt(SceneChoicePromptOwner *owner, unsigned, unsigned mode)
{
    open_scene_choice_prompt(mode, owner);
}

// CRO file offset 0xb0678. Refresh the bag selection after its view becomes ready.
extern "C" void battle_refresh_scene_choice_bag_selection(SceneChoiceResourceReferences *owner)
{
    if (cro_target_Battle_choiceactionstate_061e78(owner) != 2)
        return;

    void *&bag = owner->resource_418;
    void *current = owner->resource_418;
    __schedule_barrier();
    if (!current)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    cro_target_Battle_choicebagrefresh_0012f8(owner->resource_418);
    cro_target_Battle_choicebagupdate_001de8(bag, 1);
}

extern "C" bool cro_target_Battle_drawprocessinitialized_001e18(ChoiceInputHeap *);
extern "C" SceneChoiceDrawProcess *cro_target_Battle_getdrawprocess_001e20(ChoiceInputHeap *);
extern "C" void cro_target_Battle_drawframemanager_001e28(ChoiceInputHeap *, unsigned);
extern "C" void cro_target_Battle_drawchoiceview_000718(void *, unsigned);

struct SceneChoiceDrawFlags {
    unsigned char reserved_000[44];
    unsigned char initialized;
    unsigned char ready;
    unsigned char skip_draw;
};

// CRO file offset 0xb07bc. Draw the active choice scene and its frame managers.
extern "C" void battle_draw_scene_choice(SceneChoicePromptOwner *owner, unsigned display)
{
    const SceneChoiceDrawFlags *flags = reinterpret_cast<const SceneChoiceDrawFlags *>(
        reinterpret_cast<const unsigned char *>(owner) + 1024);
    if (!flags->initialized || !flags->ready || flags->skip_draw)
        return;

    if (owner->manager) {
        if (!owner->secondary_manager || !cro_target_Battle_drawprocessinitialized_001e18(owner->secondary_manager))
            cro_target_Battle_drawframemanager_001e28(owner->manager, display);
        else {
            SceneChoiceDrawProcess *process = cro_target_Battle_getdrawprocess_001e20(owner->secondary_manager);
            if (!process || !process->methods->is_exclusive(process))
                cro_target_Battle_drawframemanager_001e28(owner->manager, display);
        }
    }
    if (owner->secondary_manager)
        cro_target_Battle_drawframemanager_001e28(owner->secondary_manager, display);
    if (owner->load->secondary_view)
        cro_target_Battle_drawchoiceview_000718(owner->load->secondary_view, display);
    SceneChoiceDrawView *view = owner->draw_view;
    unsigned target_display = display;
    __schedule_barrier();
    view->methods->draw(view, target_display);
}

struct SceneLifecycleSource;
struct SceneLifecycleSourceMethods {
    unsigned char reserved_000[124];
    unsigned (*mode)(SceneLifecycleSource *);
    unsigned char reserved_080[300];
    void (*notify_choice)(SceneLifecycleSource *);
};
struct SceneLifecycleSource {
    const SceneLifecycleSourceMethods *methods;
};
struct SceneLifecycleCell;
struct SceneLifecycleCellMethods {
    unsigned reserved_00;
    void (*destroy)(SceneLifecycleCell *);
    void (*update)(SceneLifecycleCell *);
};
struct SceneLifecycleCell {
    const SceneLifecycleCellMethods *methods;
};
struct SceneLifecycleManager {
    const SceneLifecycleCellMethods *methods;
    unsigned char reserved_004[12];
    void *base_process;
};
struct SceneLifecycleSpecial;
struct SceneLifecycleSpecialMethods {
    unsigned char reserved_000[36];
    void (*destroy)(SceneLifecycleSpecial *);
};
struct SceneLifecycleSpecial {
    const SceneLifecycleSpecialMethods *methods;
};
struct SceneLifecycleView;
struct SceneLifecycleViewMethods {
    unsigned char reserved_000[24];
    void (*destroy)(SceneLifecycleView *);
    unsigned char reserved_01c[60];
    void (*shutdown)(SceneLifecycleView *);
};
struct SceneLifecycleView {
    const SceneLifecycleViewMethods *methods;
};
struct SceneLifecycleTail {
    unsigned char reserved_000[24];
    SceneLifecycleCell *resources[5];
    SceneLifecycleCell *primary[6];
    SceneLifecycleCell *secondary[4];
    SceneLifecycleCell *extra_first;
    SceneLifecycleCell *extra_second;
    SceneLifecycleCell *status;
    SceneLifecycleSpecial *special;
    SceneLifecycleCell *indicators[4];
    unsigned char reserved_074[28];
    unsigned char notified;
    unsigned char fade_pending;
};
struct SceneLifecycleOwner {
    unsigned char reserved_000[4];
    SceneLifecycleSource *source;
    void *heap;
    SceneLifecycleManager *manager;
    SceneLifecycleManager *secondary_manager;
    unsigned char reserved_014[552];
    void *first_data;
    unsigned char reserved_240[8];
    SceneChoiceOwnedEntry entries[4];
    unsigned char reserved_268[396];
    void *second_data;
    unsigned char reserved_3f8[20];
    ChoiceRefreshTarget *choice;
    unsigned char reserved_410[24];
    ChoiceLoadState *load;
    unsigned char initialized;
    unsigned char ready;
    unsigned char skip_draw;
    unsigned char reserved_42f[9];
    void *buffer;
    unsigned char reserved_43c[128];
    unsigned char close_phase;
    unsigned char reserved_4bd[15];
    SceneLifecycleView *view;
    unsigned char reserved_4d0[48];
    SceneLifecycleTail tail;
};

extern "C" void cro_target_Battle_updatechoiceload_09a558(ChoiceLoadState *);
extern "C" void cro_target_Battle_updateframemanager_001e30(SceneLifecycleManager *);
extern "C" void cro_target_Battle_updatestatusview_042ef0(SceneLifecycleCell *);
extern "C" void cro_target_Battle_updatespecialview_02d61c(SceneLifecycleSpecial *);
extern "C" void cro_target_Battle_updatechoiceindicator_0430ec(SceneLifecycleCell *);
extern "C" void cro_target_Battle_updatechoicetree_000700(SceneLifecycleView *);
extern "C" bool cro_target_Battle_choicefadefinished_001e38(void *, unsigned);

// CRO file offset 0xb1dac. Update the active scene, frame managers, and child views.
extern "C" void battle_update_choice_scene_lifecycle(SceneLifecycleOwner *owner)
{
    if (!owner->initialized)
        return;
    SceneLifecycleTail *tail = &owner->tail;
    if (!owner->tail.notified) {
        ChoiceRefreshTarget *choice = owner->choice;
        if (choice) {
            int ready = cro::field<volatile signed char>(choice, 57);
            __schedule_barrier();
            if (ready) {
                owner->source->methods->notify_choice(owner->source);
                owner->tail.notified = 1;
            }
        }
    }

    if (owner->load)
        cro_target_Battle_updatechoiceload_09a558(owner->load);
    if (owner->manager) {
        if (!owner->secondary_manager || !owner->secondary_manager->base_process)
            cro_target_Battle_updateframemanager_001e30(owner->manager);
    }
    if (owner->secondary_manager)
        cro_target_Battle_updateframemanager_001e30(owner->secondary_manager);

    for (int i = 0; i < 6; ++i) {
        SceneLifecycleCell *cell = owner->tail.primary[i];
        if (cell)
            cell->methods->update(cell);
    }
    for (int i = 0; i < 4; ++i) {
        SceneLifecycleCell *cell = owner->tail.secondary[i];
        if (cell)
            cell->methods->update(cell);
    }
    if (owner->tail.status)
        cro_target_Battle_updatestatusview_042ef0(owner->tail.status);
    if (owner->tail.special)
        cro_target_Battle_updatespecialview_02d61c(owner->tail.special);
    if (owner->source->methods->mode(owner->source) == 2) {
        for (int i = 0; i < 4; ++i) {
            if (owner->tail.indicators[i])
                cro_target_Battle_updatechoiceindicator_0430ec(owner->tail.indicators[i]);
        }
    }

    cro_target_Battle_updatechoicetree_000700(owner->view);
    if (tail->fade_pending == 1) {
        void *fade = cro_target_Battle_fademanager_000558();
        if (!cro_target_Battle_choicefadefinished_001e38(fade, 1))
            cro_target_Battle_resetchoicefade_001e08(fade, 1);
    }
}

extern "C" unsigned cro_target_Battle_endmanager_001e00(SceneLifecycleManager *);

// CRO file offset 0xb1f30. Advance asynchronous shutdown after the draw guard is set.
extern "C" bool battle_end_choice_scene_managers(SceneLifecycleOwner *owner)
{
    unsigned phase = owner->close_phase;
    owner->skip_draw = 1;
    if (phase == 0)
        owner->close_phase = 1;
    if ((phase == 0 || phase == 1) && !cro_target_Battle_endmanager_001e00(owner->secondary_manager)) {
        owner->close_phase = 2;
        phase = 2;
    } else {
        phase = owner->close_phase;
    }

    switch (phase) {
    case 2:
        owner->close_phase = 3;
        break;
    case 3:
        if (cro_target_Battle_endmanager_001e00(owner->manager))
            break;
        if (owner->manager) {
            owner->manager->methods->destroy(reinterpret_cast<SceneLifecycleCell *>(owner->manager));
            owner->manager = 0;
        }
        cro_target_Battle_releasechoiceentries_062f08(owner->load, owner->entries);
        cro_target_Battle_finalizechoiceload_062ea4(owner->load);
        owner->close_phase = 4;
        break;
    case 4:
        if (cro_target_Battle_pollchoicecompletion_062ddc(owner->load))
            return true;
        break;
    }
    return false;
}

extern "C" void cro_target_Battle_resetdefaultfont_001e40();
extern "C" void cro_target_Battle_deletenumfont_001e48();
extern "C" void *cro_target_Battle_destroychoicedata_001e50(void *);
extern "C" void cro_target_Battle_deletechoiceheap_000268(void *);

template <typename Cell>
static __forceinline void delete_scene_lifecycle_cell(Cell *&cell)
{
    if (cell) {
        cell->methods->destroy(cell);
        cell = 0;
    }
}

// CRO file offset 0xb2028. Destroy all scene-owned buffers, managers, and views.
extern "C" bool battle_destroy_choice_scene_lifecycle(SceneLifecycleOwner *owner)
{
    cro_target_Battle_resetdefaultfont_001e40();
    cro_target_Battle_deletenumfont_001e48();
    void *&buffer = owner->buffer;
    if (buffer) {
        cro_target_Battle_releaseheapbuffer_000288(buffer);
        buffer = 0;
    }
    if (owner->first_data) {
        cro_target_Battle_delete_000208(cro_target_Battle_destroychoicedata_001e50(owner->first_data));
        owner->first_data = 0;
    }
    if (owner->second_data) {
        cro_target_Battle_delete_000208(cro_target_Battle_destroychoicedata_001e50(owner->second_data));
        owner->second_data = 0;
    }
    ChoiceLoadState *load = owner->load;
    if (load) {
        SceneLifecycleCell *cell = reinterpret_cast<SceneLifecycleCell *>(load);
        cell->methods->destroy(cell);
        owner->load = 0;
    }
    if (owner->secondary_manager) {
        SceneLifecycleCell *cell = reinterpret_cast<SceneLifecycleCell *>(owner->secondary_manager);
        cell->methods->destroy(cell);
        owner->secondary_manager = 0;
    }
    if (owner->manager) {
        SceneLifecycleCell *cell = reinterpret_cast<SceneLifecycleCell *>(owner->manager);
        cell->methods->destroy(cell);
        owner->manager = 0;
    }
    for (int i = 0; i < 4; ++i)
        delete_scene_lifecycle_cell(owner->tail.secondary[i]);
    for (int i = 0; i < 6; ++i)
        delete_scene_lifecycle_cell(owner->tail.primary[i]);
    delete_scene_lifecycle_cell(owner->tail.extra_first);
    delete_scene_lifecycle_cell(owner->tail.extra_second);
    delete_scene_lifecycle_cell(owner->tail.status);
    delete_scene_lifecycle_cell(owner->tail.special);
    for (int i = 0; i < 4; ++i)
        delete_scene_lifecycle_cell(owner->tail.indicators[i]);

    SceneLifecycleView *&view = owner->view;
    owner->view->methods->shutdown(owner->view);
    SceneLifecycleView *current = view;
    if (current) {
        current->methods->destroy(current);
        owner->view = 0;
    }
    delete_scene_lifecycle_cell(owner->tail.resources[4]);
    delete_scene_lifecycle_cell(owner->tail.resources[0]);
    delete_scene_lifecycle_cell(owner->tail.resources[1]);
    delete_scene_lifecycle_cell(owner->tail.resources[2]);
    delete_scene_lifecycle_cell(owner->tail.resources[3]);
    cro_target_Battle_deletechoiceheap_000268(owner->heap);
    owner->initialized = 0;
    owner->ready = 0;
    return true;
}

struct SceneChoiceVisibilityOwner {
    unsigned char reserved_000[216];
    SceneLifecycleOwner *scene;
};
extern "C" void cro_target_Battle_showchoicespecial_02d7ec(SceneLifecycleOwner *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_hidechoicespecial_02d964(SceneLifecycleSpecial *, unsigned);

// CRO file offset 0xb22dc. Select the requested special view's display state.
extern "C" void battle_set_choice_special_visibility(SceneChoiceVisibilityOwner *owner,
    unsigned index, bool visible, unsigned mode, unsigned flags)
{
    if (visible)
        return cro_target_Battle_showchoicespecial_02d7ec(owner->scene, index, mode, flags);
    __nop();
    return cro_target_Battle_hidechoicespecial_02d964(owner->scene->tail.special, index);
}

extern "C" const unsigned char cro_address_Battle_0b29a8[];
extern "C" unsigned char *cro_target_Battle_destroychoiceheap_001ab0(unsigned char *);

// CRO file offset 0xb2980. Locate the last intermediate data from its heap context.
extern "C" unsigned char *battle_choice_scene_last_data_address(unsigned char *heap_context)
{
    return heap_context - 732;
}

// CRO file offset 0xb2960. Destroy the scene's embedded heaps and intermediate data.
extern "C" unsigned char *battle_destroy_choice_scene_members(unsigned char *owner)
{
    cro::field<const unsigned char *>(owner, 0) = cro_address_Battle_0b29a8;
    unsigned char *member = cro_target_Battle_destroychoiceheap_001ab0(owner + 1268);
    member = cro_target_Battle_destroychoiceheap_001ab0(member - 36);
    member -= 48;
    member = static_cast<unsigned char *>(cro_target_Battle_destroychoicedata_001e50(battle_choice_scene_last_data_address(member)));
    member = static_cast<unsigned char *>(cro_target_Battle_destroychoicedata_001e50(member - 40));
    member = static_cast<unsigned char *>(cro_target_Battle_destroychoicedata_001e50(member - 40));
    member = static_cast<unsigned char *>(cro_target_Battle_destroychoicedata_001e50(member - 40));
    return member - 332;
}

extern "C" unsigned cro_target_Battle_choiceparticipantstatus_08e790(const FormationScaleParticipant *, unsigned);

// CRO file offset 0xb29fc. Read the participant's forced status marker.
extern "C" unsigned battle_read_choice_participant_marker(const FormationScaleParticipant *participant)
{
    return cro::field<unsigned char>(participant, 464);
}

// CRO file offset 0xb29ac. Check whether the participant has an active status or forced indicator.
extern "C" unsigned battle_check_choice_participant_status(const FormationScaleParticipant *participant)
{
    if (cro_target_Battle_formationfainted_091660(participant))
        return 0;
    unsigned status = cro_target_Battle_participantstatus_07ff34(participant);
    __schedule_barrier();
    unsigned active = 0;
    if (status && (status != 2 || cro_target_Battle_choiceparticipantstatus_08e790(participant, 0)))
        active = 1;

    const FormationScaleParticipant *current = participant;
    __schedule_barrier();
    return (battle_read_choice_participant_marker(current) != 0) | active;
}

extern "C" const volatile unsigned short *const cro_address_Battle_0b2c6c[6];

// CRO file offset 0xb2c04. Look up the category containing a given identifier.
extern "C" unsigned battle_find_choice_identifier_category(unsigned identifier)
{
    for (unsigned category = 0; category < 6; ++category) {
        const volatile unsigned short *entries = cro_address_Battle_0b2c6c[category];
        unsigned index = 0;
        while (entries[index]) {
            if (entries[index] == identifier)
                return category + 1;
            ++index;
        }
    }
    return 0;
}

struct BattlePendingRecordTransfer {
    BattleMenuRecordSlot records[2];
    unsigned char reserved_2f00;
    unsigned char channel;
    unsigned char phase;
    unsigned char flags;
};
extern "C" unsigned cro_target_Battle_recordtransfersize_0e0628(const BattleMenuRecordSlot *);
extern "C" bool cro_target_Battle_beginrecordtransfer_0a9da8(unsigned, const void *, unsigned);
extern "C" bool cro_target_Battle_pollrecordtransfer_0aa7a0();
extern "C" unsigned cro_target_Battle_readtransferredrecord_0aa168(unsigned, const void **);
extern "C" void cro_target_Battle_copytransferredrecord_0dbd34(BattleMenuRecordSlot *, const void *);
extern "C" bool cro_target_Battle_sendrecordtransfer_0a9f48(const void *, unsigned);

// CRO file offset 0xb2f30. Advance the pending record transfer through its start and receive phases.
extern "C" bool battle_advance_pending_record_transfer(BattlePendingRecordTransfer *transfer)
{
    unsigned char &phase = transfer->phase;
    unsigned char &channel = transfer->channel;
    unsigned char &flags = transfer->flags;
    switch (phase) {
    case 1:
        if (flags & 240) {
            const void *payload = transfer->records[0].storage + 4;
            __schedule_barrier();
            const unsigned size = cro_target_Battle_recordtransfersize_0e0628(&transfer->records[0]);
            if (!cro_target_Battle_beginrecordtransfer_0a9da8(channel, payload, size))
                return false;
        }
        phase = 3;
        // Fall through to receive the completed transfer.
    case 3:
        if (flags & 240) {
            if (!cro_target_Battle_pollrecordtransfer_0aa7a0())
                return false;
            const void *record;
            cro_target_Battle_readtransferredrecord_0aa168(channel, &record);
            cro_target_Battle_copytransferredrecord_0dbd34(&transfer->records[1], record);
            unsigned updated = flags;
            updated &= ~15u;
            __schedule_barrier();
            flags = updated | 1;
        } else if (!(flags & 15)) {
            return false;
        }
        phase = 4;
        // Fall through to the completed state.
    case 4:
        return true;
    }
    cro_target_Battle_four_000188(0, 0, 0, 0);
    return false;
}

// CRO file offset 0xb3030. Send the supplied record or copy it into the local receive slot.
extern "C" bool battle_submit_pending_record_transfer(BattlePendingRecordTransfer *transfer,
    const BattleMenuRecordSlot *record)
{
    unsigned char &flags = transfer->flags;
    unsigned state = flags;
    const BattleMenuRecordSlot *source = record;
    if (state & 240) {
        const unsigned size = cro_target_Battle_recordtransfersize_0e0628(source);
        const void *payload = source->storage + 4;
        return cro_target_Battle_sendrecordtransfer_0a9f48(payload, size);
    }
    if (!(state & 15)) {
        cro_target_Battle_copymenurecord_070b08(&transfer->records[1], source);
        unsigned updated = flags;
        updated &= ~15u;
        __schedule_barrier();
        flags = updated | 1;
    }
    return true;
}

extern "C" void cro_target_Battle_loadevolutiontable_001d98(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_evolutionroutecount_001da0();
extern "C" unsigned cro_target_Battle_evolutioncondition_001da8(unsigned char);
extern "C" unsigned cro_target_Battle_evolutionparameter_001e60(unsigned char);

// CRO file offset 0xb30e0. Check for an evolution route with condition 8 and parameter 81.
extern "C" bool battle_has_choice_evolution_route(unsigned species, unsigned form)
{
    cro_target_Battle_loadevolutiontable_001d98(species, form);
    unsigned count = cro_target_Battle_evolutionroutecount_001da0();
    for (unsigned char route = 0; route < count; ++route) {
        if (cro_target_Battle_evolutioncondition_001da8(route) == 8 &&
            cro_target_Battle_evolutionparameter_001e60(route) == 81)
            return true;
    }
    return false;
}

struct BattleChoiceDisplayChild {
    unsigned char reserved_000[12];
    unsigned setting;
};
struct BattleChoiceDisplaySettings {
    unsigned char reserved_000[32];
    BattleChoiceDisplayChild *first;
    BattleChoiceDisplayChild *second;
    BattleChoiceDisplayChild *third;
};

extern "C" void cro_target_Battle_setchoicedisplaychild_0b30cc(BattleChoiceDisplayChild *, unsigned);

// CRO file offset 0xb30cc. Set a child display field.
extern "C" void battle_set_choice_display_child(BattleChoiceDisplayChild *child, unsigned setting)
{
    child->setting = setting;
}

// CRO file offset 0xb309c. Apply the display setting to each child object.
extern "C" void battle_set_choice_display_children(BattleChoiceDisplaySettings *owner, unsigned setting)
{
    cro_target_Battle_setchoicedisplaychild_0b30cc(owner->third, setting);
    cro_target_Battle_setchoicedisplaychild_0b30cc(owner->first, setting);
    cro_target_Battle_setchoicedisplaychild_0b30cc(owner->second, setting);
}

extern "C" unsigned cro_target_Battle_cursorisvisible_0014c8(void *, unsigned);
extern "C" void *cro_target_Battle_cursorlayout_000650(void *, unsigned);
extern "C" void cro_target_Battle_cursorplace_0014d8(void *, void *, void *);
extern "C" void cro_target_Battle_cursorstart_0014e0(void *);
extern "C" void *cro_target_Battle_actoranimationutility_000d90(void *);
extern "C" void cro_target_Battle_actorstartanimation_0004c8(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_actorstopanimation_001508(void *, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_actorisplaying_0004d0(void *, unsigned, unsigned);
extern "C" void *cro_target_Battle_actorbuttons_0010c8(void *);
extern "C" void cro_target_Battle_actorentrymode_066e08(ChoiceActorEntry *, unsigned, void *);
extern "C" void cro_target_Battle_actorinput_0014f0(ChoiceActorPhase *, unsigned);
extern "C" void *cro_target_Battle_actorgettext_0010d8(void *, unsigned);
extern "C" void cro_target_Battle_actorreadtext_000ea8(void *, unsigned, void *);
extern "C" void cro_target_Battle_actorshowtext_0014f8(void *, void **, unsigned);
extern "C" void cro_target_Battle_actorhidetext_001500(void *);
extern "C" void cro_target_Battle_actorphase_06b440(ChoiceActorPhase *, unsigned);
extern "C" void cro_target_Battle_actorcolors_001510(void *, void *, const void *, const void *);
extern "C" void cro_target_Battle_actorsetprimary_066bf8(ChoiceActorPrimary *, unsigned);
extern "C" void cro_target_Battle_actorsetalternate_066d08(ChoiceActorAlternate *, unsigned);
extern "C" void cro_target_Battle_actorprimaryvisible_066f50(ChoiceActorPrimary *, unsigned);
extern "C" void cro_target_Battle_actorbuttonenable_001518(void *, unsigned, unsigned);

// CRO file offset 0x664f0.
extern "C" unsigned battle_update_paired_choice_cursor(ChoicePhaseState *state, int selection)
{
    if (selection == -1) {
        cro_target_Battle_three_0001b8(0, 0, 0);
        return 0;
    }
    unsigned char was_visible[4];
    state->highlighted = selection;
    for (unsigned i = 0; i < 4; ++i) {
        ChoicePhaseEntry *entry = state->entries[i];
        bool visible = false;
        if (entry->notification) {
            const bool first = cro_target_Battle_cursorisvisible_0014c8(entry->notification, 1) != 0;
            __schedule_barrier();
            __nop();
            if (first) {
                visible = true;
            } else {
                const bool second = cro_target_Battle_cursorisvisible_0014c8(entry->notification, 2) != 0;
                __schedule_barrier();
                __nop();
                if (second)
                    visible = true;
            }
        }
        was_visible[i] = visible;
        if (state->entries[i]->notification)
            cro_target_Battle_choicenotification_0014d0(state->entries[i]->notification, 0, 3);
    }
    const signed char *pairs = state->paired_slots;
    bool paired = pairs[0] == selection;
    __schedule_barrier();
    if (!paired)
        paired = pairs[1] == selection || pairs[2] == selection || pairs[3] == selection;
    if (!paired) {
        ChoicePhaseEntry *entry = state->entries[selection];
        if (entry->notification) {
            cro_target_Battle_choicenotification_0014d0(entry->notification, 1, 3);
            __nop();
            void *layout = cro_target_Battle_cursorlayout_000650(entry->view, entry->layout_index);
            cro_target_Battle_cursorplace_0014d8(entry->notification, layout, entry->pane);
            __nop();
            cro_target_Battle_cursorstart_0014e0(entry->notification);
        }
        return !was_visible[selection];
    }
    unsigned changed = 0;
    for (unsigned i = 0; i < 4; ++i) {
        const int slot = pairs[i];
        if (slot == -1)
            break;
        unsigned mask = 3;
        #pragma unroll(0)
        for (int j = 0; j < 4; ++j) {
            const int other = pairs[j];
            if (other == slot)
                continue;
            if ((slot == 0 && other == 1) ||
                (slot == 2 && other == 3) ||
                (slot == 1 && other == 0) ||
                (slot == 3 && other == 2)) {
                mask = 1;
                break;
            }
        }
        ChoicePhaseEntry *entry = state->entries[slot];
        if (entry->notification) {
            cro_target_Battle_choicenotification_0014d0(entry->notification, 1, mask);
            __nop();
            void *layout = cro_target_Battle_cursorlayout_000650(entry->view, entry->layout_index);
            cro_target_Battle_cursorplace_0014d8(entry->notification, layout, entry->pane);
            __nop();
            cro_target_Battle_cursorstart_0014e0(entry->notification);
        }
        if (!was_visible[slot])
            changed = 1;
    }
    return changed;
}

// CRO file offset 0x66828.
extern "C" void battle_set_choice_actor_pane_mode(ChoiceActorPhase *view, unsigned mode)
{
    view->data.pane_mode = mode;
    void *animation = cro_target_Battle_actoranimationutility_000d90(view);
    const unsigned enabled = 1;
    if (mode == 0) {
        cro_target_Battle_actorstartanimation_0004c8(animation, 0, 12, 1, enabled);
        cro_target_Battle_actornotify_0014d0(view->data.notification, 0, 3);
        __nop();
        __nop();
        return cro_target_Battle_actorinput_0014f0(view, 0);
    }
    if (mode == 1) {
        view->data.fallback->methods->set_visible(view->data.fallback, false);
        cro_target_Battle_actornotify_0014d0(view->data.notification, 0, 3);
        cro_target_Battle_actorstartanimation_0004c8(animation, 0, 0, 1, enabled);
        unsigned count = 4;
        for (unsigned i = 0; i < count; ++i) {
            void *buttons = cro_target_Battle_actorbuttons_0010c8(view);
            cro_target_Battle_actorentrymode_066e08(&view->data.entries[i], 1, buttons);
        }
        return cro_target_Battle_actorinput_0014f0(view, 0);
    }
    if (mode == 2) {
        if (static_cast<int>(view->data.selection) < 0)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        if (view->data.selection >= 4)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        int selected = view->data.selection;
        int maximum = 4;
        for (int i = 0; i < maximum; ++i) {
            ChoiceActorEntry *entry = &view->data.entries[selected];
            unsigned frame = 0;
            if (entry->mode == 0) {
                if (cro_target_Battle_actorready_06681c(entry->alternate))
                    frame = entry->alternate->frame;
            } else if (entry->mode == 1) {
                if (cro_target_Battle_actorready_066810(entry->primary))
                    frame = entry->primary->frame;
            }
            if (frame) {
                view->data.selection = selected;
                cro_target_Battle_actornotify_0014d0(view->data.notification, 1, 3);
                entry = &view->data.entries[view->data.selection];
                frame = 0;
                if (entry->mode == 0) {
                    if (cro_target_Battle_actorready_06681c(entry->alternate))
                        frame = entry->alternate->frame;
                } else if (entry->mode == 1) {
                    if (cro_target_Battle_actorready_066810(entry->primary))
                        frame = entry->primary->frame;
                }
                cro_target_Battle_actorcursor_0014d8(view->data.notification, view->data.cursor_group, frame);
                return cro_target_Battle_actorinput_0014f0(view, view->input_enabled);
            }
            if (++selected >= maximum)
                selected = 0;
        }
        animation = cro_target_Battle_actoranimationutility_000d90(view);
        __nop();
        void *message = cro_target_Battle_actorgettext_0010d8(animation, 0);
        cro_target_Battle_actorreadtext_000ea8(view->messages, 38, message);
        cro_target_Battle_actorshowtext_0014f8(view->data.message_window, &message, 1);
        __nop();
        __nop();
        return cro_target_Battle_actorinput_0014f0(view, view->input_enabled);
    }
    if (mode == 3) {
        cro_target_Battle_actorhidetext_001500(view->data.message_window);
        cro_target_Battle_actornotify_0014d0(view->data.notification, 0, 3);
        cro_target_Battle_actorstartanimation_0004c8(animation, 0, 1, 1, enabled);
        __nop();
        __nop();
        return cro_target_Battle_actorinput_0014f0(view, 0);
    }
    if (mode == 4) {
        unsigned count = 4;
        for (unsigned i = 0; i < count; ++i) {
            void *buttons = cro_target_Battle_actorbuttons_0010c8(view);
            cro_target_Battle_actorentrymode_066e08(&view->data.entries[i], 0, buttons);
        }
        cro_target_Battle_actornotify_0014d0(view->data.notification, 1, 3);
        ChoiceActorEntry *entry = &view->data.entries[view->data.selection];
        unsigned frame = 0;
        if (entry->mode == 0) {
            if (cro_target_Battle_actorready_06681c(entry->alternate))
                frame = entry->alternate->frame;
        } else if (entry->mode == 1) {
            if (cro_target_Battle_actorready_066810(entry->primary))
                frame = entry->primary->frame;
        }
        cro_target_Battle_actorcursor_0014d8(view->data.notification, view->data.cursor_group, frame);
        cro_target_Battle_actorinput_0014f0(view, view->input_enabled);
        cro_target_Battle_actorphase_06b440(view, 3);
    }
}

// CRO file offset 0x66bf8.
extern "C" void battle_set_primary_actor_selected(ChoiceActorPrimary *actor, unsigned selected)
{
    void *animation = actor->animation;
    if (actor->selection_locked == 1)
        selected = 0;
    if (selected) {
        if (!actor->selected) {
            if (actor->animation_enabled == 1) {
                cro_target_Battle_actorstartanimation_0004c8(animation, actor->layout_index, actor->selected_animation, 1, 1);
                __nop();
                __nop();
            } else if (actor->alternate_enabled == 1) {
                cro_target_Battle_actorstartanimation_0004c8(animation, actor->layout_index, actor->alternate_animation, 1, 1);
                __nop();
                __nop();
            }
        }
    } else if (actor->selected) {
        if (actor->animation_enabled == 1) {
            cro_target_Battle_actorstopanimation_001508(animation, actor->layout_index, actor->selected_animation, 0);
            __nop();
            __nop();
        } else if (actor->alternate_enabled == 1) {
            cro_target_Battle_actorstopanimation_001508(animation, actor->layout_index, actor->alternate_animation, 0);
        }
    }
    cro_target_Battle_actorcolors_001510(actor->animation, actor->text_pane, actor->upper_color, actor->lower_color);
    actor->selected = selected;
}

// CRO file offset 0x66d08.
extern "C" void battle_set_alternate_actor_selected(ChoiceActorAlternate *actor, unsigned selected)
{
    const signed char old = actor->selected;
    if (selected) {
        if (!old)
            cro_target_Battle_actorstartanimation_0004c8(actor->animation, actor->layout_index, actor->select_animation, 1, 1);
    } else {
        if (old)
            cro_target_Battle_actorstartanimation_0004c8(actor->animation, actor->layout_index, actor->deselect_animation, 1, 1);
    }
    actor->selected = selected;
}

struct ChoiceActorAnimation {
    unsigned char reserved[48];
    void *animation;
    unsigned layout_index;
};

// CRO file offset 0x66d70.
extern "C" void battle_play_actor_focus_animation(ChoiceActorAnimation *actor, unsigned selected)
{
    if (selected) {
        cro_target_Battle_actorstopanimation_001508(actor->animation, actor->layout_index, 23, 0);
        if (cro_target_Battle_actorisplaying_0004d0(actor->animation, actor->layout_index, 21))
            cro_target_Battle_actorstartanimation_0004c8(actor->animation, actor->layout_index, 21, 1, 1);
    } else {
        cro_target_Battle_actorstopanimation_001508(actor->animation, actor->layout_index, 21, 0);
        const bool ready = cro_target_Battle_actorisplaying_0004d0(actor->animation, actor->layout_index, 23) != 0;
        __schedule_barrier();
        __nop();
        if (ready)
            cro_target_Battle_actorstartanimation_0004c8(actor->animation, actor->layout_index, 23, 1, 1);
    }
}

// CRO file offset 0x66e08.
extern "C" void battle_apply_actor_entry_mode(ChoiceActorEntry *entry, unsigned mode, void *buttons)
{
    if (!buttons)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (mode == 0) {
        cro_target_Battle_actorsetalternate_066d08(entry->alternate, 1);
        cro_target_Battle_actorsetprimary_066bf8(entry->primary, 0);
        cro_target_Battle_actorprimaryvisible_066f50(entry->primary, 0);
        cro_target_Battle_actorbuttonenable_001518(buttons, entry->alternate->button, 1);
        cro_target_Battle_actorbuttonenable_001518(buttons, entry->alternate->secondary_button, 1);
        cro_target_Battle_actorbuttonenable_001518(buttons, entry->primary->button, 0);
        cro_target_Battle_actorbuttonenable_001518(buttons, entry->primary->secondary_button, 0);
        __nop();
        __nop();
    } else if (mode == 1) {
        const unsigned active = entry->move != 0;
        cro_target_Battle_actorsetalternate_066d08(entry->alternate, 0);
        cro_target_Battle_actorsetprimary_066bf8(entry->primary, 1);
        cro_target_Battle_actorprimaryvisible_066f50(entry->primary, active);
        cro_target_Battle_actorbuttonenable_001518(buttons, entry->alternate->button, 0);
        cro_target_Battle_actorbuttonenable_001518(buttons, entry->alternate->secondary_button, 0);
        cro_target_Battle_actorbuttonenable_001518(buttons, entry->primary->button, active);
        cro_target_Battle_actorbuttonenable_001518(buttons, entry->primary->secondary_button, active);
    }
    entry->mode = mode;
}

struct ChoiceActorColor { unsigned char red, green, blue, alpha; };
extern "C" void cro_target_Battle_actorppcolor_001528(ChoiceActorColor *, unsigned, unsigned, const ChoiceActorColor *);
extern "C" void cro_target_Battle_actornumber_001520(void *, void *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0x66f70.
extern "C" void battle_update_actor_pp(ChoiceActorAlternate *actor, unsigned pp, unsigned max_pp)
{
    cro_target_Battle_actornumber_001520(actor->animation, actor->pp_text, 12, pp, 2, 0, 0, 1);
    cro_target_Battle_actornumber_001520(actor->animation, actor->max_pp_text, 12, max_pp, 2, 0, 0, 1);
    volatile ChoiceActorColor white;
    white.red = 255;
    white.green = 255;
    white.blue = 255;
    white.alpha = 255;
    ChoiceActorColor color;
    cro_target_Battle_actorppcolor_001528(&color, pp, max_pp, const_cast<const ChoiceActorColor *>(&white));
    cro_target_Battle_actorcolors_001510(actor->animation, actor->pp_text, &color, &color);
    cro_target_Battle_actorcolors_001510(actor->animation, actor->max_pp_text, &color, &color);
    actor->pp = pp;
    actor->max_pp = max_pp;
}

struct ChoiceAlternateButtonConfig {
    unsigned words[42];
};
struct ChoiceAlternateLayoutConfig {
    unsigned words[11];
};
struct ChoiceAlternateTextConfig {
    void *animation;
    unsigned layout_index;
    unsigned pane;
    unsigned animation_ids[6];
};
struct ChoiceAlternateSetup {
    unsigned button_info[18];
    void *context;
    ChoiceAlternateButtonConfig buttons;
    ChoiceAlternateLayoutConfig layout;
    void *text_owner;
    signed char selected;
    unsigned char reserved_125[3];
    void *animation;
    int layout_index;
    unsigned short move;
    unsigned char pp;
    unsigned char max_pp;
};
typedef char ChoiceAlternateLayoutOffset[(offsetof(ChoiceAlternateSetup, layout) == 244) ? 1 : -1];
typedef char ChoiceAlternateAnimationOffset[(offsetof(ChoiceAlternateSetup, animation) == 296) ? 1 : -1];
extern "C" void cro_target_Battle_actorcopy_000490(void *, const void *, unsigned);
extern "C" void *cro_target_Battle_actorconstructtext_0663e0(void *, const ChoiceAlternateTextConfig *);
extern "C" void cro_target_Battle_actorstring_001530(void *, void *, unsigned);

// CRO file offset 0x67038.
extern "C" void battle_initialize_alternate_actor_layout(ChoiceAlternateSetup *actor,
    const ChoiceAlternateButtonConfig *buttons, const ChoiceAlternateLayoutConfig *layout, void *context, void *heap)
{
    if (!heap)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!actor->animation)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!context)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    cro_target_Battle_actorcopy_000490(&actor->buttons, buttons, sizeof(*buttons));
    actor->layout = *layout;
    actor->context = context;
    if (!actor->layout.words[5])
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!actor->layout.words[6])
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!actor->layout.words[7])
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!actor->layout.words[8])
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!actor->layout.words[1])
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!actor->layout.words[0])
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!actor->layout.words[10])
        cro_target_Battle_four_000188(0, 0, 0, 0);
    actor->button_info[0] = buttons->words[0];
    actor->button_info[1] = actor->layout.words[0];
    if (!actor->button_info[1])
        cro_target_Battle_four_000188(0, 0, 0, 0);
    actor->button_info[2] = actor->layout.words[2];
    if (!actor->button_info[2])
        cro_target_Battle_four_000188(0, 0, 0, 0);
    actor->button_info[3] = buttons->words[2];
    actor->button_info[4] = buttons->words[3];
    actor->button_info[5] = buttons->words[4];
    actor->button_info[6] = buttons->words[7];
    actor->button_info[7] = buttons->words[6];
    actor->button_info[8] = buttons->words[5];
    actor->button_info[9] = buttons->words[1];
    actor->button_info[10] = actor->layout.words[3];
    if (!actor->button_info[10])
        cro_target_Battle_four_000188(0, 0, 0, 0);
    actor->button_info[11] = actor->layout.words[4];
    if (!actor->button_info[11])
        cro_target_Battle_four_000188(0, 0, 0, 0);
    actor->button_info[12] = buttons->words[30];
    actor->button_info[13] = buttons->words[31];
    actor->button_info[14] = buttons->words[32];
    actor->button_info[15] = buttons->words[35];
    actor->button_info[16] = buttons->words[34];
    actor->button_info[17] = buttons->words[33];
    ChoiceAlternateTextConfig text;
    text.animation = actor->animation;
    text.layout_index = actor->layout_index;
    text.pane = actor->layout.words[8];
    text.animation_ids[0] = actor->buttons.words[36];
    text.animation_ids[1] = actor->buttons.words[37];
    text.animation_ids[2] = actor->buttons.words[40];
    text.animation_ids[3] = actor->buttons.words[39];
    text.animation_ids[4] = actor->buttons.words[38];
    text.animation_ids[5] = actor->buttons.words[41];
    void *owner = cro_target_Battle_inputalloc_000210(40, heap);
    if (owner)
        owner = cro_target_Battle_actorconstructtext_0663e0(owner, &text);
    actor->text_owner = owner;
    if (!owner)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    cro_target_Battle_actorstring_001530(reinterpret_cast<void *>(actor->button_info[3]), reinterpret_cast<void *>(actor->layout.words[10]), 9);
}

// CRO file offset 0x67368.
extern "C" ChoiceAlternateSetup *battle_construct_alternate_actor(ChoiceAlternateSetup *actor, void *animation, int layout_index)
{
    const unsigned zero = 0;
    actor->layout.words[0] = zero;
    actor->layout.words[1] = zero;
    actor->layout.words[2] = zero;
    actor->layout.words[3] = zero;
    actor->layout.words[4] = zero;
    actor->layout.words[5] = zero;
    actor->layout.words[6] = zero;
    actor->layout.words[7] = zero;
    actor->layout.words[8] = zero;
    actor->layout.words[9] = zero;
    actor->layout.words[10] = zero;
    actor->text_owner = 0;
    actor->animation = 0;
    actor->context = 0;
    actor->layout_index = -1;
    actor->selected = 1;
    actor->move = 0;
    actor->pp = 0;
    actor->max_pp = 0;
    actor->buttons.words[0] = ~0u;
    actor->button_info[0] = zero;
    actor->buttons.words[1] = ~0u;
    actor->button_info[1] = zero;
    actor->button_info[2] = zero;
    actor->button_info[3] = zero;
    actor->button_info[4] = 65535;
    actor->button_info[5] = 65535;
    actor->button_info[6] = 65535;
    actor->button_info[7] = 65535;
    actor->button_info[9] = zero;
    actor->button_info[8] = 65535;
    actor->button_info[10] = zero;
    actor->button_info[11] = zero;
    actor->button_info[12] = zero;
    actor->button_info[13] = 65535;
    actor->button_info[14] = 65535;
    actor->button_info[15] = 65535;
    actor->button_info[16] = 65535;
    actor->button_info[17] = 65535;
    if (!animation)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (layout_index < 0)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    actor->animation = animation;
    actor->layout_index = layout_index;
    return actor;
}

struct ChoiceActorReleaseResource;
struct ChoiceActorReleaseMethods {
    void (*unused)(ChoiceActorReleaseResource *);
    void (*destroy)(ChoiceActorReleaseResource *);
};
struct ChoiceActorReleaseResource {
    const ChoiceActorReleaseMethods *methods;
};
struct ChoiceActorReleaseView {
    const unsigned char *methods;
    unsigned char reserved_004[124];
    const unsigned char *responder_methods;
    const unsigned char *listener_methods;
    unsigned char reserved_088[92];
    ChoiceActorReleaseResource *cursor;
    ChoiceActorReleaseResource *message_window;
    unsigned reserved_0ec;
    ChoiceActorReleaseResource *child;
};
extern "C" const unsigned char cro_address_Battle_067548[];
extern "C" void cro_target_Battle_actorreleasebuttons_001448(ChoiceActorReleaseView *);
extern "C" void cro_target_Battle_actorreleaselayout_001450(ChoiceActorReleaseView *);
extern "C" void cro_target_Battle_actorviewdtor_001460(ChoiceActorReleaseView *);

// CRO file offset 0x67470.
extern "C" void battle_release_actor_view(ChoiceActorReleaseView *view)
{
    const unsigned char *methods = cro_address_Battle_067548;
    ChoiceActorReleaseResource *child = view->child;
    __schedule_barrier();
    const unsigned char *responder = methods + 104;
    const unsigned char *listener = methods + 140;
    view->methods = methods;
    view->responder_methods = responder;
    view->listener_methods = listener;
    if (child) {
        child->methods->destroy(child);
        view->child = 0;
    }
    if (!view->message_window)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (view->message_window) {
        view->message_window->methods->destroy(view->message_window);
        view->message_window = 0;
    }
    if (!view->cursor)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (view->cursor) {
        view->cursor->methods->destroy(view->cursor);
        view->cursor = 0;
    }
    cro_target_Battle_actorreleasebuttons_001448(view);
    ChoiceActorReleaseView *const owner = view;
    __schedule_barrier();
    __nop();
    cro_target_Battle_actorreleaselayout_001450(owner);
    cro_target_Battle_actorviewdtor_001460(view);
}

struct ChoiceCommandTarget {
    unsigned short nickname[13];
    unsigned char name_attribute;
    unsigned char remote_name;
    unsigned char corner_color;
    unsigned char available;
    unsigned char reserved_01e[2];
    ChoiceOptionList *participant;
    unsigned char selectable;
    unsigned char reserved_025[3];
    unsigned slot;
    unsigned char effectiveness;
    unsigned char detail;
    unsigned char reserved_02e[2];
};
struct ChoiceCommandRequest {
    ChoiceInputHeap *heap;
    void *resource;
    unsigned *anchor;
    unsigned char network_mode;
    unsigned char input_mode;
    unsigned char reserved_00e[2];
    void *primary_resource;
    void *secondary_resource;
    void *presenter;
    unsigned configuration;
    unsigned char selected;
    unsigned char reserved_021[3];
    ChoiceCommandTarget targets[4];
    int selection;
};
struct ChoiceTargetCommandConfig {
    unsigned reserved_000[4];
    ChoiceLoadState *load;
    void *resource;
    unsigned char local_slot;
    unsigned char reserved_019[3];
    ChoiceOptionList *actor;
    unsigned short move;
    unsigned char reserved_022[2];
    int selection;
};
struct ChoiceCommandScene {
    unsigned char reserved_000[24];
    unsigned anchor;
    ChoiceTargetCommandConfig *config;
    ChoiceInputHeap *heap;
    unsigned reserved_024;
    ChoicePhaseState *view;
    unsigned char phase;
    unsigned char reserved_02d[3];
    void *presenter;
};
struct ChoiceCommandMapping {
    unsigned position;
    unsigned char slot;
    unsigned char reserved[3];
};
struct ChoiceCommandTable {
    unsigned char reserved[32];
    unsigned char normal[4][4];
    unsigned char alternate[4][4];
    ChoiceCommandMapping mappings[4];
};
struct ChoiceCommandScratch {
    ChoiceCommandRequest request;
    ChoiceLoadState *volatile load;
    volatile unsigned client;
    volatile unsigned option;
    unsigned padding;
    union {
        unsigned char available[4][4];
        ChoiceCommandMapping mappings[4];
    };
};
typedef char ChoiceCommandTargetSize[(sizeof(ChoiceCommandTarget) == 48) ? 1 : -1];
typedef char ChoiceCommandRequestSize[(sizeof(ChoiceCommandRequest) == 232) ? 1 : -1];
typedef char ChoiceCommandTargetOffset[(offsetof(ChoiceCommandRequest, targets) == 36) ? 1 : -1];
extern "C" unsigned cro_target_Battle_choicecommandinvalid_091660(ChoiceOptionList *);
extern "C" const unsigned char cro_address_Battle_06ae1c[];
extern "C" const ChoiceCommandTable cro_address_Battle_06ae20;
extern "C" const ChoiceModeValues cro_address_Battle_06ae24[4];
extern "C" void *cro_target_Battle_choicecommandarray_000238(void *, const void *, unsigned, unsigned);
extern "C" ChoiceOptionList *cro_target_Battle_choicecommandtarget_06e914(ChoiceLoadState *, unsigned);
extern "C" unsigned cro_target_Battle_choicecommandmode_06a250(ChoiceCommandScene *, unsigned);
extern "C" void cro_target_Battle_choicecommandname_001590(const void *, unsigned short *);
extern "C" void cro_target_Battle_choicecommandstring_001598(const void *, unsigned short *, unsigned);
extern "C" unsigned cro_target_Battle_choicecommandcolor_000470(unsigned);
extern "C" void cro_target_Battle_choicecommandnormal_055410(ChoiceCommandScene *, ChoiceCommandRequest *, unsigned, int);
extern "C" void cro_target_Battle_choicecommandalternate_0557ac(ChoiceCommandScene *, ChoiceCommandRequest *, unsigned, int);
extern "C" unsigned cro_target_Battle_choicecommandeffect_09a348(ChoiceLoadState *, unsigned char *, unsigned short, unsigned char, unsigned char);
extern "C" ChoicePhaseState *cro_target_Battle_choicecommandctor_0a31e0(void *, ChoiceCommandRequest *);
extern "C" void cro_target_Battle_choicecommandready_0a20ac(ChoicePhaseState *);
extern "C" void cro_target_Battle_choicecommandvisible_000708(ChoicePhaseState *, unsigned);
extern "C" void cro_target_Battle_choicecommandenable_000f00(ChoicePhaseState *, unsigned);
extern "C" void cro_target_Battle_choicecommandphase_06a304(ChoicePhaseState *, unsigned);

// CRO file offset 0x6a73c.
extern "C" void battle_prepare_choice_command(ChoiceCommandScene *scene, unsigned phase)
{
    ChoiceCommandScratch scratch;
    scene->phase = phase;
    if (phase == 1)
        return;
    if (phase == 2) {
        ChoiceCommandTarget *first = static_cast<ChoiceCommandTarget *>(
            cro_target_Battle_choicecommandarray_000238(scratch.request.targets, cro_address_Battle_06ae1c, 48, 4));
        ChoiceCommandRequest &request = *reinterpret_cast<ChoiceCommandRequest *>(
            reinterpret_cast<unsigned char *>(first) - 36);
        unsigned zero = 0;
        volatile ChoiceCommandRequest &initial = request;
        initial.network_mode = zero;
        initial.heap = 0;
        initial.resource = 0;
        initial.presenter = 0;
        initial.primary_resource = 0;
        initial.secondary_resource = 0;
        initial.configuration = 0;
        initial.anchor = 0;
        initial.selected = 2;
        initial.input_mode = zero;
        initial.selection = -1;
        request.presenter = scene->presenter;
        request.resource = scene->config->resource;
        request.heap = scene->heap;
        request.primary_resource = scene->config->load->first_resource;
        request.secondary_resource = scene->config->load->third_resource;
        request.configuration = scene->config->load->configuration;
        request.anchor = &scene->anchor;
        request.input_mode = cro_target_Battle_inputmode_06eb28(scene->config->load);
        const unsigned short move = scene->config->move;
        const unsigned char local = scene->config->local_slot;
        unsigned command_class = static_cast<unsigned char>(cro_target_Battle_inputscore_000388(move, 27));
        if (move == 174) {
            void *catalog = cro_target_Battle_inputcatalog_06e564(scene->config->load);
            __nop();
            void *actor = cro_target_Battle_inputoptions_091690(catalog, local);
            __nop();
            __nop();
            command_class = cro_target_Battle_commandclass_06a2e8(actor);
        }
        unsigned option;
        switch (command_class) {
        case 0: option = cro_target_Battle_commandfilter_0001f0(move, 11) != 0; break;
        case 1: option = 5; break;
        case 2: option = 6; break;
        case 3: option = 3; break;
        case 4: option = 2; break;
        case 5: option = 4; break;
        case 6: option = 7; break;
        case 7: option = 9; break;
        case 8: option = 8; break;
        case 9: option = 10; break;
        case 10: option = 11; break;
        case 11: option = 12; break;
        case 12: option = 13; break;
        default: option = 14; break;
        }
        scratch.option = option;
        scratch.load = scene->config->load;
        const unsigned mode = cro_target_Battle_mode_06e924(scratch.load);
        // The original alternate table is guarded by a constant false flag.
        const bool alternate_table = false;
        if (alternate_table)
            memcpy(scratch.available, cro_address_Battle_06ae20.alternate, sizeof(scratch.available));
        else
            memcpy(scratch.available, cro_address_Battle_06ae20.normal, sizeof(scratch.available));
        request.targets[0].available = scratch.available[mode][0];
        request.targets[1].available = scratch.available[mode][1];
        request.targets[2].available = scratch.available[mode][2];
        request.targets[3].available = scratch.available[mode][3];
        ChoiceLoadState *load = scene->config->load;
        const unsigned current = scene->config->local_slot;
        const unsigned query = cro_target_Battle_inputquery_06b6f4(load);
        const unsigned position = load->view->methods->target_position(load->view, query, current);
        const bool special_mode = cro_target_Battle_mode_06e924(scene->config->load) == 2;
        __schedule_barrier();
        __nop();
        signed char exclude;
        if (special_mode) {
            if (position == 0)
                exclude = cro_address_Battle_06ae24[0].slot_id;
            else if (position == 1)
                exclude = cro_address_Battle_06ae24[1].slot_id;
            else if (position == 2)
                exclude = cro_address_Battle_06ae24[2].slot_id;
            else if (position == 3)
                exclude = cro_address_Battle_06ae24[3].slot_id;
            else
                exclude = 0;
        } else {
            if (position == 0)
                exclude = cro_address_Battle_06ae24[0].slot_id;
            else if (position == 2)
                exclude = cro_address_Battle_06ae24[1].slot_id;
            else if (position == 1)
                exclude = cro_address_Battle_06ae24[2].slot_id;
            else if (position == 3)
                exclude = cro_address_Battle_06ae24[3].slot_id;
            else
                exclude = 0;
        }
        request.targets[exclude].available = 0;
        memcpy(scratch.mappings, cro_address_Battle_06ae20.mappings, sizeof(scratch.mappings));
        scratch.mappings[0].slot = cro_target_Battle_choicecommandmode_06a250(scene, 0);
        scratch.mappings[1].slot = cro_target_Battle_choicecommandmode_06a250(scene, 1);
        scratch.mappings[2].slot = cro_target_Battle_choicecommandmode_06a250(scene, 2);
        scratch.mappings[3].slot = cro_target_Battle_choicecommandmode_06a250(scene, 3);
        request.network_mode = mode == 2;
        ChoiceLoadProvider *provider = scratch.load->view;
        for (unsigned i = 0; i < 4; ++i) {
            ChoiceCommandMapping *mapping = &scratch.mappings[i];
            ChoiceCommandTarget *target = &request.targets[mapping->position];
            ChoiceOptionList *participant = cro_target_Battle_choicecommandtarget_06e914(scratch.load, mapping->slot);
            const bool found = participant != 0;
            __schedule_barrier();
            __nop();
            if (found) {
                if (request.network_mode == 1) {
                    scratch.client = provider->methods->client_id(provider, mapping->slot);
                    const void *local_status = provider->methods->local_status(provider, scratch.client);
                    if (local_status) {
                        cro_target_Battle_choicecommandname_001590(local_status, target->nickname);
                        target->remote_name = 0;
                        __nop();
                    } else {
                        const void *remote_name = provider->methods->remote_name(provider, &target->name_attribute, scratch.client);
                        if (remote_name) {
                            cro_target_Battle_choicecommandstring_001598(remote_name, target->nickname, 13);
                            target->remote_name = 1;
                        } else {
                            cro_target_Battle_four_000188(0, 0, 0, 0);
                        }
                    }
                    target->corner_color = cro_target_Battle_choicecommandcolor_000470(scratch.client);
                }
                if (!cro_target_Battle_choicecommandinvalid_091660(participant))
                    target->participant = participant;
            }
            target->slot = mapping->slot;
        }
        if (mode == 0) {
            cro_target_Battle_three_0001b8(0, 0, 0);
            __nop();
            __nop();
        } else if (mode == 1 || mode == 3) {
            cro_target_Battle_choicecommandnormal_055410(scene, &request, scratch.option, scene->config->selection);
            __nop();
            __nop();
        } else if (mode == 2) {
            cro_target_Battle_choicecommandalternate_0557ac(scene, &request, scratch.option, scene->config->selection);
            __nop();
            __nop();
        } else {
            cro_target_Battle_four_000188(0, 0, 0, 0);
        }
        for (unsigned i = 0; i < 4; ++i) {
            ChoiceCommandTarget *target = &request.targets[i];
            ChoiceOptionList *participant = target->participant;
            if (participant && target->selectable == 1 && target->available) {
                const unsigned char destination = participant->category;
                const unsigned char actor = scene->config->actor->category;
                target->effectiveness = cro_target_Battle_choicecommandeffect_09a348(
                    scene->config->load, &target->detail, scene->config->move, actor, destination);
            }
        }
        void *memory = cro_target_Battle_inputalloc_000210(384, scene->heap->allocator);
        ChoicePhaseState *view = memory ? cro_target_Battle_choicecommandctor_0a31e0(memory, &request) : 0;
        scene->view = view;
        if (!view)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        cro_target_Battle_choicecommandready_0a20ac(scene->view);
        cro_target_Battle_choicecommandvisible_000708(scene->view, 0);
        cro_target_Battle_choicecommandenable_000f00(scene->view, 1);
        return;
    }
    if (phase == 3)
        return cro_target_Battle_choicecommandphase_06a304(scene->view, 1);
    if (phase == 4) {
        ChoiceLoadProvider *provider = scene->config->load->view;
        return cro_target_Battle_choicecommandvisible_000708(scene->view, provider->methods->visibility(provider));
    }
    if (phase == 5)
        return cro_target_Battle_choicecommandvisible_000708(scene->view, 0);
    if (phase == 6) {
        cro_target_Battle_choicecommandvisible_000708(scene->view, 0);
        return cro_target_Battle_choicecommandphase_06a304(scene->view, 3);
    }
}


struct ChoiceNumberPrinter;
struct ChoiceNumberPrinterMethods {
    void (*reserved[88])();
    void (*select_message)(ChoiceNumberPrinter *, const void *, unsigned);
};
struct ChoiceNumberPrinter {
    const ChoiceNumberPrinterMethods *methods;
    unsigned char reserved_004[668];
    const void *message;
    void *string;
    void *words;
};
struct ChoiceNumberPrinterOwner {
    unsigned reserved;
    ChoiceNumberPrinter *printer;
};
extern "C" void cro_target_Battle_choicenumber_001400(void *, unsigned, int, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_choicenumberexpand_000d88(void *, void *, const void *);
extern "C" void cro_target_Battle_choicenumbertext_0004f0(void *, const void *, unsigned);

// CRO file offset 0x72394.
extern "C" void battle_print_choice_number(ChoiceNumberPrinterOwner *owner, void *pane, unsigned message,
    int value, unsigned digits, unsigned zero_pad, unsigned display_type)
{
    ChoiceNumberPrinter *printer = owner->printer;
    const void *format = printer->message;
    void *text = printer->string;
    void *words = printer->words;
    printer->methods->select_message(printer, format, message);
    if (zero_pad)
        cro_target_Battle_choicenumber_001400(words, 0, value, digits, display_type, 0);
    else
        cro_target_Battle_choicenumber_001400(words, 0, value, digits, display_type, 1);
    cro_target_Battle_choicenumberexpand_000d88(words, text, format);
    cro_target_Battle_choicenumbertext_0004f0(pane, text, 10);
}

struct BattleItemConfirmEntry {
    unsigned value;
    unsigned short maximum;
    unsigned short packed;
};
struct BattleItemConfirmSelection {
    unsigned char mode;
    unsigned char reserved[3];
    void *party;
    unsigned result;
    unsigned catalog_value;
    BattleItemConfirmEntry entries[4];
    unsigned char count;
    unsigned char excluded;
    unsigned char reserved_032[16];
    unsigned short selected;
    unsigned short first_result;
    unsigned short reserved_046;
    unsigned short third_result;
    unsigned short reserved_04a;
    unsigned short second_result;
};
struct BattleItemConfirmConfiguration {
    void *heap;
    void *alternate_heap;
    void *secondary_heap;
    void *scene;
    void *trainer;
    unsigned char selected;
    unsigned char reserved_015[3];
    unsigned command_kind;
    void *current;
    void *participant;
    void *load;
    BattleItemConfirmEntry *entry;
    unsigned first_result;
    unsigned char ready;
    unsigned char reserved_031[3];
    unsigned char result;
    unsigned char pending;
    unsigned short result_value;
};
struct BattleItemChoiceScene {
    unsigned reserved;
    void *services;
    unsigned char reserved_008[8];
    ChoiceInputHeap *heap;
    unsigned char reserved_014[548];
    BattleItemConfirmSelection selection;
    unsigned char reserved_288[908 - 568 - sizeof(BattleItemConfirmSelection)];
    BattleItemConfirmConfiguration confirm;
    unsigned char reserved_3c4[84];
    void *bag;
    void *reserved_41c;
    void *frame;
    void *reserved_424;
    void *load;
    unsigned char reserved_42c[204];
    void *heap_primary;
    void *heap_secondary;
};
struct BattleItemChoiceController {
    unsigned char mode;
    unsigned char reserved[3];
    unsigned first_result;
    unsigned second_result;
    unsigned third_result;
    BattleItemChoiceScene *scene;
    unsigned state;
    unsigned short selection;
    unsigned short reserved_01a;
    void *source;
    unsigned pending;
    unsigned char ready;
};
typedef char BattleConfirmSelectionOffset[(offsetof(BattleItemChoiceScene, selection) == 568) ? 1 : -1];
typedef char BattleConfirmConfigurationOffset[(offsetof(BattleItemChoiceScene, confirm) == 908) ? 1 : -1];
typedef char BattleConfirmHeapOffset[(offsetof(BattleItemChoiceScene, heap_primary) == 1272) ? 1 : -1];

struct BattleConfirmFrame {
    unsigned char reserved[20];
    ChoiceInputHeap *owner;
    unsigned reserved_018;
    BattleItemConfirmConfiguration *config;
    ChoiceStatusHeap *heap;
    void *backing_heap;
    unsigned char reserved_028[12];
    void *display;
    void *text;
};
extern "C" void cro_target_Battle_itembagmode_0012d8(void *, unsigned);
extern "C" unsigned cro_target_Battle_itembagready_0012e0(void *);
extern "C" BattleConfirmFrame *cro_target_Battle_itemconfirmctor_061080(void *);
extern "C" void cro_target_Battle_itemconfirmbind_060e94(BattleConfirmFrame *, BattleItemConfirmConfiguration *);
extern "C" void cro_target_Battle_itemreadselection_099df8(void *, BattleItemConfirmEntry *);
extern "C" void *cro_target_Battle_itemroster_06e564(void *);
extern "C" void cro_target_Battle_itembaginit_0012e8(void *, void *, void *);
extern "C" void *cro_target_Battle_itembagctor_0012f0(void *);
extern "C" void cro_target_Battle_itembagtask_001300(void *, BattleItemConfirmSelection *, void *, void *);
extern "C" void *cro_target_Battle_itemdisplayctor_001308(void *, void *, void *, unsigned);
extern "C" void cro_target_Battle_itemconfirmphase_06c674(BattleConfirmFrame *, unsigned);
extern "C" unsigned cro_target_Battle_itemparticipantstatus_0907fc(void *, unsigned);
extern "C" void *cro_target_Battle_itemrosterparticipant_091690(void *, unsigned);

static __forceinline void *scene_item_trainer(BattleItemChoiceScene *scene)
{
    return cro::field<void *>(cro::field<void *>(scene->services, 176), 1216);
}

// CRO file offset 0x60a34. Advance the item selection controller and create its confirmation frame.
extern "C" void battle_item_choice_set_state(BattleItemChoiceController *controller, unsigned state)
{
    controller->state = state;
    if (state == 1) {
        if (cro_target_Battle_itembagready_0012e0(controller->scene->bag))
            cro_target_Battle_itembagmode_0012d8(controller->scene->bag, 1);
    } else if (state == 2) {
        BattleItemConfirmSelection *selection = &controller->scene->selection;
        BattleItemConfirmConfiguration *config = &controller->scene->confirm;
        controller->first_result = selection->first_result;
        controller->second_result = selection->second_result;
        controller->third_result = selection->third_result;
        if (controller->scene->frame)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        ChoiceInputHeap *heap = controller->scene->heap;
        void *memory = cro_target_Battle_inputalloc_000210(64, heap->allocator);
        BattleConfirmFrame *frame = memory ? cro_target_Battle_itemconfirmctor_061080(memory) : 0;
        cro_target_Battle_inputregisterchild_000f08(heap, reinterpret_cast<ChoiceInputChild *>(frame));
        frame->owner = heap;
        controller->scene->frame = frame;
        if (!frame)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        BattleItemChoiceScene *scene = controller->scene;
        config->heap = scene->heap_primary;
        config->alternate_heap = scene->heap_secondary;
        config->scene = cro::field<void *>(controller->scene->services, 12);
        config->trainer = scene_item_trainer(controller->scene);
        config->load = controller->scene->load;
        config->entry = &controller->scene->selection.entries[selection->selected];
        config->first_result = selection->first_result;
        config->selected = selection->selected;
        config->secondary_heap = scene->heap_secondary;
        config->ready = 1;
        return cro_target_Battle_itemconfirmbind_060e94(static_cast<BattleConfirmFrame *>(controller->scene->frame), &controller->scene->confirm);
    } else if (state == 3) {
        controller->second_result = ~0u;
        controller->first_result = 0;
        controller->third_result = ~0u;
        if (controller->scene->bag)
            cro_target_Battle_itembagmode_0012d8(controller->scene->bag, 2);
    } else if (state == 4 && controller->scene->bag) {
        cro_target_Battle_itembagmode_0012d8(controller->scene->bag, 2);
    }
}

// CRO file offset 0x60c08. Prepare the party item list and allocate the bag frame.
extern "C" void battle_item_choice_initialize_bag(BattleItemChoiceController *controller)
{
    BattleItemConfirmSelection *selection = &controller->scene->selection;
    if (!controller->scene->selection.party)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    cro_target_Battle_itemreadselection_099df8(controller->scene->load, selection->entries);
    if (reinterpret_cast<unsigned>(controller->scene) + 584u == 0)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    selection->mode = 2;
    selection->catalog_value = cro::field<unsigned>(controller->scene->load, 100);
    selection->excluded = 6;
    void *roster = cro_target_Battle_itemroster_06e564(controller->scene->load);
    const unsigned count = cro::field<unsigned char>(roster, 24);
    for (unsigned index = 0; index < count; ++index) {
        void *participant = cro_target_Battle_itemrosterparticipant_091690(roster, static_cast<unsigned char>(index));
        if (participant && cro_target_Battle_itemparticipantstatus_0907fc(participant, 19)) {
            selection->excluded = index;
            break;
        }
    }
    if (selection->count <= selection->selected)
        selection->selected = 0;
    selection->first_result = 0;
    volatile BattleItemConfirmSelection *packed_selection = selection;
    #pragma unroll(4)
    for (unsigned index = 0; index < 4; ++index) {
        volatile BattleItemConfirmEntry &entry = packed_selection->entries[packed_selection->selected];
        unsigned packed = entry.packed;
        unsigned maximum = entry.maximum;
        unsigned value = packed & 0xfffu;
        if (value + (packed >> 12) >= maximum)
            entry.packed = value & 0xf000u;
    }
    if (controller->mode == 2)
        selection->result = 0;
    cro_target_Battle_itembaginit_0012e8(selection->party, controller->source, controller->scene->heap_secondary);
    if (controller->scene->bag)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    ChoiceInputHeap *heap = controller->scene->heap;
    void *memory = cro_target_Battle_inputalloc_000210(408, heap->allocator);
    void *bag = memory ? cro_target_Battle_itembagctor_0012f0(memory) : 0;
    cro_target_Battle_inputregisterchild_000f08(heap, static_cast<ChoiceInputChild *>(bag));
    cro::field<ChoiceInputHeap *>(bag, 20) = heap;
    controller->scene->bag = bag;
    if (!bag)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    typedef unsigned (*Query)(void *);
    void *service = controller->scene->services;
    const Query *methods = *static_cast<const Query **>(service);
    if (methods[7](service) == 1)
        cro_target_Battle_choicebagrefresh_0012f8(controller->scene->bag);
    BattleItemChoiceScene *scene = controller->scene;
    return cro_target_Battle_itembagtask_001300(scene->bag, &scene->selection, reinterpret_cast<unsigned char *>(scene) + 1268, scene_item_trainer(scene));
}

// CRO file offset 0x60e94. Bind the item confirmation resources and build their local heap.
extern "C" void battle_bind_item_confirm_frame(BattleConfirmFrame *frame, BattleItemConfirmConfiguration *config)
{
    if (!config)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!config->scene)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!config->load)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!config->heap)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!config->alternate_heap)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!config->entry)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!config->trainer)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    frame->config = config;
    config->result = 0;
    config->pending = 0;
    config->result_value = 0;
    void *backing_heap = cro_target_Battle_statusheap_000270(frame->config->heap, -2, 4096, 0, false, 0);
    frame->backing_heap = backing_heap;
    void *memory = cro_target_Battle_inputalloc_000210(36, backing_heap);
    ChoiceStatusHeap *heap = memory ? cro_target_Battle_statusheapctor_0006f0(memory) : 0;
    frame->heap = heap;
    cro_target_Battle_statusheapinit_0006f8(heap, frame->config->heap, frame->config->alternate_heap, 204800, 819200);
    void *display = cro_target_Battle_inputalloc_000210(20, frame->heap->allocator);
    if (display)
        display = cro_target_Battle_itemdisplayctor_001308(display, cro::field<void *>(frame->heap, 4), frame->heap->allocator, 0);
    frame->display = display;
    void *text = cro_target_Battle_inputalloc_000210(16, frame->heap->allocator);
    if (text)
        text = cro_target_Battle_statustext_000260(text, 108, frame->heap->allocator);
    frame->text = text;
    return cro_target_Battle_itemconfirmphase_06c674(frame, 1);
}

struct BattleItemLayoutPair { unsigned value; unsigned kind; };
struct BattleLayoutFloat7 { float values[7]; };
struct BattleLayoutFloat8 { float values[8]; };
struct BattleLayoutWordPair { unsigned first, second; };
struct BattleItemAnimationData {
    BattleLayoutFloat7 first;
    unsigned selected;
    BattleLayoutFloat8 middle;
    BattleLayoutFloat8 final;
    BattleLayoutWordPair tail;
    unsigned last;
};
struct BattleItemLayoutData {
    union {
        unsigned words[33];
        struct { unsigned header[6]; BattleItemAnimationData animation; } fields;
    };
};
struct BattleItemLayoutView {
    const void *methods;
    void *controller;
    unsigned word_008;
    unsigned word_00c;
    void *layout;
    unsigned layout_index;
    void *archive;
    unsigned word_01c;
    unsigned word_020;
    unsigned word_024;
    unsigned char reserved_028[12];
    union { unsigned animation_ids[27]; BattleItemAnimationData animation; };
    unsigned char reserved_0a0[17];
    unsigned char state;
    unsigned char pending;
};
extern "C" const unsigned char cro_address_Battle_06115c[];
extern "C" const unsigned char cro_address_Battle_0612c0[];
extern "C" void *cro_target_Battle_itempane_000550(void *, unsigned);

// CRO file offset 0x610d0. Bind the first item layout configuration.
extern "C" void battle_initialize_item_layout_record(void *view, void *controller, const BattleItemLayoutData *configuration, unsigned kind)
{
    cro::field<void *>(view, 4) = controller;
    cro::field<const void *>(view, 0) = cro_address_Battle_06115c;
    cro::field<unsigned>(view, 8) = configuration->words[1];
    cro::field<unsigned>(view, 12) = configuration->words[0];
    cro::field<unsigned>(view, 16) = configuration->words[2];
    cro::field<unsigned>(view, 20) = configuration->words[3];
    const BattleItemLayoutPair pair = {configuration->words[4], kind};
    cro::field<BattleItemLayoutPair>(view, 24) = pair;
    cro::field<unsigned char>(view, 61) = 0;
    cro::field<unsigned char>(view, 96) = 0;
    cro::field<unsigned char>(view, 60) = 0;
    for (unsigned index = 5; index < 12; ++index)
        cro::field<unsigned>(view, 12 + index * 4) = configuration->words[index];
}

// CRO file offset 0x61160. Activate an item layout animation and hide its selected control.
extern "C" void battle_activate_item_layout_selection(BattleItemLayoutView *view, unsigned selected)
{
    typedef unsigned (*Query)(void *);
    const Query *methods = *static_cast<const Query **>(view->controller);
    if (methods[31](view->controller) != 2)
        return;
    unsigned animation = 11;
    if (selected == 0)
        animation = 9;
    else if (selected == 1)
        animation = 10;
    else if (selected == 2)
        animation = 11;
    else if (selected == 3)
        animation = 12;
    cro_target_Battle_actorstartanimation_0004c8(view->layout, view->layout_index, view->animation_ids[animation], 1, 1);
    void *pane = cro_target_Battle_itempane_000550(view->archive, view->animation_ids[26]);
    cro::field<unsigned char>(pane, 68) &= ~1u;
}

// CRO file offset 0x611e4. Construct the animated item layout from its configuration.
extern "C" BattleItemLayoutView *battle_initialize_animated_item_layout(BattleItemLayoutView *view, void *controller, const BattleItemLayoutData *configuration, unsigned kind)
{
    view->controller = controller;
    view->methods = cro_address_Battle_0612c0;
    view->word_008 = configuration->words[1];
    view->layout = reinterpret_cast<void *>(configuration->words[2]);
    view->layout_index = configuration->words[0];
    view->archive = reinterpret_cast<void *>(configuration->words[3]);
    view->word_01c = configuration->words[4];
    view->word_024 = kind;
    view->word_020 = configuration->words[5];
    view->state = 0;
    view->pending = 0;
    view->word_00c = 0;
    view->animation.first = configuration->fields.animation.first;
    view->animation.selected = configuration->fields.animation.selected;
    view->animation.middle = configuration->fields.animation.middle;
    view->animation.final = configuration->fields.animation.final;
    view->animation.tail = configuration->fields.animation.tail;
    view->animation.last = configuration->fields.animation.last;
    cro_target_Battle_actorstartanimation_0004c8(view->layout, view->layout_index, configuration->words[13], 1, 1);
    cro_target_Battle_actorstartanimation_0004c8(view->layout, view->layout_index, view->animation_ids[6], 1, 1);
    return view;
}

extern "C" unsigned cro_target_Battle_itemmode_06e924(void *);

// CRO file offset 0x612d8. Reset the choice state and bind its initial roster participant.
extern "C" void battle_initialize_item_choice_controller(BattleItemChoiceController *controller, unsigned mode, void *source)
{
    if (!source)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    controller->state = ~0u;
    controller->selection = 0;
    controller->pending = 0;
    controller->ready = 0;
    controller->second_result = ~0u;
    controller->first_result = 0;
    controller->third_result = ~0u;
    controller->source = source;
    controller->mode = mode;
    controller->scene->confirm.current = 0;
    if (cro_target_Battle_itemmode_06e924(controller->scene->load)) {
        if (cro_target_Battle_itemmode_06e924(controller->scene->load) != 3) {
            controller->scene->confirm.participant = 0;
            return;
        }
    }
    controller->scene->confirm.participant = cro_target_Battle_itemrosterparticipant_091690(source, 0);
}

extern "C" unsigned cro_target_Battle_itemlinkedcheck_07ff2c(void *);

// CRO file offset 0x61428. Query a linked item's scene record when all owners are available.
extern "C" unsigned battle_query_linked_item_scene(void *view)
{
    void *first = cro::field<void *>(view, 112);
    if (!first)
        return 0;
    void *second = cro::field<void *>(first, 208);
    if (!second)
        return 0;
    void *record = reinterpret_cast<unsigned char *>(second) + 328;
    if (!record)
        return 0;
    return cro_target_Battle_itemlinkedcheck_07ff2c(record);
}

struct BattleItemChoiceOutput {
    unsigned char ids[5], slots[5];
    unsigned short values[5];
    unsigned char flags[5], count, capacity, result;
};
extern "C" unsigned cro_target_Battle_widgetready_001310(void *);
extern "C" void cro_target_Battle_widgetsubmit_001318(void *, void *);
extern "C" void cro_target_Battle_choicerecordclear_062830(void *);
extern "C" void cro_target_Battle_choicerecordappend_0627f0(void *, unsigned);
extern "C" void cro_target_Battle_appendchoice_062748(BattleItemChoiceOutput *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_pollitemchoice_0622c8(BattleItemChoiceController *);
extern "C" void cro_target_Battle_formatitemchoice_02b1a0(BattleItemChoiceOutput *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_releaseitemchoice_062d74(void *);
extern "C" void cro_target_Battle_restoreitemchoice_062f08(void *, void *);
extern "C" void cro_target_Battle_deleteitemchoice_001320(void *);

static __forceinline void release_item_choice(SceneChoiceCommand *command)
{
    void *scene = cro::field<void *>(command, 32);
    cro_target_Battle_releaseitemchoice_062d74(cro::field<void *>(scene, 1064));
    scene = cro::field<void *>(command, 32);
    cro_target_Battle_restoreitemchoice_062f08(cro::field<void *>(scene, 1064), static_cast<unsigned char *>(scene) + 584);
    scene = cro::field<void *>(command, 32);
    cro_target_Battle_deleteitemchoice_001320(cro::field<void *>(scene, 572));
    cro::field<unsigned char>(command, 16) = 255;
}

// CRO file offset 0x614a4. Poll the scene choice command and collect its completed selections.
extern "C" unsigned battle_poll_scene_item_command(SceneChoiceCommand *command, BattleItemChoiceOutput *output)
{
    if (!output)
        cro_target_Battle_three_0001b8(0, 0, 0);
    if (command->phase == 0) {
        SceneChoiceCommandState *state = command->state;
        unsigned char *request = reinterpret_cast<unsigned char *>(state) + 328;
        void *widget = cro::field<void *>(state, 1044);
        if (widget) {
            if (cro_target_Battle_widgetready_001310(widget) && cro::field<unsigned char>(command->state, 555) == 5) {
                state = command->state;
                for (unsigned i = 0; i < 2; ++i) {
                    cro::field<unsigned char>(state, 888 + i * 12) = 255;
                    cro::field<unsigned>(state, 880 + i * 12) = 0;
                    cro::field<unsigned>(state, 884 + i * 12) = 0;
                }
                command->state->fifth_value = 0;
                request[181] = command->selection;
                request[224] = 0;
                cro_target_Battle_widgetsubmit_001318(cro::field<void *>(command->state, 1044), request);
            }
        } else {
            if (!request[228])
                return 0;
            if (cro::field<unsigned char>(state, 555) == 5) {
                if (state->fifth_value)
                    cro_target_Battle_four_000188(0, 0, 0, 0);
                cro_target_Battle_beginchoicecommand_0628e0(command, 3, output);
            } else if (cro::field<unsigned char>(state, 555) == 2)
                cro_target_Battle_beginchoicecommand_0628e0(command, 1, output);
            else
                return 0;
        }
    }
    if (command->phase == 1)
        cro_target_Battle_beginchoicecommand_0628e0(command, 2, output);
    if (command->phase == 2) {
        SceneChoiceCommandState *state = command->state;
        unsigned char *record = reinterpret_cast<unsigned char *>(state) + 740;
        if (!record[0] || cro::field<void *>(state, 1052))
            return 0;
        cro_target_Battle_choicerecordclear_062830(reinterpret_cast<unsigned char *>(command) + 60);
        cro_target_Battle_choicerecordappend_0627f0(reinterpret_cast<unsigned char *>(command) + 60, cro::field<unsigned>(record, 12));
        if (!record[4])
            cro_target_Battle_beginchoicecommand_0628e0(command, 0, output);
        if (record[4] == 2) {
            unsigned char selected = record[16];
            cro::field<unsigned char>(command->state, 557) = selected;
            cro_target_Battle_getchoiceoutput_0627b4(cro::field<ChoiceLoadState *>(command->state, 1064), command->mode);
            output->result = 0;
            cro_target_Battle_appendchoice_062748(output, command->mode, selected);
            return static_cast<unsigned char>(selected + 10);
        } else if (record[4] == 3) {
            unsigned count = command->state->fifth_value;
            if (count <= 1)
                cro_target_Battle_beginchoicecommand_0628e0(command, 0, output);
            else {
                if (count == 2) {
                    output->result = 0;
                    cro_target_Battle_appendchoice_062748(output, 0, static_cast<unsigned char>(cro::field<unsigned>(record, 144)));
                    cro_target_Battle_appendchoice_062748(output, 1, static_cast<unsigned char>(cro::field<unsigned>(record, 156)));
                    for (unsigned index = 0; index < output->capacity; ++index)
                        cro_target_Battle_getchoiceoutput_0627b4(cro::field<ChoiceLoadState *>(command->state, 1064), index);
                    return 10;
                }
            }
            if (count <= 1 && record[4] == 1)
                cro_target_Battle_beginchoicecommand_0628e0(command, 4, output);
        } else if (record[4] == 1)
            cro_target_Battle_beginchoicecommand_0628e0(command, 4, output);
    }
    if (command->phase == 4) {
        BattleItemChoiceController *controller = reinterpret_cast<BattleItemChoiceController *>(reinterpret_cast<unsigned char *>(command) + 16);
        unsigned result = cro_target_Battle_pollitemchoice_0622c8(controller);
        SceneChoiceCommandState *state = command->state;
        cro::field<unsigned>(state, 1216) = controller->first_result;
        cro::field<unsigned>(state, 1220) = controller->second_result;
        cro::field<unsigned>(state, 1224) = controller->third_result;
        if (result == 1) {
            output->result = 0;
            cro_target_Battle_formatitemchoice_02b1a0(output, static_cast<unsigned char>(cro::field<unsigned>(command->state, 1220)),
                static_cast<unsigned short>(cro::field<unsigned>(command->state, 1216)), static_cast<unsigned char>(cro::field<unsigned>(command->state, 1224)));
            release_item_choice(command);
            return 4;
        }
        if (result == 2) {
            release_item_choice(command);
            cro_target_Battle_beginchoicecommand_0628e0(command, 2, output);
        }
    }
    if (command->phase == 3) {
        output->result = 1;
        return 2;
    }
    return 0;
}

extern "C" void *cro_target_Battle_statlayoutcontext_0004d8(void *, unsigned);
extern "C" unsigned cro_target_Battle_statdisplaykind_07b720(void *, unsigned, unsigned);
extern "C" void *cro_target_Battle_statpane_000530(void *, unsigned, unsigned, void *);
extern "C" void *cro_target_Battle_stattexturemanager_001330(void *);
extern "C" void cro_target_Battle_statpaneshow_0004c0(void *, void *, unsigned);
extern "C" unsigned cro_target_Battle_stattexturecontext_001338(void *);
extern "C" void *cro_target_Battle_stattexture_001340(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_statmaterialtexture_001348(void *, void *);
extern "C" const unsigned cro_address_Battle_061a38[];

// CRO file offset 0x618ac. Refresh the six stat-change indicators.
extern "C" void battle_refresh_stat_indicators(void *view)
{
    void *context = cro_target_Battle_statlayoutcontext_0004d8(cro::field<void *>(view, 8), cro::field<unsigned>(view, 12));
    for (int i = 0; i < 6; ++i) {
        unsigned kind;
        if (cro::field<void *>(view, 28))
            kind = cro_target_Battle_statdisplaykind_07b720(view, 1, static_cast<unsigned char>(i));
        else
            kind = cro_target_Battle_statdisplaykind_07b720(view, 0, static_cast<unsigned char>(i));
        void *pane = cro_target_Battle_statpane_000530(cro::field<void *>(view, 16), cro::field<unsigned>(view, 20), cro_address_Battle_061a38[i], context);
        void *manager = cro_target_Battle_stattexturemanager_001330(cro::field<void *>(view, 16));
        void *texture;
        if (kind == 0) {
            cro_target_Battle_statpaneshow_0004c0(cro::field<void *>(view, 8), pane, 1);
            texture = cro_target_Battle_stattexture_001340(manager, 16, cro_target_Battle_stattexturecontext_001338(context));
        } else if (kind == 1) {
            cro_target_Battle_statpaneshow_0004c0(cro::field<void *>(view, 8), pane, 1);
            texture = cro_target_Battle_stattexture_001340(manager, 17, cro_target_Battle_stattexturecontext_001338(context));
        } else if (kind == 2) {
            cro_target_Battle_statpaneshow_0004c0(cro::field<void *>(view, 8), pane, 1);
            texture = cro_target_Battle_stattexture_001340(manager, 18, cro_target_Battle_stattexturecontext_001338(context));
        } else {
            cro_target_Battle_statpaneshow_0004c0(cro::field<void *>(view, 8), pane, 0);
            continue;
        }
        if (texture) {
            typedef void *(*PaneQuery)(void *, unsigned);
            pane = (*static_cast<PaneQuery **>(pane))[10](pane, 0);
            cro_target_Battle_statmaterialtexture_001348(cro::field<void *>(pane, 120), texture);
            cro::field<unsigned char>(pane, 124) &= ~8u;
        }
    }
}

extern "C" unsigned cro_target_Battle_statvalue_0903c4(void *, unsigned);
extern "C" unsigned cro_target_Battle_statisinactive_091660(void *);

// CRO file offset 0x61a3c. Start the stat change animation after detecting a new value.
extern "C" void battle_start_stat_value_animation(void *view, unsigned duration)
{
    unsigned current = cro_target_Battle_statvalue_0903c4(cro::field<void *>(view, 12), 13);
    typedef unsigned (*BusyQuery)(void *);
    void *controller = cro::field<void *>(view, 4);
    if ((*static_cast<BusyQuery **>(controller))[72](controller) || cro::field<unsigned>(view, 44) == current)
        return;
    if (!cro_target_Battle_statisinactive_091660(cro::field<void *>(view, 12)) || cro::field<unsigned>(view, 40))
        cro_target_Battle_statpaneshow_0004c0(cro::field<void *>(view, 16), cro::field<void *>(view, 32), 1);
    unsigned previous = cro::field<unsigned>(view, 40);
    cro::field<unsigned char>(view, 176) = 1;
    cro::field<unsigned>(view, 44) = current;
    cro::field<unsigned>(view, 48) = previous;
    cro::field<unsigned>(view, 172) = 5;
    cro::field<BattleLayoutWordPair>(view, 164) = (BattleLayoutWordPair){0, duration};
}

extern "C" void cro_target_Battle_resetitemload_09a39c(void *);
extern "C" void cro_target_Battle_setitemstate_060a34(BattleItemChoiceController *, unsigned);
extern "C" void cro_target_Battle_inititembag_060c08(BattleItemChoiceController *);
extern "C" void cro_target_Battle_readitemconfirmation_099f78(void *, void *, unsigned);
extern "C" unsigned cro_target_Battle_itemfirstresult_0dfbd8(void *);

// CRO file offset 0x62078. Open the requested item-choice mode.
extern "C" void battle_begin_item_choice(BattleItemChoiceController *controller, unsigned kind, unsigned pending)
{
    if (static_cast<signed char>(controller->mode) == -1)
        cro_target_Battle_three_0001b8(0, 0, 0);
    cro_target_Battle_resetitemload_09a39c(controller->scene->load);
    controller->second_result = ~0u;
    controller->first_result = 0;
    controller->pending = pending;
    BattleItemConfirmConfiguration *config = &controller->scene->confirm;
    controller->third_result = ~0u;
    ChoiceRefreshTarget *refresh = cro::field<ChoiceRefreshTarget *>(controller->scene, 1036);
    if (refresh)
        cro_target_Battle_refreshchoice_06d4f4(refresh, 1);
    if (kind == 0)
        config->command_kind = ~0u;
    else if (kind == 1)
        config->command_kind = 60;
    else if (kind == 2)
        config->command_kind = 59;
    else if (kind == 3)
        config->command_kind = 58;
    else if (kind == 4)
        config->command_kind = 61;
    else if (kind == 5 || kind == 6)
        config->command_kind = 63;
    else if (kind == 7)
        config->command_kind = 66;
    BattleItemConfirmSelection *selection = &controller->scene->selection;
    if (controller->mode == 1) {
        config->ready = 0;
        cro_target_Battle_readitemconfirmation_099f78(controller->scene->load, reinterpret_cast<unsigned char *>(controller->scene) + 600, 2);
        if (controller->scene->frame)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        ChoiceInputHeap *heap = cro::field<ChoiceInputHeap *>(controller->scene, 12);
        void *memory = cro_target_Battle_inputalloc_000210(64, heap->allocator);
        BattleConfirmFrame *frame = memory ? cro_target_Battle_itemconfirmctor_061080(memory) : 0;
        cro_target_Battle_inputregisterchild_000f08(heap, reinterpret_cast<ChoiceInputChild *>(frame));
        frame->owner = heap;
        controller->scene->frame = frame;
        if (!frame)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        BattleItemChoiceScene *scene = controller->scene;
        config->heap = scene->heap_primary;
        config->alternate_heap = scene->heap_secondary;
        config->scene = cro::field<void *>(controller->scene->services, 12);
        config->trainer = scene_item_trainer(controller->scene);
        config->load = controller->scene->load;
        config->entry = reinterpret_cast<BattleItemConfirmEntry *>(reinterpret_cast<unsigned char *>(controller->scene) + 600);
        config->first_result = cro_target_Battle_itemfirstresult_0dfbd8(controller->scene->load);
        config->secondary_heap = scene->heap_secondary;
        config->selected = 2;
        cro_target_Battle_itemconfirmbind_060e94(static_cast<BattleConfirmFrame *>(controller->scene->frame), &controller->scene->confirm);
    } else if (controller->mode == 0) {
        selection->count = 4;
        cro_target_Battle_inititembag_060c08(controller);
        cro_target_Battle_setitemstate_060a34(controller, 0);
    } else if (controller->mode == 2) {
        selection->count = 2;
        cro_target_Battle_inititembag_060c08(controller);
        cro_target_Battle_setitemstate_060a34(controller, 0);
    }
}

// CRO file offset 0x62748. Add an output identifier and initialize its paired slot.
extern "C" void battle_append_choice_output(BattleItemChoiceOutput *output, unsigned slot, unsigned id)
{
    if (output->count < output->capacity) {
        output->ids[output->count] = id;
        output->slots[output->count] = slot;
        output->values[output->count] = 0;
        output->flags[output->count] = 0;
        ++output->count;
    } else
        cro_target_Battle_four_000188(0, 0, 0, 0);
}

// CRO file offset 0x62854. Reset the command for an alternate item selection.
extern "C" void battle_begin_alternate_item_command(SceneChoiceCommandOwner *owner, unsigned, unsigned pending, unsigned value, unsigned mode)
{
    SceneChoiceCommand *command = &owner->command;
    command->state->output_word = 0;
    command->state->output_flag = 0;
    command->phase = 0;
    command->active = 0;
    command->mode = mode;
    command->selection = 1;
    command->pending = pending;
    command->output = value;
    if (command->state->choice)
        cro_target_Battle_refreshchoice_06d4f4(command->state->choice, 1);
    SceneChoiceCommandState *state = command->state;
    state->first_index = 255;
    state->first_value = 0;
    state->second_value = 0;
    state->second_index = 255;
    state->third_value = 0;
    state->fourth_value = 0;
    command->state->fifth_value = 0;
    cro_target_Battle_beginchoicecommand_0628e0(command, 0, 0);
}

extern "C" void cro_target_Battle_finalizeitemload_09a3e0(void *);
extern "C" unsigned cro_target_Battle_itemcategory_001128(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_itemeligible_0b2b78(unsigned);

// CRO file offset 0x622c8. Advance the active item choice and return its completion status.
extern "C" unsigned battle_poll_item_choice(BattleItemChoiceController *controller)
{
    signed char mode = controller->mode;
    if (mode == 1) {
        BattleItemChoiceScene *scene = controller->scene;
        if (!scene->confirm.result || scene->frame)
            return 0;
        if (!scene->confirm.pending)
            return 2;
        controller->first_result = scene->confirm.result_value;
        controller->second_result = 0;
        controller->third_result = 0;
        cro_target_Battle_finalizeitemload_09a3e0(scene->load);
        return 1;
    }
    if (mode == 0 || mode == 2) {
        if (controller->state == ~0u)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        if (controller->state == 0)
            cro_target_Battle_setitemstate_060a34(controller, 1);
        if (controller->state == 1) {
            BattleItemChoiceScene *scene = controller->scene;
            if (scene->bag) {
                if (cro_target_Battle_itembagready_0012e0(scene->bag))
                    cro_target_Battle_setitemstate_060a34(controller, 2);
            } else if (cro::field<unsigned char>(&scene->selection, 74) == 1) {
                controller->first_result = scene->selection.first_result;
                controller->second_result = scene->selection.second_result;
                controller->third_result = scene->selection.third_result;
                cro_target_Battle_setitemstate_060a34(controller, 4);
            } else {
                if (cro::field<unsigned char>(&scene->selection, 74))
                    cro_target_Battle_four_000188(0, 0, 0, 0);
                cro_target_Battle_setitemstate_060a34(controller, 3);
            }
        } else if (controller->state == 2) {
            BattleItemConfirmSelection *selection = &controller->scene->selection;
            BattleItemConfirmConfiguration *config = &controller->scene->confirm;
            if (!selection->party)
                cro_target_Battle_four_000188(0, 0, 0, 0);
            if (!controller->scene->frame) {
                controller->first_result = config->result_value;
                selection->first_result = config->result_value;
                unsigned item = controller->first_result;
                if (config->pending) {
                    if (cro_target_Battle_itemcategory_001128(2, item)
                        || (cro_target_Battle_itemcategory_001128(3, item)
                            && (!cro_target_Battle_itemmode_06e924(controller->scene->load)
                                || cro_target_Battle_itemmode_06e924(controller->scene->load) == 3))
                        || cro_target_Battle_itemeligible_0b2b78(static_cast<unsigned short>(item))) {
                        cro_target_Battle_setitemstate_060a34(controller, 4);
                    } else {
                        if (!controller->scene->selection.party)
                            cro_target_Battle_four_000188(0, 0, 0, 0);
                        if (cro_target_Battle_itembagready_0012e0(controller->scene->bag))
                            cro_target_Battle_itembagmode_0012d8(controller->scene->bag, 0);
                        controller->state = 1;
                        return 0;
                    }
                } else {
                    if (!selection)
                        cro_target_Battle_four_000188(0, 0, 0, 0);
                    BattleItemConfirmEntry *entry = &selection->entries[selection->selected];
                    const unsigned *items = reinterpret_cast<const unsigned *>(entry->value);
                    for (int i = 0; i < entry->maximum; ++i) {
                        if ((items[i] & 1023) == item)
                            entry->packed = (entry->packed & 4095) | ((i << 12) & 61440);
                    }
                    cro_target_Battle_setitemstate_060a34(controller, 1);
                }
            }
        }
        if (controller->state == 3) {
            if (!controller->scene->bag) {
                controller->second_result = ~0u;
                controller->first_result = 0;
                controller->third_result = ~0u;
                return 2;
            }
        } else if (controller->state == 4 && !controller->scene->bag) {
            if (controller->mode == 2)
                controller->second_result = controller->ready;
            return 1;
        }
    } else if (mode == 3) {
        if (!controller->state) {
            if (controller->scene->frame)
                return 0;
            if (controller->scene->bag)
                cro_target_Battle_itembagmode_0012d8(controller->scene->bag, 2);
            ++controller->state;
        }
        if (controller->state == 1 && !controller->scene->bag)
            return 2;
    } else
        cro_target_Battle_four_000188(0, 0, 0, 0);
    return 0;
}

extern "C" void *cro_target_Battle_messagelayout_000d90(void *);
extern "C" void *cro_target_Battle_messagemanager_001350(void *);
extern "C" void *cro_target_Battle_messagearchive_000650(void *, unsigned);
extern "C" void *cro_target_Battle_messageentry_000658(void *, unsigned);
extern "C" void *cro_target_Battle_messagepane_001358(void *, void *, unsigned, void *);
extern "C" void cro_target_Battle_messagetextctor_000260(void *, unsigned, void *);
extern "C" unsigned cro_target_Battle_messagewrap_098184(void *, void *);
extern "C" unsigned cro_target_Battle_messagelang_001360(void *);
extern "C" const unsigned short *cro_target_Battle_messagedata_001368(void *);
extern "C" unsigned cro_target_Battle_messagelength_001370(void *);
extern "C" void cro_target_Battle_messagecopy_000e88(void *, void *);
extern "C" void *cro_target_Battle_messagetext_001378(const unsigned short *);
extern "C" void cro_target_Battle_messageassign_0009e8(void *, void *);
extern "C" void *cro_target_Battle_messagelimitpane_0004e8(void *, void *, unsigned, void *);
extern "C" unsigned cro_target_Battle_messagelimit_001380(void *);
extern "C" unsigned cro_target_Battle_messagefits_001388(void *, void *);
extern "C" void cro_target_Battle_messageclear_001390(void *);
extern "C" void cro_target_Battle_messagecolor_001398(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_messagemode_0013a0(void *, unsigned);
extern "C" void cro_target_Battle_messageanimation_0013a8(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_messagetextdtor_0004f8(void *);

struct BattleMessageTiming { float delay; unsigned secondary; };

// CRO file offset 0x61ad4. Prepare and display a battle message, replacing the first line break when it fits.
extern "C" void battle_prepare_battle_message(void *view, void *text, unsigned, unsigned flag, BattleMessageTiming timing)
{
    unsigned short flattened[128];
    unsigned buffer[4];
    void *layout = cro_target_Battle_messagelayout_000d90(view);
    void *manager = cro_target_Battle_messagemanager_001350(layout);
    void *archive = cro_target_Battle_messagearchive_000650(view, 0);
    void *entry = cro_target_Battle_messageentry_000658(archive, 108);
    cro_target_Battle_statpaneshow_0004c0(layout, entry, 0);
    void *panel = cro_target_Battle_statlayoutcontext_0004d8(layout, 0);
    void *first = cro_target_Battle_messagepane_001358(archive, entry, 210, panel);
    void *second = cro_target_Battle_messagepane_001358(archive, entry, 202, panel);
    cro_target_Battle_messagetextctor_000260(buffer, 128, cro::field<void *>(cro::field<void *>(view, 140), 8));
    typedef void (*SetMessage)(void *, void *);
    unsigned wrap = cro_target_Battle_messagewrap_098184(view, text);
    unsigned fit = 0;
    if (wrap) {
        unsigned short delimiter = 12288;
        if (cro_target_Battle_messagelang_001360(buffer) - 2 <= 4)
            delimiter = 32;
        const unsigned short *data = cro_target_Battle_messagedata_001368(text);
        unsigned length = cro_target_Battle_messagelength_001370(text);
        if (length >= 128) {
            cro_target_Battle_four_000188(0, 0, 0, 0);
            cro_target_Battle_messagecopy_000e88(buffer, text);
        } else {
            bool replace = true;
            for (unsigned i = 0; i < length; ++i) {
                unsigned short c = data[i];
                if (c == 10 && replace) {
                    replace = false;
                    flattened[i] = delimiter;
                } else
                    flattened[i] = c;
            }
            flattened[length] = 0;
            cro_target_Battle_messageassign_0009e8(buffer, cro_target_Battle_messagetext_001378(flattened));
            length = cro_target_Battle_messagelength_001370(buffer);
        }
        if (cro_target_Battle_messagelimit_001380(cro_target_Battle_messagelimitpane_0004e8(archive, entry, 206, panel)) >= length)
            fit = cro_target_Battle_messagefits_001388(manager, buffer);
    }
    cro_target_Battle_messageclear_001390(manager);
    (*static_cast<SetMessage **>(manager))[6](manager, fit ? buffer : text);
    cro_target_Battle_messagecolor_001398(manager, cro::field<unsigned char>(view, 308), 0);
    manager = cro_target_Battle_messagemanager_001350(cro_target_Battle_messagelayout_000d90(view));
    unsigned disabled = 0;
    if (manager) {
        cro::field<unsigned char>(view, 296) = flag;
        typedef unsigned (*Query)(void *);
        void *controller = cro::field<void *>(view, 148);
        if ((*static_cast<Query **>(controller))[33](controller)
            || (*static_cast<Query **>(cro::field<void *>(view, 148)))[64](cro::field<void *>(view, 148))) {
            cro_target_Battle_messagemode_0013a0(manager, 0);
            cro_target_Battle_messageanimation_0013a8(manager, 2, 24);
            disabled = 1;
        } else if (flag) {
            cro_target_Battle_messagemode_0013a0(manager, 0);
            cro_target_Battle_messageanimation_0013a8(manager, 1, 24);
        } else if (timing.secondary) {
            cro_target_Battle_messagemode_0013a0(manager, 0);
            cro_target_Battle_messageanimation_0013a8(manager, 2, 0);
        } else {
            cro_target_Battle_messagemode_0013a0(manager, 0);
            cro_target_Battle_messageanimation_0013a8(manager, 3, 24);
        }
    }
    cro::field<unsigned char>(view, 295) = disabled ^ 1;
    cro::field<float>(view, 304) = timing.delay;
    cro::field<unsigned char>(view, 292) = 1;
    cro::field<unsigned char>(view, 293) = 1;
    cro::field<unsigned>(view, 300) = 0;
    cro_target_Battle_statpaneshow_0004c0(layout, entry, 1);
    cro_target_Battle_statpaneshow_0004c0(layout, first, 1);
    cro_target_Battle_statpaneshow_0004c0(layout, second, 0);
    cro_target_Battle_messagetextdtor_0004f8(buffer);
}

extern "C" void *cro_target_Battle_choicewidgetctor_0013b0(void *);
extern "C" void cro_target_Battle_choicewidgetsetup_0013b8(void *, void *, void *);
extern "C" unsigned cro_target_Battle_choiceloadsound_06eb28(void *);
extern "C" unsigned cro_target_Battle_choiceviewmode_06e4a4(void *);
extern "C" void *cro_target_Battle_choiceselectorctor_049918(void *);
extern "C" void cro_target_Battle_choiceselectorbind_047904(void *, void *);
extern "C" void cro_target_Battle_startchoicecontroller_062078(BattleItemChoiceController *, unsigned, unsigned);

static __forceinline void *choice_command_trainer(SceneChoiceCommandState *state)
{
    return cro::field<void *>(cro::field<void *>(cro::field<void *>(state, 4), 176), 1216);
}

typedef void *(*SceneChoiceServiceQuery)(void *);

// CRO file offset 0x628e0. Transition the scene choice command and initialize its active child.
extern "C" void battle_transition_item_command(SceneChoiceCommand *command, unsigned phase, BattleItemChoiceOutput *output)
{
    unsigned previous = command->phase;
    command->phase = phase;
    if (phase == 0) {
        if (cro::field<void *>(command->state, 1044))
            cro_target_Battle_four_000188(0, 0, 0, 0);
        ChoiceInputHeap *heap = cro::field<ChoiceInputHeap *>(command->state, 16);
        void *memory = cro_target_Battle_inputalloc_000210(112, heap->allocator);
        void *widget = memory ? cro_target_Battle_choicewidgetctor_0013b0(memory) : 0;
        cro_target_Battle_inputregisterchild_000f08(heap, reinterpret_cast<ChoiceInputChild *>(widget));
        cro::field<ChoiceInputHeap *>(widget, 20) = heap;
        cro::field<void *>(command->state, 1044) = widget;
        SceneChoiceCommandState *state = command->state;
        void *secondary_heap = cro::field<void *>(state, 1276);
        cro::field<void *>(state, 312) = reinterpret_cast<unsigned char *>(state) + 1268;
        cro::field<void *>(state, 308) = choice_command_trainer(command->state);
        cro::field<void *>(state, 304) = cro::field<void *>(cro::field<void *>(command->state, 4), 12);
        cro::field<void *>(state, 324) = static_cast<unsigned char *>(cro::field<void *>(command->state, 1064)) + 64;
        state = command->state;
        unsigned char *request = reinterpret_cast<unsigned char *>(state) + 328;
        unsigned *entry = cro::field<unsigned *>(state, 748);
        cro::field<unsigned char>(state, 508) = 0;
        request[0] = 6;
        request[181] = command->selection;
        request[228] = 0;
        request[226] = previous != 2;
        request[225] = cro_target_Battle_choiceloadsound_06eb28(cro::field<void *>(command->state, 1064));
        request[224] = 0;
        if (command->active == 0)
            request[217] = 0;
        else if (command->active == 1) {
            request[217] = 3;
            if (output->capacity > 1 && command->state->fifth_value) {
                request[224] = 1;
                request[181] = 1;
            }
        } else
            cro_target_Battle_four_000188(0, 0, 0, 0);
        cro::field<unsigned>(request, 220) = entry ? *entry : 0;
        unsigned mode = cro_target_Battle_choiceviewmode_06e4a4(cro::field<void *>(command->state, 1064));
        if (mode == 1) {
            request[217] = 1;
            void *services = cro::field<void *>(command->state, 4);
            cro_target_Battle_itembaginit_0012e8(request + 44, (*static_cast<SceneChoiceServiceQuery **>(services))[13](services), secondary_heap);
        } else if (mode == 0) {
            request[217] = 2;
            void *services = cro::field<void *>(command->state, 4);
            cro_target_Battle_itembaginit_0012e8(request + 44, (*static_cast<SceneChoiceServiceQuery **>(services))[13](services), secondary_heap);
        }
        void *services = cro::field<void *>(command->state, 4);
        cro_target_Battle_itembaginit_0012e8(request + 4, (*static_cast<SceneChoiceServiceQuery **>(services))[12](services), secondary_heap);
        state = command->state;
        cro_target_Battle_choicewidgetsetup_0013b8(cro::field<void *>(state, 1044), reinterpret_cast<unsigned char *>(state) + 304, reinterpret_cast<unsigned char *>(state) + 328);
    } else if (phase == 2) {
        SceneChoiceCommandState *state = command->state;
        unsigned char *request = reinterpret_cast<unsigned char *>(state) + 328;
        if (cro::field<void *>(state, 1052))
            cro_target_Battle_four_000188(0, 0, 0, 0);
        ChoiceInputHeap *heap = cro::field<ChoiceInputHeap *>(command->state, 16);
        void *memory = cro_target_Battle_inputalloc_000210(184, heap->allocator);
        void *selector = memory ? cro_target_Battle_choiceselectorctor_049918(memory) : 0;
        cro_target_Battle_inputregisterchild_000f08(heap, reinterpret_cast<ChoiceInputChild *>(selector));
        cro::field<ChoiceInputHeap *>(selector, 20) = heap;
        cro::field<void *>(command->state, 1052) = selector;
        state = command->state;
        unsigned char *configuration = reinterpret_cast<unsigned char *>(state) + 692;
        cro::field<void *>(state, 712) = cro::field<void *>(cro::field<void *>(state, 4), 12);
        cro::field<void *>(state, 716) = cro::field<void *>(command->state, 1064);
        cro::field<void *>(state, 700) = cro::field<void *>(state, 1272);
        cro::field<void *>(state, 704) = cro::field<void *>(state, 1276);
        cro::field<void *>(state, 720) = choice_command_trainer(command->state);
        cro::field<unsigned char>(state, 724) = command->pending;
        cro::field<BattleItemChoiceOutput *>(configuration, 4) = output;
        cro::field<void *>(configuration, 16) = cro::field<void *>(state, 1276);
        cro::field<unsigned>(configuration, 44) = command->output;
        if (command->active == 0)
            configuration[0] = 0;
        else if (command->active == 1)
            configuration[0] = 1;
        else
            cro_target_Battle_four_000188(0, 0, 0, 0);
        if (previous != 4) {
            cro::field<unsigned>(configuration, 36) = cro::field<unsigned>(request, 220);
            configuration[40] = 0;
        } else {
            cro::field<unsigned>(configuration, 36) = *cro::field<unsigned *>(command->state, 748);
            configuration[40] = 1;
        }
        state = command->state;
        cro_target_Battle_choiceselectorbind_047904(cro::field<void *>(state, 1052), reinterpret_cast<unsigned char *>(state) + 692);
    } else if (phase == 4) {
        unsigned char selected = cro::field<unsigned char>(command->state, 756);
        unsigned char *records = reinterpret_cast<unsigned char *>(command) + 60;
        BattleItemChoiceController *controller = reinterpret_cast<BattleItemChoiceController *>(reinterpret_cast<unsigned char *>(command) + 16);
        if (!records)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        controller->state = ~0u;
        controller->selection = 0;
        controller->pending = 0;
        controller->ready = 0;
        controller->second_result = ~0u;
        controller->first_result = 0;
        controller->third_result = ~0u;
        controller->source = records;
        controller->mode = 2;
        if (records[24] != 1)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        void *participant = cro_target_Battle_itemrosterparticipant_091690(controller->source, 0);
        if (!participant)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        controller->ready = selected;
        cro::field<void *>(controller->scene, 936) = participant;
        cro::field<void *>(controller->scene, 940) = 0;
        cro_target_Battle_startchoicecontroller_062078(controller, 0, 0);
    }
}

extern "C" unsigned cro_target_Battle_choiceobjectready_09bd1c(void *);
extern "C" unsigned cro_target_Battle_choiceattachmentready_001328(void *);
extern "C" void cro_target_Battle_choiceattachmentpoll_0013c0(void *);
extern "C" void cro_target_Battle_choiceattachmentfinalize_0013c8(void *);
extern "C" void cro_target_Battle_choiceattachmentstop_0013d0(void *);
extern "C" void cro_target_Battle_choiceattachmentreset_0013d8(void);

// CRO file offset 0x62ddc. Poll the choice resources and finalize the completed children.
extern "C" unsigned battle_poll_choice_resources(void *owner)
{
    unsigned ready = 1;
    void *object = cro::field<void *>(owner, 124);
    if (object && !cro_target_Battle_choiceobjectready_09bd1c(object))
        ready = 0;
    typedef unsigned (*ReadyQuery)(void *);
    object = cro::field<void *>(owner, 120);
    if (object && !(*static_cast<ReadyQuery **>(object))[21](object))
        ready = 0;
    if (!cro_target_Battle_choiceattachmentready_001328(cro::field<void *>(owner, 82328)))
        ready = 0;
    const unsigned count = 2;
    const unsigned zero = 0;
    for (unsigned index = 0; index < count; ++index) {
        unsigned char *entry = static_cast<unsigned char *>(owner) + index * 4 + 81920;
        cro_target_Battle_choiceattachmentpoll_0013c0(cro::field<void *>(entry, 412));
        __nop();
        if (!cro_target_Battle_choiceattachmentready_001328(cro::field<void *>(entry, 412)))
            ready = 0;
    }
    if (ready) {
        cro_target_Battle_choiceattachmentfinalize_0013c8(cro::field<void *>(owner, 128));
        if (cro::field<void *>(owner, 96)) {
            cro_target_Battle_choiceattachmentstop_0013d0(cro::field<void *>(owner, 92));
            cro::field<unsigned>(owner, 96) = zero;
        }
    }
    return ready;
}

// CRO file offset 0x62ea4. Release the primary and paired choice attachments.
extern "C" void battle_release_choice_attachments(void *owner)
{
    typedef void (*Release)(void *);
    typedef unsigned (*Query)(void *);
    void *attachment = cro::field<void *>(owner, 82328);
    (*static_cast<Release **>(attachment))[3](attachment);
    void *controller = cro::field<void *>(owner, 112);
    if (!(*static_cast<Query **>(controller))[64](controller))
        cro_target_Battle_choiceattachmentreset_0013d8();
    for (unsigned index = 0; index < 2; ++index) {
        attachment = cro::field<void *>(owner, 82332 + index * 4);
        (*static_cast<Release **>(attachment))[3](attachment);
    }
}

// CRO file offset 0x62f40. Start the choice animation once.
extern "C" unsigned battle_start_choice_animation(void *view)
{
    unsigned started = 0;
    if (!cro::field<unsigned char>(view, 177)) {
        cro::field<unsigned char>(view, 177) = 1;
        cro_target_Battle_actorstartanimation_0004c8(cro::field<void *>(view, 16), 0, cro::field<unsigned>(view, 52), 1, 1);
        started = 1;
    }
    return started;
}

#ifdef NON_MATCHING
struct BattlePackedSelectionRecord {
    unsigned kind : 3;
    unsigned roster_slot : 5;
    unsigned selection : 6;
    unsigned detail : 6;
    unsigned reserved : 12;
    unsigned secondary;
};

// CRO file offset 0x6493c. Construct a packed selection with an empty secondary field.
extern "C" void battle_initialize_packed_selection(BattlePackedSelectionRecord *record, unsigned slot, unsigned detail, unsigned selection)
{
    unsigned packed = (slot << 3) & 248;
    packed &= ~16128u;
    packed |= 4;
    packed |= (selection << 8) & 16128;
    unsigned secondary = 0;
    packed &= ~1032192u;
    packed |= (detail << 14) & 1032192;
    cro::field<unsigned>(record, 4) = secondary;
    cro::field<unsigned>(record, 0) = packed;
}

#endif

struct BattleChoiceMessageBuffer {
    unsigned cursor;
    unsigned reserved;
    unsigned char bytes[6000];
};
extern "C" void cro_target_Battle_choiceformathalfword_0637f8(BattleChoiceMessageBuffer *, unsigned);
extern "C" void cro_target_Battle_choiceformatthreebytes_063504(BattleChoiceMessageBuffer *, unsigned);
extern "C" void cro_target_Battle_choiceformatword_063774(BattleChoiceMessageBuffer *, unsigned);
extern "C" unsigned cro_target_Battle_choicepackpair_0636a0(int, int, int, int);
extern "C" unsigned cro_target_Battle_choicepacktriple_063574(int, int, int, int, int, int, int);
extern "C" unsigned cro_target_Battle_choicepackquad_0acfb8(int, int, int, int, int, int, int, int, int);
extern "C" unsigned cro_target_Battle_choicepackfive_0632e0(int, int, int, int, int, int, int, int, int, int, int);

static __forceinline void append_choice_message_byte(BattleChoiceMessageBuffer *output, unsigned char *bytes, unsigned value)
{
    const unsigned cursor = output->cursor;
    unsigned char byte = value;
    __schedule_barrier();
    if (cursor >= sizeof(output->bytes))
        cro_target_Battle_three_0001b8(0, 0, 0);
    unsigned position = output->cursor;
    __schedule_barrier();
    output->cursor = position + 1;
    bytes[position] = byte;
}

// CRO file offset 0x63854. Append the opcode and encode its argument format.
extern "C" void battle_encode_choice_message(BattleChoiceMessageBuffer *output, unsigned opcode,
    int format, const unsigned *arguments)
{
    cro_target_Battle_choiceformathalfword_0637f8(output, opcode);
    unsigned char *const bytes = output->bytes;
    switch (format) {
    case 0:
    case 48:
        return;
    case 1:
        append_choice_message_byte(output, bytes, arguments[0]);
        return;
    case 2:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        return;
    case 3:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3));
        append_choice_message_byte(output, bytes, arguments[2]);
        return;
    case 4:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3));
        append_choice_message_byte(output, bytes, arguments[2]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        return;
    case 5:
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(cro_target_Battle_choicepacktriple_063574(2, arguments[0], arguments[1], arguments[2], 5, 5, 5)));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        return;
    case 6: {
        unsigned short first = cro_target_Battle_choicepacktriple_063574(2, arguments[0], arguments[1], arguments[2], 5, 5, 5);
        unsigned short second = cro_target_Battle_choicepacktriple_063574(2, arguments[3], arguments[4], arguments[5], 5, 5, 5);
        cro_target_Battle_choiceformathalfword_0637f8(output, first);
        cro_target_Battle_choiceformathalfword_0637f8(output, second);
        return;
    }
    case 7:
        for (int i = 0; i < 7; ++i)
            append_choice_message_byte(output, bytes, arguments[i]);
        return;
    case 8:
        for (int i = 0; i < 8; ++i)
            append_choice_message_byte(output, bytes, arguments[i]);
        return;
    case 9:
        for (int i = 0; i < 9; ++i)
            append_choice_message_byte(output, bytes, arguments[i]);
        return;
    case 17:
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[0]));
        return;
    case 18:
        append_choice_message_byte(output, bytes, arguments[0]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[1]));
        return;
    case 19:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[2]));
        return;
    case 20:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3));
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackpair_0636a0(arguments[2], arguments[3], 5, 3));
        return;
    case 21: {
        unsigned first = cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3);
        unsigned second = cro_target_Battle_choicepackpair_0636a0(arguments[2], arguments[3], 7, 1);
        cro_target_Battle_choiceformathalfword_0637f8(output, first);
        cro_target_Battle_choiceformathalfword_0637f8(output, second);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        return;
    }
    case 22:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackfive_0632e0(1, arguments[0], arguments[1], arguments[2], arguments[3], arguments[4], 3, 2, 1, 1, 1));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        return;
    case 23:
        cro_target_Battle_choiceformatthreebytes_063504(output, cro_target_Battle_choicepackfive_0632e0(3, arguments[0], arguments[1], arguments[2], arguments[3], arguments[4], 5, 5, 5, 1, 1));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[6]));
        return;
    case 33:
        cro_target_Battle_choiceformatword_063774(output, arguments[0]);
        return;
    case 34:
        append_choice_message_byte(output, bytes, arguments[0]);
        cro_target_Battle_choiceformatword_063774(output, arguments[1]);
        return;
    case 35:
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(cro_target_Battle_choicepacktriple_063574(2, arguments[0], arguments[1], arguments[2], 5, 5, 5)));
        return;
    case 36:
        cro_target_Battle_choiceformatthreebytes_063504(output, cro_target_Battle_choicepacktriple_063574(3, arguments[0], arguments[1], arguments[2], 5, 5, 14));
        append_choice_message_byte(output, bytes, arguments[3]);
        return;
    case 37:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackquad_0acfb8(1, arguments[0], arguments[1], arguments[2], arguments[3], 3, 3, 1, 1));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        return;
    case 38:
        cro_target_Battle_choiceformatthreebytes_063504(output, cro_target_Battle_choicepackquad_0acfb8(3, arguments[0], arguments[1], arguments[2], arguments[3], 5, 5, 5, 5));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        return;
    case 39:
        cro_target_Battle_choiceformatword_063774(output, cro_target_Battle_choicepackfive_0632e0(4, arguments[0], arguments[1], arguments[2], arguments[3], arguments[4], 5, 5, 5, 5, 5));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[6]));
        return;
    case 50:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 4, 4));
        return;
    case 51:
        cro_target_Battle_choiceformatthreebytes_063504(output, cro_target_Battle_choicepacktriple_063574(3, arguments[0], arguments[1], arguments[2], 5, 5, 14));
        return;
    case 52:
        cro_target_Battle_choiceformatthreebytes_063504(output, cro_target_Battle_choicepacktriple_063574(3, arguments[0], arguments[1], arguments[2], 5, 5, 14));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        return;
    case 54:
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(cro_target_Battle_choicepacktriple_063574(2, arguments[0], arguments[1], arguments[2], 5, 5, 6)));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        return;
    case 55:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        append_choice_message_byte(output, bytes, arguments[2]);
        append_choice_message_byte(output, bytes, arguments[3]);
        append_choice_message_byte(output, bytes, arguments[4]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[6]));
        return;
    case 66:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3));
        return;
    case 67:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        append_choice_message_byte(output, bytes, arguments[2]);
        return;
    case 68:
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(cro_target_Battle_choicepacktriple_063574(2, arguments[0], arguments[1], arguments[2], 5, 5, 6)));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        return;
    case 70:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        append_choice_message_byte(output, bytes, arguments[2]);
        append_choice_message_byte(output, bytes, arguments[3]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        return;
    case 83:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[2]));
        return;
    case 84:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        append_choice_message_byte(output, bytes, arguments[2]);
        append_choice_message_byte(output, bytes, arguments[3]);
        return;
    case 86: {
        unsigned first = cro_target_Battle_choicepacktriple_063574(3, arguments[0], arguments[1], arguments[2], 5, 5, 14);
        unsigned second = cro_target_Battle_choicepackpair_0636a0(arguments[3], arguments[4], 7, 1);
        unsigned char last = arguments[5];
        cro_target_Battle_choiceformatthreebytes_063504(output, first);
        append_choice_message_byte(output, bytes, second);
        append_choice_message_byte(output, bytes, last);
        return;
    }
    case 99:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        cro_target_Battle_choiceformatword_063774(output, arguments[2]);
        return;
    case 100:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[2]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        return;
    case 115:
        append_choice_message_byte(output, bytes, arguments[0]);
        cro_target_Battle_choiceformatword_063774(output, arguments[1]);
        cro_target_Battle_choiceformatword_063774(output, arguments[2]);
        return;
    case 116:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        cro_target_Battle_choiceformatword_063774(output, arguments[2]);
        cro_target_Battle_choiceformatword_063774(output, arguments[3]);
        return;
    default:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return;
    }
}

// Paired panel cursor refinement.
// CRO file offset 0x664f0. Refresh the selected cursor and each of its paired slots.
extern "C" unsigned battle_refresh_paired_panel_cursor(ChoicePhaseState *state, int selection)
{
    if (selection == -1) {
        cro_target_Battle_three_0001b8(0, 0, 0);
        return 0;
    }
    unsigned char previous[4];
    state->highlighted = selection;
    const unsigned count = 4;
    for (unsigned i = 0; i < count; ++i) {
        ChoicePhaseEntry **entry_slot = &state->entries[i];
        ChoicePhaseEntry *entry = *entry_slot;
        unsigned visible;
        if (entry->notification) {
            const unsigned first = cro_target_Battle_cursorisvisible_0014c8(entry->notification, 1);
            __schedule_barrier();
            __nop();
            if (first)
                visible = 1;
            else {
                const unsigned second = cro_target_Battle_cursorisvisible_0014c8(entry->notification, 2);
                __schedule_barrier();
                __nop();
                visible = second != 0;
            }
        } else
            visible = 0;
        previous[i] = visible;
        void *notification = (*entry_slot)->notification;
        if (notification)
            cro_target_Battle_choicenotification_0014d0(notification, 0, 3);
    }
    if (state->paired_slots[0] != selection && state->paired_slots[1] != selection
        && state->paired_slots[2] != selection && state->paired_slots[3] != selection) {
        ChoicePhaseEntry *entry = state->entries[selection];
        if (entry->notification) {
            cro_target_Battle_choicenotification_0014d0(entry->notification, 1, 3);
            __nop();
            void *layout = cro_target_Battle_cursorlayout_000650(entry->view, entry->layout_index);
            cro_target_Battle_cursorplace_0014d8(entry->notification, layout, entry->pane);
            __nop();
            cro_target_Battle_cursorstart_0014e0(entry->notification);
        }
        return previous[selection] == 0;
    }
    unsigned changed = 0;
    for (unsigned i = 0; i < 4; ++i) {
        const int slot = state->paired_slots[i];
        if (slot == -1)
            break;
        unsigned mask = 3;
#pragma unroll(0)
        for (int j = 0; j < 4; ++j) {
            const int other = state->paired_slots[j];
            if (other != slot) {
                if (slot == 0) {
                    if (other == 1) {
                        mask = 1;
                        break;
                    }
                } else if (slot == 2) {
                    if (other == 3) {
                        mask = 1;
                        break;
                    }
                } else if (slot == 1) {
                    if (other == 0) {
                        mask = 1;
                        break;
                    }
                } else if (slot == 3) {
                    if (other == 2) {
                        mask = 1;
                        break;
                    }
                }
            }
        }
        ChoicePhaseEntry *entry = state->entries[slot];
        if (entry->notification) {
            cro_target_Battle_choicenotification_0014d0(entry->notification, 1, mask);
            __nop();
            void *layout = cro_target_Battle_cursorlayout_000650(entry->view, entry->layout_index);
            cro_target_Battle_cursorplace_0014d8(entry->notification, layout, entry->pane);
            __nop();
            cro_target_Battle_cursorstart_0014e0(entry->notification);
        }
        if (!previous[slot])
            changed = 1;
    }
    return changed;
}

// Actor pane and constructor refinement.
// CRO file offset 0x66828. Refresh the actor-pane state and its notification cursor.
extern "C" void battle_refresh_actor_pane_mode(ChoiceActorPhase *view, unsigned mode)
{
    view->data.pane_mode = mode;
    union AnimationPhaseValue { void *animation; unsigned entry_count; } phase;
    phase.animation = cro_target_Battle_actoranimationutility_000d90(view);
    const unsigned enabled = 1;
    if (mode == 0) {
        cro_target_Battle_actorstartanimation_0004c8(phase.animation, 0, 12, 1, enabled);
        cro_target_Battle_actornotify_0014d0(view->data.notification, 0, 3);
        __nop();
        __nop();
        return cro_target_Battle_actorinput_0014f0(view, 0);
    }
    if (mode == 1) {
        view->data.fallback->methods->set_visible(view->data.fallback, false);
        cro_target_Battle_actornotify_0014d0(view->data.notification, 0, 3);
        cro_target_Battle_actorstartanimation_0004c8(phase.animation, 0, 0, 1, enabled);
        phase.entry_count = 4;
        for (unsigned i = 0; i < phase.entry_count; ++i) {
            void *buttons = cro_target_Battle_actorbuttons_0010c8(view);
            cro_target_Battle_actorentrymode_066e08(&view->data.entries[i], 1, buttons);
        }
        return cro_target_Battle_actorinput_0014f0(view, 0);
    }
    if (mode == 2) {
        if (static_cast<int>(view->data.selection) < 0)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        if (view->data.selection >= 4)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        int selected = view->data.selection;
        int maximum = 4;
        for (int i = 0; i < maximum; ++i) {
            ChoiceActorEntry *entry = &view->data.entries[selected];
            unsigned frame = 0;
            if (entry->mode == 0) {
                if (cro_target_Battle_actorready_06681c(entry->alternate))
                    frame = entry->alternate->frame;
            } else if (entry->mode == 1) {
                if (cro_target_Battle_actorready_066810(entry->primary))
                    frame = entry->primary->frame;
            }
            if (frame) {
                view->data.selection = selected;
                cro_target_Battle_actornotify_0014d0(view->data.notification, 1, 3);
                entry = &view->data.entries[view->data.selection];
                unsigned cursor_frame;
                if (entry->mode == 0) {
                    cursor_frame = cro_target_Battle_actorready_06681c(entry->alternate) ? entry->alternate->frame : 0;
                } else if (entry->mode == 1) {
                    cursor_frame = cro_target_Battle_actorready_066810(entry->primary) ? entry->primary->frame : 0;
                } else
                    cursor_frame = 0;
                cro_target_Battle_actorcursor_0014d8(view->data.notification, view->data.cursor_group, cursor_frame);
                return cro_target_Battle_actorinput_0014f0(view, view->input_enabled);
            }
            if (++selected >= maximum)
                selected = 0;
        }
        void *animation = cro_target_Battle_actoranimationutility_000d90(view);
        __nop();
        void *message = cro_target_Battle_actorgettext_0010d8(animation, 0);
        cro_target_Battle_actorreadtext_000ea8(view->messages, 38, message);
        cro_target_Battle_actorshowtext_0014f8(view->data.message_window, &message, 1);
        __nop();
        __nop();
        return cro_target_Battle_actorinput_0014f0(view, view->input_enabled);
    }
    if (mode == 3) {
        cro_target_Battle_actorhidetext_001500(view->data.message_window);
        cro_target_Battle_actornotify_0014d0(view->data.notification, 0, 3);
        cro_target_Battle_actorstartanimation_0004c8(phase.animation, 0, 1, 1, enabled);
        __nop();
        __nop();
        return cro_target_Battle_actorinput_0014f0(view, 0);
    }
    if (mode == 4) {
        phase.entry_count = 4;
        for (unsigned i = 0; i < phase.entry_count; ++i) {
            void *buttons = cro_target_Battle_actorbuttons_0010c8(view);
            cro_target_Battle_actorentrymode_066e08(&view->data.entries[i], 0, buttons);
        }
        cro_target_Battle_actornotify_0014d0(view->data.notification, 1, 3);
        ChoiceActorEntry *entry = &view->data.entries[view->data.selection];
        unsigned frame;
        if (entry->mode == 0)
            frame = cro_target_Battle_actorready_06681c(entry->alternate) ? entry->alternate->frame : 0;
        else if (entry->mode == 1)
            frame = cro_target_Battle_actorready_066810(entry->primary) ? entry->primary->frame : 0;
        else
            frame = 0;
        cro_target_Battle_actorcursor_0014d8(view->data.notification, view->data.cursor_group, frame);
        cro_target_Battle_actorinput_0014f0(view, view->input_enabled);
        cro_target_Battle_actorphase_06b440(view, 3);
    }
}


// CRO file offset 0x67368. Initialize the alternate actor and its unavailable button frames.
extern "C" ChoiceAlternateSetup *battle_initialize_alternate_actor_fields(ChoiceAlternateSetup *actor, void *animation, int layout_index)
{
    const unsigned zero = 0;
    const unsigned unavailable = ~0u;
    const unsigned empty_frame = unavailable >> 16;
    actor->layout.words[0] = zero;
    actor->layout.words[1] = zero;
    actor->layout.words[2] = zero;
    actor->layout.words[3] = zero;
    actor->layout.words[4] = zero;
    actor->layout.words[5] = zero;
    actor->layout.words[6] = zero;
    actor->layout.words[7] = zero;
    actor->layout.words[8] = zero;
    actor->layout.words[9] = zero;
    actor->layout.words[10] = zero;
    actor->text_owner = 0;
    actor->animation = 0;
    actor->context = 0;
    actor->layout_index = unavailable;
    actor->selected = 1;
    actor->move = 0;
    actor->pp = 0;
    actor->max_pp = 0;
    actor->buttons.words[0] = unavailable;
    actor->button_info[0] = zero;
    actor->buttons.words[1] = unavailable;
    actor->button_info[1] = zero;
    actor->button_info[2] = zero;
    actor->button_info[3] = empty_frame;
    actor->button_info[4] = empty_frame;
    actor->button_info[5] = empty_frame;
    actor->button_info[6] = empty_frame;
    actor->button_info[7] = empty_frame;
    actor->button_info[9] = zero;
    actor->button_info[8] = empty_frame;
    actor->button_info[10] = zero;
    actor->button_info[11] = zero;
    actor->button_info[12] = empty_frame;
    actor->button_info[13] = empty_frame;
    actor->button_info[14] = empty_frame;
    actor->button_info[15] = empty_frame;
    actor->button_info[16] = empty_frame;
    __schedule_barrier();
    actor->button_info[17] = empty_frame;
    if (!animation)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (layout_index < 0)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    actor->animation = animation;
    actor->layout_index = layout_index;
    return actor;
}

// Final actor field refinement.
// CRO file offset 0x67368. Initialize the alternate actor fields in their original order.
extern "C" ChoiceAlternateSetup *battle_reset_alternate_actor_frames(ChoiceAlternateSetup *actor, void *animation, int layout_index)
{
    const unsigned zero = 0;
    const unsigned unavailable = ~0u;
    const unsigned empty_frame = unavailable >> 16;
    actor->layout.words[0] = zero;
    actor->layout.words[1] = zero;
    actor->layout.words[2] = zero;
    actor->layout.words[3] = zero;
    actor->layout.words[4] = zero;
    actor->layout.words[5] = zero;
    actor->layout.words[6] = zero;
    actor->layout.words[7] = zero;
    actor->layout.words[8] = zero;
    actor->layout.words[9] = zero;
    actor->layout.words[10] = zero;
    actor->text_owner = 0;
    actor->animation = 0;
    cro::field<volatile unsigned>(actor, 72) = zero;
    cro::field<volatile unsigned>(actor, 300) = unavailable;
    cro::field<volatile unsigned char>(actor, 292) = 1;
    const unsigned move_offset = 304;
    __schedule_barrier();
    cro::field<volatile unsigned short>(actor, move_offset) = 0;
    cro::field<volatile unsigned char>(actor, 306) = 0;
    cro::field<volatile unsigned char>(actor, 307) = 0;
    cro::field<volatile unsigned>(actor, 76) = unavailable;
    cro::field<volatile unsigned>(actor, 0) = zero;
    cro::field<volatile unsigned>(actor, 80) = unavailable;
    __schedule_barrier();
    actor->button_info[1] = zero;
    actor->button_info[2] = zero;
    actor->button_info[3] = empty_frame;
    actor->button_info[4] = empty_frame;
    actor->button_info[5] = empty_frame;
    actor->button_info[6] = empty_frame;
    actor->button_info[7] = empty_frame;
    actor->button_info[9] = zero;
    actor->button_info[8] = empty_frame;
    actor->button_info[10] = zero;
    actor->button_info[11] = zero;
    actor->button_info[12] = empty_frame;
    actor->button_info[13] = empty_frame;
    actor->button_info[14] = empty_frame;
    actor->button_info[15] = empty_frame;
    actor->button_info[16] = empty_frame;
    __schedule_barrier();
    actor->button_info[17] = empty_frame;
    if (!animation)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (layout_index < 0)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    actor->animation = animation;
    actor->layout_index = layout_index;
    return actor;
}
