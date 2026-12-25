#include "../../../leaf_fields.hpp"
using cro::field;
template<class T> inline T method(void *object,unsigned offset){return field<T>(field<void *>(object,0),offset);}
typedef void *(*Query)(void *);
typedef int (*Check)(void *);
typedef void (*Action)(void *);
typedef void (*Pair)(void *,void *);
struct Vector {float x,y,z;};
struct CommandArgs {int unused,start,end,selector;};
struct ResourceRequest {int mode,id;unsigned char kind;unsigned char padding[3];void *heap;unsigned char priority;unsigned char padding2[3];void *other;unsigned char flags[4];int args[4];};
struct LoadRequest {int mode,id,extra;unsigned char priority,kind,padding[2];void *output;int flags[2];void *heap;int size;void *allocator;int args[5];};
struct FinishRequest {int mode,id;unsigned char kind,padding[3];void *heap;unsigned char enabled,padding2[3];int flags[2];};
struct Color {Vector rgb;float alpha;};
struct StatusSelectionArguments {unsigned command;const void *participant;};
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" void *cro_target_Battle_heap_000270(void *,int,unsigned,int,int,const char *);
extern "C" void *cro_target_Battle_allocate_000210(unsigned,void *);
extern "C" void *cro_target_Battle_allocator_0006f0(void *);
extern "C" void cro_target_Battle_pool_0006f8(void *,void *,void *,unsigned,unsigned);
extern "C" void cro_target_Battle_frame_06cd70(void *,int);
extern "C" void *cro_target_Battle_panel_0010c8(void *);
extern "C" int cro_target_Battle_busy_0010d0(void *);
extern "C" void cro_target_Battle_message_06ecd4(void *,int,int,int);
extern "C" void cro_target_Battle_message_06ec44(void *,int,int,int);
extern "C" void cro_target_Battle_position_000e90(void *,int,Vector *,int,int);
extern "C" void cro_target_Battle_attach_000720(void *,void *);
extern "C" void *cro_target_Battle_list_000d90(void *);
extern "C" int cro_target_Battle_item_0010d8(void *,int);
extern "C" void cro_target_Battle_itemmessage_09a104(void *,int,int,int,StatusSelectionArguments);
extern "C" void cro_target_Battle_refresh_0a3df8(void *);
extern "C" void cro_target_Battle_refresh_0656ac(void *);
extern "C" void cro_target_Battle_reset_000710(void *);
extern "C" void cro_target_Battle_poll_000700(void *);
extern "C" int cro_target_Battle_pressed_0006b0(void *,int,int);
extern "C" int cro_target_Battle_held_0010e0(void *,int);
extern "C" void cro_target_Battle_choose_06cd58(void *,int);
extern "C" const unsigned char cro_address_Battle_04fb8c[];
extern "C" int cro_target_Battle_stat_0903c4(void *,int);
extern "C" void cro_target_Battle_free_000288(void *);
extern "C" void cro_target_Battle_heap_000268(void *);
extern "C" void cro_target_Battle_request_000728(void *,void *);
extern "C" int cro_target_Battle_ready_000730(void *,int);
extern "C" void cro_target_Battle_request_000738(void *,void *);
extern "C" int cro_target_Battle_ready_000740(void *,void *);
extern "C" void cro_target_Battle_request_000748(void *,void *);
extern "C" int cro_target_Battle_ready_000750(void *,int);
extern "C" void cro_target_Battle_read_000ee8(void *,Vector *,int);
extern "C" void cro_target_Battle_read_000e80(void *,unsigned char *,int);
extern "C" void cro_target_Battle_read_0005b0(void *,int *,int);
extern "C" void **cro_target_Battle_targets_06c9e4(void *,int,int *);
extern "C" void cro_target_Battle_scale_000ef0(void *,void *,void *,void *,Vector *,int,int);
extern "C" void *cro_target_Battle_input_000558();
extern "C" void cro_target_Battle_fade_001108(void *,int,int,Color *,Color *,int,int);
// Batch source.
// CRO file offset 0x4f474. Initialize status frame.
extern "C" void battle_status_frame_initialize(void *state,void *config)
{
    if(!config)cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(config,28))cro_target_Battle_assert_000188(0,0,0,0);
    field<void *>(state,28)=config;
    field<unsigned char>(config,36)=0;
    void *heap=cro_target_Battle_heap_000270(field<void *>(field<void *>(state,28),0),-2,4096,0,0,"BattleUIPokeStatusFrame");
    field<void *>(state,36)=heap;
    void *allocator=cro_target_Battle_allocate_000210(36,heap);
    if(allocator)allocator=cro_target_Battle_allocator_0006f0(allocator);
    field<void *>(state,32)=allocator;
    cro_target_Battle_pool_0006f8(allocator,field<void *>(field<void *>(state,28),0),field<void *>(field<void *>(state,28),4),307200,716800);
    cro_target_Battle_frame_06cd70(state,1);
}
// CRO file offset 0x4f54c. Advance status frame state machine.
extern "C" int battle_status_frame_update(void *state)
{
    if(field<unsigned char>(state,40)==1)cro_target_Battle_frame_06cd70(state,2);
    bool update=true;
    if(field<unsigned char>(state,40)==2){
        if(field<unsigned char>(field<void *>(state,52),185)==2)cro_target_Battle_frame_06cd70(state,3);
        else update=false;
    }
    if(update){
        if(field<unsigned char>(state,40)==4&&!cro_target_Battle_busy_0010d0(cro_target_Battle_panel_0010c8(field<void *>(state,52)))){
            switch(field<unsigned char>(state,56)){
            case 1:
                if(!field<unsigned char>(state,48)){
                    if(field<unsigned char>(state,40)<=2)cro_target_Battle_frame_06cd70(state,7);
                    else cro_target_Battle_frame_06cd70(state,6);
                    field<unsigned char>(state,48)=1;
                }
                break;
            case 2:{
                Vector position=field<Vector>(state,64);
                void *view=field<void *>(field<void *>(state,28),24);
                int first=field<int>(field<void *>(view,112),672),second=field<int>(field<void *>(view,112),676);
                cro_target_Battle_message_06ecd4(view,first,second,field<int>(state,60));
                void *panel=field<void *>(view,120);
                cro_target_Battle_position_000e90(panel,0,&position,first,second);
                cro_target_Battle_attach_000720(field<void *>(state,52),panel);
                cro_target_Battle_frame_06cd70(state,5);break;
            }
            case 3:{
                Vector position=field<Vector>(state,64);
                void *view=field<void *>(field<void *>(state,28),24);
                int first=field<int>(field<void *>(view,112),672),second=field<int>(field<void *>(view,112),676);
                cro_target_Battle_message_06ec44(view,first,second,field<int>(state,60));
                void *panel=field<void *>(view,120);
                cro_target_Battle_position_000e90(panel,0,&position,first,second);
                cro_target_Battle_attach_000720(field<void *>(state,52),panel);
                cro_target_Battle_frame_06cd70(state,5);break;
            }
            case 4:{
                int item=field<int>(state,76);unsigned value=field<unsigned>(state,80);
                Vector position=field<Vector>(state,84);
                void *view=field<void *>(field<void *>(state,28),24);
                int first=cro_target_Battle_item_0010d8(cro_target_Battle_list_000d90(field<void *>(state,52)),0);
                int second=cro_target_Battle_item_0010d8(cro_target_Battle_list_000d90(field<void *>(state,52)),1);
                StatusSelectionArguments arguments={value,field<void *>(field<void *>(state,28),28)};
                cro_target_Battle_itemmessage_09a104(view,first,second,item,arguments);
                void *panel=field<void *>(view,120);
                cro_target_Battle_position_000e90(panel,0,&position,first,second);
                cro_target_Battle_attach_000720(field<void *>(state,52),panel);
                cro_target_Battle_frame_06cd70(state,5);break;
            }
            case 5:
                cro_target_Battle_refresh_0a3df8(static_cast<char *>(field<void *>(state,52))+192);
                cro_target_Battle_frame_06cd70(state,3);break;
            case 6:
                cro_target_Battle_refresh_0656ac(static_cast<char *>(field<void *>(state,52))+192);
                cro_target_Battle_frame_06cd70(state,3);break;
            default:cro_target_Battle_assert_000188(0,0,0,0);break;
            }
        }
        if(field<unsigned char>(state,40)==5){
            void *panel=field<void *>(field<void *>(field<void *>(state,28),24),120);
            if(!method<Check>(panel,88)(panel)){
                cro_target_Battle_reset_000710(panel);
                cro_target_Battle_frame_06cd70(state,3);
            }
        }
        if(field<unsigned char>(state,40)==6){
            if(field<unsigned char>(field<void *>(state,52),185)==4)cro_target_Battle_frame_06cd70(state,7);
            else update=false;
        }
        if(update&&field<unsigned char>(state,40)==7)return 2;
    }
    if(field<void *>(state,52))cro_target_Battle_poll_000700(field<void *>(state,52));
    return 0;
}
// CRO file offset 0x4f904. Handle status frame navigation.
extern "C" int battle_status_frame_navigation(void *state,void *panel,void *input,void *held)
{
    if(field<unsigned char>(state,40)==3){
        if(cro_target_Battle_pressed_0006b0(input,32,0)){
            cro_target_Battle_choose_06cd58(panel,0);return 1;
        }
        unsigned current=field<unsigned>(panel,564),last=field<unsigned>(panel,560);
        if(cro_target_Battle_held_0010e0(held,2)&&last>current){
            cro_target_Battle_choose_06cd58(panel,4);return 1;
        }
        if(cro_target_Battle_held_0010e0(held,1)&&current){
            cro_target_Battle_choose_06cd58(panel,3);return 1;
        }
    }
    return 0;
}
// CRO file offset 0x4f9c4. Dispatch status frame command.
extern "C" int battle_status_frame_command(void *state,void *,void *command)
{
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
// CRO file offset 0x4fb90. Close status frame.
extern "C" int battle_status_frame_close(void *state)
{
    int stage=field<int>(state,4);
    switch(stage){
    case 0:
        if(field<void *>(state,52)){
            method<Action>(field<void *>(state,52),88)(field<void *>(state,52));
            stage=1;
        }
    case 1:
        if(field<void *>(state,52)){
            method<Action>(field<void *>(state,52),52)(field<void *>(state,52));
            if(!method<Check>(field<void *>(state,52),92)(field<void *>(state,52)))break;
        }
    case 2:
        field<unsigned char>(field<void *>(state,28),36)=1;
        if(field<void *>(state,52)){
            method<Action>(field<void *>(state,52),24)(field<void *>(state,52));field<void *>(state,52)=0;
        }
        if(field<void *>(state,44)){cro_target_Battle_free_000288(field<void *>(state,44));field<void *>(state,44)=0;}
        if(field<void *>(state,32)){method<Action>(field<void *>(state,32),4)(field<void *>(state,32));field<void *>(state,32)=0;}
        cro_target_Battle_heap_000268(field<void *>(state,36));return 2;
    }
    field<int>(state,4)=stage;return 0;
}
// CRO file offset 0x4fc9c. Load status frame resources.
extern "C" int battle_status_frame_load(void *state)
{
    if(!field<void *>(state,32))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),16))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),12))cro_target_Battle_assert_000188(0,0,0,0);
    int stage=field<int>(state,4);
    void *manager=field<void *>(field<void *>(state,28),12);
    union {ResourceRequest open;LoadRequest load;FinishRequest finish;} request;
    switch(stage){
    case 0:
        request.open.flags[0]=0;request.open.mode=0;request.open.flags[1]=0;request.open.kind=16;request.open.heap=0;
        request.open.priority=255;request.open.other=0;request.open.flags[2]=1;
        request.open.args[0]=0;request.open.args[1]=0;request.open.args[2]=0;request.open.args[3]=0;request.open.id=67;
        request.open.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        request.open.other=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000728(manager,&request.open);stage=1;
    case 1:
        if(!cro_target_Battle_ready_000730(manager,67))break;
    case 2:
        request.load.mode=0;request.load.priority=255;request.load.kind=16;request.load.flags[0]=0;
        request.load.flags[1]=0;request.load.heap=0;request.load.size=4;request.load.allocator=0;
        field<unsigned char>(&request.load,44)=0;request.load.args[2]=0;request.load.output=static_cast<char *>(state)+44;
        request.load.args[0]=0;request.load.args[3]=0;request.load.extra=9;request.load.args[4]=0;request.load.id=67;
        request.load.heap=field<void *>(field<void *>(state,32),8);
        request.load.allocator=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        request.load.size=128;
        cro_target_Battle_request_000738(manager,&request.load);stage=3;
    case 3:
        if(!cro_target_Battle_ready_000740(manager,static_cast<char *>(state)+44))break;
    case 4:
        request.finish.mode=0;request.finish.flags[1]=0;request.finish.kind=16;request.finish.heap=0;
        request.finish.enabled=1;request.finish.flags[0]=0;request.finish.id=67;
        request.finish.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000748(manager,&request.finish);stage=5;
    case 5:
        if(cro_target_Battle_ready_000750(manager,67))return 2;
        break;
    }
    field<int>(state,4)=stage;return 0;
}
// CRO file offset 0x50bb8. Apply accessory actor scaling command.
extern "C" void battle_accessory_scale_command(void *reader,void *state,const CommandArgs *args)
{
    int duration=args->end-args->start;
    int selector=args->selector;
    Vector scale={0,0,0};
    unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&scale,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **targets=cro_target_Battle_targets_06c9e4(field<void *>(state,348),selector,&count);
    for(int i=0;i<count;++i){
        void *actor=targets[i];Vector result=scale;
        if(relative){
            Vector *current=static_cast<Vector *>(method<Query>(actor,40)(actor));
            result.x*=current->x;result.y*=current->y;result.z*=current->z;
        }
        if(result.x==0&&result.y==0&&result.z==0)cro_target_Battle_assert_000188(0,0,0,0);
        if(duration){
            void *current=method<Query>(actor,40)(actor);
            cro_target_Battle_scale_000ef0(field<void *>(state,224),heap,actor,current,&result,duration,0);
        }else{
            Vector copy=result;
            method<Pair>(actor,48)(actor,&copy);
        }
    }
}
// CRO file offset 0x50d70. Apply colored display fade.
extern "C" void battle_actor_color_fade(void *reader,void *state,const CommandArgs *args)
{
    int duration=args->end-args->start,selection;
    Vector color={0,0,0};
    cro_target_Battle_read_0005b0(reader,&selection,1);
    cro_target_Battle_read_000ee8(reader,&color,1);
    int mode;
    switch(selection){case 0:mode=0;break;case 1:mode=1;break;case 2:mode=4;break;default:cro_target_Battle_assert_000188(0,0,0,0);mode=4;break;}
    Color start={color,0},end={color,255};
    if(!method<Check>(state,292)(state)){
        if(duration)cro_target_Battle_fade_001108(cro_target_Battle_input_000558(),mode,1,&start,&end,duration,0);
        else cro_target_Battle_fade_001108(cro_target_Battle_input_000558(),mode,1,&start,&end,2,0);
    }
}


