#include "battle_status_frame_commands_armcc.cpp"

// CRO file offset 0x4f9c4. battle_status_frame_command source with original operation scheduling.
extern "C" int battle_refine_04f9c4_captured(void * incoming_state, void *, void * incoming_command)
{
    void * state = incoming_state;
    __schedule_barrier();
    void * command = incoming_command;
    __schedule_barrier();

    if(field<unsigned char>(state,40)!=3)return 0;
    field<unsigned char>(state,56)=0;
    int id=field<int>(command,0);
    if(!id){
        field<unsigned char>(state,56)=1;
        cro_target_Battle_frame_06cd70(state,4);return 1;
    }
    int ids[4];
    ids[0]=field<int>(cro_address_Battle_04fb8c,0);ids[1]=field<int>(cro_address_Battle_04fb8c,4);
    ids[2]=field<int>(cro_address_Battle_04fb8c,8);ids[3]=field<int>(cro_address_Battle_04fb8c,12);
    for(unsigned i=0;i<4;++i){
        if(id==ids[i]){
            field<unsigned char>(state,56)=4;
            field<int>(state,76)=field<int>(command,12);field<float>(state,80)=field<float>(command,16);
            field<int>(state,84)=field<int>(command,36);field<int>(state,88)=field<int>(command,40);field<int>(state,92)=field<int>(command,44);
            cro_target_Battle_frame_06cd70(state,4);return 1;
        }
    }
    switch(id){
    case 3:field<unsigned char>(state,56)=5;cro_target_Battle_frame_06cd70(state,4);return 1;
    case 4:field<unsigned char>(state,56)=6;cro_target_Battle_frame_06cd70(state,4);return 1;
    case 1:
        field<unsigned char>(state,56)=2;
        field<int>(state,60)=cro_target_Battle_stat_0903c4(field<void *>(field<void *>(state,52),156),16);
        field<int>(state,64)=field<int>(command,36);field<int>(state,68)=field<int>(command,40);field<int>(state,72)=field<int>(command,44);
        cro_target_Battle_frame_06cd70(state,4);return 1;
    case 2:
        field<unsigned char>(state,56)=3;
        field<int>(state,60)=field<unsigned short>(field<void *>(field<void *>(state,52),156),18);
        field<int>(state,64)=field<int>(command,36);field<int>(state,68)=field<int>(command,40);field<int>(state,72)=field<int>(command,44);
        cro_target_Battle_frame_06cd70(state,4);return 1;
    }
    return 0;
}
