#include "../presentation/scene_intro_phases_armcc.cpp"
struct IntroPairIndices { unsigned first, second; };

// CRO file offsets 0x344ac and 0x34778. Assign the scene's pair of participants.
extern "C" void battle_initialize_scene_pair(void *scene)
{
    cro_target_Battle_resetview_078664(scene);
    if (method<ValueQuery>(scene,156)(scene) != 2) {
        IntroPairIndices values;
        values.first = 0;
        values.second = 2;
        field<Byte>(scene,534) = values.first;
        field<Byte>(scene,535) = values.second;
        field<IntroPairIndices>(scene,548) = values;
        field<unsigned>(scene,556) = participantResource(scene,0);
        field<unsigned>(scene,560) = participantResource(scene,2);
    }
}
