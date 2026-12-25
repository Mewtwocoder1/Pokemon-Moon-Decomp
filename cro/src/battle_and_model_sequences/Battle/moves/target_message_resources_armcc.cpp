#include "../../../leaf_fields.hpp"
using cro::field;
template<class T> inline T method(void *object,unsigned offset){return field<T>(field<void *>(object,0),offset);}
typedef void (*Action)(void *);
typedef int (*Check)(void *);
typedef void *(*Query)(void *);
struct ResourceRequest {int mode,id;unsigned char kind;unsigned char padding[3];void *heap;unsigned char priority;unsigned char padding2[3];void *other;unsigned char flags[4];int args[4];};
struct LoadRequest {int mode,id,extra;unsigned char priority,kind,padding[2];void *output;int flags[2];void *heap;int size;void *allocator;int args[5];};
struct FinishRequest {int mode,id;unsigned char kind,padding[3];void *heap;unsigned char enabled,padding2[3];int flags[2];};
struct SkillBinding {unsigned char command,mode,padding[2];int slot,option;};
struct Vector {float x,y,z;};
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" void cro_target_Battle_free_000288(void *);
extern "C" void cro_target_Battle_heap_000268(void *);
extern "C" void cro_target_Battle_request_000728(void *,void *);
extern "C" int cro_target_Battle_ready_000730(void *,int);
extern "C" void cro_target_Battle_request_000738(void *,void *);
extern "C" int cro_target_Battle_ready_000740(void *,void *);
extern "C" void cro_target_Battle_request_000748(void *,void *);
extern "C" int cro_target_Battle_ready_000750(void *,int);

