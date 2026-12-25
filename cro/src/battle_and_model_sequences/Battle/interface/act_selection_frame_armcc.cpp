#include "../../../leaf_fields.hpp"
using cro::field;
template<class T> inline T method(void *object,unsigned offset){return field<T>(field<void *>(object,0),offset);}
typedef void (*Action)(void *);
typedef void (*Set)(void *,int);
typedef void (*Pair)(void *,void *);
typedef int (*Check)(void *);
typedef int (*CheckArgument)(void *,int);
typedef void *(*Query)(void *);
struct Vector {float x,y,z;};
struct ActionBinding {unsigned char command,mode,padding[2];signed char slot;unsigned char remaining[15];};
struct ActorArguments {int unused;unsigned base;int extra;int selector;};
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" void cro_target_Battle_read_000ee8(void *,Vector *,int);
extern "C" void cro_target_Battle_read_000e80(void *,unsigned char *,int);
extern "C" void **cro_target_Battle_targets_06dc18(void *,int,int *);
extern "C" void cro_target_Battle_interpolate_000ef0(void *,void *,void *,void *,Vector *,unsigned,int);
extern "C" void *cro_target_Battle_heap_000270(void *,int,unsigned,int,int,const char *);
extern "C" void *cro_target_Battle_allocate_000210(unsigned,void *);
extern "C" void *cro_target_Battle_allocator_0006f0(void *);
extern "C" void cro_target_Battle_pool_0006f8(void *,void *,void *,unsigned,unsigned);
extern "C" void cro_target_Battle_frame_06db8c(void *,int);
extern "C" void cro_target_Battle_release_06d8ec(void *);
extern "C" void cro_target_Battle_release_06d89c(void *);
extern "C" int cro_target_Battle_pressed_0006b0(void *,int,int);
extern "C" int cro_target_Battle_held_000ef8(void *,int);
extern "C" int cro_target_Battle_soundenabled_06eb28(void *);
extern "C" void cro_target_Battle_sound_000dc0(unsigned,int,int,int);
extern "C" void cro_target_Battle_copy_000490(void *,const void *,unsigned);
extern "C" const unsigned char cro_address_Battle_04aa60[];
extern "C" const unsigned char cro_address_Battle_04afdc[];
extern "C" int cro_target_Battle_stage_06d57c(void *);
extern "C" void cro_target_Battle_reset_098ca4(void *,int);
extern "C" void cro_target_Battle_mode_06d4f4(void *,int);
extern "C" void cro_target_Battle_update_06d5b0(void *);
extern "C" void cro_target_Battle_active_000708(void *,int);
extern "C" void cro_target_Battle_active_000f00(void *,int);
extern "C" void *cro_target_Battle_create_04ff20(void *);
extern "C" void *cro_target_Battle_create_05afdc(void *);
extern "C" void cro_target_Battle_register_000f08(void *,void *);
extern "C" void cro_target_Battle_initialize_04f474(void *,void *);
extern "C" void cro_target_Battle_initialize_05a344(void *,void *);
extern "C" int cro_target_Battle_mode_06d88c(void *);
extern "C" void cro_target_Battle_destruct_000208(void *);
extern "C" void cro_target_Battle_update_06d934(void *);
extern "C" void cro_target_Battle_free_000288(void *);
extern "C" void cro_target_Battle_destroyheap_000268(void *);
extern "C" int cro_target_Battle_busy_061380(void *);
extern "C" void cro_target_Battle_resource_000c88(void *,void *,int);
extern "C" void *cro_target_Battle_command_000ed8(void *,const void *,int,int);
extern "C" void cro_target_Battle_change_07052c(void *,int);
extern "C" const unsigned char cro_address_Battle_049dd0[];
// Batch source.
// CRO file offset 0x49a80. Notify presentation resources.
extern "C" void battle_roster_notify_resources(void *state)
{
    void *resource=method<Query>(field<void *>(state,4),308)(field<void *>(state,4));
    cro_target_Battle_resource_000c88(field<void *>(field<void *>(state,4),196),resource,120);
    resource=method<Query>(field<void *>(state,4),308)(field<void *>(state,4));
    cro_target_Battle_resource_000c88(field<void *>(field<void *>(state,4),196),resource,119);
}
// CRO file offset 0x49d6c. Allocate actor movement command.
extern "C" void battle_actor_movement_request(void *queue,void *,unsigned type,void *actor,const Vector *position,float duration)
{
    void *command=cro_target_Battle_command_000ed8(queue,cro_address_Battle_049dd0,24,48);
    void *data=field<void *>(command,16);
    field<unsigned>(data,0)=type;field<float>(data,4)=duration;field<void *>(data,8)=actor;
    field<float>(data,12)=position->x;field<float>(data,16)=position->y;field<float>(data,20)=position->z;
    cro_target_Battle_change_07052c(actor,1);
}
// CRO file offset 0x4a18c. Read and apply actor scaling command.
extern "C" void battle_actor_scale_targets(void *reader,void *state,const ActorArguments *args)
{
    unsigned duration=static_cast<unsigned>(args->extra)-args->base;
    int selector=args->selector;
    Vector scale={0,0,0};
    unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&scale,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **targets=cro_target_Battle_targets_06dc18(field<void *>(state,340),selector,&count);
    for(int i=0;i<count;++i){
        void *actor=targets[i];
        Vector result=scale;
        if(relative){
            Vector *current=static_cast<Vector *>(method<Query>(actor,40)(actor));
            result.x*=current->x;result.y*=current->y;result.z*=current->z;
        }
        if(result.x==0&&result.y==0&&result.z==0)cro_target_Battle_assert_000188(0,0,0,0);
        if(duration){
            void *current=method<Query>(actor,40)(actor);
            cro_target_Battle_interpolate_000ef0(field<void *>(state,224),heap,actor,current,&result,duration,0);
        }else{
            Vector copy=result;
            method<Pair>(actor,48)(actor,&copy);
        }
    }
}
// CRO file offset 0x4a344. Initialize action select frame.
extern "C" void battle_action_frame_initialize(void *state,void *config)
{
    if(!config)cro_target_Battle_assert_000188(0,0,0,0);
    field<void *>(state,24)=config;
    field<unsigned char>(config,72)=0;field<unsigned char>(config,73)=0;field<unsigned char>(config,36)=0;
    field<int>(config,40)=0;field<int>(config,44)=0;field<int>(config,48)=0;field<int>(config,52)=0;
    field<int>(config,56)=0;field<int>(config,60)=0;field<int>(config,64)=0;field<int>(config,68)=0;
    void *heap=cro_target_Battle_heap_000270(field<void *>(config,8),-2,4096,0,0,"BattleUIActSelectFrame");
    field<void *>(state,32)=heap;
    void *allocator=cro_target_Battle_allocate_000210(36,heap);
    if(allocator)allocator=cro_target_Battle_allocator_0006f0(allocator);
    field<void *>(state,28)=allocator;
    cro_target_Battle_pool_0006f8(allocator,field<void *>(config,8),field<void *>(config,12),102400,819200);
    cro_target_Battle_frame_06db8c(state,1);
}
// CRO file offset 0x4a51c. Suspend active selection resources.
extern "C" void battle_action_frame_suspend(void *state)
{
    if(field<unsigned char>(field<void *>(state,24),73)!=1&&field<unsigned char>(state,40)>1){
        if(!field<void *>(state,36))cro_target_Battle_assert_000188(0,0,0,0);
        void *panel=field<void *>(state,36);
        if(!field<unsigned char>(panel,96)&&field<void *>(panel,56)){
            cro_target_Battle_release_06d8ec(field<void *>(panel,56));field<void *>(panel,56)=0;
        }
        if(!field<unsigned char>(panel,128)&&field<void *>(panel,100)){
            cro_target_Battle_release_06d89c(field<void *>(panel,100));field<void *>(panel,100)=0;
        }
        field<unsigned char>(panel,145)=1;
    }
}
// CRO file offset 0x4a5b0. Stop action selection.
extern "C" void battle_action_frame_stop(void *state)
{
    if(field<unsigned char>(field<void *>(state,24),73)==1)return;
    field<unsigned char>(field<void *>(state,24),73)=1;
    if(field<unsigned char>(state,40)<=1){cro_target_Battle_frame_06db8c(state,6);return;}
    if(!field<void *>(state,36))cro_target_Battle_assert_000188(0,0,0,0);
    void *panel=field<void *>(state,36);
    if(!field<unsigned char>(panel,96)&&field<void *>(panel,56)){
        cro_target_Battle_release_06d8ec(field<void *>(panel,56));field<void *>(panel,56)=0;
    }
    if(!field<unsigned char>(panel,128)&&field<void *>(panel,100)){
        cro_target_Battle_release_06d89c(field<void *>(panel,100));field<void *>(panel,100)=0;
    }
    field<unsigned char>(panel,145)=0;
    method<Set>(panel,20)(panel,7);
}
// CRO file offset 0x4a678. Reset selected action.
extern "C" void battle_action_frame_reset(void *state)
{
    if(field<unsigned char>(state,40)<3)cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<unsigned char>(state,84)){
        field<unsigned char>(state,84)=1;
        if(!field<void *>(state,24))cro_target_Battle_assert_000188(0,0,0,0);
        void *config=field<void *>(state,24);
        field<unsigned char>(config,72)=0;field<unsigned char>(config,73)=0;field<unsigned char>(config,36)=0;
        field<int>(config,40)=0;field<int>(config,44)=0;field<int>(config,48)=0;field<int>(config,52)=0;
        field<int>(config,56)=0;field<int>(config,60)=0;field<int>(config,64)=0;field<int>(config,68)=0;
        if(field<void *>(state,36))cro_target_Battle_frame_06db8c(state,4);
    }
}
// CRO file offset 0x4a728. Bind action panel dependencies.
extern "C" void battle_action_panel_bind(void *state,void *config,void *allocator,void *owner)
{
    if(!config)cro_target_Battle_assert_000188(0,0,0,0);
    if(!owner)cro_target_Battle_assert_000188(0,0,0,0);
    if(!allocator)cro_target_Battle_assert_000188(0,0,0,0);
    field<void *>(state,12)=owner;field<void *>(state,4)=config;field<void *>(state,8)=allocator;
}
// CRO file offset 0x4a79c. Handle action selection navigation.
extern "C" int battle_action_panel_navigation(void *state,void *,void *input,void *held)
{
    if(field<unsigned char>(state,16)!=2)return 0;
    if(cro_target_Battle_pressed_0006b0(input,16,0)){
        method<Action>(field<void *>(state,136),28)(field<void *>(state,136));return 1;
    }
    if(cro_target_Battle_pressed_0006b0(input,128,0)){
        method<Action>(field<void *>(state,136),24)(field<void *>(state,136));return 1;
    }
    if(cro_target_Battle_held_000ef8(held,8)){
        if(method<Check>(field<void *>(state,136),12)(field<void *>(state,136))&&cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,4),28)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
        return 1;
    }
    if(cro_target_Battle_held_000ef8(held,4)){
        if(method<Check>(field<void *>(state,136),8)(field<void *>(state,136))&&cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,4),28)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
        return 1;
    }
    if(cro_target_Battle_held_000ef8(held,1)){
        if(method<Check>(field<void *>(state,136),16)(field<void *>(state,136))&&cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,4),28)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
        return 1;
    }
    if(cro_target_Battle_held_000ef8(held,2)){
        if(method<Check>(field<void *>(state,136),20)(field<void *>(state,136))&&cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,4),28)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
        return 1;
    }
    return 0;
}
// CRO file offset 0x4a974. Dispatch selected action binding.
extern "C" int battle_action_panel_command(void *state,void *,unsigned command)
{
    if(field<unsigned char>(state,16)==2){
        ActionBinding bindings[11];
        cro_target_Battle_copy_000490(bindings,cro_address_Battle_04aa60,220);
        for(unsigned i=0;i<11;++i){
            if(bindings[i].command==command){
                ActionBinding *binding=&bindings[i];
                field<unsigned char>(state,20)=binding->mode;
                if(binding->mode==6){
                    void *selection=static_cast<char *>(field<void *>(state,132))+772+static_cast<unsigned char>(binding->slot)*96;
                    field<void *>(state,24)=selection;
                    if(!field<void *>(selection,4))cro_target_Battle_assert_000188(0,0,0,0);
                }else if(binding->slot!=-1)field<unsigned char>(field<void *>(state,4),0)=binding->slot;
                method<Set>(state,20)(state,3);
                return 1;
            }
        }
    }
    return 0;
}
// CRO file offset 0x4aa64. Transition action panel state.
extern "C" void battle_action_panel_change_state(void *state,unsigned next)
{
    field<int>(state,140)=0;
    unsigned previous=field<unsigned char>(state,16);
    field<unsigned char>(state,16)=next;
    switch(next){
    case 1:
        if(field<void *>(field<void *>(state,4),32)&&!cro_target_Battle_stage_06d57c(field<void *>(field<void *>(state,4),32)))cro_target_Battle_reset_098ca4(field<void *>(field<void *>(state,4),32),0);
        method<Set>(field<void *>(state,132),116)(field<void *>(state,132),1);
        if(!field<void *>(field<void *>(state,4),32))cro_target_Battle_assert_000188(0,0,0,0);
        cro_target_Battle_mode_06d4f4(field<void *>(field<void *>(state,4),32),0);
        cro_target_Battle_update_06d5b0(state);
        if(field<void *>(state,132))cro_target_Battle_active_000708(field<void *>(state,132),0);
        cro_target_Battle_active_000708(field<void *>(state,132),0);
        cro_target_Battle_active_000f00(field<void *>(state,132),1);
        break;
    case 2:{
        cro_target_Battle_update_06d5b0(state);
        if(!field<void *>(field<void *>(state,4),32))cro_target_Battle_assert_000188(0,0,0,0);
        cro_target_Battle_mode_06d4f4(field<void *>(field<void *>(state,4),32),0);
        void *view=field<void *>(field<void *>(field<void *>(state,4),28),112);
        int enabled=method<Check>(view,272)(view);
        if(field<void *>(state,132))cro_target_Battle_active_000708(field<void *>(state,132),enabled);
        break;
    }
    case 3:case 6:
        if(field<void *>(state,132))cro_target_Battle_active_000708(field<void *>(state,132),0);
        break;
    case 4:{
        if(field<unsigned char>(state,20)!=6)cro_target_Battle_assert_000188(0,0,0,0);
        if(field<void *>(state,56))cro_target_Battle_assert_000188(0,0,0,0);
        if(!field<void *>(field<void *>(state,4),32))cro_target_Battle_assert_000188(0,0,0,0);
        cro_target_Battle_mode_06d4f4(field<void *>(field<void *>(state,4),32),1);
        void *owner=field<void *>(state,8);
        void *panel=cro_target_Battle_allocate_000210(96,field<void *>(owner,4));
        if(panel)panel=cro_target_Battle_create_04ff20(panel);
        cro_target_Battle_register_000f08(owner,panel);
        field<void *>(panel,20)=owner;
        field<void *>(state,56)=panel;
        if(!panel)cro_target_Battle_assert_000188(0,0,0,0);
        void *config=field<void *>(state,4);
        void *selection=field<void *>(state,24);
        field<void *>(state,72)=field<void *>(config,20);
        field<void *>(state,76)=field<void *>(field<void *>(state,4),24);
        field<void *>(state,60)=field<void *>(field<void *>(state,4),8);
        field<void *>(state,64)=field<void *>(field<void *>(state,4),12);
        field<unsigned char>(state,80)=field<unsigned>(selection,0);
        field<void *>(state,88)=field<void *>(selection,4);
        field<void *>(state,92)=field<void *>(selection,8);
        field<void *>(state,84)=field<void *>(field<void *>(state,4),28);
        field<void *>(state,68)=field<void *>(field<void *>(state,4),16);
        cro_target_Battle_initialize_04f474(field<void *>(state,56),static_cast<char *>(state)+60);
        break;
    }
    case 5:{
        if(field<unsigned char>(state,20)!=7)cro_target_Battle_assert_000188(0,0,0,0);
        if(cro_target_Battle_mode_06d88c(field<void *>(field<void *>(state,4),28))!=3)cro_target_Battle_assert_000188(0,0,0,0);
        if(!field<void *>(field<void *>(state,4),32))cro_target_Battle_assert_000188(0,0,0,0);
        cro_target_Battle_mode_06d4f4(field<void *>(field<void *>(state,4),32),1);
        if(field<void *>(state,56))cro_target_Battle_assert_000188(0,0,0,0);
        void *owner=field<void *>(state,8);
        void *panel=cro_target_Battle_allocate_000210(72,field<void *>(owner,4));
        if(panel)panel=cro_target_Battle_create_05afdc(panel);
        cro_target_Battle_register_000f08(owner,panel);
        field<void *>(panel,20)=owner;
        field<void *>(state,100)=panel;
        if(!panel)cro_target_Battle_assert_000188(0,0,0,0);
        field<void *>(state,116)=field<void *>(field<void *>(state,4),20);
        field<void *>(state,120)=field<void *>(field<void *>(state,4),24);
        field<void *>(state,104)=field<void *>(field<void *>(state,4),8);
        field<void *>(state,108)=field<void *>(field<void *>(state,4),12);
        field<void *>(state,124)=field<void *>(field<void *>(state,4),28);
        field<void *>(state,112)=field<void *>(field<void *>(state,4),16);
        cro_target_Battle_initialize_05a344(field<void *>(state,100),static_cast<char *>(state)+104);
        break;
    }
    case 7:
        if(previous==4&&field<void *>(state,56)){
            cro_target_Battle_release_06d8ec(field<void *>(state,56));field<void *>(state,56)=0;
        }else if(previous==5&&field<void *>(state,100)){
            cro_target_Battle_release_06d89c(field<void *>(state,100));field<void *>(state,100)=0;
        }
        if(field<unsigned char>(field<void *>(state,132),648)!=5)method<Set>(field<void *>(state,132),116)(field<void *>(state,132),4);
        if(!field<void *>(field<void *>(state,4),32))cro_target_Battle_assert_000188(0,0,0,0);
        cro_target_Battle_mode_06d4f4(field<void *>(field<void *>(state,4),32),0);
        if(field<void *>(state,132))cro_target_Battle_active_000708(field<void *>(state,132),0);
        break;
    case 8:
        if(field<void *>(state,132))cro_target_Battle_active_000708(field<void *>(state,132),0);
        method<Action>(field<void *>(state,132),88)(field<void *>(state,132));
        break;
    }
}
// CRO file offset 0x4af80. Destroy action panel.
extern "C" void battle_action_panel_destroy(void *state)
{
    field<const void *>(state,0)=cro_address_Battle_04afdc;
    if(field<void *>(state,132)){
        method<Action>(field<void *>(state,132),24)(field<void *>(state,132));field<void *>(state,132)=0;
    }
    if(field<void *>(state,136)){
        method<Action>(field<void *>(state,136),4)(field<void *>(state,136));field<void *>(state,136)=0;
    }
    cro_target_Battle_destruct_000208(state);
}
// CRO file offset 0x4b038. Tear down action select frame.
extern "C" int battle_action_frame_close(void *state)
{
    field<unsigned char>(field<void *>(state,24),73)=1;
    int stage=field<int>(state,4);
    switch(stage){
    case 0:
        if(!field<void *>(state,36)){stage=1;break;}
        if(field<unsigned char>(field<void *>(state,36),16)!=8)method<Set>(field<void *>(state,36),20)(field<void *>(state,36),8);
        stage=1;
    case 1:
        if(!field<void *>(state,36))break;
        cro_target_Battle_update_06d934(field<void *>(state,36));
        {
            void *panel=field<void *>(field<void *>(state,36),132);
            if(!method<Check>(panel,92)(panel))break;
        }
    case 2:
        if(field<void *>(state,36)){method<Action>(field<void *>(state,36),4)(field<void *>(state,36));field<void *>(state,36)=0;}
        if(field<void *>(state,44)){cro_target_Battle_free_000288(field<void *>(state,44));field<void *>(state,44)=0;}
        if(field<void *>(state,28)){method<Action>(field<void *>(state,28),4)(field<void *>(state,28));field<void *>(state,28)=0;}
        cro_target_Battle_destroyheap_000268(field<void *>(state,32));return 2;
    }
    field<int>(state,4)=stage;return 0;
}
// CRO file offset 0x4b150. Set active panel cursor.
extern "C" int battle_action_select_cursor(void *state,int selection)
{
    if(!field<void *>(state,1024)||cro_target_Battle_busy_061380(field<void *>(state,1024)))return 0;
    if(!field<void *>(state,1024))cro_target_Battle_assert_000188(0,0,0,0);
    void *frame=field<void *>(state,1024);
    if(field<unsigned char>(frame,40)<3)return 0;
    void *panel=field<void *>(frame,36);
    if(!panel||field<unsigned char>(panel,16)!=2)return 0;
    if(selection==0)method<Set>(field<void *>(panel,136),32)(field<void *>(panel,136),0);
    else if(selection==1)method<Set>(field<void *>(panel,136),32)(field<void *>(panel,136),2);
    return 1;
}


