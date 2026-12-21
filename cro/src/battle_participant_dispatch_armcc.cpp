struct BattleParticipant;
struct BattleParticipantSource;
struct BattleParticipantStat;
struct BattleParticipantCounter;

struct BattleParticipantSourceMethods {
    unsigned reserved_000[11];
    BattleParticipant *(*participant_at)(BattleParticipantSource *, unsigned);
    unsigned reserved_030[6];
    BattleParticipant *(*active_participant)(BattleParticipantSource *);
    BattleParticipantStat *(*stat_at)(BattleParticipantSource *, unsigned, unsigned);
    BattleParticipantCounter *(*counter_at)(BattleParticipantSource *, unsigned, unsigned);
    unsigned reserved_054[70];
    unsigned (*select_counter_slot)(BattleParticipantSource *, unsigned);
    unsigned (*select_stat_slot)(BattleParticipantSource *, unsigned);
    unsigned reserved_174[9];
    void (*read_primary_flags)(BattleParticipantSource *, unsigned *, unsigned *);
    void (*read_secondary_flags)(BattleParticipantSource *, unsigned *, unsigned *);
    void (*read_alternate)(BattleParticipantSource *, unsigned *, unsigned *, unsigned);
    void (*read_primary)(BattleParticipantSource *, unsigned *, unsigned *, unsigned);
    void (*read_extended)(BattleParticipantSource *, unsigned *, unsigned *, unsigned);
};

struct BattleParticipantSource {
    const BattleParticipantSourceMethods *methods;
};

struct BattleParticipant {
    unsigned char reserved_000;
    unsigned char primary_flag;
    unsigned char reserved_002[16];
    unsigned char secondary_flag;
    unsigned char reserved_013[6];
    unsigned char slot;
    unsigned char reserved_01a[462];
    unsigned char category;
};

struct BattleParticipantRule {
    unsigned selector;
    unsigned value;
};

struct BattleParticipantEntry {
    short slot;
    short special;
    unsigned char reserved_004[2];
    short selection;
    unsigned value;
};

struct BattleParticipantList {
    unsigned reserved_000;
    BattleParticipantSource *source;
    unsigned char reserved_008[64];
    int slot_count;
    int previous_count;
    unsigned char reserved_050[12];
    volatile int count;
};

