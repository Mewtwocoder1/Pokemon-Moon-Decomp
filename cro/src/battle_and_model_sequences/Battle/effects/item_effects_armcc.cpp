// Item effects, target redirection and fallback participant selection.
#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;

struct ItemState {
    void *owner, *battle, *roster, *messages;
};
struct ItemActor {
    void *record;
    Byte reserved[8];
    Half species;
    Byte more[4];
    Half item;
    Byte padding[5];
    Byte slot;
};
struct ItemMove {
    Half id, source_move;
    Byte reserved[2], type, category;
};
struct ItemTargets {
    Byte padding[44];
    Byte count, peak_count;
};
struct ItemCommand {
    unsigned header;
    Byte values[4];
    unsigned notice[12];
};
struct FallbackSelector {
    const void *methods;
    void *battle, *roster, *context;
    Byte random[2504];
    Byte enabled, level, slot, special;
    unsigned values[6];
};
struct ItemDispatcher {
    void *methods;
};
typedef unsigned (ItemDispatcher::*ItemEffect)(ItemState *, ItemActor *, unsigned, unsigned, unsigned);
struct ItemEffectEntry {
    Half attribute;
    Byte target_mode, reserved;
    ItemEffect effect;
};
struct ItemGrowthEntry {
    Byte stat, selection;
    Half item;
};
struct GrowthEntries { ItemGrowthEntry data[6]; };
struct ItemGrowthResult {
    unsigned header;
    Byte hp, attack, defense, speed, special_attack, special_defense;
};

extern "C" {
int cro_target_Battle_healblocked_08722c(ItemActor *);
int cro_target_Battle_fainted_091660(ItemActor *);
unsigned cro_target_Battle_itemproperty_0914b8(unsigned, unsigned);
unsigned cro_target_Battle_stat_0903c4(ItemActor *, unsigned);
unsigned cro_target_Battle_percentstat_07d848(ItemActor *, unsigned);
ItemCommand *cro_target_Battle_newcommand_0855a8(ItemState *, unsigned, unsigned);
void cro_target_Battle_noticeinit_07d70c(void *, unsigned, unsigned);
void cro_target_Battle_noticearg_07d678(void *, unsigned);
void cro_target_Battle_enqueue_07ac90(ItemState *, ItemCommand *);
unsigned cro_target_Battle_bond_08e7c4(ItemState *, ItemActor *);
unsigned cro_target_Battle_slotgroup_08926c(unsigned);
unsigned cro_target_Battle_movecount_07ab84(ItemActor *);
unsigned cro_target_Battle_usedpp_07ab40(ItemActor *, unsigned);
unsigned cro_target_Battle_moveid_07ab2c(ItemActor *, unsigned);
unsigned cro_target_Battle_growth_07bee8(unsigned, unsigned, unsigned);
int cro_target_Battle_doublegrowth_07ab1c(ItemActor *);
extern const Byte cro_address_Battle_02b7b4[];
extern const ItemEffectEntry cro_address_Battle_02bc28[19];
void cro_target_Battle_notice_08671c(void *, unsigned, unsigned, ...);
void cro_target_Battle_message_086d44(void *, unsigned, ...);
unsigned cro_target_Battle_group_085fd0(void *, unsigned);
ItemActor *cro_target_Battle_actor_09003c(void *, unsigned);
unsigned cro_target_Battle_member_0b2a10(unsigned, unsigned);
void *cro_target_Battle_party_08ebd8(void *, unsigned);
unsigned cro_target_Battle_partycount_05d6f0(void *, unsigned);
unsigned cro_target_Battle_partyrank_07a998(void *, unsigned);
int cro_target_Battle_itemblocked_0de50c(void *);
void cro_target_Battle_itemused_02ab90(void *);
void cro_target_Battle_consumeitem_091458(void *, unsigned, unsigned);
void cro_target_Battle_prepareitem_089e18(void *);
__softfp unsigned cro_target_Battle_itemall_02cbd0(ItemDispatcher *, ItemState *, ItemActor *, unsigned, Byte *, float);
void cro_target_Battle_registeritem_012820(void *, unsigned);
unsigned cro_target_Battle_reporthandle_07f938(void *, unsigned);
unsigned cro_target_Battle_savequeue_085184(void *);
void cro_target_Battle_updatehandle_080ca8(void *, unsigned, unsigned, ...);
void cro_target_Battle_itemusedon_0dd5e8(void *, ItemActor *, unsigned);
void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
void cro_target_Battle_eventbegin_08633c();
void cro_target_Battle_eventend_0861c4();
void cro_target_Battle_eventarg_08626c(unsigned, unsigned);
void cro_target_Battle_eventwrite_08593c(unsigned, unsigned);
void cro_target_Battle_eventrun_0707f4(ItemState *, unsigned);
unsigned cro_target_Battle_eventread_085a08(unsigned);
unsigned cro_target_Battle_sidecount_07ad24(void *, unsigned);
ItemActor *cro_target_Battle_target_082390(ItemTargets *, unsigned);
int cro_target_Battle_sameside_092144(void *, unsigned, unsigned);
void cro_target_Battle_remove_07f41c(ItemTargets *, ItemActor *);
unsigned cro_target_Battle_groupindex_090864(void *, void *, unsigned);
int cro_target_Battle_moveflag_0001f0(unsigned, unsigned);
unsigned cro_target_Battle_list_0820b8(void *, unsigned, Byte *);
ItemActor *cro_target_Battle_groupactor_082050(void *, unsigned);
void cro_target_Battle_addtarget_080684(ItemTargets *, ItemActor *);
int cro_target_Battle_hasmark_08dba8(ItemActor *, unsigned);
void cro_target_Battle_setmark_08c4fc(ItemActor *, unsigned);
int cro_target_Battle_increasecondition_08c640(ItemActor *, unsigned);
unsigned cro_target_Battle_othergroup_08a280(void *, unsigned);
unsigned cro_target_Battle_othercount_0916ac(void *, unsigned);
unsigned cro_target_Battle_groupmember_07acb4(void *, unsigned, unsigned);
ItemActor *cro_target_Battle_findmember_08d1f0(void *, unsigned);
int cro_target_Battle_fallbackeligible_02b020(FallbackSelector *, ItemActor *);
unsigned cro_target_Battle_fallbackmodifier_0de518(FallbackSelector *, ItemActor *, unsigned, int, unsigned, unsigned);
unsigned cro_target_Battle_scale_082d6c(unsigned, unsigned);
unsigned cro_target_Battle_random_000600(void *, unsigned);
unsigned cro_target_Battle_mapgroup_089af8(unsigned, unsigned);
unsigned cro_target_Battle_modecount_07ad60(unsigned, unsigned);
void *cro_target_Battle_party_0916f0(void *, unsigned);
ItemActor *cro_target_Battle_partymember_091690(void *, unsigned);
unsigned cro_target_Battle_modeslot_07acbc(unsigned, unsigned, unsigned);
int cro_target_Battle_candidateattributes_02abd4(FallbackSelector *, void *, unsigned, unsigned);
void *cro_target_Battle_construct_000228(void *);
void cro_target_Battle_reset_000248(void *);
extern const Byte cro_address_Battle_02b194[];
}