extern "C" void battle_stage_actor_scale_targets(void *incoming_reader, void *incoming_state, const ActorArguments *incoming_args)
{
    void *reader = incoming_reader;
    void *state = incoming_state;
    const ActorArguments *args = incoming_args;
    __schedule_barrier();

    unsigned duration=static_cast<unsigned>(args->extra)-args->base;
    int selector=args->selector;
    Vector scale={0,0,0};
    unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&scale,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **targets=cro_target_Battle_targets_06dc18(field<void *>(state,340),selector,&count);
    for(int i=0;i<count;++i){
        void *actor=targets[i];
        Vector result=scale;
        if(relative){
            Vector *current=static_cast<Vector *>(method<Query>(actor,40)(actor));
            result.x*=current->x;result.y*=current->y;result.z*=current->z;
        }
        if(result.x==0&&result.y==0&&result.z==0)cro_target_Battle_assert_000188(0,0,0,0);
        if(duration){
            void *current=method<Query>(actor,40)(actor);
            cro_target_Battle_interpolate_000ef0(field<void *>(state,224),heap,actor,current,&result,duration,0);
        }else{
            Vector copy=result;
            method<Pair>(actor,48)(actor,&copy);
        }
    }
}

extern "C" int battle_stage_action_frame_close(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    field<unsigned char>(field<void *>(state,24),73)=1;
    int stage=field<int>(state,4);
    switch(stage){
    case 0:
        if(!field<void *>(state,36)){stage=1;break;}
        if(field<unsigned char>(field<void *>(state,36),16)!=8)method<Set>(field<void *>(state,36),20)(field<void *>(state,36),8);
        stage=1;
    case 1:
        if(!field<void *>(state,36))break;
        cro_target_Battle_update_06d934(field<void *>(state,36));
        {
            void *panel=field<void *>(field<void *>(state,36),132);
            if(!method<Check>(panel,92)(panel))break;
        }
    case 2:
        if(field<void *>(state,36)){method<Action>(field<void *>(state,36),4)(field<void *>(state,36));field<void *>(state,36)=0;}
        if(field<void *>(state,44)){cro_target_Battle_free_000288(field<void *>(state,44));field<void *>(state,44)=0;}
        if(field<void *>(state,28)){method<Action>(field<void *>(state,28),4)(field<void *>(state,28));field<void *>(state,28)=0;}
        cro_target_Battle_destroyheap_000268(field<void *>(state,32));return 2;
    }
    field<int>(state,4)=stage;return 0;
}