extern "C" unsigned cro_target_Battle_query_091660(BattleParticipant *);
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_participantrule_0843e8(BattleParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_participantselection_070c7c(BattleParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_participantcategoryready_070c68(BattleParticipant *);
extern "C" unsigned cro_target_Battle_participanteligible_08dba8(BattleParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_listsecondaryparticipants_04268c(BattleParticipantList *);
extern "C" unsigned cro_target_Battle_listtertiaryparticipants_0428d0(BattleParticipantList *);
extern "C" unsigned cro_target_Battle_listadditionalparticipants_042474(BattleParticipantList *);

extern "C" const BattleParticipantRule cro_address_Battle_042468[];
extern "C" const BattleParticipantRule cro_address_Battle_04246c[];
extern "C" const BattleParticipantRule cro_address_Battle_042470[];

static inline BattleParticipantEntry &participant_entry(BattleParticipantList *list)
{
    return *reinterpret_cast<BattleParticipantEntry *>(
        reinterpret_cast<unsigned char *>(list) + 96 + list->count * sizeof(BattleParticipantEntry));
}

// CRO file offset 0x42024. Gather or test available participants for the requested mode.
extern "C" unsigned battle_dispatch_participant_list(BattleParticipantList *list, unsigned mode)
{
    switch (mode) {
    case 2:
        list->count = 0;
        for (int index = 0; index < list->slot_count; ++index) {
            BattleParticipant *const participant = list->source->methods->participant_at(list->source, index & 255);
            if (participant && !cro_target_Battle_query_091660(participant)) {
                participant_entry(list).slot = index;
                ++list->count;
            }
        }
        return list->count > 0;
    case 0:
        list->count = list->previous_count;
        return 1;
    case 1:
        list->count = 1;
        return 1;
    case 3: {
        const BattleParticipant *const participant = list->source->methods->active_participant(list->source);
        if (!participant)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        list->count = 0;
        if (!participant->primary_flag)
            return 0;
        list->count = 1;
        return 1;
    }
    case 4: {
        const BattleParticipant *const participant = list->source->methods->active_participant(list->source);
        if (!participant)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        list->count = 0;
        if (!participant->secondary_flag)
            return 0;
        list->count = 1;
        return 1;
    }
    case 5:
        return cro_target_Battle_listsecondaryparticipants_04268c(list);
    case 6:
        return cro_target_Battle_listtertiaryparticipants_0428d0(list);
    case 7: {
        BattleParticipant *const participant = list->source->methods->active_participant(list->source);
        if (!participant)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        list->count = 0;
        for (int index = 0; index < 8; ++index) {
            const BattleParticipantRule &rule = cro_address_Battle_042468[index];
            const unsigned selector = rule.selector & 255;
            if (!cro_target_Battle_participantrule_0843e8(participant, selector))
                continue;
            participant_entry(list).selection = cro_target_Battle_participantselection_070c7c(participant, selector);
            participant_entry(list).value = rule.value;
            participant_entry(list).slot = -1;
            if (selector == 9)
                participant_entry(list).selection = 0;
            ++list->count;
        }
        return list->count > 0;
    }
    case 8:
        return cro_target_Battle_listadditionalparticipants_042474(list);
    case 9:
        list->count = 0;
        for (int index = 0; index < list->slot_count; ++index) {
            BattleParticipant *const participant = list->source->methods->participant_at(list->source, index & 255);
            if (!participant || cro_target_Battle_query_091660(participant)
                || !cro_target_Battle_participantcategoryready_070c68(participant))
                continue;
            const unsigned category = participant->category;
            if (category) {
                const BattleParticipantRule &rule = cro_address_Battle_04246c[category];
                participant_entry(list).slot = index;
                participant_entry(list).selection = -1;
                participant_entry(list).value = rule.value;
                ++list->count;
            }
        }
        return list->count > 0;
    case 10:
        list->count = 0;
        for (int index = 0; index < list->slot_count; ++index) {
            BattleParticipant *const participant = list->source->methods->participant_at(list->source, index & 255);
            if (!participant)
                continue;
            for (int rule_index = 0; rule_index < 6; ++rule_index) {
                const BattleParticipantRule &rule = cro_address_Battle_042470[rule_index];
                if (cro_target_Battle_participanteligible_08dba8(participant, rule.selector & 255)) {
                    participant_entry(list).slot = index;
                    participant_entry(list).selection = -1;
                    participant_entry(list).value = rule.value;
                    ++list->count;
                }
            }
        }
        return list->count > 0;
    default:
        return 0;
    }
}

struct BattleParticipantRuleDetail {
    unsigned flags;
    unsigned value;
};

extern "C" const BattleParticipantRule cro_address_Battle_042688[];
extern "C" unsigned cro_target_Battle_participanthasrule_0907fc(BattleParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_participantusedvalue_079668(BattleParticipant *, unsigned);
extern "C" void cro_target_Battle_readruledetail_08db38(BattleParticipantRuleDetail *, BattleParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_rulevalue_07c358(const BattleParticipantRuleDetail *);
extern "C" unsigned cro_target_Battle_readspecialrule_083088(BattleParticipant *, unsigned);

// CRO file offset 0x42474. Append the available rules for each participant, up to 56 entries.
extern "C" unsigned battle_collect_additional_participants(BattleParticipantList *list)
{
    list->count = 0;
    int slot = 0;
    const int rule_count = 29;
    for (; slot < list->slot_count; ++slot) {
        BattleParticipant *const participant = list->source->methods->participant_at(list->source, slot & 255);
        if (!participant)
            continue;

        const short output_slot = slot;
        __schedule_barrier();
        for (int rule_index = 0; rule_index < rule_count; ++rule_index) {
            const BattleParticipantRule &rule = cro_address_Battle_042688[rule_index];
            const int selector = static_cast<unsigned short>(rule.selector);
            const unsigned special_value = rule.value;
            const int biased_selector = selector - 65280;
            __schedule_barrier();
            const int remaining = biased_selector - 255;
            if (remaining == 0 && special_value == 66) {
                const unsigned special = cro_target_Battle_readspecialrule_083088(participant, 0);
                if (special) {
                    participant_entry(list).slot = output_slot;
                    participant_entry(list).selection = special;
                    participant_entry(list).value = rule.value;
                    participant_entry(list).special = 1;
                    ++list->count;
                }
            } else if (cro_target_Battle_participanthasrule_0907fc(participant, selector)) {
                const unsigned used = cro_target_Battle_participantusedvalue_079668(participant, selector);
                BattleParticipantRuleDetail copied_detail;
                BattleParticipantRuleDetail detail;
                cro_target_Battle_readruledetail_08db38(&detail, participant, selector);
                BattleParticipantRuleDetail *const source = &detail;
                BattleParticipantRuleDetail *const destination = &copied_detail;
                __schedule_barrier();
                *destination = *source;
                const unsigned value = cro_target_Battle_rulevalue_07c358(&copied_detail);
                const int entry_index = list->count;
                const unsigned zero = 0;
                __schedule_barrier();
                reinterpret_cast<BattleParticipantEntry *>(
                    reinterpret_cast<unsigned char *>(list) + 96)[entry_index].slot = output_slot;
                participant_entry(list).value = rule.value;
                participant_entry(list).special = zero;
                if (selector == 29 ||
                    (selector < 29 && (selector == 6 || selector == 8 || selector == 14)) ||
                    (selector > 29 && (selector == 30 || selector == 40 || selector == 41))) {
                    participant_entry(list).selection = zero;
                } else {
                    participant_entry(list).selection = value - used;
                }
                ++list->count;
            }
            if (list->count >= 56)
                return 1;
        }
    }
    return list->count > 0;
}

struct BattleParticipantStat {
    unsigned reserved_000[4];
    unsigned used;
    unsigned available;
};

struct BattleParticipantCounter {
    unsigned char reserved_000[6];
    signed char active;
    unsigned char reserved_007;
    unsigned packed;
};

extern "C" const BattleParticipantRule cro_address_Battle_0428cc[];
extern "C" const BattleParticipantRule cro_address_Battle_0429fc[];
extern "C" unsigned cro_target_Battle_hasparticipantstat_070c58(const BattleParticipantStat *);
extern "C" unsigned cro_target_Battle_participantstatvalue_070c48(const BattleParticipantStat *);
extern "C" unsigned cro_target_Battle_participantcounterkind_0dc5e0(unsigned);

// CRO file offset 0x4268c. Collect available participant stats and resolve special selectors.
extern "C" unsigned battle_collect_secondary_participants(BattleParticipantList *list)
{
    list->count = 0;
    for (int slot = 0; slot < 4; ++slot) {
        const short output_slot = slot;
        for (int index = 0; index < 14; ++index) {
            const BattleParticipantRule &rule = cro_address_Battle_0428cc[index];
            const BattleParticipantStat *const stat = list->source->methods->stat_at(
                list->source, slot & 255, rule.selector & 255);
            if (!stat || !cro_target_Battle_hasparticipantstat_070c58(stat) || list->count >= 56)
                continue;

            participant_entry(list).slot = output_slot;
            participant_entry(list).value = rule.value;
            unsigned selection;
            unsigned auxiliary;
            switch (rule.selector) {
            case 6:
            case 7:
                participant_entry(list).selection = stat->available;
                participant_entry(list).special = 1;
                break;
            case 0:
                list->source->methods->read_primary(list->source, &selection, &auxiliary, slot & 255);
                participant_entry(list).selection = selection;
                participant_entry(list).special = 0;
                break;
            case 1:
                list->source->methods->read_alternate(list->source, &selection, &auxiliary, slot & 255);
                participant_entry(list).selection = selection;
                participant_entry(list).special = 0;
                break;
            case 17:
                list->source->methods->read_extended(list->source, &selection, &auxiliary, slot & 255);
                participant_entry(list).selection = selection;
                participant_entry(list).special = 0;
                break;
            default: {
                const unsigned value = cro_target_Battle_participantstatvalue_070c48(stat);
                participant_entry(list).selection = value - stat->used;
                participant_entry(list).special = 0;
                break;
            }
            }
            ++list->count;
        }
    }
    return list->count > 0;
}

// CRO file offset 0x428d0. Collect the two counter rules for each participant.
extern "C" unsigned battle_collect_tertiary_participants(BattleParticipantList *list)
{
    list->count = 0;
    for (int slot = 0; slot < 4; ++slot) {
        const short output_slot = slot;
        for (int index = 0; index < 2; ++index) {
            const BattleParticipantRule &rule = cro_address_Battle_0429fc[index];
            const BattleParticipantCounter *const counter = list->source->methods->counter_at(
                list->source, slot & 255, rule.selector & 255);
            if (!counter || !counter->active || list->count >= 56)
                continue;

            if (cro_target_Battle_participantcounterkind_0dc5e0(rule.selector & 255) == 1) {
                const unsigned packed = counter->packed;
                const int remaining = static_cast<int>((packed >> 16) & 15) - static_cast<int>((packed >> 20) & 15);
                participant_entry(list).selection = remaining;
                participant_entry(list).selection = remaining + 1;
            } else {
                participant_entry(list).selection = 0;
            }

            participant_entry(list).slot = output_slot;
            participant_entry(list).value = rule.value;
            ++list->count;
        }
    }
    return list->count > 0;
}

#include <stddef.h>

struct BattleStatusTemplate {
    unsigned char active;
    unsigned char kind;
    unsigned char reserved_002[2];
    unsigned label;
    unsigned text;
    unsigned remaining;
    unsigned total;
};
struct BattleStatusSummaryEntry {
    unsigned char kind;
    unsigned char reserved_001[3];
    unsigned id;
    unsigned label;
    unsigned text;
    unsigned char remaining;
    unsigned char total;
    unsigned char reserved_012[14];
};
struct BattleStatusSummary {
    int slot;
    unsigned count;
    BattleStatusSummaryEntry entries[80];
};
struct BattleStatusSummaryOwner {
    unsigned char reserved_000[112];
    BattleParticipantSource *source;
    unsigned char reserved_074[16];
    BattleStatusSummary summaries[32];
};
typedef char StatusSummarySize[(sizeof(BattleStatusSummary) == 2568) ? 1 : -1];

struct BattleStatusSummaryScratch {
    BattleStatusTemplate entries[72];
    unsigned reserved_5a0;
    volatile unsigned stat_slot;
    unsigned reserved_5a8[3];
    BattleParticipant *volatile active;
    volatile unsigned counter_slot;
    volatile unsigned secondary_aux;
    unsigned reserved_5c0;
    volatile unsigned primary_aux;
    volatile unsigned extended_aux;
    volatile unsigned extended_selection;
    volatile unsigned secondary_selection;
    volatile unsigned rule24_total;
    volatile unsigned rule24_remaining;
    volatile unsigned primary_selection;
    union {
        BattleParticipantRuleDetail detail;
        struct {
            const BattleParticipantStat *volatile stat17;
            volatile unsigned rule39_total;
        };
    };
    volatile unsigned rule39_remaining;
    volatile unsigned stat13_total;
    union {
        BattleParticipantRuleDetail rule24_detail;
        struct {
            volatile unsigned stat13_remaining;
            const BattleParticipantStat *volatile stat13;
        };
    };
    volatile unsigned stat11_total;
    volatile unsigned stat12_remaining;
    const BattleParticipantStat *volatile stat12;
    volatile unsigned stat11_remaining;
    const BattleParticipantStat *volatile stat11;
    volatile unsigned alternate_aux;
    volatile unsigned alternate_selection;
    volatile unsigned rule20_total;
    volatile unsigned primary_stat_aux;
    volatile unsigned primary_stat_selection;
    volatile unsigned rule31_remaining;
    volatile unsigned rule31_total;
    volatile unsigned counter3_remaining;
    const BattleParticipantCounter *volatile counter3;
    volatile unsigned rule11_total;
    const BattleParticipantStat *volatile stat6;
    unsigned reserved_638;
    const BattleParticipantStat *volatile stat0;
    volatile unsigned rule13_total;
    const BattleParticipantStat *volatile stat1;
    volatile unsigned rule15_remaining;
    const BattleParticipantStat *volatile stat14;
    volatile unsigned rule11_remaining;
    volatile unsigned rule33_total;
    const BattleParticipantStat *volatile stat7;
    volatile unsigned rule33_remaining;
    const BattleParticipantCounter *volatile counter0;
    volatile unsigned rule23_remaining;
    volatile unsigned stat2_total;
    const BattleParticipantStat *volatile stat8;
    volatile unsigned rule15_total;
    volatile unsigned stat2_remaining;
    const BattleParticipantStat *volatile stat2;
    volatile unsigned stat3_total;
    volatile unsigned stat3_remaining;
    const BattleParticipantStat *volatile stat3;
    volatile unsigned rule19_total;
    volatile unsigned rule19_remaining;
    volatile unsigned rule13_remaining;
    unsigned reserved_694[2];
    volatile unsigned stat5_remaining;
    BattleParticipantRuleDetail rule31_copy;
    const BattleParticipantStat *volatile stat5;
    unsigned reserved_6ac;
    volatile unsigned stat4_remaining;
    const BattleParticipantStat *volatile stat4;
    BattleParticipantRuleDetail rule24_copy;
    BattleParticipantRuleDetail rule39_copy;
    BattleParticipantRuleDetail rule33_copy;
    BattleParticipantRuleDetail rule11_copy;
    BattleParticipantRuleDetail rule19_copy;
    BattleParticipantRuleDetail rule13_copy;
    BattleParticipantRuleDetail rule15_copy;
    BattleParticipantRuleDetail rule23_copy;
    unsigned reserved_6f8[2];
};
typedef char StatusScratchSize[(sizeof(BattleStatusSummaryScratch) == 1792) ? 1 : -1];
typedef char StatusScratchSlotOffset[(offsetof(BattleStatusSummaryScratch, stat_slot) == 1444) ? 1 : -1];
typedef char StatusScratchRuleOffset[(offsetof(BattleStatusSummaryScratch, rule23_copy) == 1776) ? 1 : -1];

extern "C" const BattleStatusTemplate cro_address_Battle_06950c[72];
extern "C" unsigned cro_target_Battle_participantcounter_067e10(BattleParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_participantbadpoison_07b488(BattleParticipant *);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_statusmove_0001b0(void *, const void *, unsigned);

static __forceinline unsigned read_status_rule_value(BattleParticipantRuleDetail &detail,
    BattleParticipantRuleDetail &copy, BattleParticipant *participant, unsigned rule)
{
    cro_target_Battle_readruledetail_08db38(&detail, participant, rule);
    const BattleParticipantRuleDetail *source = &detail;
    BattleParticipantRuleDetail *destination = &copy;
    __schedule_barrier();
    *destination = *source;
    return cro_target_Battle_rulevalue_07c358(destination);
}

// CRO file offset 0x68328.
extern "C" BattleStatusSummary *battle_refresh_status_summary(BattleStatusSummaryOwner *owner,
    BattleParticipant *volatile participant, unsigned selection)
{
    BattleStatusSummaryScratch scratch;
    if (!participant)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    BattleParticipantSource *source = owner->source;
    const unsigned slot = participant->slot;
    BattleStatusSummary *summary = 0;
#pragma unroll(0)
    for (unsigned i = 0; i < 32; ++i) {
        if (owner->summaries[i].slot == -1) {
            summary = &owner->summaries[i];
            summary->slot = slot;
            break;
        }
        if (owner->summaries[i].slot == static_cast<int>(slot)) {
            summary = &owner->summaries[i];
            break;
        }
    }
    if (!summary) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    scratch.active = source->methods->active_participant(source);
    if (!scratch.active)
        return summary;
    const unsigned secondary = scratch.active->secondary_flag;
    const unsigned primary = scratch.active->primary_flag;
    scratch.counter_slot = source->methods->select_counter_slot(source, selection);
    scratch.primary_selection = 0;
    scratch.primary_aux = 0;
    source->methods->read_primary_flags(source, const_cast<unsigned *>(&scratch.primary_selection),
        const_cast<unsigned *>(&scratch.primary_aux));
    scratch.secondary_selection = 0;
    scratch.secondary_aux = 0;
    source->methods->read_secondary_flags(source, const_cast<unsigned *>(&scratch.secondary_selection),
        const_cast<unsigned *>(&scratch.secondary_aux));
    scratch.rule20_total = read_status_rule_value(scratch.rule24_detail, scratch.detail, participant, 20);
    scratch.stat_slot = owner->source->methods->select_stat_slot(owner->source, selection);
    const unsigned rule23_total = read_status_rule_value(scratch.detail, scratch.rule23_copy, participant, 23);
    scratch.rule23_remaining = static_cast<unsigned char>(rule23_total - cro_target_Battle_participantusedvalue_079668(participant, 23));
    scratch.rule15_total = read_status_rule_value(scratch.detail, scratch.rule15_copy, participant, 15);
    const unsigned used_15 = cro_target_Battle_participantusedvalue_079668(participant, 15);
    scratch.rule15_remaining = static_cast<unsigned char>(scratch.rule15_total - used_15);
    scratch.rule13_total = read_status_rule_value(scratch.detail, scratch.rule13_copy, participant, 13);
    const unsigned used_13 = cro_target_Battle_participantusedvalue_079668(participant, 13);
    scratch.rule13_remaining = static_cast<unsigned char>(scratch.rule13_total - used_13);
    scratch.rule19_total = read_status_rule_value(scratch.detail, scratch.rule19_copy, participant, 19);
    const unsigned used_19 = cro_target_Battle_participantusedvalue_079668(participant, 19);
    scratch.rule19_remaining = static_cast<unsigned char>(scratch.rule19_total - used_19);
    scratch.rule11_total = read_status_rule_value(scratch.detail, scratch.rule11_copy, participant, 11);
    const unsigned used_11 = cro_target_Battle_participantusedvalue_079668(participant, 11);
    scratch.rule11_remaining = static_cast<unsigned char>(scratch.rule11_total - used_11);
    scratch.rule33_total = read_status_rule_value(scratch.detail, scratch.rule33_copy, participant, 33);
    const unsigned used_33 = cro_target_Battle_participantusedvalue_079668(participant, 33);
    scratch.rule33_remaining = static_cast<unsigned char>(scratch.rule33_total - used_33);
    scratch.rule31_total = read_status_rule_value(scratch.detail, scratch.rule31_copy, participant, 31);
    const unsigned used_31 = cro_target_Battle_participantusedvalue_079668(participant, 31);
    scratch.rule31_remaining = static_cast<unsigned char>(scratch.rule31_total - used_31);
    scratch.rule39_total = read_status_rule_value(scratch.detail, scratch.rule39_copy, participant, 39);
    const unsigned used_39 = cro_target_Battle_participantusedvalue_079668(participant, 39);
    scratch.rule39_remaining = static_cast<unsigned char>(scratch.rule39_total - used_39);
    scratch.rule24_total = read_status_rule_value(scratch.rule24_detail, scratch.rule24_copy, participant, 24);
    const unsigned used_24 = cro_target_Battle_participantusedvalue_079668(participant, 24);
    scratch.rule24_remaining = static_cast<unsigned char>(scratch.rule24_total - used_24);

    scratch.stat4 = source->methods->stat_at(source, scratch.stat_slot, 4);
    if (!scratch.stat4)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned stat4_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat4);
    scratch.stat4_remaining = stat4_total - scratch.stat4->used;
    scratch.stat5 = source->methods->stat_at(source, scratch.stat_slot, 5);
    if (!scratch.stat5)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned stat5_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat5);
    scratch.stat5_remaining = stat5_total - scratch.stat5->used;
    scratch.stat3 = source->methods->stat_at(source, scratch.stat_slot, 3);
    if (!scratch.stat3)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat3_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat3);
    scratch.stat3_remaining = scratch.stat3_total - scratch.stat3->used;
    scratch.stat2 = source->methods->stat_at(source, scratch.stat_slot, 2);
    if (!scratch.stat2)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat2_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat2);
    scratch.stat2_remaining = scratch.stat2_total - scratch.stat2->used;
    scratch.stat8 = source->methods->stat_at(source, scratch.stat_slot, 8);
    if (!scratch.stat8)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat7 = source->methods->stat_at(source, scratch.stat_slot, 7);
    if (!scratch.stat7)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat14 = source->methods->stat_at(source, scratch.stat_slot, 14);
    if (!scratch.stat14)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat1 = source->methods->stat_at(source, scratch.stat_slot, 1);
    if (!scratch.stat1)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.primary_stat_aux = 0;
    scratch.primary_stat_selection = 0;
    source->methods->read_alternate(source, const_cast<unsigned *>(&scratch.primary_stat_selection),
        const_cast<unsigned *>(&scratch.primary_stat_aux), scratch.stat_slot);
    scratch.stat0 = source->methods->stat_at(source, scratch.stat_slot, 0);
    if (!scratch.stat0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.alternate_aux = 0;
    scratch.alternate_selection = 0;
    source->methods->read_primary(source, const_cast<unsigned *>(&scratch.alternate_selection),
        const_cast<unsigned *>(&scratch.alternate_aux), scratch.stat_slot);
    scratch.stat6 = source->methods->stat_at(source, scratch.stat_slot, 6);
    if (!scratch.stat6)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat11 = source->methods->stat_at(source, scratch.stat_slot, 11);
    if (!scratch.stat11)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat11_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat11);
    scratch.stat11_remaining = scratch.stat11_total - scratch.stat11->used;
    scratch.stat13 = source->methods->stat_at(source, scratch.stat_slot, 13);
    if (!scratch.stat13)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat13_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat13);
    scratch.stat13_remaining = scratch.stat13_total - scratch.stat13->used;
    scratch.stat17 = source->methods->stat_at(source, scratch.stat_slot, 17);
    if (!scratch.stat13)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.extended_aux = 0;
    scratch.extended_selection = 0;
    source->methods->read_extended(source, const_cast<unsigned *>(&scratch.extended_selection),
        const_cast<unsigned *>(&scratch.extended_aux), scratch.stat_slot);
    scratch.stat12 = source->methods->stat_at(source, scratch.stat_slot, 12);
    if (!scratch.stat12)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned stat12_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat12);
    scratch.stat12_remaining = stat12_total - scratch.stat12->used;
    scratch.counter0 = source->methods->counter_at(source, scratch.counter_slot, 0);
    if (!scratch.counter0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.counter3 = source->methods->counter_at(source, scratch.counter_slot, 3);
    if (!scratch.counter3)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned packed = scratch.counter3->packed;
    const unsigned counter_max = (packed >> 16) & 15;
    scratch.counter3_remaining = counter_max - ((packed >> 20) & 15) + 1;
    scratch.counter_slot = counter_max;
    unsigned category = 0;
    const bool category_ready = cro_target_Battle_participantcategoryready_070c68(participant) != 0;
    __schedule_barrier();
    __nop();
    if (category_ready) {
        const bool unavailable = cro_target_Battle_query_091660(participant) != 0;
        __schedule_barrier();
        __nop();
        if (!unavailable)
            category = participant->category;
    }

    cro_target_Battle_statuscopy_000490(scratch.entries, cro_address_Battle_06950c, sizeof(scratch.entries));
    scratch.entries[0].active = primary == 1;
    scratch.entries[0].remaining = scratch.primary_selection;
    scratch.entries[0].total = scratch.primary_aux;
    scratch.entries[1].active = primary == 2;
    scratch.entries[1].remaining = scratch.primary_selection;
    scratch.entries[1].total = scratch.primary_aux;
    scratch.entries[2].active = primary == 4;
    scratch.entries[2].remaining = scratch.primary_selection;
    scratch.entries[2].total = scratch.primary_aux;
    scratch.entries[3].active = primary == 3;
    scratch.entries[3].remaining = scratch.primary_selection;
    scratch.entries[3].total = scratch.primary_aux;
    scratch.entries[4].active = secondary == 3;
    scratch.entries[4].remaining = scratch.secondary_selection;
    scratch.entries[4].total = scratch.secondary_aux;
    scratch.entries[5].active = secondary == 1;
    scratch.entries[5].remaining = scratch.secondary_selection;
    scratch.entries[5].total = scratch.secondary_aux;
    scratch.entries[6].active = secondary == 2;
    scratch.entries[6].remaining = scratch.secondary_selection;
    scratch.entries[6].total = scratch.secondary_aux;
    scratch.entries[7].active = cro_target_Battle_participantrule_0843e8(scratch.active, 1);
    scratch.entries[7].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 1);
    scratch.entries[7].total = cro_target_Battle_participantcounter_067e10(scratch.active, 1);
    scratch.entries[8].active = cro_target_Battle_participantrule_0843e8(scratch.active, 7);
    scratch.entries[8].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 7);
    scratch.entries[8].total = cro_target_Battle_participantcounter_067e10(scratch.active, 7);
    scratch.entries[9].active = cro_target_Battle_participantrule_0843e8(scratch.active, 6);
    scratch.entries[9].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 6);
    scratch.entries[9].total = cro_target_Battle_participantcounter_067e10(scratch.active, 6);
    scratch.entries[10].active = cro_target_Battle_participanteligible_08dba8(participant, 9);
    scratch.entries[11].active = cro_target_Battle_participanthasrule_0907fc(participant, 6);
    scratch.entries[12].active = cro_target_Battle_participanthasrule_0907fc(participant, 7);
    scratch.entries[13].active = cro_target_Battle_participanthasrule_0907fc(participant, 9);
    scratch.entries[14].active = cro_target_Battle_participanthasrule_0907fc(participant, 14);
    scratch.entries[15].active = cro_target_Battle_participanthasrule_0907fc(participant, 23);
    scratch.entries[15].remaining = scratch.rule23_remaining;
    scratch.entries[15].total = rule23_total;
    scratch.entries[16].active = cro_target_Battle_participanthasrule_0907fc(participant, 16);
    scratch.entries[17].active = cro_target_Battle_participanthasrule_0907fc(participant, 12);
    scratch.entries[18].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat4);
    scratch.entries[18].remaining = scratch.stat4_remaining;
    scratch.entries[18].total = stat4_total;
    scratch.entries[19].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat5);
    scratch.entries[19].remaining = scratch.stat5_remaining;
    scratch.entries[19].total = stat5_total;
    scratch.entries[20].active = cro_target_Battle_participanteligible_08dba8(participant, 18);
    scratch.entries[21].active = cro_target_Battle_participanthasrule_0907fc(participant, 15);
    scratch.entries[21].remaining = scratch.rule15_remaining;
    scratch.entries[21].total = scratch.rule15_total;
    scratch.entries[22].active = cro_target_Battle_participanthasrule_0907fc(participant, 17);
    scratch.entries[23].active = cro_target_Battle_participanthasrule_0907fc(participant, 13);
    scratch.entries[23].remaining = scratch.rule13_remaining;
    scratch.entries[23].total = scratch.rule13_total;
    scratch.entries[24].active = cro_target_Battle_participanthasrule_0907fc(participant, 22);
    scratch.entries[25].active = cro_target_Battle_participanthasrule_0907fc(participant, 30);
    scratch.entries[26].active = cro_target_Battle_participanthasrule_0907fc(participant, 19);
    scratch.entries[26].remaining = scratch.rule19_remaining;
    scratch.entries[26].total = scratch.rule19_total;
    scratch.entries[27].active = cro_target_Battle_participanteligible_08dba8(participant, 20);
    scratch.entries[28].active = cro_target_Battle_participantrule_0843e8(scratch.active, 2);
    scratch.entries[28].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 2);
    scratch.entries[28].total = cro_target_Battle_participantcounter_067e10(scratch.active, 2);
    scratch.entries[29].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat3);
    scratch.entries[29].remaining = scratch.stat3_remaining;
    scratch.entries[29].total = scratch.stat3_total;
    scratch.entries[30].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat2);
    scratch.entries[30].remaining = scratch.stat2_remaining;
    scratch.entries[30].total = scratch.stat2_total;
    scratch.entries[31].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat8);
    scratch.entries[32].active = cro_target_Battle_readspecialrule_083088(participant, 0) != 0;
    scratch.entries[32].remaining = cro_target_Battle_readspecialrule_083088(participant, 0);
    scratch.entries[33].active = cro_target_Battle_participanthasrule_0907fc(participant, 11);
    scratch.entries[33].remaining = scratch.rule11_remaining;
    scratch.entries[33].total = scratch.rule11_total;
    scratch.entries[34].active = cro_target_Battle_participanthasrule_0907fc(participant, 33);
    scratch.entries[34].remaining = scratch.rule33_remaining;
    scratch.entries[34].total = scratch.rule33_total;
    scratch.entries[35].active = cro_target_Battle_participanthasrule_0907fc(participant, 31);
    scratch.entries[35].remaining = scratch.rule31_remaining;
    scratch.entries[35].total = scratch.rule31_total;
    scratch.entries[36].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat7);
    scratch.entries[36].remaining = scratch.stat7->available;
    scratch.entries[37].active = cro_target_Battle_participantrule_0843e8(scratch.active, 5);
    scratch.entries[37].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 5);
    scratch.entries[37].total = cro_target_Battle_participantcounter_067e10(scratch.active, 5);
    scratch.entries[38].active = scratch.counter0->active;
    scratch.entries[39].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat14);
    scratch.entries[40].active = cro_target_Battle_participanthasrule_0907fc(participant, 21);
    scratch.entries[41].active = cro_target_Battle_participanthasrule_0907fc(participant, 10);
    scratch.entries[42].active = category == 1;
    scratch.entries[43].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat1);
    scratch.entries[43].remaining = scratch.primary_stat_selection;
    scratch.entries[43].total = scratch.primary_stat_aux;
    scratch.entries[44].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat0);
    scratch.entries[44].remaining = scratch.alternate_selection;
    scratch.entries[44].total = scratch.alternate_aux;
    scratch.entries[45].active = cro_target_Battle_participantrule_0843e8(scratch.active, 3);
    scratch.entries[46].active = cro_target_Battle_participanthasrule_0907fc(participant, 20);
    scratch.entries[46].remaining = scratch.rule20_total - cro_target_Battle_participantusedvalue_079668(participant, 20);
    scratch.entries[47].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat6);
    scratch.entries[47].remaining = scratch.stat6->available;
    scratch.entries[48].active = cro_target_Battle_participantrule_0843e8(scratch.active, 4);
    scratch.entries[48].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 4);
    scratch.entries[48].total = cro_target_Battle_participantcounter_067e10(scratch.active, 4);
    scratch.entries[49].active = cro_target_Battle_participanteligible_08dba8(participant, 19);
    scratch.entries[50].active = category == 2;
    scratch.entries[51].active = cro_target_Battle_participanthasrule_0907fc(participant, 18);
    scratch.entries[52].active = cro_target_Battle_participanthasrule_0907fc(participant, 8);
    scratch.entries[53].active = cro_target_Battle_participanteligible_08dba8(participant, 21);
    scratch.entries[54].active = cro_target_Battle_participanthasrule_0907fc(participant, 40);
    scratch.entries[55].active = cro_target_Battle_participantbadpoison_07b488(participant);
    scratch.entries[56].active = scratch.counter3->active;
    scratch.entries[56].remaining = scratch.counter3_remaining;
    scratch.entries[56].total = scratch.counter_slot;
    scratch.entries[57].active = cro_target_Battle_participanthasrule_0907fc(participant, 39);
    scratch.entries[57].remaining = scratch.rule39_remaining;
    scratch.entries[57].total = scratch.rule39_total;
    scratch.entries[58].active = cro_target_Battle_participanthasrule_0907fc(participant, 36);
    scratch.entries[59].active = cro_target_Battle_participanteligible_08dba8(participant, 22);
    scratch.entries[60].active = cro_target_Battle_participanthasrule_0907fc(participant, 32);
    scratch.entries[61].active = cro_target_Battle_participantrule_0843e8(scratch.active, 9);
    scratch.entries[62].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat11);
    scratch.entries[62].remaining = scratch.stat11_remaining;
    scratch.entries[62].total = scratch.stat11_total;
    scratch.entries[63].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat13);
    scratch.entries[63].remaining = scratch.stat13_remaining;
    scratch.entries[63].total = scratch.stat13_total;
    scratch.entries[64].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat12);
    scratch.entries[64].remaining = scratch.stat12_remaining;
    scratch.entries[64].total = stat12_total;
    scratch.entries[65].active = primary == 6;
    scratch.entries[65].remaining = scratch.primary_selection;
    scratch.entries[65].total = scratch.primary_aux;
    scratch.entries[66].active = primary == 5;
    scratch.entries[66].remaining = scratch.primary_selection;
    scratch.entries[66].total = scratch.primary_aux;
    scratch.entries[67].active = primary == 7;
    scratch.entries[67].remaining = scratch.primary_selection;
    scratch.entries[67].total = scratch.primary_aux;
    scratch.entries[68].active = secondary == 4;
    scratch.entries[68].remaining = scratch.secondary_selection;
    scratch.entries[68].total = scratch.secondary_aux;
    scratch.entries[69].active = cro_target_Battle_participanthasrule_0907fc(participant, 24);
    scratch.entries[69].remaining = scratch.rule24_remaining;
    scratch.entries[69].total = scratch.rule24_total;
    scratch.entries[70].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat17);
    scratch.entries[70].remaining = scratch.extended_selection;
    scratch.entries[70].total = scratch.extended_aux;
    scratch.entries[71].active = cro_target_Battle_participanthasrule_0907fc(participant, 41);

    for (unsigned i = 0; i < summary->count;) {
        BattleStatusSummaryEntry &entry = summary->entries[i];
        if (scratch.entries[entry.id].active) {
            ++i;
        } else {
            if (summary->count <= 1) {
                summary->count = 0;
            } else {
                const int remaining = summary->count - i - 1;
                if (remaining > 0)
                    cro_target_Battle_statusmove_0001b0(&entry, &summary->entries[i + 1], remaining * sizeof(entry));
                --summary->count;
            }
        }
    }
    for (int id = 0; id < 72; ++id) {
        const BattleStatusTemplate &status = scratch.entries[id];
        if (!status.active)
            continue;
        BattleStatusSummaryEntry *entry = 0;
        const unsigned count = summary->count;
        for (unsigned i = 0; i < count; ++i) {
            if (summary->entries[i].id == static_cast<unsigned>(id)) {
                entry = &summary->entries[i];
                break;
            }
        }
        if (!entry) {
            entry = &summary->entries[count];
            ++summary->count;
            entry->id = id;
            entry->label = status.label;
            entry->text = status.text;
            entry->kind = status.kind;
        }
        if (entry->kind == 1 || entry->kind == 2) {
            entry->remaining = status.remaining;
        } else if (entry->kind == 3) {
            entry->remaining = status.remaining;
            entry->total = status.total;
        }
    }
    return summary;
}