typedef int (*Index)(void *,int);
typedef void *(*Slot)(void *,int);
typedef void (*SetIndex)(void *,int);
extern "C" void cro_target_Battle_filter_06a5a0(void *,void *,int);
extern "C" void cro_target_Battle_filter_06a444(void *,void *,int);
extern "C" void cro_target_Battle_filter_06a3c0(void *,void *,int);
extern "C" int cro_target_Battle_slot_06a51c(void *,int,void *);
extern "C" void cro_target_Battle_close_0a31cc(void *);
extern "C" int cro_target_Battle_closed_0a3128(void *);
extern "C" void *cro_target_Battle_packet_000ed8(void *,const void *,int,int);
extern "C" const unsigned char cro_address_Battle_055dfc[];
extern "C" int cro_target_Battle_slot_07b448(void *,int,int);
extern "C" int cro_target_Battle_kind_07b618(void *);
extern "C" int cro_target_Battle_eligible_0011a0(int);
extern "C" int cro_target_Battle_index_085a08(int);
extern "C" int cro_target_Battle_update_092144(void *,int,int);
extern "C" void cro_target_Battle_notify_080b94(int,int);
extern "C" void cro_target_Battle_read_0005b0(void *,void *,int);
extern "C" void cro_target_Battle_read_000e80(void *,void *,int);
extern "C" void cro_target_Battle_message_077938(void *,int,const void *);
extern "C" void cro_target_Battle_publish_07790c(void *,void *,int);
extern "C" void cro_target_Battle_refresh_098294(void *);
extern "C" void **cro_target_Battle_group_06c8f0(void *,int,int *);
extern "C" void cro_target_Battle_schedule_001100(void *,void *,void *,int);
extern "C" int cro_target_Battle_count_070790(void *,int);
extern "C" void cro_target_Battle_read_000ee8(void *,void *,int);
extern "C" void cro_target_Battle_move_000f28(void *,void *,void *,const Vector *,const Vector *,int,int);
extern "C" void cro_target_Battle_opacity_000f60(void *,int,float);
extern "C" void cro_target_Battle_scale_000f70(void *,int,float);
extern "C" void cro_target_Battle_animate_001118(void *,void *,int,void *,float,float,int,int);
struct TargetGroupSlot {
    unsigned char reserved0[29];
    signed char type;
    unsigned char reserved1[6];
    unsigned char enabled;
    unsigned char reserved2[3];
    int selection;
    unsigned char reserved3[4];
};
struct TargetGroupConfig {
    unsigned char reserved0[32];
    unsigned char active;
    unsigned char reserved1[3];
    TargetGroupSlot slots[4];
    unsigned char order[4];
};
// Batch source.
// CRO file offset 0x55410. Configure target group eligibility.
extern "C" void battle_target_group_filter(void *state,TargetGroupConfig *config,int mode,int slot)
{
    if(!config)cro_target_Battle_assert_000188(0,0,0,0);
    if(mode==0||mode==1){cro_target_Battle_filter_06a5a0(state,config,slot);return;}
    if(mode==4||mode==12){
        if(static_cast<unsigned char>(config->slots[0].type)==2){config->slots[0].enabled=1;config->slots[0].selection=0;}else{config->slots[0].enabled=0;config->slots[0].selection=255;}
        if(static_cast<unsigned char>(config->slots[1].type)==2){config->slots[1].enabled=1;config->slots[1].selection=0;}else{config->slots[1].enabled=0;config->slots[1].selection=255;}
        if(static_cast<unsigned char>(config->slots[2].type)==2){config->slots[2].enabled=1;config->slots[2].selection=0;}else{config->slots[2].enabled=0;config->slots[2].selection=255;}
        if(static_cast<unsigned char>(config->slots[3].type)==2){config->slots[3].enabled=1;config->slots[3].selection=0;}else{config->slots[3].enabled=0;config->slots[3].selection=255;}
        int selected=2;
        if(slot!=-1){__schedule_barrier();selected=static_cast<signed char>(slot);}
        config->active=cro_target_Battle_slot_06a51c(state,selected,config);
        config->order[0]=3;config->order[1]=2;
    }
    if(mode==2){cro_target_Battle_filter_06a444(state,config,slot);return;}
    if(mode==11||mode==8){
        config->slots[0].enabled=1;config->slots[0].selection=0;config->order[0]=0;
        config->slots[1].enabled=1;config->slots[1].selection=0;config->order[1]=1;
        config->slots[2].enabled=1;config->slots[2].selection=0;config->order[2]=2;
        config->slots[3].enabled=1;config->slots[3].selection=0;config->order[3]=3;
        int selected=2;
        if(slot!=-1){__schedule_barrier();selected=static_cast<signed char>(slot);}
        config->active=cro_target_Battle_slot_06a51c(state,selected,config);
    }
    if(mode==9||mode==14||mode==10){cro_target_Battle_filter_06a3c0(state,config,slot);return;}
    if(mode==13||mode==7){
        signed char type0=config->slots[0].type;
        if(type0==1||type0==0){config->slots[0].enabled=1;config->slots[0].selection=0;}else{config->slots[0].enabled=0;config->slots[0].selection=255;}
        signed char type1=config->slots[1].type;
        if(type1==1||type1==0){config->slots[1].enabled=1;config->slots[1].selection=0;}else{config->slots[1].enabled=0;config->slots[1].selection=255;}
        signed char type2=config->slots[2].type;
        if(type2==1||type2==0){config->slots[2].enabled=1;config->slots[2].selection=0;}else{config->slots[2].enabled=0;config->slots[2].selection=255;}
        signed char type3=config->slots[3].type;
        if(type3==1||type3==0){config->slots[3].enabled=1;config->slots[3].selection=0;}else{config->slots[3].enabled=0;config->slots[3].selection=255;}
        int selected=0;
        if(slot!=-1){__schedule_barrier();selected=static_cast<signed char>(slot);}
        config->active=cro_target_Battle_slot_06a51c(state,selected,config);
        config->order[0]=1;config->order[1]=0;
    }
    if(mode==6){
        if(static_cast<unsigned char>(config->slots[0].type)==1){config->slots[0].enabled=1;}else{config->slots[0].enabled=0;config->slots[0].selection=255;}
        if(static_cast<unsigned char>(config->slots[1].type)==1){config->slots[1].enabled=1;}else{config->slots[1].enabled=0;config->slots[1].selection=255;}
        if(static_cast<unsigned char>(config->slots[2].type)==1){config->slots[2].enabled=1;}else{config->slots[2].enabled=0;config->slots[2].selection=255;}
        if(static_cast<unsigned char>(config->slots[3].type)==1){config->slots[3].enabled=1;}else{config->slots[3].enabled=0;config->slots[3].selection=255;}
        int selected=1;
        if(slot!=-1){__schedule_barrier();selected=static_cast<signed char>(slot);}
        config->active=cro_target_Battle_slot_06a51c(state,selected,config);
    }
    else if(mode==5){
        signed char type0=config->slots[0].type;
        if(type0==1||type0==0){config->slots[0].enabled=1;}else{config->slots[0].enabled=0;config->slots[0].selection=255;}
        signed char type1=config->slots[1].type;
        if(type1==1||type1==0){config->slots[1].enabled=1;}else{config->slots[1].enabled=0;config->slots[1].selection=255;}
        signed char type2=config->slots[2].type;
        if(type2==1||type2==0){config->slots[2].enabled=1;}else{config->slots[2].enabled=0;config->slots[2].selection=255;}
        signed char type3=config->slots[3].type;
        if(type3==1||type3==0){config->slots[3].enabled=1;}else{config->slots[3].enabled=0;config->slots[3].selection=255;}
        int selected=0;
        if(slot!=-1){__schedule_barrier();selected=static_cast<signed char>(slot);}
        config->active=cro_target_Battle_slot_06a51c(state,selected,config);
    }
    else if(mode==3){
        if(static_cast<unsigned char>(config->slots[0].type)==2){config->slots[0].enabled=1;}else{config->slots[0].enabled=0;config->slots[0].selection=255;}
        if(static_cast<unsigned char>(config->slots[1].type)==2){config->slots[1].enabled=1;}else{config->slots[1].enabled=0;config->slots[1].selection=255;}
        if(static_cast<unsigned char>(config->slots[2].type)==2){config->slots[2].enabled=1;}else{config->slots[2].enabled=0;config->slots[2].selection=255;}
        if(static_cast<unsigned char>(config->slots[3].type)==2){config->slots[3].enabled=1;}else{config->slots[3].enabled=0;config->slots[3].selection=255;}
        int selected=2;
        if(slot!=-1){__schedule_barrier();selected=static_cast<signed char>(slot);}
        config->active=cro_target_Battle_slot_06a51c(state,selected,config);
    }
}
// CRO file offset 0x55918. Close target selection frame.
extern "C" int battle_target_frame_close(void *state)
{
    int stage=field<int>(state,4);
    switch(stage){
    case 0:
        if(field<void *>(state,40)){cro_target_Battle_close_0a31cc(field<void *>(state,40));stage=1;}
    case 1:
        if(field<void *>(state,40)){
            method<Action>(field<void *>(state,40),52)(field<void *>(state,40));
            if(!cro_target_Battle_closed_0a3128(field<void *>(state,40)))break;
        }
    case 2:
        field<unsigned char>(field<void *>(state,28),40)=1;
        if(field<void *>(state,40)){method<Action>(field<void *>(state,40),24)(field<void *>(state,40));field<void *>(state,40)=0;}
        if(field<void *>(state,48)){cro_target_Battle_free_000288(field<void *>(state,48));field<void *>(state,48)=0;}
        if(field<void *>(state,32)){method<Action>(field<void *>(state,32),4)(field<void *>(state,32));field<void *>(state,32)=0;}
        cro_target_Battle_heap_000268(field<void *>(state,36));return 2;
    }
    field<int>(state,4)=stage;return 0;
}
// CRO file offset 0x55a18. Load target selection frame resources.
extern "C" int battle_target_frame_load(void *state)
{
    if(!field<void *>(state,32))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),20))cro_target_Battle_assert_000188(0,0,0,0);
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
        field<unsigned char>(&request.load,44)=0;request.load.args[2]=0;request.load.output=static_cast<char *>(state)+48;
        request.load.args[0]=0;request.load.args[3]=0;request.load.extra=10;request.load.args[4]=0;request.load.id=67;
        request.load.heap=field<void *>(field<void *>(state,32),8);
        request.load.allocator=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        request.load.size=128;
        cro_target_Battle_request_000738(manager,&request.load);stage=3;
    case 3:
        if(!cro_target_Battle_ready_000740(manager,static_cast<char *>(state)+48))break;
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