extern "C" void battle_sequence_body_actor_scale_targets(void *incoming_reader, void *incoming_state, const ActorArguments *incoming_args)
{
    void *reader = incoming_reader;
    void *state = incoming_state;
    const ActorArguments *args = incoming_args;
    __schedule_barrier();

    unsigned duration=static_cast<unsigned>(args->extra)-args->base;
    __schedule_barrier();
    int selector=args->selector;
    Vector scale={0,0,0};
    unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&scale,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **targets=cro_target_Battle_targets_06dc18(field<void *>(state,340),selector,&count);
    for(int i=0;i<count;++i){
        void *actor=targets[i];
        Vector result=scale;
        if(relative){
            Vector *current=static_cast<Vector *>(method<Query>(actor,40)(actor));
            result.x*=current->x;result.y*=current->y;result.z*=current->z;
        }
        if(result.x==0&&result.y==0&&result.z==0)cro_target_Battle_assert_000188(0,0,0,0);
        if(duration){
            void *current=method<Query>(actor,40)(actor);
            cro_target_Battle_interpolate_000ef0(field<void *>(state,224),heap,actor,current,&result,duration,0);
        }else{
            Vector copy=result;
            method<Pair>(actor,48)(actor,&copy);
        }
    }
}

extern "C" int battle_evaluate_switch_action_frame_close(void *state)
{
    field<unsigned char>(field<void *>(state,24),73)=1;
    int stage=field<int>(state,4);
    const unsigned selection = (stage);
    __schedule_barrier();
    switch(selection){
    case 0:
        if(!field<void *>(state,36)){stage=1;break;}
        if(field<unsigned char>(field<void *>(state,36),16)!=8)method<Set>(field<void *>(state,36),20)(field<void *>(state,36),8);
        stage=1;
    case 1:
        if(!field<void *>(state,36))break;
        cro_target_Battle_update_06d934(field<void *>(state,36));
        {
            void *panel=field<void *>(field<void *>(state,36),132);
            if(!method<Check>(panel,92)(panel))break;
        }
    case 2:
        if(field<void *>(state,36)){method<Action>(field<void *>(state,36),4)(field<void *>(state,36));field<void *>(state,36)=0;}
        if(field<void *>(state,44)){cro_target_Battle_free_000288(field<void *>(state,44));field<void *>(state,44)=0;}
        if(field<void *>(state,28)){method<Action>(field<void *>(state,28),4)(field<void *>(state,28));field<void *>(state,28)=0;}
        cro_target_Battle_destroyheap_000268(field<void *>(state,32));return 2;
    }
    field<int>(state,4)=stage;return 0;
}


extern "C" void battle_volatile_fields_actor_movement_request(void *queue,void *,unsigned type,void *actor,const Vector *position,float duration)
{
    void *command=cro_target_Battle_command_000ed8(queue,cro_address_Battle_049dd0,24,48);
    void *data=field<void * volatile>(command,16);
    field<unsigned>(data,0)=type;field<float volatile>(data,4)=duration;field<void * volatile>(data,8)=actor;
    field<float volatile>(data,12)=position->x;field<float volatile>(data,16)=position->y;field<float volatile>(data,20)=position->z;
    cro_target_Battle_change_07052c(actor,1);
}
