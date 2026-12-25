#include "../../../Battle/moves/move_queries_armcc.cpp"

// CRO file offset 0xd427c.
extern "C" void battle_queue_species_681_notice_by_form(void *, void *context, unsigned slot)
{
    if (cro_target_Battle_readcommandargument_085a08(3) != slot)
        return;
    BattleModeTwoParticipant *participant = cro_target_Battle_findtargetparticipant_090034(context, slot);
    if (participant->species != 681)
        return;
    const unsigned move = static_cast<unsigned short>(cro_target_Battle_readcommandargument_085a08(18));
    const unsigned previous = participant->form;
    unsigned form = previous;
    if (move == 588)
        form = 0;
    else if (cro_target_Battle_isrestrictedmove_0001d8(move))
        form = 1;
    if (form == previous)
        return;
    unsigned message;
    if (form == 0) message = 265;
    else message = 264;
    BattleFormChangeNotice *notice = static_cast<BattleFormChangeNotice *>(cro_target_Battle_allocatestagecommand_0855a8(context, 61, slot));
    const unsigned header = notice->header;
    notice->slot = slot;
    notice->form = form;
    notice->header = header | 0x800000;
    cro_target_Battle_initializestagemessage_07d70c(notice->message, 1, static_cast<unsigned short>(message));
    cro_target_Battle_submitstagecommand_07ac90(context, notice);
}