// Status summary refinement.
static __forceinline unsigned read_status_rule_value_staged(BattleParticipantRuleDetail &detail,
    BattleParticipantRuleDetail &copy, BattleParticipant *participant, unsigned rule)
{
    cro_target_Battle_readruledetail_08db38(&detail, participant, rule);
    BattleParticipantRuleDetail *destination = &copy;
    const BattleParticipantRuleDetail *source = &detail;
    __schedule_barrier();
    const BattleParticipantRuleDetail snapshot = *source;
    __schedule_barrier();
    *destination = snapshot;
    return cro_target_Battle_rulevalue_07c358(destination);
}

// CRO file offset 0x68328. Refresh the status summary using its staged rule and participant records.
extern "C" BattleStatusSummary *battle_refresh_status_summary_staged(BattleStatusSummaryOwner *owner,
    BattleParticipant *volatile participant, unsigned selection)
{
    BattleStatusSummaryScratch scratch;
    BattleParticipant *volatile *participant_slot = &participant;
    __schedule_barrier();
    if (!*participant_slot)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    BattleParticipantSource *source = owner->source;
    const unsigned slot = (*participant_slot)->slot;
    BattleStatusSummary *summary = 0;
#pragma unroll(0)
    for (unsigned i = 0; i < 32; ++i) {
        if (owner->summaries[i].slot == -1) {
            summary = &owner->summaries[i];
            summary->slot = slot;
            break;
        }
        if (owner->summaries[i].slot == static_cast<int>(slot)) {
            summary = &owner->summaries[i];
            break;
        }
    }
    if (!summary) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    BattleParticipant *active = source->methods->active_participant(source);
    scratch.active = active;
    if (!active)
        return summary;
    const unsigned secondary = active->secondary_flag;
    const unsigned primary = scratch.active->primary_flag;
    scratch.counter_slot = source->methods->select_counter_slot(source, selection);
    scratch.primary_selection = 0;
    scratch.primary_aux = 0;
    source->methods->read_primary_flags(source, const_cast<unsigned *>(&scratch.primary_selection),
        const_cast<unsigned *>(&scratch.primary_aux));
    scratch.secondary_selection = 0;
    scratch.secondary_aux = 0;
    source->methods->read_secondary_flags(source, const_cast<unsigned *>(&scratch.secondary_selection),
        const_cast<unsigned *>(&scratch.secondary_aux));
    scratch.rule20_total = read_status_rule_value_staged(scratch.rule24_detail, scratch.detail, (*participant_slot), 20);
    scratch.stat_slot = owner->source->methods->select_stat_slot(owner->source, selection);
    const unsigned rule23_total = read_status_rule_value_staged(scratch.detail, scratch.rule23_copy, (*participant_slot), 23);
    scratch.rule23_remaining = static_cast<unsigned char>(rule23_total - cro_target_Battle_participantusedvalue_079668((*participant_slot), 23));
    scratch.rule15_total = read_status_rule_value_staged(scratch.detail, scratch.rule15_copy, (*participant_slot), 15);
    const unsigned used_15 = cro_target_Battle_participantusedvalue_079668((*participant_slot), 15);
    scratch.rule15_remaining = static_cast<unsigned char>(scratch.rule15_total - used_15);
    scratch.rule13_total = read_status_rule_value_staged(scratch.detail, scratch.rule13_copy, (*participant_slot), 13);
    const unsigned used_13 = cro_target_Battle_participantusedvalue_079668((*participant_slot), 13);
    scratch.rule13_remaining = static_cast<unsigned char>(scratch.rule13_total - used_13);
    scratch.rule19_total = read_status_rule_value_staged(scratch.detail, scratch.rule19_copy, (*participant_slot), 19);
    const unsigned used_19 = cro_target_Battle_participantusedvalue_079668((*participant_slot), 19);
    scratch.rule19_remaining = static_cast<unsigned char>(scratch.rule19_total - used_19);
    scratch.rule11_total = read_status_rule_value_staged(scratch.detail, scratch.rule11_copy, (*participant_slot), 11);
    const unsigned used_11 = cro_target_Battle_participantusedvalue_079668((*participant_slot), 11);
    scratch.rule11_remaining = static_cast<unsigned char>(scratch.rule11_total - used_11);
    scratch.rule33_total = read_status_rule_value_staged(scratch.detail, scratch.rule33_copy, (*participant_slot), 33);
    const unsigned used_33 = cro_target_Battle_participantusedvalue_079668((*participant_slot), 33);
    scratch.rule33_remaining = static_cast<unsigned char>(scratch.rule33_total - used_33);
    scratch.rule31_total = read_status_rule_value_staged(scratch.detail, scratch.rule31_copy, (*participant_slot), 31);
    const unsigned used_31 = cro_target_Battle_participantusedvalue_079668((*participant_slot), 31);
    scratch.rule31_remaining = static_cast<unsigned char>(scratch.rule31_total - used_31);
    scratch.rule39_total = read_status_rule_value_staged(scratch.detail, scratch.rule39_copy, (*participant_slot), 39);
    const unsigned used_39 = cro_target_Battle_participantusedvalue_079668((*participant_slot), 39);
    scratch.rule39_remaining = static_cast<unsigned char>(scratch.rule39_total - used_39);
    scratch.rule24_total = read_status_rule_value_staged(scratch.rule24_detail, scratch.rule24_copy, (*participant_slot), 24);
    const unsigned used_24 = cro_target_Battle_participantusedvalue_079668((*participant_slot), 24);
    scratch.rule24_remaining = static_cast<unsigned char>(scratch.rule24_total - used_24);

    scratch.stat4 = source->methods->stat_at(source, scratch.stat_slot, 4);
    if (!scratch.stat4)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned stat4_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat4);
    scratch.stat4_remaining = stat4_total - scratch.stat4->used;
    scratch.stat5 = source->methods->stat_at(source, scratch.stat_slot, 5);
    if (!scratch.stat5)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned stat5_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat5);
    scratch.stat5_remaining = stat5_total - scratch.stat5->used;
    scratch.stat3 = source->methods->stat_at(source, scratch.stat_slot, 3);
    if (!scratch.stat3)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat3_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat3);
    scratch.stat3_remaining = scratch.stat3_total - scratch.stat3->used;
    scratch.stat2 = source->methods->stat_at(source, scratch.stat_slot, 2);
    if (!scratch.stat2)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat2_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat2);
    scratch.stat2_remaining = scratch.stat2_total - scratch.stat2->used;
    scratch.stat8 = source->methods->stat_at(source, scratch.stat_slot, 8);
    if (!scratch.stat8)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat7 = source->methods->stat_at(source, scratch.stat_slot, 7);
    if (!scratch.stat7)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat14 = source->methods->stat_at(source, scratch.stat_slot, 14);
    if (!scratch.stat14)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat1 = source->methods->stat_at(source, scratch.stat_slot, 1);
    if (!scratch.stat1)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.primary_stat_aux = 0;
    scratch.primary_stat_selection = 0;
    source->methods->read_alternate(source, const_cast<unsigned *>(&scratch.primary_stat_selection),
        const_cast<unsigned *>(&scratch.primary_stat_aux), scratch.stat_slot);
    scratch.stat0 = source->methods->stat_at(source, scratch.stat_slot, 0);
    if (!scratch.stat0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.alternate_aux = 0;
    scratch.alternate_selection = 0;
    source->methods->read_primary(source, const_cast<unsigned *>(&scratch.alternate_selection),
        const_cast<unsigned *>(&scratch.alternate_aux), scratch.stat_slot);
    scratch.stat6 = source->methods->stat_at(source, scratch.stat_slot, 6);
    if (!scratch.stat6)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat11 = source->methods->stat_at(source, scratch.stat_slot, 11);
    if (!scratch.stat11)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat11_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat11);
    scratch.stat11_remaining = scratch.stat11_total - scratch.stat11->used;
    scratch.stat13 = source->methods->stat_at(source, scratch.stat_slot, 13);
    if (!scratch.stat13)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat13_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat13);
    scratch.stat13_remaining = scratch.stat13_total - scratch.stat13->used;
    scratch.stat17 = source->methods->stat_at(source, scratch.stat_slot, 17);
    if (!scratch.stat13)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.extended_aux = 0;
    scratch.extended_selection = 0;
    source->methods->read_extended(source, const_cast<unsigned *>(&scratch.extended_selection),
        const_cast<unsigned *>(&scratch.extended_aux), scratch.stat_slot);
    scratch.stat12 = source->methods->stat_at(source, scratch.stat_slot, 12);
    if (!scratch.stat12)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned stat12_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat12);
    scratch.stat12_remaining = stat12_total - scratch.stat12->used;
    scratch.counter0 = source->methods->counter_at(source, scratch.counter_slot, 0);
    if (!scratch.counter0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.counter3 = source->methods->counter_at(source, scratch.counter_slot, 3);
    if (!scratch.counter3)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned packed = scratch.counter3->packed;
    const unsigned counter_max = (packed >> 16) & 15;
    scratch.counter3_remaining = counter_max - ((packed >> 20) & 15) + 1;
    scratch.counter_slot = counter_max;
    unsigned category = 0;
    const bool category_ready = cro_target_Battle_participantcategoryready_070c68((*participant_slot)) != 0;
    __schedule_barrier();
    __nop();
    if (category_ready) {
        const bool unavailable = cro_target_Battle_query_091660((*participant_slot)) != 0;
        __schedule_barrier();
        __nop();
        if (!unavailable)
            category = (*participant_slot)->category;
    }

    cro_target_Battle_statuscopy_000490(scratch.entries, cro_address_Battle_06950c, sizeof(scratch.entries));
    scratch.entries[0].active = primary == 1;
    scratch.entries[0].remaining = scratch.primary_selection;
    scratch.entries[0].total = scratch.primary_aux;
    scratch.entries[1].active = primary == 2;
    scratch.entries[1].remaining = scratch.primary_selection;
    scratch.entries[1].total = scratch.primary_aux;
    scratch.entries[2].active = primary == 4;
    scratch.entries[2].remaining = scratch.primary_selection;
    scratch.entries[2].total = scratch.primary_aux;
    scratch.entries[3].active = primary == 3;
    scratch.entries[3].remaining = scratch.primary_selection;
    scratch.entries[3].total = scratch.primary_aux;
    scratch.entries[4].active = secondary == 3;
    scratch.entries[4].remaining = scratch.secondary_selection;
    scratch.entries[4].total = scratch.secondary_aux;
    scratch.entries[5].active = secondary == 1;
    scratch.entries[5].remaining = scratch.secondary_selection;
    scratch.entries[5].total = scratch.secondary_aux;
    scratch.entries[6].active = secondary == 2;
    scratch.entries[6].remaining = scratch.secondary_selection;
    scratch.entries[6].total = scratch.secondary_aux;
    scratch.entries[7].active = cro_target_Battle_participantrule_0843e8(scratch.active, 1);
    scratch.entries[7].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 1);
    scratch.entries[7].total = cro_target_Battle_participantcounter_067e10(scratch.active, 1);
    scratch.entries[8].active = cro_target_Battle_participantrule_0843e8(scratch.active, 7);
    scratch.entries[8].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 7);
    scratch.entries[8].total = cro_target_Battle_participantcounter_067e10(scratch.active, 7);
    scratch.entries[9].active = cro_target_Battle_participantrule_0843e8(scratch.active, 6);
    scratch.entries[9].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 6);
    scratch.entries[9].total = cro_target_Battle_participantcounter_067e10(scratch.active, 6);
    scratch.entries[10].active = cro_target_Battle_participanteligible_08dba8((*participant_slot), 9);
    scratch.entries[11].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 6);
    scratch.entries[12].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 7);
    scratch.entries[13].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 9);
    scratch.entries[14].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 14);
    scratch.entries[15].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 23);
    scratch.entries[15].remaining = scratch.rule23_remaining;
    scratch.entries[15].total = rule23_total;
    scratch.entries[16].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 16);
    scratch.entries[17].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 12);
    scratch.entries[18].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat4);
    scratch.entries[18].remaining = scratch.stat4_remaining;
    scratch.entries[18].total = stat4_total;
    scratch.entries[19].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat5);
    scratch.entries[19].remaining = scratch.stat5_remaining;
    scratch.entries[19].total = stat5_total;
    scratch.entries[20].active = cro_target_Battle_participanteligible_08dba8((*participant_slot), 18);
    scratch.entries[21].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 15);
    scratch.entries[21].remaining = scratch.rule15_remaining;
    scratch.entries[21].total = scratch.rule15_total;
    scratch.entries[22].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 17);
    scratch.entries[23].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 13);
    scratch.entries[23].remaining = scratch.rule13_remaining;
    scratch.entries[23].total = scratch.rule13_total;
    scratch.entries[24].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 22);
    scratch.entries[25].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 30);
    scratch.entries[26].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 19);
    scratch.entries[26].remaining = scratch.rule19_remaining;
    scratch.entries[26].total = scratch.rule19_total;
    scratch.entries[27].active = cro_target_Battle_participanteligible_08dba8((*participant_slot), 20);
    scratch.entries[28].active = cro_target_Battle_participantrule_0843e8(scratch.active, 2);
    scratch.entries[28].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 2);
    scratch.entries[28].total = cro_target_Battle_participantcounter_067e10(scratch.active, 2);
    scratch.entries[29].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat3);
    scratch.entries[29].remaining = scratch.stat3_remaining;
    scratch.entries[29].total = scratch.stat3_total;
    scratch.entries[30].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat2);
    scratch.entries[30].remaining = scratch.stat2_remaining;
    scratch.entries[30].total = scratch.stat2_total;
    scratch.entries[31].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat8);
    scratch.entries[32].active = cro_target_Battle_readspecialrule_083088((*participant_slot), 0) != 0;
    scratch.entries[32].remaining = cro_target_Battle_readspecialrule_083088((*participant_slot), 0);
    scratch.entries[33].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 11);
    scratch.entries[33].remaining = scratch.rule11_remaining;
    scratch.entries[33].total = scratch.rule11_total;
    scratch.entries[34].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 33);
    scratch.entries[34].remaining = scratch.rule33_remaining;
    scratch.entries[34].total = scratch.rule33_total;
    scratch.entries[35].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 31);
    scratch.entries[35].remaining = scratch.rule31_remaining;
    scratch.entries[35].total = scratch.rule31_total;
    scratch.entries[36].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat7);
    scratch.entries[36].remaining = scratch.stat7->available;
    scratch.entries[37].active = cro_target_Battle_participantrule_0843e8(scratch.active, 5);
    scratch.entries[37].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 5);
    scratch.entries[37].total = cro_target_Battle_participantcounter_067e10(scratch.active, 5);
    scratch.entries[38].active = scratch.counter0->active;
    scratch.entries[39].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat14);
    scratch.entries[40].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 21);
    scratch.entries[41].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 10);
    scratch.entries[42].active = category == 1;
    scratch.entries[43].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat1);
    scratch.entries[43].remaining = scratch.primary_stat_selection;
    scratch.entries[43].total = scratch.primary_stat_aux;
    scratch.entries[44].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat0);
    scratch.entries[44].remaining = scratch.alternate_selection;
    scratch.entries[44].total = scratch.alternate_aux;
    scratch.entries[45].active = cro_target_Battle_participantrule_0843e8(scratch.active, 3);
    scratch.entries[46].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 20);
    scratch.entries[46].remaining = scratch.rule20_total - cro_target_Battle_participantusedvalue_079668((*participant_slot), 20);
    scratch.entries[47].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat6);
    scratch.entries[47].remaining = scratch.stat6->available;
    scratch.entries[48].active = cro_target_Battle_participantrule_0843e8(scratch.active, 4);
    scratch.entries[48].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 4);
    scratch.entries[48].total = cro_target_Battle_participantcounter_067e10(scratch.active, 4);
    scratch.entries[49].active = cro_target_Battle_participanteligible_08dba8((*participant_slot), 19);
    scratch.entries[50].active = category == 2;
    scratch.entries[51].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 18);
    scratch.entries[52].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 8);
    scratch.entries[53].active = cro_target_Battle_participanteligible_08dba8((*participant_slot), 21);
    scratch.entries[54].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 40);
    scratch.entries[55].active = cro_target_Battle_participantbadpoison_07b488((*participant_slot));
    scratch.entries[56].active = scratch.counter3->active;
    scratch.entries[56].remaining = scratch.counter3_remaining;
    scratch.entries[56].total = scratch.counter_slot;
    scratch.entries[57].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 39);
    scratch.entries[57].remaining = scratch.rule39_remaining;
    scratch.entries[57].total = scratch.rule39_total;
    scratch.entries[58].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 36);
    scratch.entries[59].active = cro_target_Battle_participanteligible_08dba8((*participant_slot), 22);
    scratch.entries[60].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 32);
    scratch.entries[61].active = cro_target_Battle_participantrule_0843e8(scratch.active, 9);
    scratch.entries[62].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat11);
    scratch.entries[62].remaining = scratch.stat11_remaining;
    scratch.entries[62].total = scratch.stat11_total;
    scratch.entries[63].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat13);
    scratch.entries[63].remaining = scratch.stat13_remaining;
    scratch.entries[63].total = scratch.stat13_total;
    scratch.entries[64].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat12);
    scratch.entries[64].remaining = scratch.stat12_remaining;
    scratch.entries[64].total = stat12_total;
    scratch.entries[65].active = primary == 6;
    scratch.entries[65].remaining = scratch.primary_selection;
    scratch.entries[65].total = scratch.primary_aux;
    scratch.entries[66].active = primary == 5;
    scratch.entries[66].remaining = scratch.primary_selection;
    scratch.entries[66].total = scratch.primary_aux;
    scratch.entries[67].active = primary == 7;
    scratch.entries[67].remaining = scratch.primary_selection;
    scratch.entries[67].total = scratch.primary_aux;
    scratch.entries[68].active = secondary == 4;
    scratch.entries[68].remaining = scratch.secondary_selection;
    scratch.entries[68].total = scratch.secondary_aux;
    scratch.entries[69].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 24);
    scratch.entries[69].remaining = scratch.rule24_remaining;
    scratch.entries[69].total = scratch.rule24_total;
    scratch.entries[70].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat17);
    scratch.entries[70].remaining = scratch.extended_selection;
    scratch.entries[70].total = scratch.extended_aux;
    scratch.entries[71].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 41);

    for (unsigned i = 0; i < summary->count;) {
        BattleStatusSummaryEntry &entry = summary->entries[i];
        if (scratch.entries[entry.id].active) {
            ++i;
        } else {
            if (summary->count <= 1) {
                summary->count = 0;
            } else {
                const int remaining = summary->count - i - 1;
                if (remaining > 0)
                    cro_target_Battle_statusmove_0001b0(&entry, &summary->entries[i + 1], remaining * sizeof(entry));
                --summary->count;
            }
        }
    }
    for (int id = 0; id < 72; ++id) {
        const BattleStatusTemplate &status = scratch.entries[id];
        if (!status.active)
            continue;
        BattleStatusSummaryEntry *entry = 0;
        const unsigned count = summary->count;
        for (unsigned i = 0; i < count; ++i) {
            if (summary->entries[i].id == static_cast<unsigned>(id)) {
                entry = &summary->entries[i];
                break;
            }
        }
        if (!entry) {
            entry = &summary->entries[count];
            ++summary->count;
            entry->id = id;
            entry->label = status.label;
            entry->text = status.text;
            entry->kind = status.kind;
        }
        if (entry->kind == 1 || entry->kind == 2) {
            entry->remaining = status.remaining;
        } else if (entry->kind == 3) {
            entry->remaining = status.remaining;
            entry->total = status.total;
        }
    }
    return summary;
}


