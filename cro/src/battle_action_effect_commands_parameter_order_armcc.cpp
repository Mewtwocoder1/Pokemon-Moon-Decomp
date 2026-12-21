#include "battle_action_effect_commands_armcc.cpp"

// CRO file offset 0x570d0.

// CRO file offset 0x5793c.
extern "C" void battle_resource_model_create_typed_parameter_order_0(void *incoming_reader,void *incoming_state,Command *incoming_command)
{
    void * reader = incoming_reader;
    __schedule_barrier();
    Command * command = incoming_command;
    __schedule_barrier();
    void * state = incoming_state;
    __schedule_barrier();
    int duration=command->end-command->start;
    int group=command->group;
    int resource,mode;
    cro_target_Battle_read_0005b0(reader,&resource,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
    int resource_index=cro_target_Battle_resource_07b378(state,resource);
    void *heap=method<Query>(state,324)(state);
    void **actors=cro_target_Battle_array_000798(4,heap);
    void *manager=field<void *>(state,220);
    GroupList *groups=field<GroupList *>(state,340);
    for(int i=0;i<groups->size;++i){
        if(groups->actors[i]){
            bool live=false;
            for(int j=0;j<groups->counts[i];++j){
                if(method<Check>(groups->actors[i][j],160)(groups->actors[i][j]))live=true;
                else{
                    cro_target_Battle_remove_000a50(manager,groups->actors[i][j]);
                    void *actor=groups->actors[i][j];
                    if(actor){method<Action>(actor,4)(actor);groups->actors[i][j]=0;}
                }
            }
            if(!live&&groups->actors[i]){
                cro_target_Battle_release_0008e8(groups->actors[i]);
                groups->actors[i]=0;
            }
        }
    }
    groups=field<GroupList *>(state,340);
    for(int i=0;i<groups->size;++i){
        if(!groups->actors[i]){
            groups->actors[i]=actors;groups->counts[i]=1;groups->ids[i]=group;break;
        }
    }
    void *actor=cro_target_Battle_allocate_000210(708,heap);
    if(actor){
        void *source=field<void *>(field<void *>(state,176),1212);
        actor=cro_target_Battle_construct_0792c4(actor,state,source?static_cast<char *>(source)+128:0);
    }
    actors[0]=actor;
    cro_target_Battle_attach_000800(field<void *>(state,220),actor,64);
    void *model=cro_target_Battle_lookup_000958(cro_target_Battle_resource_0011c0(field<void *>(state,236),170,resource_index+92,0),0);
    method<void (*)(void *,void *,void *,void *)>(actors[0],224)(actors[0],model,heap,field<void *>(state,104));
    method<Setting>(actors[0],232)(actors[0],mode);
    int count=cro_target_Battle_count_000b80(cro_target_Battle_model_000998(actors[0]));
    for(int i=0;i<count;++i)cro_target_Battle_enable_000ba0(cro_target_Battle_model_000998(actors[0]),i,0);
    if(duration)cro_target_Battle_schedule_000988(field<void *>(state,224),heap,actors[0],duration);
}