// CRO file offset 0x2ad94. Select an eligible fallback action and an optional replacement.
extern "C" void battle_select_fallback_action(FallbackSelector *selector, unsigned group, unsigned category,
    Byte *accepted, Byte *replaced, Byte *slot, Byte *target_group, Byte *replacement, void *attributes)
{
    *accepted = 0;
    *replaced = 0;
    *target_group = 4;
    *slot = 31;
    *replacement = 4;
    unsigned other = cro_target_Battle_othergroup_08a280(selector->battle, group);
    unsigned count = cro_target_Battle_othercount_0916ac(selector->battle, group);
    unsigned chosen = 4;
    for (unsigned i = 0; i < count; ++i) {
        unsigned candidate = cro_target_Battle_groupmember_07acb4(selector->battle, other, Byte(i));
        ItemActor *actor = cro_target_Battle_findmember_08d1f0(selector->roster, candidate);
        if (actor && !cro_target_Battle_fainted_091660(actor)) {
            if (chosen != 4)
                return;
            chosen = candidate;
        }
    }
    if (chosen == 4)
        return;
    ItemActor *actor = cro_target_Battle_findmember_08d1f0(selector->roster, chosen);
    if (!actor || !cro_target_Battle_fallbackeligible_02b020(selector, actor))
        return;
    *accepted = 1;
    *target_group = chosen;
    *slot = actor->slot;
    int adjustment = field<signed char>(selector, 2524 + actor->slot);
    unsigned remembered = selector->slot;
    bool ordinary = remembered != 31 && !selector->special;
    unsigned probability = cro_target_Battle_stat_0903c4(actor, 22);
    unsigned multiplier = cro_target_Battle_fallbackmodifier_0de518(selector, actor, chosen, adjustment, remembered, ordinary);
    probability = cro_target_Battle_scale_082d6c(probability, multiplier);
    if (probability > 100)
        probability = 100;
    if (probability <= cro_target_Battle_random_000600(selector->random, 100))
        return;
    unsigned mapped = cro_target_Battle_mapgroup_089af8(3, group);
    count = cro_target_Battle_modecount_07ad60(3, mapped);
    void *party = cro_target_Battle_party_0916f0(selector->roster, group);
    for (unsigned i = 0; i < count; ++i) {
        ItemActor *member = cro_target_Battle_partymember_091690(party, Byte(i));
        if (member && !cro_target_Battle_fainted_091660(member))
            continue;
        unsigned position = cro_target_Battle_modeslot_07acbc(3, mapped, Byte(i));
        if (position != 4 && cro_target_Battle_candidateattributes_02abd4(selector, attributes, position, category)) {
            *replaced = 1;
            *replacement = position;
        }
        return;
    }
}