// CRO file offset 0x55ce4. Queue a packet for eligible actors.
extern "C" void battle_queue_eligible_actors(void *queue,void *,void *state)
{
    void *payload=field<void *>(cro_target_Battle_packet_000ed8(queue,cro_address_Battle_055dfc,20,48),16);
    int count=0;
    field<int>(payload,4)=0;field<void *>(payload,0)=state;
    field<unsigned char>(payload,16)=255;field<unsigned char>(payload,17)=255;
    int slot=cro_target_Battle_slot_07b448(state,0,0);
    if(slot!=255){
        void *actor=field<void *>(state,240+4*slot);
        if(method<Check>(actor,160)(actor)&&cro_target_Battle_eligible_0011a0(cro_target_Battle_kind_07b618(method<Slot>(state,44)(state,slot)))){
            count=1;field<unsigned char>(payload,16)=slot;
        }
    }
    slot=cro_target_Battle_slot_07b448(state,1,0);
    if(slot!=255){
        void *actor=field<void *>(state,240+4*slot);
        if(method<Check>(actor,160)(actor)&&cro_target_Battle_eligible_0011a0(cro_target_Battle_kind_07b618(method<Slot>(state,44)(state,slot)))){
            field<unsigned char>(payload,16+count)=slot;++count;
        }
    }
    if(count==0)field<int>(payload,4)=40;
}
// CRO file offset 0x55ea8. Apply an actor update and notify on success.
extern "C" void battle_actor_update_notify(void *,void *entry,int command)
{
    unsigned char index=cro_target_Battle_index_085a08(2);
    if(cro_target_Battle_update_092144(field<void *>(entry,4),index,command))cro_target_Battle_notify_080b94(87,1);
}
// CRO file offset 0x55ef0. Dispatch an actor message.
extern "C" void battle_actor_message(void *reader,void *state)
{
    int code,argument,unused;
    cro_target_Battle_read_0005b0(reader,&code,1);
    cro_target_Battle_read_0005b0(reader,&unused,1);
    if(method<Check>(state,28)(state)){
        method<void (*)(void *,int,void *)>(state,440)(state,code,field<void *>(state,672));
    }else if((code-1024)!=660){
        int slot=cro_target_Battle_slot_07b448(state,0,0);
        argument=field<unsigned char>(method<Slot>(state,44)(state,slot),25);
        cro_target_Battle_message_077938(field<void *>(state,672),code,&argument);
    }else{
        cro_target_Battle_message_077938(field<void *>(state,672),field<unsigned short>(state,736),static_cast<char *>(state)+740);
    }
    cro_target_Battle_publish_07790c(field<void *>(state,216),field<void *>(state,672),0);
    if((code-1024)==660||code==1680)cro_target_Battle_refresh_098294(field<void *>(state,216));
}
// CRO file offset 0x56b08. Schedule each group actor.
extern "C" void battle_schedule_group_actors(void *,void *state,void *command)
{
    int group=field<int>(command,12);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **actors=cro_target_Battle_group_06c8f0(field<void *>(state,344),group,&count);
    for(int i=0;i<count;++i)cro_target_Battle_schedule_001100(field<void *>(state,224),heap,actors[i],0);
}
// CRO file offset 0x56b74. Move each group actor.
extern "C" void battle_move_group_actors(void *reader,void *state,void *command)
{
    int duration=field<int>(command,8)-field<int>(command,4);
    int group=field<int>(command,12);
    Vector offset={0.0f,0.0f,0.0f};
    unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&offset,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **actors=cro_target_Battle_group_06c8f0(field<void *>(state,344),group,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        Vector pos=offset;
        if(relative){
            Vector *origin=method<Vector *(*)(void *)>(actor,84)(actor);
            pos.x+=origin->x;pos.y+=origin->y;pos.z+=origin->z;
        }
        if(duration){
            Vector *origin=method<Vector *(*)(void *)>(actor,84)(actor);
            cro_target_Battle_move_000f28(field<void *>(state,224),heap,actor,origin,&pos,duration,0);
        }else method<void (*)(void *,Vector *)>(actor,96)(actor,&pos);
    }
}
// CRO file offset 0x56cd8. Apply a slot setting.
extern "C" void battle_apply_slot_setting(void *reader,void *state)
{
    int selector;
    signed char setting;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_000e80(reader,&setting,1);
    int count=1;
    if(selector==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selector,i);
        if(slot!=255){void *actor=field<void *>(state,240+slot*4);method<SetIndex>(actor,136)(actor,setting);}
    }
}
// CRO file offset 0x56d80. Animate group opacity.
extern "C" void battle_group_opacity(void *reader,void *state,void *command)
{
    int duration=field<int>(command,8)-field<int>(command,4);
    int group=field<int>(command,12);
    int start,end;
    cro_target_Battle_read_0005b0(reader,&start,1);
    cro_target_Battle_read_0005b0(reader,&end,1);
    void *heap=method<Query>(state,324)(state);
    if(method<Check>(state,292)(state))return;
    if(duration){
        float from=start<0?0.5f+static_cast<float>(start+127)*0.5f/127.0f:1.0f+static_cast<float>(start)/127.0f;
        float to=end<0?0.5f+static_cast<float>(end+127)*0.5f/127.0f:1.0f+static_cast<float>(end)/127.0f;
        cro_target_Battle_animate_001118(field<void *>(state,224),heap,duration,field<void *>(field<void *>(state,272+group*4),176),from,to,group,2);
    }else{
        float to=end<0?0.5f+static_cast<float>(end+127)*0.5f/127.0f:1.0f+static_cast<float>(end)/127.0f;
        cro_target_Battle_opacity_000f60(field<void *>(field<void *>(state,272+group*4),176),group,to);
    }
}
// CRO file offset 0x56ef0. Animate group scale.
extern "C" void battle_group_scale(void *reader,void *state,void *command)
{
    int duration=field<int>(command,8)-field<int>(command,4);
    int group=field<int>(command,12);
    int start,end;
    cro_target_Battle_read_0005b0(reader,&start,1);
    cro_target_Battle_read_0005b0(reader,&end,1);
    void *heap=method<Query>(state,324)(state);
    if(method<Check>(state,292)(state))return;
    if(duration){
        float from=static_cast<float>(start)*(1.0f/127.0f),to=static_cast<float>(end)*(1.0f/127.0f);
        cro_target_Battle_animate_001118(field<void *>(state,224),heap,duration,field<void *>(field<void *>(state,272+group*4),176),from,to,group,3);
    }else cro_target_Battle_scale_000f70(field<void *>(field<void *>(state,272+group*4),176),group,static_cast<float>(end)*(1.0f/127.0f));
}


