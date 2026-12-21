#include "battle_actor_motion_controls_armcc.cpp"

// CRO file offset 0x5b72c. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_attach_group_to_participant_layout_staged_05b72c(void * incoming_reader, void * incoming_state, Command * incoming_command)
{
    void * reader = incoming_reader;
    void * state = incoming_state;
    Command * command = incoming_command;
    __schedule_barrier();

    int group=command->group;
    __schedule_barrier();
    Vector position={0,0,0},rotation={0,0,0};
    int enabled,selector;
    char name[32];signed char mode,first,second;
    unsigned char copy_setting,require_node;
    cro_target_Battle_read_0005b0(reader,&enabled,1);
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0011e8(reader,name,32,1);
    cro_target_Battle_read_000e80(reader,&mode,1);
    cro_target_Battle_read_000e80(reader,&first,1);
    cro_target_Battle_read_000e80(reader,&second,1);
    cro_target_Battle_read_000ee8(reader,&position,1);
    cro_target_Battle_read_000ee8(reader,&rotation,1);
    cro_target_Battle_read_000e80(reader,&copy_setting,1);
    cro_target_Battle_read_000e80(reader,&require_node,1);
    int count;
    void **actors=cro_target_Battle_group_06dc18(field<void *>(state,340),group,&count);
    if(enabled){
        void *owner=cro_target_Battle_actor_0769b0(state,selector);
        for(int i=0;i<count;++i){
            void *actor=actors[i];
            method<void (*)(void *,void *,const char *,int,int,int)>(actor,172)(actor,owner,name,mode,first,second);
            Vector value=position;
            method<void (*)(void *,const Vector *)>(actor,28)(actor,&value);
            value=rotation;
            method<void (*)(void *,const Vector *)>(actor,108)(actor,&value);
            cro_target_Battle_remove_000a50(field<void *>(state,220),actor);
            cro_target_Battle_attach_000800(field<void *>(state,220),actor,field<int>(owner,136)+1);
            if(copy_setting){
                int setting=field<int>(owner,780);
                int slots=cro_target_Battle_count_000b80(cro_target_Battle_model_000998(actor));
                for(int j=0;j<slots;++j)cro_target_Battle_enable_000ba0(cro_target_Battle_model_000998(actor),j,static_cast<short>(setting+2));
            }
            if(require_node&&!method<void *(*)(void *,const char *)>(owner,184)(owner,name))method<Setting>(actor,136)(actor,0);
        }
    }else{
        for(int i=0;i<count;++i){
            void *actor=actors[i];
            method<void (*)(void *,void *,const char *,int,int,int)>(actor,172)(actor,0,0,0,0,0);
        }
    }
}

// CRO file offset 0x59c10. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_attach_participant_models_layout_staged_059c10(void * incoming_reader, void * incoming_state)
{
    void * state = incoming_state;
    void * reader = incoming_reader;
    __schedule_barrier();

    Vector position={0,0,0},rotation={0,0,0};
    __schedule_barrier();
    int selector,parent_group;
    char name[32];
    signed char mode,first,second;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&parent_group,1);
    cro_target_Battle_read_0011e8(reader,name,32,1);
    cro_target_Battle_read_000e80(reader,&mode,1);
    cro_target_Battle_read_000e80(reader,&first,1);
    cro_target_Battle_read_000e80(reader,&second,1);
    cro_target_Battle_read_000ee8(reader,&position,1);
    cro_target_Battle_read_000ee8(reader,&rotation,1);
    int count=1;
    if(selector==1)count=cro_target_Battle_count_070790(state,1);
    if(parent_group==-1){
        for(int i=0;i<count;++i){
            int slot=cro_target_Battle_slot_07b448(state,selector,i);
            void *actor=field<void *>(state,240+slot*4);
            method<void (*)(void *,void *,const char *,int,int,int)>(actor,172)(actor,0,0,0,0,0);
        }
        return;
    }
    int parent_count=0;
    void **parents=cro_target_Battle_group_06dc18(field<void *>(state,340),parent_group,&parent_count);
    if(count!=parent_count){cro_target_Battle_assert_000188(0,0,0,0);return;}
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selector,i);
        int side=cro_target_Battle_side_06ae28(state,selector);
        void *actor=field<void *>(state,240+slot*4),*parent=parents[i];
        method<void (*)(void *,void *,const char *,int,int,int)>(actor,172)(actor,parent,name,mode,first,second);
        if(cro_target_Battle_side_076348(state,slot,side))position.x=-position.x;
        Vector value=position;
        method<void (*)(void *,const Vector *)>(actor,28)(actor,&value);
        value=rotation;
        method<void (*)(void *,const Vector *)>(actor,108)(actor,&value);
        cro_target_Battle_remove_000a50(field<void *>(state,220),actor);
        cro_target_Battle_attach_000800(field<void *>(state,220),actor,field<int>(parent,136)+1);
    }
}
