#include "battle_stage_updates_armcc.cpp"

// CRO file offset 0x89134. Select the care manager only for a live participant.
extern "C" void battle_update_group_care_manager_live(ParticipantGroup *group, ParticipantCareManager *manager)
{
    ParticipantCareManager *const care = manager;
    ParticipantGroup *const roster = group;
    unsigned index = 0;
    __schedule_barrier();
    const unsigned count = group->count;
    for (; index < count; ++index) {
        ParticipantUpdateSubject *subject =
            cro_target_Battle_readcareparticipant_08e194(roster, static_cast<unsigned char>(index));
        ParticipantCareManager *selected = subject ? care : 0;
        if (selected && cro_target_Battle_caremanagerloaded_000220(selected)) {
            unsigned enabled = 0;
            if (!cro_target_Battle_careparticipantfainted_091660(subject)) {
                const unsigned species = subject->species;
                const unsigned form = subject->form;
                const unsigned variant =
                    static_cast<unsigned char>(cro_target_Battle_readcareproperty_0903c4(subject, 18));
                __schedule_barrier();
                const unsigned care_type = subject->care_type;
                __schedule_barrier();
                switch (care_type) {
                case 4: enabled = cro_target_Battle_carewaterenabled_001878(care, species, form, variant); break;
                case 1: enabled = cro_target_Battle_carehairenabled_001880(care, species, form, variant); break;
                case 3: enabled = cro_target_Battle_caredustenabled_001888(care, species, form, variant); break;
                case 2: enabled = cro_target_Battle_caredirtenabled_001890(care, species, form, variant); break;
                default: continue;
                }
            }
            if (!(enabled ^ 1))
                continue;
            __schedule_barrier();
            subject->care_type = 0;
        } else {
            cro_target_Battle_four_000188(0, 0, 0, 0);
        }
    }
}