extern "C" BattleStatusSummary *battle_ordered_refresh_status_summary(BattleStatusSummaryOwner *incoming_owner, BattleParticipant *volatile incoming_participant, unsigned incoming_selection)
{
    unsigned selection = incoming_selection;
    __schedule_barrier();
    BattleParticipant *volatile participant = incoming_participant;
    __schedule_barrier();
    BattleStatusSummaryOwner *owner = incoming_owner;
    __schedule_barrier();

    BattleStatusSummaryScratch scratch;
    if (!participant)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    BattleParticipantSource *source = owner->source;
    const unsigned slot = participant->slot;
    BattleStatusSummary *summary = 0;
#pragma unroll(0)
    for (unsigned i = 0; i < 32; ++i) {
        if (owner->summaries[i].slot == -1) {
            summary = &owner->summaries[i];
            summary->slot = slot;
            break;
        }
        if (owner->summaries[i].slot == static_cast<int>(slot)) {
            summary = &owner->summaries[i];
            break;
        }
    }
    if (!summary) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    scratch.active = source->methods->active_participant(source);
    if (!scratch.active)
        return summary;
    const unsigned secondary = scratch.active->secondary_flag;
    const unsigned primary = scratch.active->primary_flag;
    scratch.counter_slot = source->methods->select_counter_slot(source, selection);
    scratch.primary_selection = 0;
    scratch.primary_aux = 0;
    source->methods->read_primary_flags(source, const_cast<unsigned *>(&scratch.primary_selection),
        const_cast<unsigned *>(&scratch.primary_aux));
    scratch.secondary_selection = 0;
    scratch.secondary_aux = 0;
    source->methods->read_secondary_flags(source, const_cast<unsigned *>(&scratch.secondary_selection),
        const_cast<unsigned *>(&scratch.secondary_aux));
    scratch.rule20_total = read_status_rule_value(scratch.rule24_detail, scratch.detail, participant, 20);
    scratch.stat_slot = owner->source->methods->select_stat_slot(owner->source, selection);
    const unsigned rule23_total = read_status_rule_value(scratch.detail, scratch.rule23_copy, participant, 23);
    scratch.rule23_remaining = static_cast<unsigned char>(rule23_total - cro_target_Battle_participantusedvalue_079668(participant, 23));
    scratch.rule15_total = read_status_rule_value(scratch.detail, scratch.rule15_copy, participant, 15);
    const unsigned used_15 = cro_target_Battle_participantusedvalue_079668(participant, 15);
    scratch.rule15_remaining = static_cast<unsigned char>(scratch.rule15_total - used_15);
    scratch.rule13_total = read_status_rule_value(scratch.detail, scratch.rule13_copy, participant, 13);
    const unsigned used_13 = cro_target_Battle_participantusedvalue_079668(participant, 13);
    scratch.rule13_remaining = static_cast<unsigned char>(scratch.rule13_total - used_13);
    scratch.rule19_total = read_status_rule_value(scratch.detail, scratch.rule19_copy, participant, 19);
    const unsigned used_19 = cro_target_Battle_participantusedvalue_079668(participant, 19);
    scratch.rule19_remaining = static_cast<unsigned char>(scratch.rule19_total - used_19);
    scratch.rule11_total = read_status_rule_value(scratch.detail, scratch.rule11_copy, participant, 11);
    const unsigned used_11 = cro_target_Battle_participantusedvalue_079668(participant, 11);
    scratch.rule11_remaining = static_cast<unsigned char>(scratch.rule11_total - used_11);
    scratch.rule33_total = read_status_rule_value(scratch.detail, scratch.rule33_copy, participant, 33);
    const unsigned used_33 = cro_target_Battle_participantusedvalue_079668(participant, 33);
    scratch.rule33_remaining = static_cast<unsigned char>(scratch.rule33_total - used_33);
    scratch.rule31_total = read_status_rule_value(scratch.detail, scratch.rule31_copy, participant, 31);
    const unsigned used_31 = cro_target_Battle_participantusedvalue_079668(participant, 31);
    scratch.rule31_remaining = static_cast<unsigned char>(scratch.rule31_total - used_31);
    scratch.rule39_total = read_status_rule_value(scratch.detail, scratch.rule39_copy, participant, 39);
    const unsigned used_39 = cro_target_Battle_participantusedvalue_079668(participant, 39);
    scratch.rule39_remaining = static_cast<unsigned char>(scratch.rule39_total - used_39);
    scratch.rule24_total = read_status_rule_value(scratch.rule24_detail, scratch.rule24_copy, participant, 24);
    const unsigned used_24 = cro_target_Battle_participantusedvalue_079668(participant, 24);
    scratch.rule24_remaining = static_cast<unsigned char>(scratch.rule24_total - used_24);

    scratch.stat4 = source->methods->stat_at(source, scratch.stat_slot, 4);
    if (!scratch.stat4)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned stat4_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat4);
    scratch.stat4_remaining = stat4_total - scratch.stat4->used;
    scratch.stat5 = source->methods->stat_at(source, scratch.stat_slot, 5);
    if (!scratch.stat5)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned stat5_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat5);
    scratch.stat5_remaining = stat5_total - scratch.stat5->used;
    scratch.stat3 = source->methods->stat_at(source, scratch.stat_slot, 3);
    if (!scratch.stat3)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat3_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat3);
    scratch.stat3_remaining = scratch.stat3_total - scratch.stat3->used;
    scratch.stat2 = source->methods->stat_at(source, scratch.stat_slot, 2);
    if (!scratch.stat2)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat2_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat2);
    scratch.stat2_remaining = scratch.stat2_total - scratch.stat2->used;
    scratch.stat8 = source->methods->stat_at(source, scratch.stat_slot, 8);
    if (!scratch.stat8)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat7 = source->methods->stat_at(source, scratch.stat_slot, 7);
    if (!scratch.stat7)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat14 = source->methods->stat_at(source, scratch.stat_slot, 14);
    if (!scratch.stat14)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat1 = source->methods->stat_at(source, scratch.stat_slot, 1);
    if (!scratch.stat1)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.primary_stat_aux = 0;
    scratch.primary_stat_selection = 0;
    source->methods->read_alternate(source, const_cast<unsigned *>(&scratch.primary_stat_selection),
        const_cast<unsigned *>(&scratch.primary_stat_aux), scratch.stat_slot);
    scratch.stat0 = source->methods->stat_at(source, scratch.stat_slot, 0);
    if (!scratch.stat0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.alternate_aux = 0;
    scratch.alternate_selection = 0;
    source->methods->read_primary(source, const_cast<unsigned *>(&scratch.alternate_selection),
        const_cast<unsigned *>(&scratch.alternate_aux), scratch.stat_slot);
    scratch.stat6 = source->methods->stat_at(source, scratch.stat_slot, 6);
    if (!scratch.stat6)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat11 = source->methods->stat_at(source, scratch.stat_slot, 11);
    if (!scratch.stat11)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat11_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat11);
    scratch.stat11_remaining = scratch.stat11_total - scratch.stat11->used;
    scratch.stat13 = source->methods->stat_at(source, scratch.stat_slot, 13);
    if (!scratch.stat13)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat13_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat13);
    scratch.stat13_remaining = scratch.stat13_total - scratch.stat13->used;
    scratch.stat17 = source->methods->stat_at(source, scratch.stat_slot, 17);
    if (!scratch.stat13)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.extended_aux = 0;
    scratch.extended_selection = 0;
    source->methods->read_extended(source, const_cast<unsigned *>(&scratch.extended_selection),
        const_cast<unsigned *>(&scratch.extended_aux), scratch.stat_slot);
    scratch.stat12 = source->methods->stat_at(source, scratch.stat_slot, 12);
    if (!scratch.stat12)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned stat12_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat12);
    scratch.stat12_remaining = stat12_total - scratch.stat12->used;
    scratch.counter0 = source->methods->counter_at(source, scratch.counter_slot, 0);
    if (!scratch.counter0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.counter3 = source->methods->counter_at(source, scratch.counter_slot, 3);
    if (!scratch.counter3)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned packed = scratch.counter3->packed;
    const unsigned counter_max = (packed >> 16) & 15;
    scratch.counter3_remaining = counter_max - ((packed >> 20) & 15) + 1;
    scratch.counter_slot = counter_max;
    unsigned category = 0;
    const bool category_ready = cro_target_Battle_participantcategoryready_070c68(participant) != 0;
    __schedule_barrier();
    __nop();
    if (category_ready) {
        const bool unavailable = cro_target_Battle_query_091660(participant) != 0;
        __schedule_barrier();
        __nop();
        if (!unavailable)
            category = participant->category;
    }

    cro_target_Battle_statuscopy_000490(scratch.entries, cro_address_Battle_06950c, sizeof(scratch.entries));
    scratch.entries[0].active = primary == 1;
    scratch.entries[0].remaining = scratch.primary_selection;
    scratch.entries[0].total = scratch.primary_aux;
    scratch.entries[1].active = primary == 2;
    scratch.entries[1].remaining = scratch.primary_selection;
    scratch.entries[1].total = scratch.primary_aux;
    scratch.entries[2].active = primary == 4;
    scratch.entries[2].remaining = scratch.primary_selection;
    scratch.entries[2].total = scratch.primary_aux;
    scratch.entries[3].active = primary == 3;
    scratch.entries[3].remaining = scratch.primary_selection;
    scratch.entries[3].total = scratch.primary_aux;
    scratch.entries[4].active = secondary == 3;
    scratch.entries[4].remaining = scratch.secondary_selection;
    scratch.entries[4].total = scratch.secondary_aux;
    scratch.entries[5].active = secondary == 1;
    scratch.entries[5].remaining = scratch.secondary_selection;
    scratch.entries[5].total = scratch.secondary_aux;
    scratch.entries[6].active = secondary == 2;
    scratch.entries[6].remaining = scratch.secondary_selection;
    scratch.entries[6].total = scratch.secondary_aux;
    scratch.entries[7].active = cro_target_Battle_participantrule_0843e8(scratch.active, 1);
    scratch.entries[7].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 1);
    scratch.entries[7].total = cro_target_Battle_participantcounter_067e10(scratch.active, 1);
    scratch.entries[8].active = cro_target_Battle_participantrule_0843e8(scratch.active, 7);
    scratch.entries[8].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 7);
    scratch.entries[8].total = cro_target_Battle_participantcounter_067e10(scratch.active, 7);
    scratch.entries[9].active = cro_target_Battle_participantrule_0843e8(scratch.active, 6);
    scratch.entries[9].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 6);
    scratch.entries[9].total = cro_target_Battle_participantcounter_067e10(scratch.active, 6);
    scratch.entries[10].active = cro_target_Battle_participanteligible_08dba8(participant, 9);
    scratch.entries[11].active = cro_target_Battle_participanthasrule_0907fc(participant, 6);
    scratch.entries[12].active = cro_target_Battle_participanthasrule_0907fc(participant, 7);
    scratch.entries[13].active = cro_target_Battle_participanthasrule_0907fc(participant, 9);
    scratch.entries[14].active = cro_target_Battle_participanthasrule_0907fc(participant, 14);
    scratch.entries[15].active = cro_target_Battle_participanthasrule_0907fc(participant, 23);
    scratch.entries[15].remaining = scratch.rule23_remaining;
    scratch.entries[15].total = rule23_total;
    scratch.entries[16].active = cro_target_Battle_participanthasrule_0907fc(participant, 16);
    scratch.entries[17].active = cro_target_Battle_participanthasrule_0907fc(participant, 12);
    scratch.entries[18].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat4);
    scratch.entries[18].remaining = scratch.stat4_remaining;
    scratch.entries[18].total = stat4_total;
    scratch.entries[19].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat5);
    scratch.entries[19].remaining = scratch.stat5_remaining;
    scratch.entries[19].total = stat5_total;
    scratch.entries[20].active = cro_target_Battle_participanteligible_08dba8(participant, 18);
    scratch.entries[21].active = cro_target_Battle_participanthasrule_0907fc(participant, 15);
    scratch.entries[21].remaining = scratch.rule15_remaining;
    scratch.entries[21].total = scratch.rule15_total;
    scratch.entries[22].active = cro_target_Battle_participanthasrule_0907fc(participant, 17);
    scratch.entries[23].active = cro_target_Battle_participanthasrule_0907fc(participant, 13);
    scratch.entries[23].remaining = scratch.rule13_remaining;
    scratch.entries[23].total = scratch.rule13_total;
    scratch.entries[24].active = cro_target_Battle_participanthasrule_0907fc(participant, 22);
    scratch.entries[25].active = cro_target_Battle_participanthasrule_0907fc(participant, 30);
    scratch.entries[26].active = cro_target_Battle_participanthasrule_0907fc(participant, 19);
    scratch.entries[26].remaining = scratch.rule19_remaining;
    scratch.entries[26].total = scratch.rule19_total;
    scratch.entries[27].active = cro_target_Battle_participanteligible_08dba8(participant, 20);
    scratch.entries[28].active = cro_target_Battle_participantrule_0843e8(scratch.active, 2);
    scratch.entries[28].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 2);
    scratch.entries[28].total = cro_target_Battle_participantcounter_067e10(scratch.active, 2);
    scratch.entries[29].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat3);
    scratch.entries[29].remaining = scratch.stat3_remaining;
    scratch.entries[29].total = scratch.stat3_total;
    scratch.entries[30].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat2);
    scratch.entries[30].remaining = scratch.stat2_remaining;
    scratch.entries[30].total = scratch.stat2_total;
    scratch.entries[31].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat8);
    scratch.entries[32].active = cro_target_Battle_readspecialrule_083088(participant, 0) != 0;
    scratch.entries[32].remaining = cro_target_Battle_readspecialrule_083088(participant, 0);
    scratch.entries[33].active = cro_target_Battle_participanthasrule_0907fc(participant, 11);
    scratch.entries[33].remaining = scratch.rule11_remaining;
    scratch.entries[33].total = scratch.rule11_total;
    scratch.entries[34].active = cro_target_Battle_participanthasrule_0907fc(participant, 33);
    scratch.entries[34].remaining = scratch.rule33_remaining;
    scratch.entries[34].total = scratch.rule33_total;
    scratch.entries[35].active = cro_target_Battle_participanthasrule_0907fc(participant, 31);
    scratch.entries[35].remaining = scratch.rule31_remaining;
    scratch.entries[35].total = scratch.rule31_total;
    scratch.entries[36].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat7);
    scratch.entries[36].remaining = scratch.stat7->available;
    scratch.entries[37].active = cro_target_Battle_participantrule_0843e8(scratch.active, 5);
    scratch.entries[37].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 5);
    scratch.entries[37].total = cro_target_Battle_participantcounter_067e10(scratch.active, 5);
    scratch.entries[38].active = scratch.counter0->active;
    scratch.entries[39].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat14);
    scratch.entries[40].active = cro_target_Battle_participanthasrule_0907fc(participant, 21);
    scratch.entries[41].active = cro_target_Battle_participanthasrule_0907fc(participant, 10);
    scratch.entries[42].active = category == 1;
    scratch.entries[43].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat1);
    scratch.entries[43].remaining = scratch.primary_stat_selection;
    scratch.entries[43].total = scratch.primary_stat_aux;
    scratch.entries[44].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat0);
    scratch.entries[44].remaining = scratch.alternate_selection;
    scratch.entries[44].total = scratch.alternate_aux;
    scratch.entries[45].active = cro_target_Battle_participantrule_0843e8(scratch.active, 3);
    scratch.entries[46].active = cro_target_Battle_participanthasrule_0907fc(participant, 20);
    scratch.entries[46].remaining = scratch.rule20_total - cro_target_Battle_participantusedvalue_079668(participant, 20);
    scratch.entries[47].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat6);
    scratch.entries[47].remaining = scratch.stat6->available;
    scratch.entries[48].active = cro_target_Battle_participantrule_0843e8(scratch.active, 4);
    scratch.entries[48].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 4);
    scratch.entries[48].total = cro_target_Battle_participantcounter_067e10(scratch.active, 4);
    scratch.entries[49].active = cro_target_Battle_participanteligible_08dba8(participant, 19);
    scratch.entries[50].active = category == 2;
    scratch.entries[51].active = cro_target_Battle_participanthasrule_0907fc(participant, 18);
    scratch.entries[52].active = cro_target_Battle_participanthasrule_0907fc(participant, 8);
    scratch.entries[53].active = cro_target_Battle_participanteligible_08dba8(participant, 21);
    scratch.entries[54].active = cro_target_Battle_participanthasrule_0907fc(participant, 40);
    scratch.entries[55].active = cro_target_Battle_participantbadpoison_07b488(participant);
    scratch.entries[56].active = scratch.counter3->active;
    scratch.entries[56].remaining = scratch.counter3_remaining;
    scratch.entries[56].total = scratch.counter_slot;
    scratch.entries[57].active = cro_target_Battle_participanthasrule_0907fc(participant, 39);
    scratch.entries[57].remaining = scratch.rule39_remaining;
    scratch.entries[57].total = scratch.rule39_total;
    scratch.entries[58].active = cro_target_Battle_participanthasrule_0907fc(participant, 36);
    scratch.entries[59].active = cro_target_Battle_participanteligible_08dba8(participant, 22);
    scratch.entries[60].active = cro_target_Battle_participanthasrule_0907fc(participant, 32);
    scratch.entries[61].active = cro_target_Battle_participantrule_0843e8(scratch.active, 9);
    scratch.entries[62].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat11);
    scratch.entries[62].remaining = scratch.stat11_remaining;
    scratch.entries[62].total = scratch.stat11_total;
    scratch.entries[63].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat13);
    scratch.entries[63].remaining = scratch.stat13_remaining;
    scratch.entries[63].total = scratch.stat13_total;
    scratch.entries[64].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat12);
    scratch.entries[64].remaining = scratch.stat12_remaining;
    scratch.entries[64].total = stat12_total;
    scratch.entries[65].active = primary == 6;
    scratch.entries[65].remaining = scratch.primary_selection;
    scratch.entries[65].total = scratch.primary_aux;
    scratch.entries[66].active = primary == 5;
    scratch.entries[66].remaining = scratch.primary_selection;
    scratch.entries[66].total = scratch.primary_aux;
    scratch.entries[67].active = primary == 7;
    scratch.entries[67].remaining = scratch.primary_selection;
    scratch.entries[67].total = scratch.primary_aux;
    scratch.entries[68].active = secondary == 4;
    scratch.entries[68].remaining = scratch.secondary_selection;
    scratch.entries[68].total = scratch.secondary_aux;
    scratch.entries[69].active = cro_target_Battle_participanthasrule_0907fc(participant, 24);
    scratch.entries[69].remaining = scratch.rule24_remaining;
    scratch.entries[69].total = scratch.rule24_total;
    scratch.entries[70].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat17);
    scratch.entries[70].remaining = scratch.extended_selection;
    scratch.entries[70].total = scratch.extended_aux;
    scratch.entries[71].active = cro_target_Battle_participanthasrule_0907fc(participant, 41);

    for (unsigned i = 0; i < summary->count;) {
        BattleStatusSummaryEntry &entry = summary->entries[i];
        if (scratch.entries[entry.id].active) {
            ++i;
        } else {
            if (summary->count <= 1) {
                summary->count = 0;
            } else {
                const int remaining = summary->count - i - 1;
                if (remaining > 0)
                    cro_target_Battle_statusmove_0001b0(&entry, &summary->entries[i + 1], remaining * sizeof(entry));
                --summary->count;
            }
        }
    }
    for (int id = 0; id < 72; ++id) {
        const BattleStatusTemplate &status = scratch.entries[id];
        if (!status.active)
            continue;
        BattleStatusSummaryEntry *entry = 0;
        const unsigned count = summary->count;
        for (unsigned i = 0; i < count; ++i) {
            if (summary->entries[i].id == static_cast<unsigned>(id)) {
                entry = &summary->entries[i];
                break;
            }
        }
        if (!entry) {
            entry = &summary->entries[count];
            ++summary->count;
            entry->id = id;
            entry->label = status.label;
            entry->text = status.text;
            entry->kind = status.kind;
        }
        if (entry->kind == 1 || entry->kind == 2) {
            entry->remaining = status.remaining;
        } else if (entry->kind == 3) {
            entry->remaining = status.remaining;
            entry->total = status.total;
        }
    }
    return summary;
}

