#include "../../../Battle/moves/move_queries_armcc.cpp"

// CRO file offset 0xc7864.
extern "C" void battle_queue_other_group_hp_effect_from_count(void *context, unsigned slot, unsigned target, unsigned count, const unsigned char *members)
{
    for (unsigned char index = 0; index < count; ++index) {
        if (members[index] == target)
            continue;
        BattleModeTwoParticipant *participant = cro_target_Battle_findtargetparticipant_090034(context, members[index]);
        BattleParticipantHpCommand *command = static_cast<BattleParticipantHpCommand *>(
            cro_target_Battle_allocatestagecommand_0855a8(context, 6, slot));
        command->source = members[index];
        const unsigned amount = cro_target_Battle_fractionofmaximumhp_07d848(participant, 16);
        const unsigned flags = command->flags;
        command->target = slot;
        command->amount = amount;
        command->effect = 7;
        command->flags = flags | 1;
        cro_target_Battle_initializestagemessage_07d70c(command->message, 2, 1490);
        cro_target_Battle_appendstagemessageargument_07d678(command->message, command->source);
        cro_target_Battle_submitstagecommand_07ac90(context, command);
    }
}
