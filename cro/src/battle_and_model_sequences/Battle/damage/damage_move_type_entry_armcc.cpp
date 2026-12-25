#include "../../../Battle/damage/damage_dispatch_armcc.cpp"

// CRO file offset 0x7f0f8. Read the attack type from the live move argument.
extern "C" unsigned battle_read_effectiveness_attack_type(DamageEventState *, DamageParticipant *,
    DamageParticipant *, const DamageMove *move)
{
    return move->type;
}
