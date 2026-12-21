#include "battle_action_effect_commands_armcc.cpp"

extern "C" void battle_sequence_body_attach_model_group(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    void *reader = incoming_reader;
    void *state = incoming_state;
    Command *command = incoming_command;
    __schedule_barrier();

    int group=command->group;
    __schedule_barrier();
    Vector position={0,0,0};
    int enabled,selector,attachment;
    signed char first,second;
    cro_target_Battle_read_0005b0(reader,&enabled,1);
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&attachment,1);
    cro_target_Battle_read_000ee8(reader,&position,1);
    cro_target_Battle_read_000e80(reader,&first,1);
    cro_target_Battle_read_000e80(reader,&second,1);
    int count;
    void **actors=cro_target_Battle_group_06dc18(field<void *>(state,340),group,&count);
    if(enabled){
        for(int i=0;i<count;++i){
            int slot=cro_target_Battle_slot_07b448(state,selector,i);
            void *actor=actors[i],*owner=field<void *>(state,240+slot*4);
            if(attachment){
                unsigned char joint;int index=0;
                cro_target_Battle_attach_069f40(owner,attachment,&joint,&index);
                method<void (*)(void *,void *,int,int,int,int)>(actor,176)(actor,owner,joint,index,first,second);
            }else{
                static const unsigned char empty[4]={0};
                method<void (*)(void *,void *,const void *,int,int,int)>(actor,172)(actor,owner,empty,1,0,0);
            }
            Vector result=position;
            method<void (*)(void *,const Vector *)>(actor,28)(actor,&result);
            cro_target_Battle_remove_000a50(field<void *>(state,220),actor);
            cro_target_Battle_attach_000800(field<void *>(state,220),actor,field<int>(owner,136)+1);
        }
    }else{
        for(int i=0;i<count;++i){
            void *actor=actors[i];
            method<void (*)(void *,void *,int,int,int,int)>(actor,176)(actor,0,19,0,0,0);
        }
    }
}

extern "C" void battle_sequence_body_model_group_position(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    void *reader = incoming_reader;
    void *state = incoming_state;
    Command *command = incoming_command;
    __schedule_barrier();

    int duration=command->end-command->start;
    __schedule_barrier();
    int group=command->group;
    int selector,mode;float vertical;signed char setting;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
    cro_target_Battle_read_000f18(reader,&vertical,1);
    cro_target_Battle_read_000e80(reader,&setting,1);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **actors=cro_target_Battle_group_06dc18(field<void *>(state,340),group,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        int slot=cro_target_Battle_slot_07b448(state,selector,i);
        Vector position=*method<Vector *(*)(void *)>(actor,84)(actor);
        void *context=method<Query>(actor,12)(actor);
        cro_target_Battle_position_069e94(state,context,slot,mode,&position,setting);
        position.y+=vertical;
        if(duration){
            Vector *start=method<Vector *(*)(void *)>(actor,84)(actor);
            cro_target_Battle_move_000f28(field<void *>(state,224),heap,actor,start,&position,duration,0);
        }else method<void (*)(void *,const Vector *)>(actor,96)(actor,&position);
    }
}