extern "C" void battle_capture_reverse_accessory_scale_command(void *incoming_reader, void *incoming_state, const CommandArgs *incoming_args)
{
    const CommandArgs *args = incoming_args;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    int duration=args->end-args->start;
    int selector=args->selector;
    Vector scale={0,0,0};
    unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&scale,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **targets=cro_target_Battle_targets_06c9e4(field<void *>(state,348),selector,&count);
    for(int i=0;i<count;++i){
        void *actor=targets[i];Vector result=scale;
        if(relative){
            Vector *current=static_cast<Vector *>(method<Query>(actor,40)(actor));
            result.x*=current->x;result.y*=current->y;result.z*=current->z;
        }
        if(result.x==0&&result.y==0&&result.z==0)cro_target_Battle_assert_000188(0,0,0,0);
        if(duration){
            void *current=method<Query>(actor,40)(actor);
            cro_target_Battle_scale_000ef0(field<void *>(state,224),heap,actor,current,&result,duration,0);
        }else{
            Vector copy=result;
            method<Pair>(actor,48)(actor,&copy);
        }
    }
}


extern "C" int battle_stage_status_frame_update(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    if(field<unsigned char>(state,40)==1)cro_target_Battle_frame_06cd70(state,2);
    bool update=true;
    if(field<unsigned char>(state,40)==2){
        if(field<unsigned char>(field<void *>(state,52),185)==2)cro_target_Battle_frame_06cd70(state,3);
        else update=false;
    }
    if(update){
        if(field<unsigned char>(state,40)==4&&!cro_target_Battle_busy_0010d0(cro_target_Battle_panel_0010c8(field<void *>(state,52)))){
            switch(field<unsigned char>(state,56)){
            case 1:
                if(!field<unsigned char>(state,48)){
                    if(field<unsigned char>(state,40)<=2)cro_target_Battle_frame_06cd70(state,7);
                    else cro_target_Battle_frame_06cd70(state,6);
                    field<unsigned char>(state,48)=1;
                }
                break;
            case 2:{
                Vector position=field<Vector>(state,64);
                void *view=field<void *>(field<void *>(state,28),24);
                int first=field<int>(field<void *>(view,112),672),second=field<int>(field<void *>(view,112),676);
                cro_target_Battle_message_06ecd4(view,first,second,field<int>(state,60));
                void *panel=field<void *>(view,120);
                cro_target_Battle_position_000e90(panel,0,&position,first,second);
                cro_target_Battle_attach_000720(field<void *>(state,52),panel);
                cro_target_Battle_frame_06cd70(state,5);break;
            }
            case 3:{
                Vector position=field<Vector>(state,64);
                void *view=field<void *>(field<void *>(state,28),24);
                int first=field<int>(field<void *>(view,112),672),second=field<int>(field<void *>(view,112),676);
                cro_target_Battle_message_06ec44(view,first,second,field<int>(state,60));
                void *panel=field<void *>(view,120);
                cro_target_Battle_position_000e90(panel,0,&position,first,second);
                cro_target_Battle_attach_000720(field<void *>(state,52),panel);
                cro_target_Battle_frame_06cd70(state,5);break;
            }
            case 4:{
                int item=field<int>(state,76);unsigned value=field<unsigned>(state,80);
                Vector position=field<Vector>(state,84);
                void *view=field<void *>(field<void *>(state,28),24);
                int first=cro_target_Battle_item_0010d8(cro_target_Battle_list_000d90(field<void *>(state,52)),0);
                int second=cro_target_Battle_item_0010d8(cro_target_Battle_list_000d90(field<void *>(state,52)),1);
                StatusSelectionArguments arguments={value,field<void *>(field<void *>(state,28),28)};
                cro_target_Battle_itemmessage_09a104(view,first,second,item,arguments);
                void *panel=field<void *>(view,120);
                cro_target_Battle_position_000e90(panel,0,&position,first,second);
                cro_target_Battle_attach_000720(field<void *>(state,52),panel);
                cro_target_Battle_frame_06cd70(state,5);break;
            }
            case 5:
                cro_target_Battle_refresh_0a3df8(static_cast<char *>(field<void *>(state,52))+192);
                cro_target_Battle_frame_06cd70(state,3);break;
            case 6:
                cro_target_Battle_refresh_0656ac(static_cast<char *>(field<void *>(state,52))+192);
                cro_target_Battle_frame_06cd70(state,3);break;
            default:cro_target_Battle_assert_000188(0,0,0,0);break;
            }
        }
        if(field<unsigned char>(state,40)==5){
            void *panel=field<void *>(field<void *>(field<void *>(state,28),24),120);
            if(!method<Check>(panel,88)(panel)){
                cro_target_Battle_reset_000710(panel);
                cro_target_Battle_frame_06cd70(state,3);
            }
        }
        if(field<unsigned char>(state,40)==6){
            if(field<unsigned char>(field<void *>(state,52),185)==4)cro_target_Battle_frame_06cd70(state,7);
            else update=false;
        }
        if(update&&field<unsigned char>(state,40)==7)return 2;
    }
    if(field<void *>(state,52))cro_target_Battle_poll_000700(field<void *>(state,52));
    return 0;
}