extern "C" unsigned battle_ordered_dispatch_participant_list(BattleParticipantList *incoming_list, unsigned incoming_mode)
{
    unsigned mode = incoming_mode;
    __schedule_barrier();
    BattleParticipantList *list = incoming_list;
    __schedule_barrier();

    switch (mode) {
    case 2:
        list->count = 0;
        for (int index = 0; index < list->slot_count; ++index) {
            BattleParticipant *const participant = list->source->methods->participant_at(list->source, index & 255);
            if (participant && !cro_target_Battle_query_091660(participant)) {
                participant_entry(list).slot = index;
                ++list->count;
            }
        }
        return list->count > 0;
    case 0:
        list->count = list->previous_count;
        return 1;
    case 1:
        list->count = 1;
        return 1;
    case 3: {
        const BattleParticipant *const participant = list->source->methods->active_participant(list->source);
        if (!participant)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        list->count = 0;
        if (!participant->primary_flag)
            return 0;
        list->count = 1;
        return 1;
    }
    case 4: {
        const BattleParticipant *const participant = list->source->methods->active_participant(list->source);
        if (!participant)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        list->count = 0;
        if (!participant->secondary_flag)
            return 0;
        list->count = 1;
        return 1;
    }
    case 5:
        return cro_target_Battle_listsecondaryparticipants_04268c(list);
    case 6:
        return cro_target_Battle_listtertiaryparticipants_0428d0(list);
    case 7: {
        BattleParticipant *const participant = list->source->methods->active_participant(list->source);
        if (!participant)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        list->count = 0;
        for (int index = 0; index < 8; ++index) {
            const BattleParticipantRule &rule = cro_address_Battle_042468[index];
            const unsigned selector = rule.selector & 255;
            if (!cro_target_Battle_participantrule_0843e8(participant, selector))
                continue;
            participant_entry(list).selection = cro_target_Battle_participantselection_070c7c(participant, selector);
            participant_entry(list).value = rule.value;
            participant_entry(list).slot = -1;
            if (selector == 9)
                participant_entry(list).selection = 0;
            ++list->count;
        }
        return list->count > 0;
    }
    case 8:
        return cro_target_Battle_listadditionalparticipants_042474(list);
    case 9:
        list->count = 0;
        for (int index = 0; index < list->slot_count; ++index) {
            BattleParticipant *const participant = list->source->methods->participant_at(list->source, index & 255);
            if (!participant || cro_target_Battle_query_091660(participant)
                || !cro_target_Battle_participantcategoryready_070c68(participant))
                continue;
            const unsigned category = participant->category;
            if (category) {
                const BattleParticipantRule &rule = cro_address_Battle_04246c[category];
                participant_entry(list).slot = index;
                participant_entry(list).selection = -1;
                participant_entry(list).value = rule.value;
                ++list->count;
            }
        }
        return list->count > 0;
    case 10:
        list->count = 0;
        for (int index = 0; index < list->slot_count; ++index) {
            BattleParticipant *const participant = list->source->methods->participant_at(list->source, index & 255);
            if (!participant)
                continue;
            for (int rule_index = 0; rule_index < 6; ++rule_index) {
                const BattleParticipantRule &rule = cro_address_Battle_042470[rule_index];
                if (cro_target_Battle_participanteligible_08dba8(participant, rule.selector & 255)) {
                    participant_entry(list).slot = index;
                    participant_entry(list).selection = -1;
                    participant_entry(list).value = rule.value;
                    ++list->count;
                }
            }
        }
        return list->count > 0;
    default:
        return 0;
    }
}


extern "C" BattleStatusSummary *battle_capture_refresh_status_summary(BattleStatusSummaryOwner *incoming_owner, BattleParticipant *volatile incoming_participant, unsigned incoming_selection)
{
    BattleStatusSummaryOwner *owner = incoming_owner;
    __schedule_barrier();
    BattleParticipant *volatile participant = incoming_participant;
    __schedule_barrier();
    unsigned selection = incoming_selection;
    __schedule_barrier();

    BattleStatusSummaryScratch scratch;
    if (!participant)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    BattleParticipantSource *source = owner->source;
    const unsigned slot = participant->slot;
    BattleStatusSummary *summary = 0;
#pragma unroll(0)
    for (unsigned i = 0; i < 32; ++i) {
        if (owner->summaries[i].slot == -1) {
            summary = &owner->summaries[i];
            summary->slot = slot;
            break;
        }
        if (owner->summaries[i].slot == static_cast<int>(slot)) {
            summary = &owner->summaries[i];
            break;
        }
    }
    if (!summary) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    scratch.active = source->methods->active_participant(source);
    if (!scratch.active)
        return summary;
    const unsigned secondary = scratch.active->secondary_flag;
    const unsigned primary = scratch.active->primary_flag;
    scratch.counter_slot = source->methods->select_counter_slot(source, selection);
    scratch.primary_selection = 0;
    scratch.primary_aux = 0;
    source->methods->read_primary_flags(source, const_cast<unsigned *>(&scratch.primary_selection),
        const_cast<unsigned *>(&scratch.primary_aux));
    scratch.secondary_selection = 0;
    scratch.secondary_aux = 0;
    source->methods->read_secondary_flags(source, const_cast<unsigned *>(&scratch.secondary_selection),
        const_cast<unsigned *>(&scratch.secondary_aux));
    scratch.rule20_total = read_status_rule_value(scratch.rule24_detail, scratch.detail, participant, 20);
    scratch.stat_slot = owner->source->methods->select_stat_slot(owner->source, selection);
    const unsigned rule23_total = read_status_rule_value(scratch.detail, scratch.rule23_copy, participant, 23);
    scratch.rule23_remaining = static_cast<unsigned char>(rule23_total - cro_target_Battle_participantusedvalue_079668(participant, 23));
    scratch.rule15_total = read_status_rule_value(scratch.detail, scratch.rule15_copy, participant, 15);
    const unsigned used_15 = cro_target_Battle_participantusedvalue_079668(participant, 15);
    scratch.rule15_remaining = static_cast<unsigned char>(scratch.rule15_total - used_15);
    scratch.rule13_total = read_status_rule_value(scratch.detail, scratch.rule13_copy, participant, 13);
    const unsigned used_13 = cro_target_Battle_participantusedvalue_079668(participant, 13);
    scratch.rule13_remaining = static_cast<unsigned char>(scratch.rule13_total - used_13);
    scratch.rule19_total = read_status_rule_value(scratch.detail, scratch.rule19_copy, participant, 19);
    const unsigned used_19 = cro_target_Battle_participantusedvalue_079668(participant, 19);
    scratch.rule19_remaining = static_cast<unsigned char>(scratch.rule19_total - used_19);
    scratch.rule11_total = read_status_rule_value(scratch.detail, scratch.rule11_copy, participant, 11);
    const unsigned used_11 = cro_target_Battle_participantusedvalue_079668(participant, 11);
    scratch.rule11_remaining = static_cast<unsigned char>(scratch.rule11_total - used_11);
    scratch.rule33_total = read_status_rule_value(scratch.detail, scratch.rule33_copy, participant, 33);
    const unsigned used_33 = cro_target_Battle_participantusedvalue_079668(participant, 33);
    scratch.rule33_remaining = static_cast<unsigned char>(scratch.rule33_total - used_33);
    scratch.rule31_total = read_status_rule_value(scratch.detail, scratch.rule31_copy, participant, 31);
    const unsigned used_31 = cro_target_Battle_participantusedvalue_079668(participant, 31);
    scratch.rule31_remaining = static_cast<unsigned char>(scratch.rule31_total - used_31);
    scratch.rule39_total = read_status_rule_value(scratch.detail, scratch.rule39_copy, participant, 39);
    const unsigned used_39 = cro_target_Battle_participantusedvalue_079668(participant, 39);
    scratch.rule39_remaining = static_cast<unsigned char>(scratch.rule39_total - used_39);
    scratch.rule24_total = read_status_rule_value(scratch.rule24_detail, scratch.rule24_copy, participant, 24);
    const unsigned used_24 = cro_target_Battle_participantusedvalue_079668(participant, 24);
    scratch.rule24_remaining = static_cast<unsigned char>(scratch.rule24_total - used_24);

    scratch.stat4 = source->methods->stat_at(source, scratch.stat_slot, 4);
    if (!scratch.stat4)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned stat4_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat4);
    scratch.stat4_remaining = stat4_total - scratch.stat4->used;
    scratch.stat5 = source->methods->stat_at(source, scratch.stat_slot, 5);
    if (!scratch.stat5)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned stat5_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat5);
    scratch.stat5_remaining = stat5_total - scratch.stat5->used;
    scratch.stat3 = source->methods->stat_at(source, scratch.stat_slot, 3);
    if (!scratch.stat3)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat3_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat3);
    scratch.stat3_remaining = scratch.stat3_total - scratch.stat3->used;
    scratch.stat2 = source->methods->stat_at(source, scratch.stat_slot, 2);
    if (!scratch.stat2)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat2_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat2);
    scratch.stat2_remaining = scratch.stat2_total - scratch.stat2->used;
    scratch.stat8 = source->methods->stat_at(source, scratch.stat_slot, 8);
    if (!scratch.stat8)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat7 = source->methods->stat_at(source, scratch.stat_slot, 7);
    if (!scratch.stat7)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat14 = source->methods->stat_at(source, scratch.stat_slot, 14);
    if (!scratch.stat14)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat1 = source->methods->stat_at(source, scratch.stat_slot, 1);
    if (!scratch.stat1)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.primary_stat_aux = 0;
    scratch.primary_stat_selection = 0;
    source->methods->read_alternate(source, const_cast<unsigned *>(&scratch.primary_stat_selection),
        const_cast<unsigned *>(&scratch.primary_stat_aux), scratch.stat_slot);
    scratch.stat0 = source->methods->stat_at(source, scratch.stat_slot, 0);
    if (!scratch.stat0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.alternate_aux = 0;
    scratch.alternate_selection = 0;
    source->methods->read_primary(source, const_cast<unsigned *>(&scratch.alternate_selection),
        const_cast<unsigned *>(&scratch.alternate_aux), scratch.stat_slot);
    scratch.stat6 = source->methods->stat_at(source, scratch.stat_slot, 6);
    if (!scratch.stat6)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat11 = source->methods->stat_at(source, scratch.stat_slot, 11);
    if (!scratch.stat11)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat11_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat11);
    scratch.stat11_remaining = scratch.stat11_total - scratch.stat11->used;
    scratch.stat13 = source->methods->stat_at(source, scratch.stat_slot, 13);
    if (!scratch.stat13)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat13_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat13);
    scratch.stat13_remaining = scratch.stat13_total - scratch.stat13->used;
    scratch.stat17 = source->methods->stat_at(source, scratch.stat_slot, 17);
    if (!scratch.stat13)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.extended_aux = 0;
    scratch.extended_selection = 0;
    source->methods->read_extended(source, const_cast<unsigned *>(&scratch.extended_selection),
        const_cast<unsigned *>(&scratch.extended_aux), scratch.stat_slot);
    scratch.stat12 = source->methods->stat_at(source, scratch.stat_slot, 12);
    if (!scratch.stat12)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned stat12_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat12);
    scratch.stat12_remaining = stat12_total - scratch.stat12->used;
    scratch.counter0 = source->methods->counter_at(source, scratch.counter_slot, 0);
    if (!scratch.counter0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.counter3 = source->methods->counter_at(source, scratch.counter_slot, 3);
    if (!scratch.counter3)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned packed = scratch.counter3->packed;
    const unsigned counter_max = (packed >> 16) & 15;
    scratch.counter3_remaining = counter_max - ((packed >> 20) & 15) + 1;
    scratch.counter_slot = counter_max;
    unsigned category = 0;
    const bool category_ready = cro_target_Battle_participantcategoryready_070c68(participant) != 0;
    __schedule_barrier();
    __nop();
    if (category_ready) {
        const bool unavailable = cro_target_Battle_query_091660(participant) != 0;
        __schedule_barrier();
        __nop();
        if (!unavailable)
            category = participant->category;
    }

    cro_target_Battle_statuscopy_000490(scratch.entries, cro_address_Battle_06950c, sizeof(scratch.entries));
    scratch.entries[0].active = primary == 1;
    scratch.entries[0].remaining = scratch.primary_selection;
    scratch.entries[0].total = scratch.primary_aux;
    scratch.entries[1].active = primary == 2;
    scratch.entries[1].remaining = scratch.primary_selection;
    scratch.entries[1].total = scratch.primary_aux;
    scratch.entries[2].active = primary == 4;
    scratch.entries[2].remaining = scratch.primary_selection;
    scratch.entries[2].total = scratch.primary_aux;
    scratch.entries[3].active = primary == 3;
    scratch.entries[3].remaining = scratch.primary_selection;
    scratch.entries[3].total = scratch.primary_aux;
    scratch.entries[4].active = secondary == 3;
    scratch.entries[4].remaining = scratch.secondary_selection;
    scratch.entries[4].total = scratch.secondary_aux;
    scratch.entries[5].active = secondary == 1;
    scratch.entries[5].remaining = scratch.secondary_selection;
    scratch.entries[5].total = scratch.secondary_aux;
    scratch.entries[6].active = secondary == 2;
    scratch.entries[6].remaining = scratch.secondary_selection;
    scratch.entries[6].total = scratch.secondary_aux;
    scratch.entries[7].active = cro_target_Battle_participantrule_0843e8(scratch.active, 1);
    scratch.entries[7].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 1);
    scratch.entries[7].total = cro_target_Battle_participantcounter_067e10(scratch.active, 1);
    scratch.entries[8].active = cro_target_Battle_participantrule_0843e8(scratch.active, 7);
    scratch.entries[8].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 7);
    scratch.entries[8].total = cro_target_Battle_participantcounter_067e10(scratch.active, 7);
    scratch.entries[9].active = cro_target_Battle_participantrule_0843e8(scratch.active, 6);
    scratch.entries[9].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 6);
    scratch.entries[9].total = cro_target_Battle_participantcounter_067e10(scratch.active, 6);
    scratch.entries[10].active = cro_target_Battle_participanteligible_08dba8(participant, 9);
    scratch.entries[11].active = cro_target_Battle_participanthasrule_0907fc(participant, 6);
    scratch.entries[12].active = cro_target_Battle_participanthasrule_0907fc(participant, 7);
    scratch.entries[13].active = cro_target_Battle_participanthasrule_0907fc(participant, 9);
    scratch.entries[14].active = cro_target_Battle_participanthasrule_0907fc(participant, 14);
    scratch.entries[15].active = cro_target_Battle_participanthasrule_0907fc(participant, 23);
    scratch.entries[15].remaining = scratch.rule23_remaining;
    scratch.entries[15].total = rule23_total;
    scratch.entries[16].active = cro_target_Battle_participanthasrule_0907fc(participant, 16);
    scratch.entries[17].active = cro_target_Battle_participanthasrule_0907fc(participant, 12);
    scratch.entries[18].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat4);
    scratch.entries[18].remaining = scratch.stat4_remaining;
    scratch.entries[18].total = stat4_total;
    scratch.entries[19].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat5);
    scratch.entries[19].remaining = scratch.stat5_remaining;
    scratch.entries[19].total = stat5_total;
    scratch.entries[20].active = cro_target_Battle_participanteligible_08dba8(participant, 18);
    scratch.entries[21].active = cro_target_Battle_participanthasrule_0907fc(participant, 15);
    scratch.entries[21].remaining = scratch.rule15_remaining;
    scratch.entries[21].total = scratch.rule15_total;
    scratch.entries[22].active = cro_target_Battle_participanthasrule_0907fc(participant, 17);
    scratch.entries[23].active = cro_target_Battle_participanthasrule_0907fc(participant, 13);
    scratch.entries[23].remaining = scratch.rule13_remaining;
    scratch.entries[23].total = scratch.rule13_total;
    scratch.entries[24].active = cro_target_Battle_participanthasrule_0907fc(participant, 22);
    scratch.entries[25].active = cro_target_Battle_participanthasrule_0907fc(participant, 30);
    scratch.entries[26].active = cro_target_Battle_participanthasrule_0907fc(participant, 19);
    scratch.entries[26].remaining = scratch.rule19_remaining;
    scratch.entries[26].total = scratch.rule19_total;
    scratch.entries[27].active = cro_target_Battle_participanteligible_08dba8(participant, 20);
    scratch.entries[28].active = cro_target_Battle_participantrule_0843e8(scratch.active, 2);
    scratch.entries[28].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 2);
    scratch.entries[28].total = cro_target_Battle_participantcounter_067e10(scratch.active, 2);
    scratch.entries[29].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat3);
    scratch.entries[29].remaining = scratch.stat3_remaining;
    scratch.entries[29].total = scratch.stat3_total;
    scratch.entries[30].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat2);
    scratch.entries[30].remaining = scratch.stat2_remaining;
    scratch.entries[30].total = scratch.stat2_total;
    scratch.entries[31].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat8);
    scratch.entries[32].active = cro_target_Battle_readspecialrule_083088(participant, 0) != 0;
    scratch.entries[32].remaining = cro_target_Battle_readspecialrule_083088(participant, 0);
    scratch.entries[33].active = cro_target_Battle_participanthasrule_0907fc(participant, 11);
    scratch.entries[33].remaining = scratch.rule11_remaining;
    scratch.entries[33].total = scratch.rule11_total;
    scratch.entries[34].active = cro_target_Battle_participanthasrule_0907fc(participant, 33);
    scratch.entries[34].remaining = scratch.rule33_remaining;
    scratch.entries[34].total = scratch.rule33_total;
    scratch.entries[35].active = cro_target_Battle_participanthasrule_0907fc(participant, 31);
    scratch.entries[35].remaining = scratch.rule31_remaining;
    scratch.entries[35].total = scratch.rule31_total;
    scratch.entries[36].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat7);
    scratch.entries[36].remaining = scratch.stat7->available;
    scratch.entries[37].active = cro_target_Battle_participantrule_0843e8(scratch.active, 5);
    scratch.entries[37].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 5);
    scratch.entries[37].total = cro_target_Battle_participantcounter_067e10(scratch.active, 5);
    scratch.entries[38].active = scratch.counter0->active;
    scratch.entries[39].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat14);
    scratch.entries[40].active = cro_target_Battle_participanthasrule_0907fc(participant, 21);
    scratch.entries[41].active = cro_target_Battle_participanthasrule_0907fc(participant, 10);
    scratch.entries[42].active = category == 1;
    scratch.entries[43].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat1);
    scratch.entries[43].remaining = scratch.primary_stat_selection;
    scratch.entries[43].total = scratch.primary_stat_aux;
    scratch.entries[44].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat0);
    scratch.entries[44].remaining = scratch.alternate_selection;
    scratch.entries[44].total = scratch.alternate_aux;
    scratch.entries[45].active = cro_target_Battle_participantrule_0843e8(scratch.active, 3);
    scratch.entries[46].active = cro_target_Battle_participanthasrule_0907fc(participant, 20);
    scratch.entries[46].remaining = scratch.rule20_total - cro_target_Battle_participantusedvalue_079668(participant, 20);
    scratch.entries[47].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat6);
    scratch.entries[47].remaining = scratch.stat6->available;
    scratch.entries[48].active = cro_target_Battle_participantrule_0843e8(scratch.active, 4);
    scratch.entries[48].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 4);
    scratch.entries[48].total = cro_target_Battle_participantcounter_067e10(scratch.active, 4);
    scratch.entries[49].active = cro_target_Battle_participanteligible_08dba8(participant, 19);
    scratch.entries[50].active = category == 2;
    scratch.entries[51].active = cro_target_Battle_participanthasrule_0907fc(participant, 18);
    scratch.entries[52].active = cro_target_Battle_participanthasrule_0907fc(participant, 8);
    scratch.entries[53].active = cro_target_Battle_participanteligible_08dba8(participant, 21);
    scratch.entries[54].active = cro_target_Battle_participanthasrule_0907fc(participant, 40);
    scratch.entries[55].active = cro_target_Battle_participantbadpoison_07b488(participant);
    scratch.entries[56].active = scratch.counter3->active;
    scratch.entries[56].remaining = scratch.counter3_remaining;
    scratch.entries[56].total = scratch.counter_slot;
    scratch.entries[57].active = cro_target_Battle_participanthasrule_0907fc(participant, 39);
    scratch.entries[57].remaining = scratch.rule39_remaining;
    scratch.entries[57].total = scratch.rule39_total;
    scratch.entries[58].active = cro_target_Battle_participanthasrule_0907fc(participant, 36);
    scratch.entries[59].active = cro_target_Battle_participanteligible_08dba8(participant, 22);
    scratch.entries[60].active = cro_target_Battle_participanthasrule_0907fc(participant, 32);
    scratch.entries[61].active = cro_target_Battle_participantrule_0843e8(scratch.active, 9);
    scratch.entries[62].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat11);
    scratch.entries[62].remaining = scratch.stat11_remaining;
    scratch.entries[62].total = scratch.stat11_total;
    scratch.entries[63].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat13);
    scratch.entries[63].remaining = scratch.stat13_remaining;
    scratch.entries[63].total = scratch.stat13_total;
    scratch.entries[64].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat12);
    scratch.entries[64].remaining = scratch.stat12_remaining;
    scratch.entries[64].total = stat12_total;
    scratch.entries[65].active = primary == 6;
    scratch.entries[65].remaining = scratch.primary_selection;
    scratch.entries[65].total = scratch.primary_aux;
    scratch.entries[66].active = primary == 5;
    scratch.entries[66].remaining = scratch.primary_selection;
    scratch.entries[66].total = scratch.primary_aux;
    scratch.entries[67].active = primary == 7;
    scratch.entries[67].remaining = scratch.primary_selection;
    scratch.entries[67].total = scratch.primary_aux;
    scratch.entries[68].active = secondary == 4;
    scratch.entries[68].remaining = scratch.secondary_selection;
    scratch.entries[68].total = scratch.secondary_aux;
    scratch.entries[69].active = cro_target_Battle_participanthasrule_0907fc(participant, 24);
    scratch.entries[69].remaining = scratch.rule24_remaining;
    scratch.entries[69].total = scratch.rule24_total;
    scratch.entries[70].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat17);
    scratch.entries[70].remaining = scratch.extended_selection;
    scratch.entries[70].total = scratch.extended_aux;
    scratch.entries[71].active = cro_target_Battle_participanthasrule_0907fc(participant, 41);

    for (unsigned i = 0; i < summary->count;) {
        BattleStatusSummaryEntry &entry = summary->entries[i];
        if (scratch.entries[entry.id].active) {
            ++i;
        } else {
            if (summary->count <= 1) {
                summary->count = 0;
            } else {
                const int remaining = summary->count - i - 1;
                if (remaining > 0)
                    cro_target_Battle_statusmove_0001b0(&entry, &summary->entries[i + 1], remaining * sizeof(entry));
                --summary->count;
            }
        }
    }
    for (int id = 0; id < 72; ++id) {
        const BattleStatusTemplate &status = scratch.entries[id];
        if (!status.active)
            continue;
        BattleStatusSummaryEntry *entry = 0;
        const unsigned count = summary->count;
        for (unsigned i = 0; i < count; ++i) {
            if (summary->entries[i].id == static_cast<unsigned>(id)) {
                entry = &summary->entries[i];
                break;
            }
        }
        if (!entry) {
            entry = &summary->entries[count];
            ++summary->count;
            entry->id = id;
            entry->label = status.label;
            entry->text = status.text;
            entry->kind = status.kind;
        }
        if (entry->kind == 1 || entry->kind == 2) {
            entry->remaining = status.remaining;
        } else if (entry->kind == 3) {
            entry->remaining = status.remaining;
            entry->total = status.total;
        }
    }
    return summary;
}