// CRO file offset 0x2b134. Construct and initialize the fallback selection state.
extern "C" FallbackSelector *battle_construct_fallback_selector(FallbackSelector *selector, void *battle, void *roster, void *context)
{
    selector->methods = cro_address_Battle_02b194;
    selector->battle = battle;
    selector->roster = roster;
    selector->context = context;
    selector = reinterpret_cast<FallbackSelector *>(static_cast<Byte *>(cro_target_Battle_construct_000228(selector->random)) - 16);
    selector->enabled = 0;
    selector->level = 0;
    selector->slot = 31;
    selector->special = 0;
    cro_target_Battle_reset_000248(selector->random);
    for (unsigned i = 0; i < 6; ++i)
        selector->values[i] = 0;
    return selector;
}

// CRO file offset 0x2b220. Queue healing and the related affection event.
extern "C" unsigned battle_queue_item_healing(ItemDispatcher *, ItemState *state, ItemActor *actor, unsigned item)
{
    if (cro_target_Battle_healblocked_08722c(actor) || cro_target_Battle_fainted_091660(actor))
        return 0;
    unsigned amount = cro_target_Battle_itemproperty_0914b8(item, 60);
    switch (amount) {
    case 255:
        amount = cro_target_Battle_stat_0903c4(actor, 14);
        __nop(); __nop();
        break;
    case 254:
        amount = cro_target_Battle_percentstat_07d848(actor, 2);
        __nop(); __nop();
        break;
    case 253:
        amount = cro_target_Battle_percentstat_07d848(actor, 4);
        break;
    }
    unsigned slot = actor->slot;
    ItemCommand *command = cro_target_Battle_newcommand_0855a8(state, 4, slot);
    command->values[2] = slot;
    field<Half>(command, 4) = amount;
    command->values[3] = 1;
    cro_target_Battle_noticeinit_07d70c(command->notice, 2, 516);
    cro_target_Battle_noticearg_07d678(command->notice, slot);
    cro_target_Battle_enqueue_07ac90(state, command);
    if (cro_target_Battle_bond_08e7c4(state, actor) >= 150) {
        slot = actor->slot;
        command = cro_target_Battle_newcommand_0855a8(state, 65, slot);
        command->values[0] = slot;
        command->values[1] = 1;
        cro_target_Battle_noticeinit_07d70c(command->notice, 1, 260);
        cro_target_Battle_noticearg_07d678(command->notice, slot);
        cro_target_Battle_noticearg_07d678(command->notice, cro_target_Battle_slotgroup_08926c(slot));
        cro_target_Battle_enqueue_07ac90(state, command);
    }
    return 1;
}