extern "C" int battle_stage_status_frame_load(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    if(!field<void *>(state,32))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),16))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),12))cro_target_Battle_assert_000188(0,0,0,0);
    int stage=field<int>(state,4);
    void *manager=field<void *>(field<void *>(state,28),12);
    union {ResourceRequest open;LoadRequest load;FinishRequest finish;} request;
    switch(stage){
    case 0:
        request.open.flags[0]=0;request.open.mode=0;request.open.flags[1]=0;request.open.kind=16;request.open.heap=0;
        request.open.priority=255;request.open.other=0;request.open.flags[2]=1;
        request.open.args[0]=0;request.open.args[1]=0;request.open.args[2]=0;request.open.args[3]=0;request.open.id=67;
        request.open.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        request.open.other=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000728(manager,&request.open);stage=1;
    case 1:
        if(!cro_target_Battle_ready_000730(manager,67))break;
    case 2:
        request.load.mode=0;request.load.priority=255;request.load.kind=16;request.load.flags[0]=0;
        request.load.flags[1]=0;request.load.heap=0;request.load.size=4;request.load.allocator=0;
        field<unsigned char>(&request.load,44)=0;request.load.args[2]=0;request.load.output=static_cast<char *>(state)+44;
        request.load.args[0]=0;request.load.args[3]=0;request.load.extra=9;request.load.args[4]=0;request.load.id=67;
        request.load.heap=field<void *>(field<void *>(state,32),8);
        request.load.allocator=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        request.load.size=128;
        cro_target_Battle_request_000738(manager,&request.load);stage=3;
    case 3:
        if(!cro_target_Battle_ready_000740(manager,static_cast<char *>(state)+44))break;
    case 4:
        request.finish.mode=0;request.finish.flags[1]=0;request.finish.kind=16;request.finish.heap=0;
        request.finish.enabled=1;request.finish.flags[0]=0;request.finish.id=67;
        request.finish.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000748(manager,&request.finish);stage=5;
    case 5:
        if(cro_target_Battle_ready_000750(manager,67))return 2;
        break;
    }
    field<int>(state,4)=stage;return 0;
}