extern "C" void battle_stage_target_group_filter(void *incoming_state, TargetGroupConfig *incoming_config, int incoming_mode, int incoming_slot)
{
    TargetGroupConfig *config = incoming_config;
    int mode = incoming_mode;
    int slot = incoming_slot;
    void *state = incoming_state;
    __schedule_barrier();

    if(!config)cro_target_Battle_assert_000188(0,0,0,0);
    if(mode==0||mode==1){cro_target_Battle_filter_06a5a0(state,config,slot);return;}
    if(mode==4||mode==12){
        if(static_cast<unsigned char>(config->slots[0].type)==2){config->slots[0].enabled=1;config->slots[0].selection=0;}else{config->slots[0].enabled=0;config->slots[0].selection=255;}
        if(static_cast<unsigned char>(config->slots[1].type)==2){config->slots[1].enabled=1;config->slots[1].selection=0;}else{config->slots[1].enabled=0;config->slots[1].selection=255;}
        if(static_cast<unsigned char>(config->slots[2].type)==2){config->slots[2].enabled=1;config->slots[2].selection=0;}else{config->slots[2].enabled=0;config->slots[2].selection=255;}
        if(static_cast<unsigned char>(config->slots[3].type)==2){config->slots[3].enabled=1;config->slots[3].selection=0;}else{config->slots[3].enabled=0;config->slots[3].selection=255;}
        int selected=2;
        if(slot!=-1){__schedule_barrier();selected=static_cast<signed char>(slot);}
        config->active=cro_target_Battle_slot_06a51c(state,selected,config);
        config->order[0]=3;config->order[1]=2;
    }
    if(mode==2){cro_target_Battle_filter_06a444(state,config,slot);return;}
    if(mode==11||mode==8){
        config->slots[0].enabled=1;config->slots[0].selection=0;config->order[0]=0;
        config->slots[1].enabled=1;config->slots[1].selection=0;config->order[1]=1;
        config->slots[2].enabled=1;config->slots[2].selection=0;config->order[2]=2;
        config->slots[3].enabled=1;config->slots[3].selection=0;config->order[3]=3;
        int selected=2;
        if(slot!=-1){__schedule_barrier();selected=static_cast<signed char>(slot);}
        config->active=cro_target_Battle_slot_06a51c(state,selected,config);
    }
    if(mode==9||mode==14||mode==10){cro_target_Battle_filter_06a3c0(state,config,slot);return;}
    if(mode==13||mode==7){
        signed char type0=config->slots[0].type;
        if(type0==1||type0==0){config->slots[0].enabled=1;config->slots[0].selection=0;}else{config->slots[0].enabled=0;config->slots[0].selection=255;}
        signed char type1=config->slots[1].type;
        if(type1==1||type1==0){config->slots[1].enabled=1;config->slots[1].selection=0;}else{config->slots[1].enabled=0;config->slots[1].selection=255;}
        signed char type2=config->slots[2].type;
        if(type2==1||type2==0){config->slots[2].enabled=1;config->slots[2].selection=0;}else{config->slots[2].enabled=0;config->slots[2].selection=255;}
        signed char type3=config->slots[3].type;
        if(type3==1||type3==0){config->slots[3].enabled=1;config->slots[3].selection=0;}else{config->slots[3].enabled=0;config->slots[3].selection=255;}
        int selected=0;
        if(slot!=-1){__schedule_barrier();selected=static_cast<signed char>(slot);}
        config->active=cro_target_Battle_slot_06a51c(state,selected,config);
        config->order[0]=1;config->order[1]=0;
    }
    if(mode==6){
        if(static_cast<unsigned char>(config->slots[0].type)==1){config->slots[0].enabled=1;}else{config->slots[0].enabled=0;config->slots[0].selection=255;}
        if(static_cast<unsigned char>(config->slots[1].type)==1){config->slots[1].enabled=1;}else{config->slots[1].enabled=0;config->slots[1].selection=255;}
        if(static_cast<unsigned char>(config->slots[2].type)==1){config->slots[2].enabled=1;}else{config->slots[2].enabled=0;config->slots[2].selection=255;}
        if(static_cast<unsigned char>(config->slots[3].type)==1){config->slots[3].enabled=1;}else{config->slots[3].enabled=0;config->slots[3].selection=255;}
        int selected=1;
        if(slot!=-1){__schedule_barrier();selected=static_cast<signed char>(slot);}
        config->active=cro_target_Battle_slot_06a51c(state,selected,config);
    }
    else if(mode==5){
        signed char type0=config->slots[0].type;
        if(type0==1||type0==0){config->slots[0].enabled=1;}else{config->slots[0].enabled=0;config->slots[0].selection=255;}
        signed char type1=config->slots[1].type;
        if(type1==1||type1==0){config->slots[1].enabled=1;}else{config->slots[1].enabled=0;config->slots[1].selection=255;}
        signed char type2=config->slots[2].type;
        if(type2==1||type2==0){config->slots[2].enabled=1;}else{config->slots[2].enabled=0;config->slots[2].selection=255;}
        signed char type3=config->slots[3].type;
        if(type3==1||type3==0){config->slots[3].enabled=1;}else{config->slots[3].enabled=0;config->slots[3].selection=255;}
        int selected=0;
        if(slot!=-1){__schedule_barrier();selected=static_cast<signed char>(slot);}
        config->active=cro_target_Battle_slot_06a51c(state,selected,config);
    }
    else if(mode==3){
        if(static_cast<unsigned char>(config->slots[0].type)==2){config->slots[0].enabled=1;}else{config->slots[0].enabled=0;config->slots[0].selection=255;}
        if(static_cast<unsigned char>(config->slots[1].type)==2){config->slots[1].enabled=1;}else{config->slots[1].enabled=0;config->slots[1].selection=255;}
        if(static_cast<unsigned char>(config->slots[2].type)==2){config->slots[2].enabled=1;}else{config->slots[2].enabled=0;config->slots[2].selection=255;}
        if(static_cast<unsigned char>(config->slots[3].type)==2){config->slots[3].enabled=1;}else{config->slots[3].enabled=0;config->slots[3].selection=255;}
        int selected=2;
        if(slot!=-1){__schedule_barrier();selected=static_cast<signed char>(slot);}
        config->active=cro_target_Battle_slot_06a51c(state,selected,config);
    }
}

