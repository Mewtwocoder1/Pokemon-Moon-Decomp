#include "../../../Battle/notifications/event_frames_armcc.cpp"

// CRO file offset 0x88d9c.
extern "C" void battle_initialize_trainer_species_fields(TrainerPresentationState *state,
    const TrainerPartyCollection *parties)
{
    for (unsigned group = 0; group < 4; ++group) {
        TrainerParty *const party = parties->groups[group];
        if (!party)
            continue;
        void *const output = field<void *>(state, 2928 + group * 4);
        const unsigned group_id = static_cast<Byte>(group);
        for (unsigned index = 0; index < 6; ++index) {
            unsigned slot = 31;
            if (party->slots[index] >= 0)
                slot = cro_target_Battle_firstgroupslot_088884(group_id) + party->slots[index];
            void *const entry = cro_target_Battle_partyentry_000298(party->record, index);
            unsigned species;
            if (cro_target_Battle_checkentrykind_0015e0(entry, 2)) species = 803;
            else species = cro_target_Battle_entryspecies_0002a0(entry);
            const unsigned form = cro_target_Battle_entryform_000510(entry);
            const unsigned variant = cro_target_Battle_entryvariant_001800(entry);
            const unsigned attribute = static_cast<Byte>(cro_target_Battle_entryattribute_000428(entry));
            const unsigned flag = cro_target_Battle_entryflag_000400(entry) != 0;
            cro_target_Battle_writetrainerrecord_04ff88(output, static_cast<Byte>(index),
                static_cast<Byte>(slot), species, form, variant, attribute, flag);
        }
    }
}
