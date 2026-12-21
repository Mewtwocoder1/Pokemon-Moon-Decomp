typedef unsigned char Byte;
struct BondParticipant { Byte padding[25]; Byte slot; Byte gap[544]; Byte bond; };
// CRO file offset 0x8e818 (inlined slot accessor).
extern "C" unsigned battle_read_bond_participant_slot(const BondParticipant *participant)
{
    return participant->slot;
}
