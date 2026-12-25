#include "../../../Battle/effects/stage_updates_armcc.cpp"

// CRO file offset 0x8e344.

// CRO file offset 0x8e344.
extern "C" unsigned battle_check_participant_level_evolution_near_5(const ParticipantUpdateSubject *participant, const ParticipantUpdateOwner *owner)
{
    const ParticipantUpdateSubject *const subject = participant;
    const ParticipantUpdateOwner *const battle = owner;
    __schedule_barrier();
    if (!cro_target_Battle_readparticipantflag_079838(subject, 2))
        return 0;

    const unsigned slot = subject->slot;
    const unsigned group = cro_target_Battle_findslotgroup_089270(slot);
    __schedule_barrier();
    const ParticipantUpdateTable *const table = battle->table;
    __schedule_barrier();
    const EvolutionSituation &source = table->evolution;
    const float first = source.payload[0];
    const float second = source.payload[1];
    const float third = source.payload[2];
    const float fourth = source.payload[3];
    const float fifth = source.payload[4];
    const float sixth = source.payload[5];
    const float seventh = source.payload[6];
    const float eighth = source.payload[7];
    __schedule_barrier();
    EvolutionSituation situation;
    situation.payload[0] = first;
    situation.payload[1] = second;
    situation.payload[2] = third;
    situation.payload[3] = fourth;
    situation.payload[4] = fifth;
    situation.payload[5] = sixth;
    situation.payload[6] = seventh;
    situation.payload[7] = eighth;
    situation.tail = source.tail;
    const unsigned current_group = cro_target_Battle_findslotgroup_089270(slot);
    const unsigned lead_group = battle->lead_group;
    __schedule_barrier();
    bool slot_condition = false;
    if (lead_group == current_group) {
        const unsigned position = cro_target_Battle_slotposition_08966c(slot);
        slot_condition = battle->table->evolution_slot_flags[position] != 0;
    }
    reinterpret_cast<unsigned char *>(&situation)[6] = slot_condition;

    const void *manager = cro_target_Battle_evolvemanager_0018d0();
    const void *core = subject->core;
    const void *const *party = &battle->parties[group];
    __schedule_barrier();
    if (!*party)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    const unsigned short evolved =
        cro_target_Battle_evolvedspeciesbylevel_0018d8(manager, core, *party, &situation, 0);
    return evolved != subject->species;
}
