#include "../../../Battle/moves/move_queries_armcc.cpp"

// CRO file offsets 0xd89b8, 0xd89c4, 0xd89c8.
extern "C" void battle_queue_entry_key_notice_message(const BattleQueuedSlotEntry *entry, void *context, unsigned slot)
{
    const unsigned key = entry->key;
    unsigned message;
    if (key == 163)
        message = 674;
    else if (key == 164)
        message = 670;
    else
        message = 590;
    cro_target_Battle_submitflaggedaction_087c00(context, 1, slot);
    BattleSourceTypeNotice *notice = static_cast<BattleSourceTypeNotice *>(cro_target_Battle_allocatestagecommand_0855a8(context, 3, slot));
    cro_target_Battle_initializestagemessage_07d70c(notice->message, 2, message);
    cro_target_Battle_appendstagemessageargument_07d678(notice->message, slot);
    cro_target_Battle_submitstagecommand_07ac90(context, notice);
    cro_target_Battle_submitflaggedaction_087c00(context, 2, slot);
}
