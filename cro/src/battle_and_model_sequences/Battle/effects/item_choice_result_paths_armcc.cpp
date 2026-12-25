#include "../../../Battle/records/local_records_armcc.cpp"

// CRO file offset 0x62318. Check the confirmation result byte.
extern "C" unsigned battle_item_confirmation_status(unsigned pending_result, unsigned, BattleItemChoiceScene *scene)
{
    if (!scene->confirm.result || scene->frame)
        return pending_result;
    if (!scene->confirm.pending)
        return 2;
    return 1;
}

// CRO file offset 0x62b60. Read the active choice widget before its setup call.
extern "C" void battle_setup_item_widget_from_state(unsigned, unsigned, SceneChoiceCommandState *state)
{
    cro_target_Battle_choicewidgetsetup_0013b8(cro::field<void *>(state,1044), reinterpret_cast<unsigned char *>(state)+304, reinterpret_cast<unsigned char *>(state)+328);
}
