#include "battle_action_effect_commands_armcc.cpp"

extern "C" void battle_capture_model_group_position(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    void *reader = incoming_reader;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    Command *command = incoming_command;
    __schedule_barrier();

    int duration=command->end-command->start;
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

extern "C" void battle_capture_rotate_action_view(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    void *reader = incoming_reader;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    Command *command = incoming_command;
    __schedule_barrier();

    int duration=command->end-command->start;
    int angle,mode,relative,selector;
    cro_target_Battle_read_0005b0(reader,&angle,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
    cro_target_Battle_read_0005b0(reader,&relative,1);
    cro_target_Battle_read_0005b0(reader,&selector,1);
    if(relative){
        int slot=cro_target_Battle_slot_07b448(state,selector,0);
        if(!cro_target_Battle_side_076348(state,slot,slot))angle=-angle;
    }
    Vector position=field<Vector>(field<void *>(state,180),60);
    Vector direction=field<Vector>(field<void *>(state,180),72);
    void *heap=method<Query>(state,324)(state);
    cro_target_Battle_rotate_095808(field<void *>(state,224),heap,state,&position,static_cast<float>(angle)*0.01745329238474369f,&direction,mode,duration);
}

extern "C" void battle_capture_rotate_action_camera(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    void *reader = incoming_reader;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    Command *command = incoming_command;
    __schedule_barrier();

    int duration=command->end-command->start;
    int angle,mode,relative,selector;
    cro_target_Battle_read_0005b0(reader,&angle,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
    cro_target_Battle_read_0005b0(reader,&relative,1);
    cro_target_Battle_read_0005b0(reader,&selector,1);
    if(relative){
        int slot=cro_target_Battle_slot_07b448(state,selector,0);
        if(!cro_target_Battle_side_076348(state,slot,slot))angle=-angle;
    }
    Vector position=field<Vector>(field<void *>(state,180),60);
    Vector direction=field<Vector>(field<void *>(state,180),72);
    void *heap=method<Query>(state,324)(state);
    cro_target_Battle_rotate_06a008(field<void *>(state,224),heap,state,&position,static_cast<float>(angle)*0.01745329238474369f,&direction,mode,duration);
}

extern "C" void battle_capture_bind_effect_group(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    void *reader = incoming_reader;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    Command *command = incoming_command;
    __schedule_barrier();

    int group=command->group;
    int target,mode;unsigned char setting;
    cro_target_Battle_read_0005b0(reader,&target,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
    cro_target_Battle_read_000e80(reader,&setting,1);
    int count,target_count;
    void **actors=cro_target_Battle_group_06c9e4(field<void *>(state,348),group,&count);
    void **targets=cro_target_Battle_group_06c9e4(field<void *>(state,348),target,&target_count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        field<int>(actor,160)=mode;
        field<unsigned char>(actor,500)=setting;
        void *other=target_count==1?targets[0]:targets[i];
        cro_target_Battle_bind_0011a8(actor,other);
        cro_target_Battle_bind_0011b0(other,actor);
    }
}

extern "C" void battle_capture_reverse_resource_model_create(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    Command *command = incoming_command;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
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

extern "C" void battle_capture_reverse_attach_model_group(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    Command *command = incoming_command;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    int group=command->group;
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

extern "C" void battle_capture_reverse_effect_group_components(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    Command *command = incoming_command;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    int group=command->group;
    struct Components {Vector direction,position;int count;} values;
    values.position.x=0.0f;values.position.y=0.0f;values.position.z=0.0f;
    cro_target_Battle_read_000ee8(reader,&values.position,1);
    cro_target_Battle_read_0005b0(reader,&values.direction.x,1);
    cro_target_Battle_read_000f18(reader,&values.direction.y,1);
    cro_target_Battle_read_000f18(reader,&values.direction.z,1);
    void **actors=cro_target_Battle_group_06c9e4(field<void *>(state,348),group,&values.count);
    for(int i=0;i<values.count;++i){
        void *actor=actors[i];
        field<int>(actor,216)=2;
        field<Vector>(actor,224)=values.position;
        field<Vector>(actor,236)=values.direction;
    }
}