extern "C" BattleStatusSummary *battle_stage_refresh_status_summary_staged(BattleStatusSummaryOwner *incoming_owner, BattleParticipant *volatile incoming_participant, unsigned incoming_selection)
{
    BattleStatusSummaryOwner *owner = incoming_owner;
    unsigned selection = incoming_selection;
    BattleParticipant *volatile participant = incoming_participant;
    __schedule_barrier();

    BattleStatusSummaryScratch scratch;
    BattleParticipant *volatile *participant_slot = &participant;
    __schedule_barrier();
    if (!*participant_slot)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    BattleParticipantSource *source = owner->source;
    const unsigned slot = (*participant_slot)->slot;
    BattleStatusSummary *summary = 0;
#pragma unroll(0)
    for (unsigned i = 0; i < 32; ++i) {
        if (owner->summaries[i].slot == -1) {
            summary = &owner->summaries[i];
            summary->slot = slot;
            break;
        }
        if (owner->summaries[i].slot == static_cast<int>(slot)) {
            summary = &owner->summaries[i];
            break;
        }
    }
    if (!summary) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    BattleParticipant *active = source->methods->active_participant(source);
    scratch.active = active;
    if (!active)
        return summary;
    const unsigned secondary = active->secondary_flag;
    const unsigned primary = scratch.active->primary_flag;
    scratch.counter_slot = source->methods->select_counter_slot(source, selection);
    scratch.primary_selection = 0;
    scratch.primary_aux = 0;
    source->methods->read_primary_flags(source, const_cast<unsigned *>(&scratch.primary_selection),
        const_cast<unsigned *>(&scratch.primary_aux));
    scratch.secondary_selection = 0;
    scratch.secondary_aux = 0;
    source->methods->read_secondary_flags(source, const_cast<unsigned *>(&scratch.secondary_selection),
        const_cast<unsigned *>(&scratch.secondary_aux));
    scratch.rule20_total = read_status_rule_value_staged(scratch.rule24_detail, scratch.detail, (*participant_slot), 20);
    scratch.stat_slot = owner->source->methods->select_stat_slot(owner->source, selection);
    const unsigned rule23_total = read_status_rule_value_staged(scratch.detail, scratch.rule23_copy, (*participant_slot), 23);
    scratch.rule23_remaining = static_cast<unsigned char>(rule23_total - cro_target_Battle_participantusedvalue_079668((*participant_slot), 23));
    scratch.rule15_total = read_status_rule_value_staged(scratch.detail, scratch.rule15_copy, (*participant_slot), 15);
    const unsigned used_15 = cro_target_Battle_participantusedvalue_079668((*participant_slot), 15);
    scratch.rule15_remaining = static_cast<unsigned char>(scratch.rule15_total - used_15);
    scratch.rule13_total = read_status_rule_value_staged(scratch.detail, scratch.rule13_copy, (*participant_slot), 13);
    const unsigned used_13 = cro_target_Battle_participantusedvalue_079668((*participant_slot), 13);
    scratch.rule13_remaining = static_cast<unsigned char>(scratch.rule13_total - used_13);
    scratch.rule19_total = read_status_rule_value_staged(scratch.detail, scratch.rule19_copy, (*participant_slot), 19);
    const unsigned used_19 = cro_target_Battle_participantusedvalue_079668((*participant_slot), 19);
    scratch.rule19_remaining = static_cast<unsigned char>(scratch.rule19_total - used_19);
    scratch.rule11_total = read_status_rule_value_staged(scratch.detail, scratch.rule11_copy, (*participant_slot), 11);
    const unsigned used_11 = cro_target_Battle_participantusedvalue_079668((*participant_slot), 11);
    scratch.rule11_remaining = static_cast<unsigned char>(scratch.rule11_total - used_11);
    scratch.rule33_total = read_status_rule_value_staged(scratch.detail, scratch.rule33_copy, (*participant_slot), 33);
    const unsigned used_33 = cro_target_Battle_participantusedvalue_079668((*participant_slot), 33);
    scratch.rule33_remaining = static_cast<unsigned char>(scratch.rule33_total - used_33);
    scratch.rule31_total = read_status_rule_value_staged(scratch.detail, scratch.rule31_copy, (*participant_slot), 31);
    const unsigned used_31 = cro_target_Battle_participantusedvalue_079668((*participant_slot), 31);
    scratch.rule31_remaining = static_cast<unsigned char>(scratch.rule31_total - used_31);
    scratch.rule39_total = read_status_rule_value_staged(scratch.detail, scratch.rule39_copy, (*participant_slot), 39);
    const unsigned used_39 = cro_target_Battle_participantusedvalue_079668((*participant_slot), 39);
    scratch.rule39_remaining = static_cast<unsigned char>(scratch.rule39_total - used_39);
    scratch.rule24_total = read_status_rule_value_staged(scratch.rule24_detail, scratch.rule24_copy, (*participant_slot), 24);
    const unsigned used_24 = cro_target_Battle_participantusedvalue_079668((*participant_slot), 24);
    scratch.rule24_remaining = static_cast<unsigned char>(scratch.rule24_total - used_24);

    scratch.stat4 = source->methods->stat_at(source, scratch.stat_slot, 4);
    if (!scratch.stat4)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned stat4_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat4);
    scratch.stat4_remaining = stat4_total - scratch.stat4->used;
    scratch.stat5 = source->methods->stat_at(source, scratch.stat_slot, 5);
    if (!scratch.stat5)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned stat5_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat5);
    scratch.stat5_remaining = stat5_total - scratch.stat5->used;
    scratch.stat3 = source->methods->stat_at(source, scratch.stat_slot, 3);
    if (!scratch.stat3)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat3_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat3);
    scratch.stat3_remaining = scratch.stat3_total - scratch.stat3->used;
    scratch.stat2 = source->methods->stat_at(source, scratch.stat_slot, 2);
    if (!scratch.stat2)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat2_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat2);
    scratch.stat2_remaining = scratch.stat2_total - scratch.stat2->used;
    scratch.stat8 = source->methods->stat_at(source, scratch.stat_slot, 8);
    if (!scratch.stat8)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat7 = source->methods->stat_at(source, scratch.stat_slot, 7);
    if (!scratch.stat7)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat14 = source->methods->stat_at(source, scratch.stat_slot, 14);
    if (!scratch.stat14)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat1 = source->methods->stat_at(source, scratch.stat_slot, 1);
    if (!scratch.stat1)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.primary_stat_aux = 0;
    scratch.primary_stat_selection = 0;
    source->methods->read_alternate(source, const_cast<unsigned *>(&scratch.primary_stat_selection),
        const_cast<unsigned *>(&scratch.primary_stat_aux), scratch.stat_slot);
    scratch.stat0 = source->methods->stat_at(source, scratch.stat_slot, 0);
    if (!scratch.stat0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.alternate_aux = 0;
    scratch.alternate_selection = 0;
    source->methods->read_primary(source, const_cast<unsigned *>(&scratch.alternate_selection),
        const_cast<unsigned *>(&scratch.alternate_aux), scratch.stat_slot);
    scratch.stat6 = source->methods->stat_at(source, scratch.stat_slot, 6);
    if (!scratch.stat6)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat11 = source->methods->stat_at(source, scratch.stat_slot, 11);
    if (!scratch.stat11)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat11_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat11);
    scratch.stat11_remaining = scratch.stat11_total - scratch.stat11->used;
    scratch.stat13 = source->methods->stat_at(source, scratch.stat_slot, 13);
    if (!scratch.stat13)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat13_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat13);
    scratch.stat13_remaining = scratch.stat13_total - scratch.stat13->used;
    scratch.stat17 = source->methods->stat_at(source, scratch.stat_slot, 17);
    if (!scratch.stat13)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.extended_aux = 0;
    scratch.extended_selection = 0;
    source->methods->read_extended(source, const_cast<unsigned *>(&scratch.extended_selection),
        const_cast<unsigned *>(&scratch.extended_aux), scratch.stat_slot);
    scratch.stat12 = source->methods->stat_at(source, scratch.stat_slot, 12);
    if (!scratch.stat12)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned stat12_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat12);
    scratch.stat12_remaining = stat12_total - scratch.stat12->used;
    scratch.counter0 = source->methods->counter_at(source, scratch.counter_slot, 0);
    if (!scratch.counter0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.counter3 = source->methods->counter_at(source, scratch.counter_slot, 3);
    if (!scratch.counter3)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned packed = scratch.counter3->packed;
    const unsigned counter_max = (packed >> 16) & 15;
    scratch.counter3_remaining = counter_max - ((packed >> 20) & 15) + 1;
    scratch.counter_slot = counter_max;
    unsigned category = 0;
    const bool category_ready = cro_target_Battle_participantcategoryready_070c68((*participant_slot)) != 0;
    __schedule_barrier();
    __nop();
    if (category_ready) {
        const bool unavailable = cro_target_Battle_query_091660((*participant_slot)) != 0;
        __schedule_barrier();
        __nop();
        if (!unavailable)
            category = (*participant_slot)->category;
    }

    cro_target_Battle_statuscopy_000490(scratch.entries, cro_address_Battle_06950c, sizeof(scratch.entries));
    scratch.entries[0].active = primary == 1;
    scratch.entries[0].remaining = scratch.primary_selection;
    scratch.entries[0].total = scratch.primary_aux;
    scratch.entries[1].active = primary == 2;
    scratch.entries[1].remaining = scratch.primary_selection;
    scratch.entries[1].total = scratch.primary_aux;
    scratch.entries[2].active = primary == 4;
    scratch.entries[2].remaining = scratch.primary_selection;
    scratch.entries[2].total = scratch.primary_aux;
    scratch.entries[3].active = primary == 3;
    scratch.entries[3].remaining = scratch.primary_selection;
    scratch.entries[3].total = scratch.primary_aux;
    scratch.entries[4].active = secondary == 3;
    scratch.entries[4].remaining = scratch.secondary_selection;
    scratch.entries[4].total = scratch.secondary_aux;
    scratch.entries[5].active = secondary == 1;
    scratch.entries[5].remaining = scratch.secondary_selection;
    scratch.entries[5].total = scratch.secondary_aux;
    scratch.entries[6].active = secondary == 2;
    scratch.entries[6].remaining = scratch.secondary_selection;
    scratch.entries[6].total = scratch.secondary_aux;
    scratch.entries[7].active = cro_target_Battle_participantrule_0843e8(scratch.active, 1);
    scratch.entries[7].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 1);
    scratch.entries[7].total = cro_target_Battle_participantcounter_067e10(scratch.active, 1);
    scratch.entries[8].active = cro_target_Battle_participantrule_0843e8(scratch.active, 7);
    scratch.entries[8].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 7);
    scratch.entries[8].total = cro_target_Battle_participantcounter_067e10(scratch.active, 7);
    scratch.entries[9].active = cro_target_Battle_participantrule_0843e8(scratch.active, 6);
    scratch.entries[9].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 6);
    scratch.entries[9].total = cro_target_Battle_participantcounter_067e10(scratch.active, 6);
    scratch.entries[10].active = cro_target_Battle_participanteligible_08dba8((*participant_slot), 9);
    scratch.entries[11].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 6);
    scratch.entries[12].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 7);
    scratch.entries[13].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 9);
    scratch.entries[14].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 14);
    scratch.entries[15].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 23);
    scratch.entries[15].remaining = scratch.rule23_remaining;
    scratch.entries[15].total = rule23_total;
    scratch.entries[16].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 16);
    scratch.entries[17].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 12);
    scratch.entries[18].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat4);
    scratch.entries[18].remaining = scratch.stat4_remaining;
    scratch.entries[18].total = stat4_total;
    scratch.entries[19].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat5);
    scratch.entries[19].remaining = scratch.stat5_remaining;
    scratch.entries[19].total = stat5_total;
    scratch.entries[20].active = cro_target_Battle_participanteligible_08dba8((*participant_slot), 18);
    scratch.entries[21].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 15);
    scratch.entries[21].remaining = scratch.rule15_remaining;
    scratch.entries[21].total = scratch.rule15_total;
    scratch.entries[22].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 17);
    scratch.entries[23].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 13);
    scratch.entries[23].remaining = scratch.rule13_remaining;
    scratch.entries[23].total = scratch.rule13_total;
    scratch.entries[24].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 22);
    scratch.entries[25].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 30);
    scratch.entries[26].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 19);
    scratch.entries[26].remaining = scratch.rule19_remaining;
    scratch.entries[26].total = scratch.rule19_total;
    scratch.entries[27].active = cro_target_Battle_participanteligible_08dba8((*participant_slot), 20);
    scratch.entries[28].active = cro_target_Battle_participantrule_0843e8(scratch.active, 2);
    scratch.entries[28].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 2);
    scratch.entries[28].total = cro_target_Battle_participantcounter_067e10(scratch.active, 2);
    scratch.entries[29].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat3);
    scratch.entries[29].remaining = scratch.stat3_remaining;
    scratch.entries[29].total = scratch.stat3_total;
    scratch.entries[30].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat2);
    scratch.entries[30].remaining = scratch.stat2_remaining;
    scratch.entries[30].total = scratch.stat2_total;
    scratch.entries[31].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat8);
    scratch.entries[32].active = cro_target_Battle_readspecialrule_083088((*participant_slot), 0) != 0;
    scratch.entries[32].remaining = cro_target_Battle_readspecialrule_083088((*participant_slot), 0);
    scratch.entries[33].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 11);
    scratch.entries[33].remaining = scratch.rule11_remaining;
    scratch.entries[33].total = scratch.rule11_total;
    scratch.entries[34].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 33);
    scratch.entries[34].remaining = scratch.rule33_remaining;
    scratch.entries[34].total = scratch.rule33_total;
    scratch.entries[35].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 31);
    scratch.entries[35].remaining = scratch.rule31_remaining;
    scratch.entries[35].total = scratch.rule31_total;
    scratch.entries[36].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat7);
    scratch.entries[36].remaining = scratch.stat7->available;
    scratch.entries[37].active = cro_target_Battle_participantrule_0843e8(scratch.active, 5);
    scratch.entries[37].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 5);
    scratch.entries[37].total = cro_target_Battle_participantcounter_067e10(scratch.active, 5);
    scratch.entries[38].active = scratch.counter0->active;
    scratch.entries[39].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat14);
    scratch.entries[40].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 21);
    scratch.entries[41].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 10);
    scratch.entries[42].active = category == 1;
    scratch.entries[43].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat1);
    scratch.entries[43].remaining = scratch.primary_stat_selection;
    scratch.entries[43].total = scratch.primary_stat_aux;
    scratch.entries[44].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat0);
    scratch.entries[44].remaining = scratch.alternate_selection;
    scratch.entries[44].total = scratch.alternate_aux;
    scratch.entries[45].active = cro_target_Battle_participantrule_0843e8(scratch.active, 3);
    scratch.entries[46].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 20);
    scratch.entries[46].remaining = scratch.rule20_total - cro_target_Battle_participantusedvalue_079668((*participant_slot), 20);
    scratch.entries[47].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat6);
    scratch.entries[47].remaining = scratch.stat6->available;
    scratch.entries[48].active = cro_target_Battle_participantrule_0843e8(scratch.active, 4);
    scratch.entries[48].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 4);
    scratch.entries[48].total = cro_target_Battle_participantcounter_067e10(scratch.active, 4);
    scratch.entries[49].active = cro_target_Battle_participanteligible_08dba8((*participant_slot), 19);
    scratch.entries[50].active = category == 2;
    scratch.entries[51].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 18);
    scratch.entries[52].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 8);
    scratch.entries[53].active = cro_target_Battle_participanteligible_08dba8((*participant_slot), 21);
    scratch.entries[54].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 40);
    scratch.entries[55].active = cro_target_Battle_participantbadpoison_07b488((*participant_slot));
    scratch.entries[56].active = scratch.counter3->active;
    scratch.entries[56].remaining = scratch.counter3_remaining;
    scratch.entries[56].total = scratch.counter_slot;
    scratch.entries[57].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 39);
    scratch.entries[57].remaining = scratch.rule39_remaining;
    scratch.entries[57].total = scratch.rule39_total;
    scratch.entries[58].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 36);
    scratch.entries[59].active = cro_target_Battle_participanteligible_08dba8((*participant_slot), 22);
    scratch.entries[60].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 32);
    scratch.entries[61].active = cro_target_Battle_participantrule_0843e8(scratch.active, 9);
    scratch.entries[62].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat11);
    scratch.entries[62].remaining = scratch.stat11_remaining;
    scratch.entries[62].total = scratch.stat11_total;
    scratch.entries[63].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat13);
    scratch.entries[63].remaining = scratch.stat13_remaining;
    scratch.entries[63].total = scratch.stat13_total;
    scratch.entries[64].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat12);
    scratch.entries[64].remaining = scratch.stat12_remaining;
    scratch.entries[64].total = stat12_total;
    scratch.entries[65].active = primary == 6;
    scratch.entries[65].remaining = scratch.primary_selection;
    scratch.entries[65].total = scratch.primary_aux;
    scratch.entries[66].active = primary == 5;
    scratch.entries[66].remaining = scratch.primary_selection;
    scratch.entries[66].total = scratch.primary_aux;
    scratch.entries[67].active = primary == 7;
    scratch.entries[67].remaining = scratch.primary_selection;
    scratch.entries[67].total = scratch.primary_aux;
    scratch.entries[68].active = secondary == 4;
    scratch.entries[68].remaining = scratch.secondary_selection;
    scratch.entries[68].total = scratch.secondary_aux;
    scratch.entries[69].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 24);
    scratch.entries[69].remaining = scratch.rule24_remaining;
    scratch.entries[69].total = scratch.rule24_total;
    scratch.entries[70].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat17);
    scratch.entries[70].remaining = scratch.extended_selection;
    scratch.entries[70].total = scratch.extended_aux;
    scratch.entries[71].active = cro_target_Battle_participanthasrule_0907fc((*participant_slot), 41);

    for (unsigned i = 0; i < summary->count;) {
        BattleStatusSummaryEntry &entry = summary->entries[i];
        if (scratch.entries[entry.id].active) {
            ++i;
        } else {
            if (summary->count <= 1) {
                summary->count = 0;
            } else {
                const int remaining = summary->count - i - 1;
                if (remaining > 0)
                    cro_target_Battle_statusmove_0001b0(&entry, &summary->entries[i + 1], remaining * sizeof(entry));
                --summary->count;
            }
        }
    }
    for (int id = 0; id < 72; ++id) {
        const BattleStatusTemplate &status = scratch.entries[id];
        if (!status.active)
            continue;
        BattleStatusSummaryEntry *entry = 0;
        const unsigned count = summary->count;
        for (unsigned i = 0; i < count; ++i) {
            if (summary->entries[i].id == static_cast<unsigned>(id)) {
                entry = &summary->entries[i];
                break;
            }
        }
        if (!entry) {
            entry = &summary->entries[count];
            ++summary->count;
            entry->id = id;
            entry->label = status.label;
            entry->text = status.text;
            entry->kind = status.kind;
        }
        if (entry->kind == 1 || entry->kind == 2) {
            entry->remaining = status.remaining;
        } else if (entry->kind == 3) {
            entry->remaining = status.remaining;
            entry->total = status.total;
        }
    }
    return summary;
}

