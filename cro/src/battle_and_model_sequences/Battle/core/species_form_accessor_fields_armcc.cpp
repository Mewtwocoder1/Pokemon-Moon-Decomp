#include "../../../Battle/moves/move_queries_armcc.cpp"
extern "C" unsigned battle_read_participant_species_field(const BattleModeTwoParticipant *);

// CRO file offset 0xb7354.
extern "C" void battle_scale_evolvable_target_with_species_accessor(void *unused, void *context, unsigned slot)
{
    if (cro_target_Battle_readcommandargument_085a08(4) != slot)
        return;
    BattleModeTwoParticipant *participant = cro_target_Battle_findtargetparticipant_090034(context, slot);
    if (battle_read_participant_species_field(participant) == 670 && participant->form == 5)
        return;
    if (cro_target_Battle_hasevolutionroot_017014(context, slot))
        cro_target_Battle_scalecommandrecord_080f58(57, 6144);
}

// CRO file offset 0xd90b4.
extern "C" void battle_mark_special_source_move_with_species_accessor(void *unused, void *context, unsigned slot)
{
    BattleModeTwoParticipant *participant = cro_target_Battle_findtargetparticipant_090034(context, slot);
    if (battle_read_participant_species_field(participant) == 658 && participant->form == 2 &&
        cro_target_Battle_readcommandargument_085a08(3) == slot &&
        cro_target_Battle_readcommandargument_085a08(18) == 594)
        cro_target_Battle_updatecommandrecord_080b94(46, 3);
}