// CRO file offset 0x2b3a0. Restore PP to one selected move and queue its notice.
extern "C" unsigned battle_queue_item_move_pp(ItemDispatcher *, ItemState *state, ItemActor *actor,
    unsigned item, unsigned, unsigned index)
{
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

// CRO file offset 0x2b47c. Queue a revival for a fainted participant.
extern "C" unsigned battle_queue_item_revival(ItemDispatcher *, ItemState *state, ItemActor *actor, unsigned item)
{
    if (!cro_target_Battle_fainted_091660(actor))
        return 0;
    unsigned slot = actor->slot;
    ItemCommand *command = cro_target_Battle_newcommand_0855a8(state, 48, slot);
    command->values[0] = slot;
    unsigned amount;
    switch (cro_target_Battle_itemproperty_0914b8(item, 60)) {
    case 255:
        amount = cro_target_Battle_stat_0903c4(actor, 14);
        __nop(); __nop();
        break;
    case 254:
        amount = cro_target_Battle_percentstat_07d848(actor, 2);
        __nop(); __nop();
        break;
    case 253:
        amount = cro_target_Battle_percentstat_07d848(actor, 4);
        break;
    default:
        amount = cro_target_Battle_itemproperty_0914b8(item, 60);
        break;
    }
    field<Half>(command, 6) = amount;
    cro_target_Battle_noticeinit_07d70c(command->notice, 2, 4);
    cro_target_Battle_noticearg_07d678(command->notice, slot);
    cro_target_Battle_enqueue_07ac90(state, command);
    return 1;
}

// CRO file offset 0x2b564. Compute the six growth values and write them in stat order.
extern "C" void battle_calculate_item_growth(ItemDispatcher *, unsigned mode, ItemActor *source,
    ItemActor *target, ItemGrowthResult *result)
{
    GrowthEntries copy = field<GrowthEntries>(cro_address_Battle_02b7b4, 228);
    ItemGrowthEntry *entries = copy.data;
    Byte values[6];
    unsigned species = target->species;
    unsigned form = field<Byte>(target, 569);
    for (unsigned i = 0; i < 6; ++i)
        values[i] = cro_target_Battle_growth_07bee8(species, form, entries[i].stat);
    if (source->item == 215)
        for (unsigned i = 0; i < 6; ++i)
            values[i] <<= 1;
    for (unsigned i = 0; i < 6; ++i)
        if (source->item == entries[i].item)
            values[i] += cro_target_Battle_itemproperty_0914b8(entries[i].item, 3);
    if (cro_target_Battle_doublegrowth_07ab1c(source))
        for (unsigned i = 0; i < 6; ++i)
            values[i] <<= 1;
    if (mode == 3)
        for (unsigned i = 0; i < 6; ++i)
            values[i] <<= 1;
    for (unsigned i = 0; i < 6; ++i) {
        switch (entries[i].selection) {
        case 0: result->hp = values[i]; break;
        case 1: result->attack = values[i]; break;
        case 2: result->defense = values[i]; break;
        case 3: result->special_attack = values[i]; break;
        case 4: result->special_defense = values[i]; break;
        case 5: result->speed = values[i]; break;
        }
    }
}

// CRO file offset 0x2b7f8. Validate an item target, execute its configured handlers and report the result.
extern "C" __softfp unsigned battle_dispatch_item_effects(ItemDispatcher *dispatcher, ItemState *state,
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
        return result ? 2 : 0;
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
    unsigned variant = target_group == 4 ? 100 : 101;
    unsigned parameter = target_group == 4 ? 15 : 3;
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

// CRO file offset 0x2bc94. Restore PP to every affected move and queue the summary.
extern "C" unsigned battle_queue_all_move_pp(ItemDispatcher *, ItemState *state, ItemActor *actor, unsigned item)
{
    unsigned limit = Byte(cro_target_Battle_itemproperty_0914b8(item, 61));
    unsigned slot = actor->slot;
    unsigned changed = 0;
    unsigned count = cro_target_Battle_movecount_07ab84(actor);
    for (unsigned i = 0; i < count; ++i) {
        unsigned amount = cro_target_Battle_usedpp_07ab40(actor, Byte(i));
        if (limit && amount > limit)
            amount = limit;
        if (!amount)
            continue;
        ItemCommand *command = cro_target_Battle_newcommand_0855a8(state, 8, slot);
        command->values[1] = slot;
        command->values[2] = i;
        command->values[0] = amount;
        command->values[3] |= 2;
        cro_target_Battle_enqueue_07ac90(state, command);
        changed = 1;
    }
    if (changed) {
        ItemCommand *command = cro_target_Battle_newcommand_0855a8(state, 3, slot);
        cro_target_Battle_noticeinit_07d70c(command->values, 2, 524);
        cro_target_Battle_noticearg_07d678(command->values, slot);
        cro_target_Battle_enqueue_07ac90(state, command);
    }
    return changed;
}

// CRO file offset 0x2bdf0. Resolve a redirected target through the two event hooks.
extern "C" ItemActor *battle_redirect_move_target(ItemDispatcher *, ItemState *state, ItemActor *target,
    ItemActor *source, const ItemMove *move)
{
    unsigned original = target->slot;
    unsigned *queue = &field<unsigned>(state, 7460);
    unsigned saved = cro_target_Battle_savequeue_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3, source->slot);
    cro_target_Battle_eventarg_08626c(25, move->type);
    cro_target_Battle_eventarg_08626c(18, move->id);
    cro_target_Battle_eventwrite_08593c(96, 0);
    cro_target_Battle_eventwrite_08593c(95, 0);
    cro_target_Battle_eventwrite_08593c(4, original);
    cro_target_Battle_eventrun_0707f4(state, 49);
    unsigned redirected = Byte(cro_target_Battle_eventread_085a08(4));
    unsigned reason = Byte(cro_target_Battle_eventread_085a08(96));
    cro_target_Battle_eventend_0861c4();
    if (redirected == original)
        redirected = 31;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3, source->slot);
    cro_target_Battle_eventarg_08626c(4, redirected);
    cro_target_Battle_eventarg_08626c(25, move->type);
    cro_target_Battle_eventarg_08626c(18, move->id);
    cro_target_Battle_eventarg_08626c(96, reason);
    cro_target_Battle_eventrun_0707f4(state, 50);
    cro_target_Battle_eventend_0861c4();
    *queue = saved;
    if (redirected != 31)
        target = cro_target_Battle_actor_09003c(state->roster, redirected);
    return target;
}

