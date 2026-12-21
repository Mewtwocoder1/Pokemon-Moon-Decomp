typedef unsigned char Byte;
struct FormationRoster { void *participants[6]; Byte count; };
// CRO file offset 0x8d228 (inlined roster count getter).
extern "C" unsigned battle_read_formation_roster_count(FormationRoster *roster)
{
    return roster->count;
}
