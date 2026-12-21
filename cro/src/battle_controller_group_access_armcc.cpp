typedef unsigned char Byte;
struct GroupParticipant { Byte padding[25]; Byte slot; };
// CRO file offset 0x127ac (inlined participant slot accessor).
extern "C" unsigned battle_read_group_participant_slot(const GroupParticipant *participant)
{
    return participant->slot;
}
struct GroupController { Byte padding[2686]; Byte group; };
// CRO file offset 0x127a0 (inlined group accessor).
extern "C" unsigned battle_read_controller_group(const GroupController *state)
{
    return state->group;
}
// CRO file offset 0x82d40 (inlined packed command field).
extern "C" unsigned battle_read_command_field(unsigned word)
{
    return word & (0x3fu<<8);
}
