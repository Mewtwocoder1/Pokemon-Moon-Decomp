typedef unsigned char Byte;
struct ControllerView;
struct ViewOwner {
    Byte padding[2696];
    ControllerView *active;
    ControllerView *pending;
};

// CRO file offset 0x121d0 (inlined active-view selection).
extern "C" ControllerView *battle_select_controller_view(ViewOwner *owner)
{
    ControllerView *active = owner->active;
    if (!active) active = owner->pending;
    return active;
}

struct RosterMember;
struct Roster { RosterMember *members[6]; Byte count; };
// CRO file offset 0x7c0e4 (inlined roster member lookup).
extern "C" RosterMember *battle_roster_member(Roster *roster, unsigned index)
{
    return index < roster->count ? roster->members[index] : 0;
}
struct ParticipantCommand { Byte padding[5]; signed char flag; };
// CRO file offset 0x27f20 (inlined command flag access).
extern "C" signed char battle_read_participant_command_flag(const ParticipantCommand *command)
{
    return command->flag;
}

struct ParticipantIdentity { Byte padding[25]; Byte id; };
// CRO file offset 0x5f7ac (inlined participant identity).
extern "C" unsigned battle_read_participant_identity(ParticipantIdentity *participant)
{
    return participant->id;
}