extern "C" int battle_stage_target_frame_load(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    if(!field<void *>(state,32))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),20))cro_target_Battle_assert_000188(0,0,0,0);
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
        field<unsigned char>(&request.load,44)=0;request.load.args[2]=0;request.load.output=static_cast<char *>(state)+48;
        request.load.args[0]=0;request.load.args[3]=0;request.load.extra=10;request.load.args[4]=0;request.load.id=67;
        request.load.heap=field<void *>(field<void *>(state,32),8);
        request.load.allocator=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        request.load.size=128;
        cro_target_Battle_request_000738(manager,&request.load);stage=3;
    case 3:
        if(!cro_target_Battle_ready_000740(manager,static_cast<char *>(state)+48))break;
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

extern "C" void battle_stage_move_group_actors(void *incoming_reader, void *incoming_state, void *incoming_command)
{
    void *reader = incoming_reader;
    void *state = incoming_state;
    void *command = incoming_command;
    __schedule_barrier();

    int duration=field<int>(command,8)-field<int>(command,4);
    int group=field<int>(command,12);
    Vector offset={0.0f,0.0f,0.0f};
    unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&offset,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **actors=cro_target_Battle_group_06c8f0(field<void *>(state,344),group,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        Vector pos=offset;
        if(relative){
            Vector *origin=method<Vector *(*)(void *)>(actor,84)(actor);
            pos.x+=origin->x;pos.y+=origin->y;pos.z+=origin->z;
        }
        if(duration){
            Vector *origin=method<Vector *(*)(void *)>(actor,84)(actor);
            cro_target_Battle_move_000f28(field<void *>(state,224),heap,actor,origin,&pos,duration,0);
        }else method<void (*)(void *,Vector *)>(actor,96)(actor,&pos);
    }
}