extern "C" int battle_stage_status_frame_close(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    int stage=field<int>(state,4);
    switch(stage){
    case 0:
        if(field<void *>(state,52)){
            method<Action>(field<void *>(state,52),88)(field<void *>(state,52));
            stage=1;
        }
    case 1:
        if(field<void *>(state,52)){
            method<Action>(field<void *>(state,52),52)(field<void *>(state,52));
            if(!method<Check>(field<void *>(state,52),92)(field<void *>(state,52)))break;
        }
    case 2:
        field<unsigned char>(field<void *>(state,28),36)=1;
        if(field<void *>(state,52)){
            method<Action>(field<void *>(state,52),24)(field<void *>(state,52));field<void *>(state,52)=0;
        }
        if(field<void *>(state,44)){cro_target_Battle_free_000288(field<void *>(state,44));field<void *>(state,44)=0;}
        if(field<void *>(state,32)){method<Action>(field<void *>(state,32),4)(field<void *>(state,32));field<void *>(state,32)=0;}
        cro_target_Battle_heap_000268(field<void *>(state,36));return 2;
    }
    field<int>(state,4)=stage;return 0;
}


extern "C" void battle_sequence_body_accessory_scale_command(void *incoming_reader, void *incoming_state, const CommandArgs *incoming_args)
{
    void *reader = incoming_reader;
    void *state = incoming_state;
    const CommandArgs *args = incoming_args;
    __schedule_barrier();

    int duration=args->end-args->start;
    __schedule_barrier();
    int selector=args->selector;
    Vector scale={0,0,0};
    unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&scale,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **targets=cro_target_Battle_targets_06c9e4(field<void *>(state,348),selector,&count);
    for(int i=0;i<count;++i){
        void *actor=targets[i];Vector result=scale;
        if(relative){
            Vector *current=static_cast<Vector *>(method<Query>(actor,40)(actor));
            result.x*=current->x;result.y*=current->y;result.z*=current->z;
        }
        if(result.x==0&&result.y==0&&result.z==0)cro_target_Battle_assert_000188(0,0,0,0);
        if(duration){
            void *current=method<Query>(actor,40)(actor);
            cro_target_Battle_scale_000ef0(field<void *>(state,224),heap,actor,current,&result,duration,0);
        }else{
            Vector copy=result;
            method<Pair>(actor,48)(actor,&copy);
        }
    }
}

