#include "../../../Battle/records/local_records_armcc.cpp"

// CRO file offset 0x67350.
extern "C" void battle_bind_alternate_actor_string(ChoiceAlternateSetup *actor)
{
    if (!actor->text_owner)cro_target_Battle_four_000188(0, 0, 0, 0);
    const unsigned *tail=&actor->layout.words[10];
    const unsigned pane=*tail;
    void *animation = cro::field<void *>(tail, 12);
    cro_target_Battle_actorstring_001530(animation, reinterpret_cast<void *>(pane), 9);
}