extern "C" void battle_stage_group_opacity(void *incoming_reader, void *incoming_state, void *incoming_command)
{
    void *reader = incoming_reader;
    void *state = incoming_state;
    void *command = incoming_command;
    __schedule_barrier();

    int duration=field<int>(command,8)-field<int>(command,4);
    int group=field<int>(command,12);
    int start,end;
    cro_target_Battle_read_0005b0(reader,&start,1);
    cro_target_Battle_read_0005b0(reader,&end,1);
    void *heap=method<Query>(state,324)(state);
    if(method<Check>(state,292)(state))return;
    if(duration){
        float from=start<0?0.5f+static_cast<float>(start+127)*0.5f/127.0f:1.0f+static_cast<float>(start)/127.0f;
        float to=end<0?0.5f+static_cast<float>(end+127)*0.5f/127.0f:1.0f+static_cast<float>(end)/127.0f;
        cro_target_Battle_animate_001118(field<void *>(state,224),heap,duration,field<void *>(field<void *>(state,272+group*4),176),from,to,group,2);
    }else{
        float to=end<0?0.5f+static_cast<float>(end+127)*0.5f/127.0f:1.0f+static_cast<float>(end)/127.0f;
        cro_target_Battle_opacity_000f60(field<void *>(field<void *>(state,272+group*4),176),group,to);
    }
}

