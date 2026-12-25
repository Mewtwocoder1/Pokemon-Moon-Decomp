#include "../participants/actor_model_commands_armcc.cpp"

extern "C" int battle_target_frame_command_near_5(void *panel, int command, void *state)
{
    if(field<unsigned char>(state,44)!=4)return 0;
    if(!command)field<unsigned char>(field<void *>(state,28),42)=field<unsigned char>(panel,365);
    else{
        TargetBinding bindings[4];
        bindings[0]=field<TargetBinding>(cro_address_Battle_05540c,0);bindings[1]=field<TargetBinding>(cro_address_Battle_05540c,8);
        bindings[2]=field<TargetBinding>(cro_address_Battle_05540c,16);bindings[3]=field<TargetBinding>(cro_address_Battle_05540c,24);
        for(int i=0;i<4;++i){
            if(bindings[i].command==command){
                int index=bindings[i].index;
                field<unsigned char>(field<void *>(state,28),41)=field<int>(panel,208+48*index);
                field<unsigned char>(field<void *>(state,28),42)=index;
                break;
            }
        }
    }
    cro_target_Battle_frame_06a73c(state,5);return 1;
}