extern "C" unsigned battle_stage_collect_additional_participants(BattleParticipantList *incoming_list)
{
    BattleParticipantList *list = incoming_list;
    __schedule_barrier();

    list->count = 0;
    int slot = 0;
    const int rule_count = 29;
    for (; slot < list->slot_count; ++slot) {
        BattleParticipant *const participant = list->source->methods->participant_at(list->source, slot & 255);
        if (!participant)
            continue;

        const short output_slot = slot;
        __schedule_barrier();
        for (int rule_index = 0; rule_index < rule_count; ++rule_index) {
            const BattleParticipantRule &rule = cro_address_Battle_042688[rule_index];
            const int selector = static_cast<unsigned short>(rule.selector);
            const unsigned special_value = rule.value;
            const int biased_selector = selector - 65280;
            __schedule_barrier();
            const int remaining = biased_selector - 255;
            if (remaining == 0 && special_value == 66) {
                const unsigned special = cro_target_Battle_readspecialrule_083088(participant, 0);
                if (special) {
                    participant_entry(list).slot = output_slot;
                    participant_entry(list).selection = special;
                    participant_entry(list).value = rule.value;
                    participant_entry(list).special = 1;
                    ++list->count;
                }
            } else if (cro_target_Battle_participanthasrule_0907fc(participant, selector)) {
                const unsigned used = cro_target_Battle_participantusedvalue_079668(participant, selector);
                BattleParticipantRuleDetail copied_detail;
                BattleParticipantRuleDetail detail;
                cro_target_Battle_readruledetail_08db38(&detail, participant, selector);
                BattleParticipantRuleDetail *const source = &detail;
                BattleParticipantRuleDetail *const destination = &copied_detail;
                __schedule_barrier();
                *destination = *source;
                const unsigned value = cro_target_Battle_rulevalue_07c358(&copied_detail);
                const int entry_index = list->count;
                const unsigned zero = 0;
                __schedule_barrier();
                reinterpret_cast<BattleParticipantEntry *>(
                    reinterpret_cast<unsigned char *>(list) + 96)[entry_index].slot = output_slot;
                participant_entry(list).value = rule.value;
                participant_entry(list).special = zero;
                if (selector == 29 ||
                    (selector < 29 && (selector == 6 || selector == 8 || selector == 14)) ||
                    (selector > 29 && (selector == 30 || selector == 40 || selector == 41))) {
                    participant_entry(list).selection = zero;
                } else {
                    participant_entry(list).selection = value - used;
                }
                ++list->count;
            }
            if (list->count >= 56)
                return 1;
        }
    }
    return list->count > 0;
}

extern "C" unsigned battle_stage_collect_secondary_participants(BattleParticipantList *incoming_list)
{
    BattleParticipantList *list = incoming_list;
    __schedule_barrier();

    list->count = 0;
    for (int slot = 0; slot < 4; ++slot) {
        const short output_slot = slot;
        for (int index = 0; index < 14; ++index) {
            const BattleParticipantRule &rule = cro_address_Battle_0428cc[index];
            const BattleParticipantStat *const stat = list->source->methods->stat_at(
                list->source, slot & 255, rule.selector & 255);
            if (!stat || !cro_target_Battle_hasparticipantstat_070c58(stat) || list->count >= 56)
                continue;

            participant_entry(list).slot = output_slot;
            participant_entry(list).value = rule.value;
            unsigned selection;
            unsigned auxiliary;
            switch (rule.selector) {
            case 6:
            case 7:
                participant_entry(list).selection = stat->available;
                participant_entry(list).special = 1;
                break;
            case 0:
                list->source->methods->read_primary(list->source, &selection, &auxiliary, slot & 255);
                participant_entry(list).selection = selection;
                participant_entry(list).special = 0;
                break;
            case 1:
                list->source->methods->read_alternate(list->source, &selection, &auxiliary, slot & 255);
                participant_entry(list).selection = selection;
                participant_entry(list).special = 0;
                break;
            case 17:
                list->source->methods->read_extended(list->source, &selection, &auxiliary, slot & 255);
                participant_entry(list).selection = selection;
                participant_entry(list).special = 0;
                break;
            default: {
                const unsigned value = cro_target_Battle_participantstatvalue_070c48(stat);
                participant_entry(list).selection = value - stat->used;
                participant_entry(list).special = 0;
                break;
            }
            }
            ++list->count;
        }
    }
    return list->count > 0;
}


extern "C" unsigned battle_evaluate_switch_dispatch_participant_list(BattleParticipantList *list, unsigned mode)
{
    const unsigned evaluated_selection = (mode);
    __schedule_barrier();
    switch (evaluated_selection) {
    case 2:
        list->count = 0;
        for (int index = 0; index < list->slot_count; ++index) {
            BattleParticipant *const participant = list->source->methods->participant_at(list->source, index & 255);
            if (participant && !cro_target_Battle_query_091660(participant)) {
                participant_entry(list).slot = index;
                ++list->count;
            }
        }
        return list->count > 0;
    case 0:
        list->count = list->previous_count;
        return 1;
    case 1:
        list->count = 1;
        return 1;
    case 3: {
        const BattleParticipant *const participant = list->source->methods->active_participant(list->source);
        if (!participant)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        list->count = 0;
        if (!participant->primary_flag)
            return 0;
        list->count = 1;
        return 1;
    }
    case 4: {
        const BattleParticipant *const participant = list->source->methods->active_participant(list->source);
        if (!participant)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        list->count = 0;
        if (!participant->secondary_flag)
            return 0;
        list->count = 1;
        return 1;
    }
    case 5:
        return cro_target_Battle_listsecondaryparticipants_04268c(list);
    case 6:
        return cro_target_Battle_listtertiaryparticipants_0428d0(list);
    case 7: {
        BattleParticipant *const participant = list->source->methods->active_participant(list->source);
        if (!participant)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        list->count = 0;
        for (int index = 0; index < 8; ++index) {
            const BattleParticipantRule &rule = cro_address_Battle_042468[index];
            const unsigned selector = rule.selector & 255;
            if (!cro_target_Battle_participantrule_0843e8(participant, selector))
                continue;
            participant_entry(list).selection = cro_target_Battle_participantselection_070c7c(participant, selector);
            participant_entry(list).value = rule.value;
            participant_entry(list).slot = -1;
            if (selector == 9)
                participant_entry(list).selection = 0;
            ++list->count;
        }
        return list->count > 0;
    }
    case 8:
        return cro_target_Battle_listadditionalparticipants_042474(list);
    case 9:
        list->count = 0;
        for (int index = 0; index < list->slot_count; ++index) {
            BattleParticipant *const participant = list->source->methods->participant_at(list->source, index & 255);
            if (!participant || cro_target_Battle_query_091660(participant)
                || !cro_target_Battle_participantcategoryready_070c68(participant))
                continue;
            const unsigned category = participant->category;
            if (category) {
                const BattleParticipantRule &rule = cro_address_Battle_04246c[category];
                participant_entry(list).slot = index;
                participant_entry(list).selection = -1;
                participant_entry(list).value = rule.value;
                ++list->count;
            }
        }
        return list->count > 0;
    case 10:
        list->count = 0;
        for (int index = 0; index < list->slot_count; ++index) {
            BattleParticipant *const participant = list->source->methods->participant_at(list->source, index & 255);
            if (!participant)
                continue;
            for (int rule_index = 0; rule_index < 6; ++rule_index) {
                const BattleParticipantRule &rule = cro_address_Battle_042470[rule_index];
                if (cro_target_Battle_participanteligible_08dba8(participant, rule.selector & 255)) {
                    participant_entry(list).slot = index;
                    participant_entry(list).selection = -1;
                    participant_entry(list).value = rule.value;
                    ++list->count;
                }
            }
        }
        return list->count > 0;
    default:
        return 0;
    }
}