extern "C" void battle_evaluate_switch_actor_color_fade(void *reader,void *state,const CommandArgs *args)
{
    int duration=args->end-args->start,selection;
    Vector color={0,0,0};
    cro_target_Battle_read_0005b0(reader,&selection,1);
    cro_target_Battle_read_000ee8(reader,&color,1);
    int mode;
    const unsigned evaluated_selection = (selection);
    __schedule_barrier();
    switch(evaluated_selection){case 0:mode=0;break;case 1:mode=1;break;case 2:mode=4;break;default:cro_target_Battle_assert_000188(0,0,0,0);mode=4;break;}
    Color start={color,0},end={color,255};
    if(!method<Check>(state,292)(state)){
        if(duration)cro_target_Battle_fade_001108(cro_target_Battle_input_000558(),mode,1,&start,&end,duration,0);
        else cro_target_Battle_fade_001108(cro_target_Battle_input_000558(),mode,1,&start,&end,2,0);
    }
}

extern "C" int battle_evaluate_switch_status_frame_close(void *state)
{
    int stage=field<int>(state,4);
    const unsigned selection = (stage);
    __schedule_barrier();
    switch(selection){
    case 0:
        if(field<void *>(state,52)){
            method<Action>(field<void *>(state,52),88)(field<void *>(state,52));
            stage=1;
        }
    case 1:
        if(field<void *>(state,52)){
            method<Action>(field<void *>(state,52),52)(field<void *>(state,52));
            if(!method<Check>(field<void *>(state,52),92)(field<void *>(state,52)))break;
        }
    case 2:
        field<unsigned char>(field<void *>(state,28),36)=1;
        if(field<void *>(state,52)){
            method<Action>(field<void *>(state,52),24)(field<void *>(state,52));field<void *>(state,52)=0;
        }
        if(field<void *>(state,44)){cro_target_Battle_free_000288(field<void *>(state,44));field<void *>(state,44)=0;}
        if(field<void *>(state,32)){method<Action>(field<void *>(state,32),4)(field<void *>(state,32));field<void *>(state,32)=0;}
        cro_target_Battle_heap_000268(field<void *>(state,36));return 2;
    }
    field<int>(state,4)=stage;return 0;
}


extern "C" void battle_volatile_repeated_status_frame_initialize(void *state,void *config)
{
    if(!config)cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(config,28))cro_target_Battle_assert_000188(0,0,0,0);
    field<void * volatile>(state,28)=config;
    field<unsigned char>(config,36)=0;
    void *heap=cro_target_Battle_heap_000270(field<void *>(field<void * volatile>(state,28),0),-2,4096,0,0,"BattleUIPokeStatusFrame");
    field<void *>(state,36)=heap;
    void *allocator=cro_target_Battle_allocate_000210(36,heap);
    if(allocator)allocator=cro_target_Battle_allocator_0006f0(allocator);
    field<void *>(state,32)=allocator;
    cro_target_Battle_pool_0006f8(allocator,field<void *>(field<void * volatile>(state,28),0),field<void *>(field<void * volatile>(state,28),4),307200,716800);
    cro_target_Battle_frame_06cd70(state,1);
}
