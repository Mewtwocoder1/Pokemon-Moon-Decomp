#include "battle_action_camera_notices_armcc.cpp"

// CRO file offset 0x5cf30. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_create_configured_effect_group_layout_fields_05cf30(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    __schedule_barrier();
    int group=command->group;
    __schedule_barrier();
    Vector position={0,0,0};
    __schedule_barrier();
    int resource,motion,mode,config_mode,first,second,third,fourth,fifth,sixth,seventh,start,end,extra,selector;
    cro_target_Battle_read_0005b0(reader,&resource,1);
    cro_target_Battle_read_0005b0(reader,&motion,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
    cro_target_Battle_read_0005b0(reader,&config_mode,1);
    cro_target_Battle_read_0005b0(reader,&first,1);
    cro_target_Battle_read_0005b0(reader,&second,1);
    cro_target_Battle_read_0005b0(reader,&third,1);
    cro_target_Battle_read_0005b0(reader,&fourth,1);
    cro_target_Battle_read_0005b0(reader,&fifth,1);
    cro_target_Battle_read_0005b0(reader,&sixth,1);
    cro_target_Battle_read_0005b0(reader,&seventh,1);
    cro_target_Battle_read_000ee8(reader,&position,1);
    cro_target_Battle_read_0005b0(reader,&start,1);
    cro_target_Battle_read_0005b0(reader,&end,1);
    cro_target_Battle_read_0005b0(reader,&extra,1);
    cro_target_Battle_read_0005b0(reader,&selector,1);
    if(start==end)cro_target_Battle_assert_000188(0,0,0,0);
    if(!second)cro_target_Battle_assert_000188(0,0,0,0);
    mode=mode==0?5:mode-1;
    resource=cro_target_Battle_resource_07b254(state,resource,0);
    EffectResources resources;
    resources.heap=method<Query>(state,324)(state);
    resources.resource=field<void *>(state,144);
    resources.parent=field<void *>(state,148);
    resources.motion=motion;resources.mode=mode;resources.position=position;
    resources.resource_id=cro_target_Battle_resolve_0010f8(field<void *>(state,236),87,resource);
    EffectConfiguration config;
    cro_target_Battle_config_06ae50(&config);
    config.heap=method<Query>(state,324)(state);config.scene=field<void *>(state,220);
    config.mode=config_mode;config.reserved=0;config.first=first;config.second=second;
    config.third=third;config.fourth=fourth;config.fifth=fifth;config.sixth=sixth;config.seventh=seventh;
    config.position=position;config.start=start;config.end=end;config.extra=extra;
    void *heap=method<Query>(state,324)(state);
    int count=1;
    if(selector==1)count=cro_target_Battle_count_070790(state,1);
    void **actors=cro_target_Battle_array_000798(count*4,heap);
    void *manager=field<void *>(state,220);
    GroupList *groups=field<GroupList *>(state,348);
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
                cro_target_Battle_release_0008e8(groups->actors[i]);groups->actors[i]=0;
            }
        }
    }
    groups=field<GroupList *>(state,348);
    for(int i=0;i<groups->size;++i){
        if(!groups->actors[i]){
            groups->actors[i]=actors;groups->counts[i]=count;groups->ids[i]=group;break;
        }
    }
    for(int i=0;i<count;++i){
        void *actor=cro_target_Battle_allocate_000210(616,heap);
        if(actor)actor=cro_target_Battle_construct_001188(actor);
        actors[i]=actor;
        cro_target_Battle_attach_000800(field<void *>(state,220),actor,64);
        cro_target_Battle_initialize_001238(actors[i],&config,&resources);
        cro_target_Battle_schedule_001198(field<void *>(state,224),heap,actors[i],duration);
    }
}

// CRO file offset 0x5ce54. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_effect_group_motion_parameters_layout_capture_05ce54(void * incoming_reader, void * incoming_state, Command * incoming_command)
{
    void * state = incoming_state;
    __schedule_barrier();
    void * reader = incoming_reader;
    __schedule_barrier();
    Command * command = incoming_command;
    __schedule_barrier();
    int group=command->group;
    Vector position={0,0,0};
    int mode;signed char setting;float factor;
    cro_target_Battle_read_0005b0(reader,&mode,1);
    cro_target_Battle_read_000ee8(reader,&position,1);
    cro_target_Battle_read_000e80(reader,&setting,1);
    cro_target_Battle_read_000f18(reader,&factor,1);
    int count;
    void **actors=cro_target_Battle_group_06c9e4(field<void *>(state,348),group,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        field<int>(actor,248)=1;
        field<int>(actor,252)=mode;
        field<float>(actor,256)=position.x;
        field<unsigned>(actor,260)=field<unsigned>(&position,4);
        field<unsigned>(actor,264)=field<unsigned>(&position,8);
        field<signed char>(actor,280)=setting;
        field<float>(actor,284)=factor;
    }
}
