typedef unsigned char Byte;
typedef unsigned short Half;

struct ControllerStats {
    Byte padding[234];
    Half initial_status;
    Half secondary_status;
    Half default_status;
};
struct StatsController {
    void *battle;
    Byte padding[2556];
    ControllerStats stats;
};
extern "C" unsigned cro_target_Battle_initialstatus_08f158(void *);
extern "C" unsigned cro_target_Battle_secondarystatus_08f14c(void *);
extern "C" unsigned cro_target_Battle_defaultstatus_08f140(void *);

// CRO file offset 0x43b8.
extern "C" int battle_initialize_controller_stats(StatsController *controller)
{
    unsigned initial = cro_target_Battle_initialstatus_08f158(controller->battle);
    __schedule_barrier();
    ControllerStats *stats = &controller->stats;
    stats->initial_status = initial;
    stats->secondary_status = cro_target_Battle_secondarystatus_08f14c(controller->battle);
    stats->default_status = cro_target_Battle_defaultstatus_08f140(controller->battle);
    return 1;
}

struct ControllerView {
    Byte padding[16];
    void *participant_view;
};
struct ViewOwner {
    Byte padding[2696];
    ControllerView *active;
    ControllerView *pending;
};
extern "C" ControllerView *battle_select_controller_view(ViewOwner *);
extern "C" unsigned cro_target_Battle_queryparticipant_02548c(void *,unsigned,unsigned,unsigned);
extern "C" void cro_target_Battle_assert_000188(unsigned,unsigned,unsigned,unsigned);

// CRO file offset 0x121cc.
extern "C" unsigned battle_query_controller_view(ViewOwner *owner, unsigned slot, unsigned group, unsigned mode)
{
    ControllerView *view = battle_select_controller_view(owner);
    if (view) return cro_target_Battle_queryparticipant_02548c(view->participant_view,slot,group,mode);
    cro_target_Battle_assert_000188(0,0,0,0);
    return 7;
}

struct RosterMember {
    Byte padding[467];
    Byte count;
};
struct Roster {
    RosterMember *members[6];
    Byte count;
};
extern "C" RosterMember *battle_roster_member(Roster *, unsigned);
// CRO file offset 0x7c0c8.
extern "C" Half battle_sum_roster_counts(Roster *roster)
{
    Half total = 0;
    Byte count = roster->count;
    for (Byte index = 0; index < count; ++index) {
        total += battle_roster_member(roster,index)->count;
        __schedule_barrier();
    }
    return total;
}

struct ParticipantIdentity {
    Byte padding[25];
    Byte id;
};
struct ParticipantTable { Byte padding[3644]; Byte count; };
struct ParticipantEntry {
    Byte padding[3692];
    ParticipantIdentity *identity;
    Byte gap[13];
    Byte disabled;
};
extern "C" unsigned battle_read_participant_identity(ParticipantIdentity *);
// CRO file offset 0x5f778.
extern "C" bool battle_participant_is_available(ParticipantTable *table, unsigned id)
{
    for (unsigned index = 0; index < table->count; ++index) {
        ParticipantEntry *entry = reinterpret_cast<ParticipantEntry *>(
            reinterpret_cast<Byte *>(table) + 20*index);
        if (!entry->disabled && battle_read_participant_identity(entry->identity) == id)
            return false;
    }
    return true;
}

struct ParticipantFlags { Byte padding[1128]; Byte flags; };
struct ParticipantCommand { Byte padding[5]; signed char flag; };
extern "C" signed char battle_read_participant_command_flag(const ParticipantCommand *);
// CRO file offset 0x27f14.
extern "C" void battle_apply_participant_command_flag(ParticipantFlags *participant,const ParticipantCommand *command)
{
    unsigned flag = static_cast<unsigned>(battle_read_participant_command_flag(command));
    __schedule_barrier();
    participant->flags = (participant->flags & ~8) | (flag << 3);
}