extern "C" void battle_stage_actor_message(void *incoming_reader, void *incoming_state)
{
    void *state = incoming_state;
    void *reader = incoming_reader;
    __schedule_barrier();

    int code,argument,unused;
    cro_target_Battle_read_0005b0(reader,&code,1);
    cro_target_Battle_read_0005b0(reader,&unused,1);
    if(method<Check>(state,28)(state)){
        method<void (*)(void *,int,void *)>(state,440)(state,code,field<void *>(state,672));
    }else if((code-1024)!=660){
        int slot=cro_target_Battle_slot_07b448(state,0,0);
        argument=field<unsigned char>(method<Slot>(state,44)(state,slot),25);
        cro_target_Battle_message_077938(field<void *>(state,672),code,&argument);
    }else{
        cro_target_Battle_message_077938(field<void *>(state,672),field<unsigned short>(state,736),static_cast<char *>(state)+740);
    }
    cro_target_Battle_publish_07790c(field<void *>(state,216),field<void *>(state,672),0);
    if((code-1024)==660||code==1680)cro_target_Battle_refresh_098294(field<void *>(state,216));
}

extern "C" int battle_schedule_target_frame_close(void *state)
{
    int stage=field<int>(state,4);
    __schedule_barrier();
    switch(stage){
    case 0:
        if(field<void *>(state,40)){cro_target_Battle_close_0a31cc(field<void *>(state,40));stage=1;}
    case 1:
        if(field<void *>(state,40)){
            method<Action>(field<void *>(state,40),52)(field<void *>(state,40));
            if(!cro_target_Battle_closed_0a3128(field<void *>(state,40)))break;
        }
    case 2:
        field<unsigned char>(field<void *>(state,28),40)=1;
        if(field<void *>(state,40)){method<Action>(field<void *>(state,40),24)(field<void *>(state,40));field<void *>(state,40)=0;}
        if(field<void *>(state,48)){cro_target_Battle_free_000288(field<void *>(state,48));field<void *>(state,48)=0;}
        if(field<void *>(state,32)){method<Action>(field<void *>(state,32),4)(field<void *>(state,32));field<void *>(state,32)=0;}
        cro_target_Battle_heap_000268(field<void *>(state,36));return 2;
    }
    field<int>(state,4)=stage;return 0;
}