extern "C" BattleStatusSummary *battle_branch_order_refresh_status_summary(BattleStatusSummaryOwner *owner,
    BattleParticipant *volatile participant, unsigned selection)
{
    BattleStatusSummaryScratch scratch;
    if (!participant)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    BattleParticipantSource *source = owner->source;
    const unsigned slot = participant->slot;
    BattleStatusSummary *summary = 0;
#pragma unroll(0)
    for (unsigned i = 0; i < 32; ++i) {
        if (owner->summaries[i].slot == -1) {
            summary = &owner->summaries[i];
            summary->slot = slot;
            break;
        }
        if (owner->summaries[i].slot == static_cast<int>(slot)) {
            summary = &owner->summaries[i];
            break;
        }
    }
    if (!summary) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    scratch.active = source->methods->active_participant(source);
    if (!scratch.active)
        return summary;
    const unsigned secondary = scratch.active->secondary_flag;
    const unsigned primary = scratch.active->primary_flag;
    scratch.counter_slot = source->methods->select_counter_slot(source, selection);
    scratch.primary_selection = 0;
    scratch.primary_aux = 0;
    source->methods->read_primary_flags(source, const_cast<unsigned *>(&scratch.primary_selection),
        const_cast<unsigned *>(&scratch.primary_aux));
    scratch.secondary_selection = 0;
    scratch.secondary_aux = 0;
    source->methods->read_secondary_flags(source, const_cast<unsigned *>(&scratch.secondary_selection),
        const_cast<unsigned *>(&scratch.secondary_aux));
    scratch.rule20_total = read_status_rule_value(scratch.rule24_detail, scratch.detail, participant, 20);
    scratch.stat_slot = owner->source->methods->select_stat_slot(owner->source, selection);
    const unsigned rule23_total = read_status_rule_value(scratch.detail, scratch.rule23_copy, participant, 23);
    scratch.rule23_remaining = static_cast<unsigned char>(rule23_total - cro_target_Battle_participantusedvalue_079668(participant, 23));
    scratch.rule15_total = read_status_rule_value(scratch.detail, scratch.rule15_copy, participant, 15);
    const unsigned used_15 = cro_target_Battle_participantusedvalue_079668(participant, 15);
    scratch.rule15_remaining = static_cast<unsigned char>(scratch.rule15_total - used_15);
    scratch.rule13_total = read_status_rule_value(scratch.detail, scratch.rule13_copy, participant, 13);
    const unsigned used_13 = cro_target_Battle_participantusedvalue_079668(participant, 13);
    scratch.rule13_remaining = static_cast<unsigned char>(scratch.rule13_total - used_13);
    scratch.rule19_total = read_status_rule_value(scratch.detail, scratch.rule19_copy, participant, 19);
    const unsigned used_19 = cro_target_Battle_participantusedvalue_079668(participant, 19);
    scratch.rule19_remaining = static_cast<unsigned char>(scratch.rule19_total - used_19);
    scratch.rule11_total = read_status_rule_value(scratch.detail, scratch.rule11_copy, participant, 11);
    const unsigned used_11 = cro_target_Battle_participantusedvalue_079668(participant, 11);
    scratch.rule11_remaining = static_cast<unsigned char>(scratch.rule11_total - used_11);
    scratch.rule33_total = read_status_rule_value(scratch.detail, scratch.rule33_copy, participant, 33);
    const unsigned used_33 = cro_target_Battle_participantusedvalue_079668(participant, 33);
    scratch.rule33_remaining = static_cast<unsigned char>(scratch.rule33_total - used_33);
    scratch.rule31_total = read_status_rule_value(scratch.detail, scratch.rule31_copy, participant, 31);
    const unsigned used_31 = cro_target_Battle_participantusedvalue_079668(participant, 31);
    scratch.rule31_remaining = static_cast<unsigned char>(scratch.rule31_total - used_31);
    scratch.rule39_total = read_status_rule_value(scratch.detail, scratch.rule39_copy, participant, 39);
    const unsigned used_39 = cro_target_Battle_participantusedvalue_079668(participant, 39);
    scratch.rule39_remaining = static_cast<unsigned char>(scratch.rule39_total - used_39);
    scratch.rule24_total = read_status_rule_value(scratch.rule24_detail, scratch.rule24_copy, participant, 24);
    const unsigned used_24 = cro_target_Battle_participantusedvalue_079668(participant, 24);
    scratch.rule24_remaining = static_cast<unsigned char>(scratch.rule24_total - used_24);

    scratch.stat4 = source->methods->stat_at(source, scratch.stat_slot, 4);
    if (!scratch.stat4)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned stat4_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat4);
    scratch.stat4_remaining = stat4_total - scratch.stat4->used;
    scratch.stat5 = source->methods->stat_at(source, scratch.stat_slot, 5);
    if (!scratch.stat5)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned stat5_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat5);
    scratch.stat5_remaining = stat5_total - scratch.stat5->used;
    scratch.stat3 = source->methods->stat_at(source, scratch.stat_slot, 3);
    if (!scratch.stat3)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat3_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat3);
    scratch.stat3_remaining = scratch.stat3_total - scratch.stat3->used;
    scratch.stat2 = source->methods->stat_at(source, scratch.stat_slot, 2);
    if (!scratch.stat2)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat2_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat2);
    scratch.stat2_remaining = scratch.stat2_total - scratch.stat2->used;
    scratch.stat8 = source->methods->stat_at(source, scratch.stat_slot, 8);
    if (!scratch.stat8)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat7 = source->methods->stat_at(source, scratch.stat_slot, 7);
    if (!scratch.stat7)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat14 = source->methods->stat_at(source, scratch.stat_slot, 14);
    if (!scratch.stat14)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat1 = source->methods->stat_at(source, scratch.stat_slot, 1);
    if (!scratch.stat1)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.primary_stat_aux = 0;
    scratch.primary_stat_selection = 0;
    source->methods->read_alternate(source, const_cast<unsigned *>(&scratch.primary_stat_selection),
        const_cast<unsigned *>(&scratch.primary_stat_aux), scratch.stat_slot);
    scratch.stat0 = source->methods->stat_at(source, scratch.stat_slot, 0);
    if (!scratch.stat0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.alternate_aux = 0;
    scratch.alternate_selection = 0;
    source->methods->read_primary(source, const_cast<unsigned *>(&scratch.alternate_selection),
        const_cast<unsigned *>(&scratch.alternate_aux), scratch.stat_slot);
    scratch.stat6 = source->methods->stat_at(source, scratch.stat_slot, 6);
    if (!scratch.stat6)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat11 = source->methods->stat_at(source, scratch.stat_slot, 11);
    if (!scratch.stat11)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat11_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat11);
    scratch.stat11_remaining = scratch.stat11_total - scratch.stat11->used;
    scratch.stat13 = source->methods->stat_at(source, scratch.stat_slot, 13);
    if (!scratch.stat13)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.stat13_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat13);
    scratch.stat13_remaining = scratch.stat13_total - scratch.stat13->used;
    scratch.stat17 = source->methods->stat_at(source, scratch.stat_slot, 17);
    if (!scratch.stat13)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.extended_aux = 0;
    scratch.extended_selection = 0;
    source->methods->read_extended(source, const_cast<unsigned *>(&scratch.extended_selection),
        const_cast<unsigned *>(&scratch.extended_aux), scratch.stat_slot);
    scratch.stat12 = source->methods->stat_at(source, scratch.stat_slot, 12);
    if (!scratch.stat12)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned stat12_total = cro_target_Battle_participantstatvalue_070c48(scratch.stat12);
    scratch.stat12_remaining = stat12_total - scratch.stat12->used;
    scratch.counter0 = source->methods->counter_at(source, scratch.counter_slot, 0);
    if (!scratch.counter0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    scratch.counter3 = source->methods->counter_at(source, scratch.counter_slot, 3);
    if (!scratch.counter3)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned packed = scratch.counter3->packed;
    const unsigned counter_max = (packed >> 16) & 15;
    scratch.counter3_remaining = counter_max - ((packed >> 20) & 15) + 1;
    scratch.counter_slot = counter_max;
    unsigned category = 0;
    const bool category_ready = cro_target_Battle_participantcategoryready_070c68(participant) != 0;
    __schedule_barrier();
    __nop();
    if (category_ready) {
        const bool unavailable = cro_target_Battle_query_091660(participant) != 0;
        __schedule_barrier();
        __nop();
        if (!unavailable)
            category = participant->category;
    }

    cro_target_Battle_statuscopy_000490(scratch.entries, cro_address_Battle_06950c, sizeof(scratch.entries));
    scratch.entries[0].active = primary == 1;
    scratch.entries[0].remaining = scratch.primary_selection;
    scratch.entries[0].total = scratch.primary_aux;
    scratch.entries[1].active = primary == 2;
    scratch.entries[1].remaining = scratch.primary_selection;
    scratch.entries[1].total = scratch.primary_aux;
    scratch.entries[2].active = primary == 4;
    scratch.entries[2].remaining = scratch.primary_selection;
    scratch.entries[2].total = scratch.primary_aux;
    scratch.entries[3].active = primary == 3;
    scratch.entries[3].remaining = scratch.primary_selection;
    scratch.entries[3].total = scratch.primary_aux;
    scratch.entries[4].active = secondary == 3;
    scratch.entries[4].remaining = scratch.secondary_selection;
    scratch.entries[4].total = scratch.secondary_aux;
    scratch.entries[5].active = secondary == 1;
    scratch.entries[5].remaining = scratch.secondary_selection;
    scratch.entries[5].total = scratch.secondary_aux;
    scratch.entries[6].active = secondary == 2;
    scratch.entries[6].remaining = scratch.secondary_selection;
    scratch.entries[6].total = scratch.secondary_aux;
    scratch.entries[7].active = cro_target_Battle_participantrule_0843e8(scratch.active, 1);
    scratch.entries[7].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 1);
    scratch.entries[7].total = cro_target_Battle_participantcounter_067e10(scratch.active, 1);
    scratch.entries[8].active = cro_target_Battle_participantrule_0843e8(scratch.active, 7);
    scratch.entries[8].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 7);
    scratch.entries[8].total = cro_target_Battle_participantcounter_067e10(scratch.active, 7);
    scratch.entries[9].active = cro_target_Battle_participantrule_0843e8(scratch.active, 6);
    scratch.entries[9].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 6);
    scratch.entries[9].total = cro_target_Battle_participantcounter_067e10(scratch.active, 6);
    scratch.entries[10].active = cro_target_Battle_participanteligible_08dba8(participant, 9);
    scratch.entries[11].active = cro_target_Battle_participanthasrule_0907fc(participant, 6);
    scratch.entries[12].active = cro_target_Battle_participanthasrule_0907fc(participant, 7);
    scratch.entries[13].active = cro_target_Battle_participanthasrule_0907fc(participant, 9);
    scratch.entries[14].active = cro_target_Battle_participanthasrule_0907fc(participant, 14);
    scratch.entries[15].active = cro_target_Battle_participanthasrule_0907fc(participant, 23);
    scratch.entries[15].remaining = scratch.rule23_remaining;
    scratch.entries[15].total = rule23_total;
    scratch.entries[16].active = cro_target_Battle_participanthasrule_0907fc(participant, 16);
    scratch.entries[17].active = cro_target_Battle_participanthasrule_0907fc(participant, 12);
    scratch.entries[18].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat4);
    scratch.entries[18].remaining = scratch.stat4_remaining;
    scratch.entries[18].total = stat4_total;
    scratch.entries[19].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat5);
    scratch.entries[19].remaining = scratch.stat5_remaining;
    scratch.entries[19].total = stat5_total;
    scratch.entries[20].active = cro_target_Battle_participanteligible_08dba8(participant, 18);
    scratch.entries[21].active = cro_target_Battle_participanthasrule_0907fc(participant, 15);
    scratch.entries[21].remaining = scratch.rule15_remaining;
    scratch.entries[21].total = scratch.rule15_total;
    scratch.entries[22].active = cro_target_Battle_participanthasrule_0907fc(participant, 17);
    scratch.entries[23].active = cro_target_Battle_participanthasrule_0907fc(participant, 13);
    scratch.entries[23].remaining = scratch.rule13_remaining;
    scratch.entries[23].total = scratch.rule13_total;
    scratch.entries[24].active = cro_target_Battle_participanthasrule_0907fc(participant, 22);
    scratch.entries[25].active = cro_target_Battle_participanthasrule_0907fc(participant, 30);
    scratch.entries[26].active = cro_target_Battle_participanthasrule_0907fc(participant, 19);
    scratch.entries[26].remaining = scratch.rule19_remaining;
    scratch.entries[26].total = scratch.rule19_total;
    scratch.entries[27].active = cro_target_Battle_participanteligible_08dba8(participant, 20);
    scratch.entries[28].active = cro_target_Battle_participantrule_0843e8(scratch.active, 2);
    scratch.entries[28].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 2);
    scratch.entries[28].total = cro_target_Battle_participantcounter_067e10(scratch.active, 2);
    scratch.entries[29].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat3);
    scratch.entries[29].remaining = scratch.stat3_remaining;
    scratch.entries[29].total = scratch.stat3_total;
    scratch.entries[30].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat2);
    scratch.entries[30].remaining = scratch.stat2_remaining;
    scratch.entries[30].total = scratch.stat2_total;
    scratch.entries[31].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat8);
    scratch.entries[32].active = cro_target_Battle_readspecialrule_083088(participant, 0) != 0;
    scratch.entries[32].remaining = cro_target_Battle_readspecialrule_083088(participant, 0);
    scratch.entries[33].active = cro_target_Battle_participanthasrule_0907fc(participant, 11);
    scratch.entries[33].remaining = scratch.rule11_remaining;
    scratch.entries[33].total = scratch.rule11_total;
    scratch.entries[34].active = cro_target_Battle_participanthasrule_0907fc(participant, 33);
    scratch.entries[34].remaining = scratch.rule33_remaining;
    scratch.entries[34].total = scratch.rule33_total;
    scratch.entries[35].active = cro_target_Battle_participanthasrule_0907fc(participant, 31);
    scratch.entries[35].remaining = scratch.rule31_remaining;
    scratch.entries[35].total = scratch.rule31_total;
    scratch.entries[36].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat7);
    scratch.entries[36].remaining = scratch.stat7->available;
    scratch.entries[37].active = cro_target_Battle_participantrule_0843e8(scratch.active, 5);
    scratch.entries[37].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 5);
    scratch.entries[37].total = cro_target_Battle_participantcounter_067e10(scratch.active, 5);
    scratch.entries[38].active = scratch.counter0->active;
    scratch.entries[39].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat14);
    scratch.entries[40].active = cro_target_Battle_participanthasrule_0907fc(participant, 21);
    scratch.entries[41].active = cro_target_Battle_participanthasrule_0907fc(participant, 10);
    scratch.entries[42].active = category == 1;
    scratch.entries[43].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat1);
    scratch.entries[43].remaining = scratch.primary_stat_selection;
    scratch.entries[43].total = scratch.primary_stat_aux;
    scratch.entries[44].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat0);
    scratch.entries[44].remaining = scratch.alternate_selection;
    scratch.entries[44].total = scratch.alternate_aux;
    scratch.entries[45].active = cro_target_Battle_participantrule_0843e8(scratch.active, 3);
    scratch.entries[46].active = cro_target_Battle_participanthasrule_0907fc(participant, 20);
    scratch.entries[46].remaining = scratch.rule20_total - cro_target_Battle_participantusedvalue_079668(participant, 20);
    scratch.entries[47].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat6);
    scratch.entries[47].remaining = scratch.stat6->available;
    scratch.entries[48].active = cro_target_Battle_participantrule_0843e8(scratch.active, 4);
    scratch.entries[48].remaining = cro_target_Battle_participantselection_070c7c(scratch.active, 4);
    scratch.entries[48].total = cro_target_Battle_participantcounter_067e10(scratch.active, 4);
    scratch.entries[49].active = cro_target_Battle_participanteligible_08dba8(participant, 19);
    scratch.entries[50].active = category == 2;
    scratch.entries[51].active = cro_target_Battle_participanthasrule_0907fc(participant, 18);
    scratch.entries[52].active = cro_target_Battle_participanthasrule_0907fc(participant, 8);
    scratch.entries[53].active = cro_target_Battle_participanteligible_08dba8(participant, 21);
    scratch.entries[54].active = cro_target_Battle_participanthasrule_0907fc(participant, 40);
    scratch.entries[55].active = cro_target_Battle_participantbadpoison_07b488(participant);
    scratch.entries[56].active = scratch.counter3->active;
    scratch.entries[56].remaining = scratch.counter3_remaining;
    scratch.entries[56].total = scratch.counter_slot;
    scratch.entries[57].active = cro_target_Battle_participanthasrule_0907fc(participant, 39);
    scratch.entries[57].remaining = scratch.rule39_remaining;
    scratch.entries[57].total = scratch.rule39_total;
    scratch.entries[58].active = cro_target_Battle_participanthasrule_0907fc(participant, 36);
    scratch.entries[59].active = cro_target_Battle_participanteligible_08dba8(participant, 22);
    scratch.entries[60].active = cro_target_Battle_participanthasrule_0907fc(participant, 32);
    scratch.entries[61].active = cro_target_Battle_participantrule_0843e8(scratch.active, 9);
    scratch.entries[62].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat11);
    scratch.entries[62].remaining = scratch.stat11_remaining;
    scratch.entries[62].total = scratch.stat11_total;
    scratch.entries[63].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat13);
    scratch.entries[63].remaining = scratch.stat13_remaining;
    scratch.entries[63].total = scratch.stat13_total;
    scratch.entries[64].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat12);
    scratch.entries[64].remaining = scratch.stat12_remaining;
    scratch.entries[64].total = stat12_total;
    scratch.entries[65].active = primary == 6;
    scratch.entries[65].remaining = scratch.primary_selection;
    scratch.entries[65].total = scratch.primary_aux;
    scratch.entries[66].active = primary == 5;
    scratch.entries[66].remaining = scratch.primary_selection;
    scratch.entries[66].total = scratch.primary_aux;
    scratch.entries[67].active = primary == 7;
    scratch.entries[67].remaining = scratch.primary_selection;
    scratch.entries[67].total = scratch.primary_aux;
    scratch.entries[68].active = secondary == 4;
    scratch.entries[68].remaining = scratch.secondary_selection;
    scratch.entries[68].total = scratch.secondary_aux;
    scratch.entries[69].active = cro_target_Battle_participanthasrule_0907fc(participant, 24);
    scratch.entries[69].remaining = scratch.rule24_remaining;
    scratch.entries[69].total = scratch.rule24_total;
    scratch.entries[70].active = cro_target_Battle_hasparticipantstat_070c58(scratch.stat17);
    scratch.entries[70].remaining = scratch.extended_selection;
    scratch.entries[70].total = scratch.extended_aux;
    scratch.entries[71].active = cro_target_Battle_participanthasrule_0907fc(participant, 41);

    for (unsigned i = 0; i < summary->count;) {
        BattleStatusSummaryEntry &entry = summary->entries[i];
        if (!(scratch.entries[entry.id].active)) {
            if (summary->count <= 1) {
                summary->count = 0;
            } else {
                const int remaining = summary->count - i - 1;
                if (remaining > 0)
                    cro_target_Battle_statusmove_0001b0(&entry, &summary->entries[i + 1], remaining * sizeof(entry));
                --summary->count;
            }
        } else {
            ++i;
        }
    }
    for (int id = 0; id < 72; ++id) {
        const BattleStatusTemplate &status = scratch.entries[id];
        if (!status.active)
            continue;
        BattleStatusSummaryEntry *entry = 0;
        const unsigned count = summary->count;
        for (unsigned i = 0; i < count; ++i) {
            if (summary->entries[i].id == static_cast<unsigned>(id)) {
                entry = &summary->entries[i];
                break;
            }
        }
        if (!entry) {
            entry = &summary->entries[count];
            ++summary->count;
            entry->id = id;
            entry->label = status.label;
            entry->text = status.text;
            entry->kind = status.kind;
        }
        if (entry->kind == 1 || entry->kind == 2) {
            entry->remaining = status.remaining;
        } else if (entry->kind == 3) {
            entry->remaining = status.remaining;
            entry->total = status.total;
        }
    }
    return summary;
}

extern "C" unsigned battle_case_order_dispatch_participant_list(BattleParticipantList *list, unsigned mode)
{
    switch (mode) {
    case 10:
        list->count = 0;
        for (int index = 0; index < list->slot_count; ++index) {
            BattleParticipant *const participant = list->source->methods->participant_at(list->source, index & 255);
            if (!participant)
                continue;
            for (int rule_index = 0; rule_index < 6; ++rule_index) {
                const BattleParticipantRule &rule = cro_address_Battle_042470[rule_index];
                if (cro_target_Battle_participanteligible_08dba8(participant, rule.selector & 255)) {
                    participant_entry(list).slot = index;
                    participant_entry(list).selection = -1;
                    participant_entry(list).value = rule.value;
                    ++list->count;
                }
            }
        }
        return list->count > 0;
    
case 9:
        list->count = 0;
        for (int index = 0; index < list->slot_count; ++index) {
            BattleParticipant *const participant = list->source->methods->participant_at(list->source, index & 255);
            if (!participant || cro_target_Battle_query_091660(participant)
                || !cro_target_Battle_participantcategoryready_070c68(participant))
                continue;
            const unsigned category = participant->category;
            if (category) {
                const BattleParticipantRule &rule = cro_address_Battle_04246c[category];
                participant_entry(list).slot = index;
                participant_entry(list).selection = -1;
                participant_entry(list).value = rule.value;
                ++list->count;
            }
        }
        return list->count > 0;
    
case 8:
        return cro_target_Battle_listadditionalparticipants_042474(list);
    
case 7: {
        BattleParticipant *const participant = list->source->methods->active_participant(list->source);
        if (!participant)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        list->count = 0;
        for (int index = 0; index < 8; ++index) {
            const BattleParticipantRule &rule = cro_address_Battle_042468[index];
            const unsigned selector = rule.selector & 255;
            if (!cro_target_Battle_participantrule_0843e8(participant, selector))
                continue;
            participant_entry(list).selection = cro_target_Battle_participantselection_070c7c(participant, selector);
            participant_entry(list).value = rule.value;
            participant_entry(list).slot = -1;
            if (selector == 9)
                participant_entry(list).selection = 0;
            ++list->count;
        }
        return list->count > 0;
    }
    
case 6:
        return cro_target_Battle_listtertiaryparticipants_0428d0(list);
    
case 5:
        return cro_target_Battle_listsecondaryparticipants_04268c(list);
    
case 4: {
        const BattleParticipant *const participant = list->source->methods->active_participant(list->source);
        if (!participant)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        list->count = 0;
        if (!participant->secondary_flag)
            return 0;
        list->count = 1;
        return 1;
    }
    
case 3: {
        const BattleParticipant *const participant = list->source->methods->active_participant(list->source);
        if (!participant)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        list->count = 0;
        if (!participant->primary_flag)
            return 0;
        list->count = 1;
        return 1;
    }
    
case 1:
        list->count = 1;
        return 1;
    
case 0:
        list->count = list->previous_count;
        return 1;
    
case 2:
        list->count = 0;
        for (int index = 0; index < list->slot_count; ++index) {
            BattleParticipant *const participant = list->source->methods->participant_at(list->source, index & 255);
            if (participant && !cro_target_Battle_query_091660(participant)) {
                participant_entry(list).slot = index;
                ++list->count;
            }
        }
        return list->count > 0;
    
default:
        return 0;
    }
}
