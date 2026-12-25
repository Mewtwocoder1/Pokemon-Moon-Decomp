#include "../../../Battle/effects/stage_updates_armcc.cpp"

// CRO file offset 0x89134. Select the care manager only for a live participant.
extern "C" void battle_update_group_care_manager_live(ParticipantGroup *group, ParticipantCareManager *manager)
{
    ParticipantCareManager *const care = manager;
    ParticipantGroup *const roster = group;
    unsigned participant_index = 0;
    __schedule_barrier();
    const unsigned count = group->count;
    for (; participant_index < count; ++participant_index) {
        ParticipantUpdateSubject *participant =
            cro_target_Battle_readcareparticipant_08e194(roster, static_cast<unsigned char>(participant_index));
        ParticipantCareManager *manager_for_present_participant = participant ? care : 0;
        if (manager_for_present_participant && cro_target_Battle_caremanagerloaded_000220(manager_for_present_participant)) {
            unsigned care_enabled = 0;
            if (!cro_target_Battle_careparticipantfainted_091660(participant)) {
                const unsigned species = participant->species;
                const unsigned form = participant->form;
                const unsigned variant =
                    static_cast<unsigned char>(cro_target_Battle_readcareproperty_0903c4(participant, 18));
                __schedule_barrier();
                const unsigned care_type = participant->care_type;
                __schedule_barrier();
                switch (care_type) {
                case 4: care_enabled = cro_target_Battle_carewaterenabled_001878(care, species, form, variant); break;
                case 1: care_enabled = cro_target_Battle_carehairenabled_001880(care, species, form, variant); break;
                case 3: care_enabled = cro_target_Battle_caredustenabled_001888(care, species, form, variant); break;
                case 2: care_enabled = cro_target_Battle_caredirtenabled_001890(care, species, form, variant); break;
                default: continue;
                }
            }
            if (!(care_enabled ^ 1))
                continue;
            __schedule_barrier();
            participant->care_type = 0;
        } else {
            cro_target_Battle_four_000188(0, 0, 0, 0);
        }
    }
}