extern "C" void battle_schedule_group_opacity(void *reader,void *state,void *command)
{
    int duration=field<int>(command,8)-field<int>(command,4);
    __schedule_barrier();
    int group=field<int>(command,12);
    int start,end;
    cro_target_Battle_read_0005b0(reader,&start,1);
    cro_target_Battle_read_0005b0(reader,&end,1);
    void *heap=method<Query>(state,324)(state);
    if(method<Check>(state,292)(state))return;
    if(duration){
        float from=start<0?0.5f+static_cast<float>(start+127)*0.5f/127.0f:1.0f+static_cast<float>(start)/127.0f;
        float to=end<0?0.5f+static_cast<float>(end+127)*0.5f/127.0f:1.0f+static_cast<float>(end)/127.0f;
        cro_target_Battle_animate_001118(field<void *>(state,224),heap,duration,field<void *>(field<void *>(state,272+group*4),176),from,to,group,2);
    }else{
        float to=end<0?0.5f+static_cast<float>(end+127)*0.5f/127.0f:1.0f+static_cast<float>(end)/127.0f;
        cro_target_Battle_opacity_000f60(field<void *>(field<void *>(state,272+group*4),176),group,to);
    }
}

extern "C" void battle_schedule_group_scale(void *reader,void *state,void *command)
{
    int duration=field<int>(command,8)-field<int>(command,4);
    __schedule_barrier();
    int group=field<int>(command,12);
    int start,end;
    cro_target_Battle_read_0005b0(reader,&start,1);
    cro_target_Battle_read_0005b0(reader,&end,1);
    void *heap=method<Query>(state,324)(state);
    if(method<Check>(state,292)(state))return;
    if(duration){
        float from=static_cast<float>(start)*(1.0f/127.0f),to=static_cast<float>(end)*(1.0f/127.0f);
        cro_target_Battle_animate_001118(field<void *>(state,224),heap,duration,field<void *>(field<void *>(state,272+group*4),176),from,to,group,3);
    }else cro_target_Battle_scale_000f70(field<void *>(field<void *>(state,272+group*4),176),group,static_cast<float>(end)*(1.0f/127.0f));
}


extern "C" int battle_evaluate_switch_target_frame_close(void *state)
{
    int stage=field<int>(state,4);
    const unsigned selection = (stage);
    __schedule_barrier();
    switch(selection){
    case 0:
        if(field<void *>(state,40)){cro_target_Battle_close_0a31cc(field<void *>(state,40));stage=1;}
    case 1:
        if(field<void *>(state,40)){
            method<Action>(field<void *>(state,40),52)(field<void *>(state,40));
            if(!cro_target_Battle_closed_0a3128(field<void *>(state,40)))break;
        }
    case 2:
        field<unsigned char>(field<void *>(state,28),40)=1;
        if(field<void *>(state,40)){method<Action>(field<void *>(state,40),24)(field<void *>(state,40));field<void *>(state,40)=0;}
        if(field<void *>(state,48)){cro_target_Battle_free_000288(field<void *>(state,48));field<void *>(state,48)=0;}
        if(field<void *>(state,32)){method<Action>(field<void *>(state,32),4)(field<void *>(state,32));field<void *>(state,32)=0;}
        cro_target_Battle_heap_000268(field<void *>(state,36));return 2;
    }
    field<int>(state,4)=stage;return 0;
}


extern "C" void battle_volatile_repeated_queue_eligible_actors(void *queue,void *,void *state)
{
    void *payload=field<void *>(cro_target_Battle_packet_000ed8(queue,cro_address_Battle_055dfc,20,48),16);
    int count=0;
    field<int volatile>(payload,4)=0;field<void *>(payload,0)=state;
    field<unsigned char volatile>(payload,16)=255;field<unsigned char>(payload,17)=255;
    int slot=cro_target_Battle_slot_07b448(state,0,0);
    if(slot!=255){
        void *actor=field<void *>(state,240+4*slot);
        if(method<Check>(actor,160)(actor)&&cro_target_Battle_eligible_0011a0(cro_target_Battle_kind_07b618(method<Slot>(state,44)(state,slot)))){
            count=1;field<unsigned char volatile>(payload,16)=slot;
        }
    }
    slot=cro_target_Battle_slot_07b448(state,1,0);
    if(slot!=255){
        void *actor=field<void *>(state,240+4*slot);
        if(method<Check>(actor,160)(actor)&&cro_target_Battle_eligible_0011a0(cro_target_Battle_kind_07b618(method<Slot>(state,44)(state,slot)))){
            field<unsigned char>(payload,16+count)=slot;++count;
        }
    }
    if(count==0)field<int volatile>(payload,4)=40;
}
