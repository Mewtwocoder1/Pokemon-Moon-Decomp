#include "battle_message_dispatch_armcc.cpp"

// CRO file offset 0x567f0. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_construct_effect_group_layout_fields_0567f0(void *reader,void *state,void *command)
{
    int duration=field<int>(command,8)-field<int>(command,4);
    __schedule_barrier();
    int group=field<int>(command,12);
    __schedule_barrier();
    int resource,variant,selector,setting,mode;
    __schedule_barrier();
    cro_target_Battle_read_0005b0(reader,&resource,1);
    cro_target_Battle_read_0005b0(reader,&variant,1);
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&setting,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
    mode=mode==0?5:mode-1;
    void *heap=method<Query>(state,324)(state);
    resource=cro_target_Battle_resource_07b254(state,resource,static_cast<unsigned short>(variant));
    int count=1;
    if(selector==1)count=cro_target_Battle_count_070790(state,1);
    void **actors=cro_target_Battle_allocate_000798(count*4,heap);
    void *manager=field<void *>(state,220);
    void *groups=field<void *>(state,344);
    for(int i=0;i<field<int>(groups,16);++i){
        if(field<void ***>(groups,4)[i]){
            bool live=false;
            for(int j=0;j<field<int *>(groups,8)[i];++j){
                void *actor=field<void ***>(groups,4)[i][j];
                if(method<Check>(actor,160)(actor))live=true;
                else{
                    cro_target_Battle_remove_000a50(manager,actor);
                    actor=field<void ***>(groups,4)[i][j];
                    if(actor){method<Action>(actor,4)(actor);field<void ***>(groups,4)[i][j]=0;}
                }
            }
            if(!live&&field<void ***>(groups,4)[i]){
                cro_target_Battle_release_0008e8(field<void ***>(groups,4)[i]);
                field<void ***>(groups,4)[i]=0;
            }
        }
    }
    groups=field<void *>(state,344);
    for(int i=0;i<field<int>(groups,16);++i){
        if(!field<void ***>(groups,4)[i]){
            field<void ***>(groups,4)[i]=actors;
            field<int *>(groups,8)[i]=count;
            field<int *>(groups,12)[i]=group;
            break;
        }
    }
    for(int i=0;i<count;++i){
        void *actor=cro_target_Battle_new_000210(220,heap);
        if(actor)actor=cro_target_Battle_construct_07437c(actor,state);
        actors[i]=actor;
        cro_target_Battle_attach_000800(field<void *>(state,220),actor,64);
        int index=cro_target_Battle_resolve_0010f8(field<void *>(state,236),87,resource);
        if(index==-1)cro_target_Battle_assert_0001b8(0,0,0);
        method<void (*)(void *,void *,int)>(actors[i],224)(actors[i],field<void *>(state,144),index);
        method<SetIndex>(actors[i],232)(actors[i],setting);
        method<SetIndex>(actors[i],120)(actors[i],static_cast<unsigned char>(mode));
        if(duration)cro_target_Battle_schedule_001100(field<void *>(state,224),heap,actors[i],duration);
    }
}
