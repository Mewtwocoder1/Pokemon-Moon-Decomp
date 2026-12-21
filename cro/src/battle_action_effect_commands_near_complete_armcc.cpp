#include "battle_action_effect_commands_armcc.cpp"

// CRO file offset 0x57060.
extern "C" int battle_action_message_id_staged_completion(void *actor, void *message, int kind)
{
    int id;
    if(kind==4)id=348;
    else if(kind==5)id=324;
    else if(kind==9)id=432;
    else if(kind==10)id=1444;
    else return 0;
    cro_target_Battle_message_07d70c(message,2,static_cast<unsigned short>(id));
    cro_target_Battle_argument_07d678(message,field<unsigned char>(actor,25));
    return 0;
}
