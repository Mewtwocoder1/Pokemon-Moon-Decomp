#include "battle_action_effect_commands_armcc.cpp"

extern "C" void battle_schedule_attach_model_group(void *reader,void *state,Command *command)
{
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