// CRO file offset 0x2bf34. Replace a fainted opponent with an eligible target when required.
extern "C" unsigned battle_replace_fainted_target(ItemDispatcher *, ItemState *state, unsigned, ItemActor *source,
    const ItemMove *move, unsigned preferred, ItemTargets *targets)
{
    unsigned group = cro_target_Battle_slotgroup_08926c(source->slot);
    if (Byte(cro_target_Battle_sidecount_07ad24(state->battle, group)) <= 1 || targets->count != 1)
        return 1;
    ItemActor *target = cro_target_Battle_target_082390(targets, 0);
    if (!cro_target_Battle_fainted_091660(target) || cro_target_Battle_sameside_092144(state->battle, source->slot, target->slot))
        return 1;
    cro_target_Battle_remove_07f41c(targets, target);
    group = cro_target_Battle_groupindex_090864(state->battle, state->roster, source->slot);
    unsigned mask = cro_target_Battle_moveflag_0001f0(move->id, 11) ? 1536 : 256;
    Byte groups[8];
    unsigned count = cro_target_Battle_list_0820b8(state->battle, group | mask, groups);
    ItemActor *members[5] = {0, 0, 0, 0, 0};
    unsigned eligible = 0;
    for (unsigned i = 0; i < count; ++i) {
        ItemActor *actor = cro_target_Battle_groupactor_082050(state->roster, groups[i]);
        members[eligible] = actor;
        if (!cro_target_Battle_fainted_091660(actor)) {
            groups[eligible] = groups[i];
            eligible = Byte(eligible + 1);
        }
    }
    if (!eligible)
        return 0;
    unsigned index = 0;
    if (eligible == 2) {
        unsigned i;
        for (i = 0; i < eligible; ++i)
            if (groups[i] == preferred)
                break;
        if (i < eligible)
            index = Byte(i);
        else
            cro_target_Battle_assert_000188(0, 0, 0, 0);
    }
    if (!members[index])
        return 0;
    cro_target_Battle_addtarget_080684(targets, members[index]);
    return 1;
}

// CRO file offset 0x2c174. Apply an item stat boost and issue its notification.
extern "C" unsigned battle_apply_item_stat_boost(ItemDispatcher *, ItemState *state, ItemActor *target,
    unsigned, int amount)
{
    unsigned changed = 0;
    if (!cro_target_Battle_hasmark_08dba8(target, 9)) {
        cro_target_Battle_setmark_08c4fc(target, 9);
        cro_target_Battle_message_086d44(state->messages, 28, target->slot, 9);
        changed = 1;
    }
    if (amount > 1 && cro_target_Battle_increasecondition_08c640(target, amount - 1)) {
        cro_target_Battle_message_086d44(state->messages, 16, target->slot, amount - 1);
        changed = 1;
    }
    if (!changed)
        return 0;
    cro_target_Battle_notice_08671c(state->messages, 126, 1402, target->slot, 0xffff0000);
    return 1;
}


extern "C" __softfp unsigned battle_sequence_dispatch_item_effects(ItemDispatcher *incoming_dispatcher, ItemState *incoming_state, ItemActor *incoming_source, unsigned incoming_item, float incoming_effectBits, unsigned incoming_selection, float incoming_extraBits)
{
    ItemState *state = incoming_state;
    __schedule_barrier();
    ItemDispatcher *dispatcher = incoming_dispatcher;
    __schedule_barrier();
    ItemActor *source = incoming_source;
    __schedule_barrier();
    unsigned item = incoming_item;
    __schedule_barrier();
    float effect_bits = incoming_effectBits;
    __schedule_barrier();
    unsigned selection = incoming_selection;
    __schedule_barrier();
    float extra_bits = incoming_extraBits;
    __schedule_barrier();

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
        return result ? 2 : 0;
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
    unsigned variant = target_group == 4 ? 100 : 101;
    unsigned parameter = target_group == 4 ? 15 : 3;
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
