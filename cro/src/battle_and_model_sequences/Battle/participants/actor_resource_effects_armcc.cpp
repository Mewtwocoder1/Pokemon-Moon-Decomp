#include "../../../leaf_fields.hpp"
using cro::field;
template<class T> inline T method(void *object,unsigned offset){return field<T>(field<void *>(object,0),offset);}
typedef void (*Action)(void *);
typedef void (*Set)(void *,int);
typedef int (*Check)(void *);
typedef void *(*Query)(void *);
typedef void (*Pair)(void *,void *);
struct Vector {float x,y,z;};
struct Color {float r,g,b,a;};
struct CommandArgs {int unused,start,end,selector;};
struct LoadRequest {int mode,id,extra;unsigned char priority,kind,padding[2];void *output;int flags[2];void *heap;int size;void *allocator;int args[5];};
struct EffectModelConfig {void *heap,*scene;int mode,reserved,first,second,third,fourth,fifth,sixth,seventh;Vector position;int start,end,extra;unsigned spare[75];};
struct EffectModelResources {void *heap,*resource,*parent;int motion,type;void *primary,*secondary;};
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" void cro_target_Battle_request_000738(void *,void *);
extern "C" unsigned char cro_address_Battle_0532b4[],cro_address_Battle_0533a8[],cro_address_Battle_0533ac[],cro_address_Battle_05342c[],cro_address_Battle_053430[];
extern "C" void *cro_target_Battle_allocate_000210(unsigned,void *);
extern "C" void *cro_target_Battle_construct_06af60(void *,void *,int);
extern "C" void cro_target_Battle_position_079be8(void *,unsigned,Vector *,int *);
extern "C" int cro_target_Battle_haspart_001168(void *,int);
extern "C" void cro_target_Battle_motion_001170(void *,int,int);
extern "C" int cro_target_Battle_motionready_001178(void *,int,int);
extern "C" void *cro_target_Battle_channel_06fef8(void *,Vector *,Vector *,int,void *);
extern "C" int cro_target_Battle_type_07ae74(void *,unsigned);
extern "C" void cro_target_Battle_sound_000f30(unsigned,int,void *);
extern "C" void cro_target_Battle_volume_000f38(unsigned,float);
extern "C" unsigned char cro_address_Battle_053cec[],cro_address_Battle_053cf0[];
extern "C" int cro_target_Battle_guard_000948(void *);
extern "C" void cro_target_Battle_guard_000950(void *);
extern "C" void cro_target_Battle_soundorigin_000828(unsigned,Vector *);
extern "C" void cro_target_Battle_soundposition_000cc8(unsigned,Vector *);
extern "C" int cro_target_Battle_resource_0010f8(void *,int,int);
extern "C" void cro_target_Battle_check_0001b8(int,int,int);
extern "C" void *cro_target_Battle_actor_07437c(void *,void *);
extern "C" void cro_target_Battle_attach_000800(void *,void *,int);
extern "C" void cro_target_Battle_detach_000a50(void *,void *);
extern "C" void cro_target_Battle_finish_000dd0(void *,void *);
extern "C" const unsigned char cro_address_Battle_053cf4[];
extern "C" void cro_target_Battle_colorchannel_0f76d4(void *,Color *,Color *,int,void *);
extern "C" void cro_target_Battle_applycolor_001180(void *,Color *,int);
extern "C" void cro_target_Battle_read_0005b0(void *,int *,int);
extern "C" void cro_target_Battle_read_000e80(void *,unsigned char *,int);
extern "C" void cro_target_Battle_read_000ee8(void *,Vector *,int);
extern "C" void *cro_target_Battle_resource_000f20(void *,int,int,int);
extern "C" void cro_target_Battle_config_06ae50(void *);
extern "C" int cro_target_Battle_count_070790(void *,int);
extern "C" void *cro_target_Battle_array_000798(unsigned,void *);
extern "C" void cro_target_Battle_deletearray_0008e8(void *);
extern "C" void *cro_target_Battle_effectactor_001188(void *);
extern "C" void cro_target_Battle_initialize_001190(void *,EffectModelConfig *,EffectModelResources *);
extern "C" void cro_target_Battle_interpolate_001198(void *,void *,void *,int);
// Batch source.
// CRO file offset 0x530a4. Request model resource data.
extern "C" void battle_actor_resource_request(void *state)
{
    LoadRequest request;
    request.mode=0;request.priority=255;request.extra=-1;request.kind=16;request.output=0;
    request.flags[0]=0;request.flags[1]=0;request.heap=0;request.size=0;request.allocator=0;
    field<unsigned char>(&request,44)=0;request.args[0]=0;request.args[2]=0;request.args[3]=0;request.args[4]=0;request.id=87;
    request.extra=field<int>(state,16);request.size=128;
    request.heap=method<Query>(field<void *>(state,4),308)(field<void *>(state,4));
    void *heap=method<Query>(field<void *>(state,4),324)(field<void *>(state,4));
    request.allocator=method<Query>(heap,52)(heap);
    heap=method<Query>(field<void *>(state,4),324)(field<void *>(state,4));
    request.args[0]=reinterpret_cast<int>(method<Query>(heap,52)(heap));
    request.output=field<void *>(state,12);
    cro_target_Battle_request_000738(field<void *>(field<void *>(state,4),12),&request);
}
// CRO file offset 0x53230. Look up registered model resource.
extern "C" int battle_lookup_registered_model(unsigned id,void **output)
{
    if(id==0||id==1){cro_target_Battle_assert_000188(0,0,0,0);__nop();__nop();}
    const void *table=cro_address_Battle_0532b4;
    for(unsigned i=field<unsigned>(table,0);i<96;++i){
        unsigned key=field<unsigned short>(table,4+2*i);
        if(key==id){*output=field<void *>(table,196+4*i);return 1;}
        if(!key)break;
    }
    return 0;
}
// CRO file offset 0x5330c. Initialize global actor resource slots.
extern "C" void battle_initialize_actor_resource_slots(void *heap)
{
    void *resource=cro_target_Battle_allocate_000210(16,heap);
    if(resource)resource=cro_target_Battle_construct_06af60(resource,heap,2);
    field<void *>(cro_address_Battle_0533a8,0)=resource;
    void **primary=reinterpret_cast<void **>(cro_address_Battle_0533ac);
    void **secondary=primary+4;
    for(unsigned i=0;i<4;++i){
        resource=cro_target_Battle_allocate_000210(16,heap);
        if(resource)resource=cro_target_Battle_construct_06af60(resource,heap,2);
        primary[i]=resource;
        resource=cro_target_Battle_allocate_000210(16,heap);
        if(resource)resource=cro_target_Battle_construct_06af60(resource,heap,2);
        secondary[i]=resource;
    }
}
// CRO file offset 0x533b0. Destroy global actor resource slots.
extern "C" void battle_destroy_actor_resource_slots()
{
    if(field<void *>(cro_address_Battle_05342c,0)){
        void *resource=field<void *>(cro_address_Battle_05342c,0);
        method<Action>(resource,4)(resource);
        field<void *>(cro_address_Battle_05342c,0)=0;
    }
    void **primary=reinterpret_cast<void **>(cro_address_Battle_053430);
    void **secondary=primary+4;
    for(unsigned i=0;i<4;++i){
        if(primary[i]){method<Action>(primary[i],4)(primary[i]);primary[i]=0;}
        if(secondary[i]){method<Action>(secondary[i],4)(secondary[i]);secondary[i]=0;}
    }
}
// CRO file offset 0x534a4. Animate actor appearance and accessory effect.
extern "C" void battle_actor_appearance_update(void *queue,void *data)
{
    void *heap=method<Query>(field<void *>(data,0),324)(field<void *>(data,0));
    typedef void (*Motion)(void *,int,int,int);
    typedef void (*Setup)(void *,void *,int);
    bool finish_accessory=false;
    switch(field<unsigned>(data,40)){
    case 0:{
        Vector position={0,0,0};int orientation;
        cro_target_Battle_position_079be8(field<void *>(data,0),field<unsigned char>(data,4),&position,&orientation);
        method<Set>(field<void *>(data,8),136)(field<void *>(data,8),1);
        if(cro_target_Battle_haspart_001168(field<void *>(field<void *>(data,8),160),3)){
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),3,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,0,0,31);
            field<int>(data,40)=1;
            position.y+=200-field<float>(data,28);
            field<int>(data,40)=1;
        }else if(cro_target_Battle_haspart_001168(field<void *>(field<void *>(data,8),160),6)){
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),6,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,0,0,31);
            field<int>(data,40)=4;
        }else{
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),0,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,1,0,31);
            field<int>(data,40)=5;
        }
        Vector copy=position;
        method<Pair>(field<void *>(data,8),16)(field<void *>(data,8),&copy);
        break;
    }
    case 1:
        if(cro_target_Battle_motionready_001178(field<void *>(field<void *>(data,8),160),0,31)){
            Vector current=*static_cast<Vector *>(method<Query>(field<void *>(data,8),12)(field<void *>(data,8)));
            Vector position={0,0,0};int orientation;
            cro_target_Battle_position_079be8(field<void *>(data,0),field<unsigned char>(data,4),&position,&orientation);
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),4,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,1,0,31);
            void *channel=cro_target_Battle_allocate_000210(64,heap);
            if(channel)channel=cro_target_Battle_channel_06fef8(channel,&current,&position,5,heap);
            field<void *>(data,12)=channel;field<int>(data,40)=2;
        }
        break;
    case 2:{
        void *channel=field<void *>(data,12);
        Vector position=*static_cast<Vector *>(method<Query>(channel,12)(channel));
        method<Pair>(field<void *>(data,8),16)(field<void *>(data,8),&position);
        if(field<unsigned char>(field<void *>(data,12),48)==1){
            if(field<void *>(data,12)){method<Action>(field<void *>(data,12),4)(field<void *>(data,12));field<void *>(data,12)=0;}
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),5,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,0,0,31);
            field<int>(data,40)=3;
            int sound=-1,resource=-1;
            switch(cro_target_Battle_type_07ae74(field<void *>(data,0),field<unsigned char>(data,4))){
            case 0:sound=0xc0028;resource=0x477;break;
            case 1:sound=0xc0266;resource=0x478;break;
            case 2:sound=0xc0029;break;
            case 3:sound=0xc002a;break;
            }
            if(sound!=-1){
                unsigned channel=field<unsigned char>(data,4)+6;
                Vector sound_position=position;
                if(!method<Check>(field<void *>(data,0),292)(field<void *>(data,0))){
                    cro_target_Battle_sound_000f30(static_cast<unsigned char>(channel),sound,0);
                    cro_target_Battle_volume_000f38(static_cast<unsigned char>(channel),1);
                    if(!(field<unsigned>(cro_address_Battle_053cec,0)&1)&&cro_target_Battle_guard_000948(cro_address_Battle_053cec)){
                        field<float>(cro_address_Battle_053cf0,0)=0;field<float>(cro_address_Battle_053cf0,4)=0;field<float>(cro_address_Battle_053cf0,8)=0;
                        cro_target_Battle_guard_000950(cro_address_Battle_053cec);
                    }
                    Vector zero=field<Vector>(cro_address_Battle_053cf0,0);
                    cro_target_Battle_soundorigin_000828(static_cast<unsigned char>(channel),&zero);
                    cro_target_Battle_soundposition_000cc8(static_cast<unsigned char>(channel),&sound_position);
                }
            }
            if(resource!=-1){
                int id=cro_target_Battle_resource_0010f8(field<void *>(field<void *>(data,0),236),87,resource);
                if(id==-1)cro_target_Battle_check_0001b8(0,0,0);
                void *allocator=method<Query>(field<void *>(data,0),324)(field<void *>(data,0));
                void *accessory=cro_target_Battle_allocate_000210(220,allocator);
                if(accessory)accessory=cro_target_Battle_actor_07437c(accessory,field<void *>(data,0));
                field<void *>(data,44)=accessory;
                method<Setup>(accessory,224)(accessory,field<void *>(field<void *>(data,0),144),id);
                method<Set>(field<void *>(data,44),232)(field<void *>(data,44),0);
                Vector copy=position;
                method<Pair>(field<void *>(data,44),16)(field<void *>(data,44),&copy);
                cro_target_Battle_attach_000800(field<void *>(field<void *>(data,0),220),field<void *>(data,44),64);
                field<int>(data,36)=0;
            }
        }
        break;
    }
    case 3:case 4:
        if(cro_target_Battle_motionready_001178(field<void *>(field<void *>(data,8),160),0,31)){
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),0,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,1,0,31);
            field<int>(data,40)=5;
        }
        break;
    case 5:
        if(!field<void *>(data,16)&&!field<void *>(data,20)&&!field<void *>(data,24)&&field<int>(data,32)==100){
            if(field<void *>(data,44))finish_accessory=true;
            else cro_target_Battle_finish_000dd0(field<void *>(queue,0),queue);
        }
        break;
    }
    if(!finish_accessory){
        if(field<int>(data,32)<100&&++field<int>(data,32)>4){
            Color start={1,1,1,1},end={1,1,1,0};
            void *channel=cro_target_Battle_allocate_000210(80,heap);
            if(channel){
                field<float>(channel,4)=0;field<float>(channel,8)=0;field<float>(channel,12)=0;field<float>(channel,16)=1;
                field<float>(channel,20)=0;field<float>(channel,24)=0;field<float>(channel,28)=0;field<float>(channel,32)=1;
                field<float>(channel,36)=0;field<float>(channel,40)=0;field<float>(channel,44)=0;field<float>(channel,48)=1;
                field<int>(channel,52)=0;field<unsigned char>(channel,60)=1;field<int>(channel,64)=0;
                field<const void *>(channel,0)=cro_address_Battle_053cf4;
                field<int>(channel,68)=0;field<int>(channel,72)=0;field<int>(channel,76)=0;
                cro_target_Battle_colorchannel_0f76d4(channel,&start,&end,12,heap);
            }
            field<void *>(data,24)=channel;field<int>(data,32)=100;
        }
        if(field<void *>(data,24)){
            void *channel=field<void *>(data,24);
            Color color=*static_cast<Color *>(method<Query>(channel,12)(channel));
            cro_target_Battle_applycolor_001180(field<void *>(field<void *>(data,8),160),&color,1);
            if(field<unsigned char>(field<void *>(data,24),60)==1&&field<void *>(data,24)){
                method<Action>(field<void *>(data,24),4)(field<void *>(data,24));field<void *>(data,24)=0;
            }
        }
        if(field<void *>(data,20)){
            void *channel=field<void *>(data,20);
            Vector scale=*static_cast<Vector *>(method<Query>(channel,12)(channel));
            method<Pair>(field<void *>(data,8),48)(field<void *>(data,8),&scale);
            if(field<unsigned char>(field<void *>(data,20),48)==1&&field<void *>(data,20)){
                method<Action>(field<void *>(data,20),4)(field<void *>(data,20));field<void *>(data,20)=0;
            }
        }
        if(field<void *>(data,16)){
            void *channel=field<void *>(data,16);
            Vector rotation=*static_cast<Vector *>(method<Query>(channel,12)(channel));
            method<Pair>(field<void *>(data,8),28)(field<void *>(data,8),&rotation);
            if(field<unsigned char>(field<void *>(data,16),48)==1&&field<void *>(data,16)){
                method<Action>(field<void *>(data,16),4)(field<void *>(data,16));field<void *>(data,16)=0;
            }
        }
    }
    if(field<void *>(data,44)&&++field<int>(data,36)>30){
        void *accessory=field<void *>(data,44);
        if(method<Check>(accessory,240)(accessory)){
            method<Action>(field<void *>(data,44),236)(field<void *>(data,44));
            cro_target_Battle_detach_000a50(field<void *>(field<void *>(data,0),220),field<void *>(data,44));
        }else{
            method<Action>(field<void *>(data,44),228)(field<void *>(data,44));
            if(field<void *>(data,44)){method<Action>(field<void *>(data,44),4)(field<void *>(data,44));field<void *>(data,44)=0;}
        }
    }
}
// CRO file offset 0x53cf8. Create auxiliary effect actor group.
extern "C" void battle_actor_create_effect_group(void *reader,void *state,const CommandArgs *args)
{
    int duration=args->end-args->start,group=args->selector;
    Vector position={0,0,0};
    int primary,secondary,motion,type,mode,first,second,third,fourth,fifth,sixth,seventh,start,end,extra,selection;
    unsigned char has_secondary;
    cro_target_Battle_read_0005b0(reader,&primary,1);
    cro_target_Battle_read_0005b0(reader,&secondary,1);
    cro_target_Battle_read_000e80(reader,&has_secondary,1);
    cro_target_Battle_read_0005b0(reader,&motion,1);
    cro_target_Battle_read_0005b0(reader,&type,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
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
    cro_target_Battle_read_0005b0(reader,&selection,1);
    type=type==0?5:type-1;
    if(start==end)cro_target_Battle_assert_000188(0,0,0,0);
    if(!second)cro_target_Battle_assert_000188(0,0,0,0);
    EffectModelResources resources;
    resources.heap=method<Query>(state,324)(state);
    resources.resource=field<void *>(state,104);
    void *parent=field<void *>(field<void *>(state,176),1212);
    resources.parent=parent?static_cast<char *>(parent)+128:0;
    resources.motion=motion;resources.type=type;
    resources.primary=cro_target_Battle_resource_000f20(field<void *>(state,236),87,primary,0);
    resources.secondary=has_secondary?cro_target_Battle_resource_000f20(field<void *>(state,236),87,secondary,0):0;
    EffectModelConfig config;
    cro_target_Battle_config_06ae50(&config);
    config.heap=method<Query>(state,324)(state);config.scene=field<void *>(state,220);
    config.mode=mode;config.reserved=0;config.first=first;config.second=second;config.third=third;config.fourth=fourth;
    config.fifth=fifth;config.sixth=sixth;config.seventh=seventh;config.position=position;config.start=start;config.end=end;config.extra=extra;
    void *heap=method<Query>(state,324)(state);
    int count=1;if(selection==1)count=cro_target_Battle_count_070790(state,1);
    void **actors=static_cast<void **>(cro_target_Battle_array_000798(count*4,heap));
    void *scene=field<void *>(state,220);
    void *groups=field<void *>(state,348);
    for(int i=0;i<field<int>(groups,16);++i){
        if(field<void ***>(groups,4)[i]){
            bool active=false;
            for(int j=0;j<field<int *>(groups,8)[i];++j){
                void *actor=field<void ***>(groups,4)[i][j];
                if(method<Check>(actor,160)(actor))active=true;
                else{
                    cro_target_Battle_detach_000a50(scene,field<void ***>(groups,4)[i][j]);
                    if(field<void ***>(groups,4)[i][j]){
                        void *actor=field<void ***>(groups,4)[i][j];
                        method<Action>(actor,4)(actor);field<void ***>(groups,4)[i][j]=0;
                    }
                }
            }
            if(!active&&field<void ***>(groups,4)[i]){
                cro_target_Battle_deletearray_0008e8(field<void ***>(groups,4)[i]);field<void ***>(groups,4)[i]=0;
            }
        }
    }
    groups=field<void *>(state,348);
    for(int i=0;i<field<int>(groups,16);++i){
        if(!field<void ***>(groups,4)[i]){
            field<void ***>(groups,4)[i]=actors;field<int *>(groups,8)[i]=count;field<int *>(groups,12)[i]=group;break;
        }
    }
    for(int i=0;i<count;++i){
        void *actor=cro_target_Battle_allocate_000210(616,heap);
        if(actor)actor=cro_target_Battle_effectactor_001188(actor);
        actors[i]=actor;
        cro_target_Battle_attach_000800(field<void *>(state,220),actor,64);
        cro_target_Battle_initialize_001190(actors[i],&config,&resources);
        cro_target_Battle_interpolate_001198(field<void *>(state,224),heap,actors[i],duration);
    }
}


extern "C" void battle_capture_reverse_actor_appearance_update(void *incoming_queue, void *incoming_data)
{
    void *data = incoming_data;
    __schedule_barrier();
    void *queue = incoming_queue;
    __schedule_barrier();

    void *heap=method<Query>(field<void *>(data,0),324)(field<void *>(data,0));
    typedef void (*Motion)(void *,int,int,int);
    typedef void (*Setup)(void *,void *,int);
    bool finish_accessory=false;
    switch(field<unsigned>(data,40)){
    case 0:{
        Vector position={0,0,0};int orientation;
        cro_target_Battle_position_079be8(field<void *>(data,0),field<unsigned char>(data,4),&position,&orientation);
        method<Set>(field<void *>(data,8),136)(field<void *>(data,8),1);
        if(cro_target_Battle_haspart_001168(field<void *>(field<void *>(data,8),160),3)){
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),3,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,0,0,31);
            field<int>(data,40)=1;
            position.y+=200-field<float>(data,28);
            field<int>(data,40)=1;
        }else if(cro_target_Battle_haspart_001168(field<void *>(field<void *>(data,8),160),6)){
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),6,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,0,0,31);
            field<int>(data,40)=4;
        }else{
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),0,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,1,0,31);
            field<int>(data,40)=5;
        }
        Vector copy=position;
        method<Pair>(field<void *>(data,8),16)(field<void *>(data,8),&copy);
        break;
    }
    case 1:
        if(cro_target_Battle_motionready_001178(field<void *>(field<void *>(data,8),160),0,31)){
            Vector current=*static_cast<Vector *>(method<Query>(field<void *>(data,8),12)(field<void *>(data,8)));
            Vector position={0,0,0};int orientation;
            cro_target_Battle_position_079be8(field<void *>(data,0),field<unsigned char>(data,4),&position,&orientation);
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),4,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,1,0,31);
            void *channel=cro_target_Battle_allocate_000210(64,heap);
            if(channel)channel=cro_target_Battle_channel_06fef8(channel,&current,&position,5,heap);
            field<void *>(data,12)=channel;field<int>(data,40)=2;
        }
        break;
    case 2:{
        void *channel=field<void *>(data,12);
        Vector position=*static_cast<Vector *>(method<Query>(channel,12)(channel));
        method<Pair>(field<void *>(data,8),16)(field<void *>(data,8),&position);
        if(field<unsigned char>(field<void *>(data,12),48)==1){
            if(field<void *>(data,12)){method<Action>(field<void *>(data,12),4)(field<void *>(data,12));field<void *>(data,12)=0;}
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),5,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,0,0,31);
            field<int>(data,40)=3;
            int sound=-1,resource=-1;
            switch(cro_target_Battle_type_07ae74(field<void *>(data,0),field<unsigned char>(data,4))){
            case 0:sound=0xc0028;resource=0x477;break;
            case 1:sound=0xc0266;resource=0x478;break;
            case 2:sound=0xc0029;break;
            case 3:sound=0xc002a;break;
            }
            if(sound!=-1){
                unsigned channel=field<unsigned char>(data,4)+6;
                Vector sound_position=position;
                if(!method<Check>(field<void *>(data,0),292)(field<void *>(data,0))){
                    cro_target_Battle_sound_000f30(static_cast<unsigned char>(channel),sound,0);
                    cro_target_Battle_volume_000f38(static_cast<unsigned char>(channel),1);
                    if(!(field<unsigned>(cro_address_Battle_053cec,0)&1)&&cro_target_Battle_guard_000948(cro_address_Battle_053cec)){
                        field<float>(cro_address_Battle_053cf0,0)=0;field<float>(cro_address_Battle_053cf0,4)=0;field<float>(cro_address_Battle_053cf0,8)=0;
                        cro_target_Battle_guard_000950(cro_address_Battle_053cec);
                    }
                    Vector zero=field<Vector>(cro_address_Battle_053cf0,0);
                    cro_target_Battle_soundorigin_000828(static_cast<unsigned char>(channel),&zero);
                    cro_target_Battle_soundposition_000cc8(static_cast<unsigned char>(channel),&sound_position);
                }
            }
            if(resource!=-1){
                int id=cro_target_Battle_resource_0010f8(field<void *>(field<void *>(data,0),236),87,resource);
                if(id==-1)cro_target_Battle_check_0001b8(0,0,0);
                void *allocator=method<Query>(field<void *>(data,0),324)(field<void *>(data,0));
                void *accessory=cro_target_Battle_allocate_000210(220,allocator);
                if(accessory)accessory=cro_target_Battle_actor_07437c(accessory,field<void *>(data,0));
                field<void *>(data,44)=accessory;
                method<Setup>(accessory,224)(accessory,field<void *>(field<void *>(data,0),144),id);
                method<Set>(field<void *>(data,44),232)(field<void *>(data,44),0);
                Vector copy=position;
                method<Pair>(field<void *>(data,44),16)(field<void *>(data,44),&copy);
                cro_target_Battle_attach_000800(field<void *>(field<void *>(data,0),220),field<void *>(data,44),64);
                field<int>(data,36)=0;
            }
        }
        break;
    }
    case 3:case 4:
        if(cro_target_Battle_motionready_001178(field<void *>(field<void *>(data,8),160),0,31)){
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),0,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,1,0,31);
            field<int>(data,40)=5;
        }
        break;
    case 5:
        if(!field<void *>(data,16)&&!field<void *>(data,20)&&!field<void *>(data,24)&&field<int>(data,32)==100){
            if(field<void *>(data,44))finish_accessory=true;
            else cro_target_Battle_finish_000dd0(field<void *>(queue,0),queue);
        }
        break;
    }
    if(!finish_accessory){
        if(field<int>(data,32)<100&&++field<int>(data,32)>4){
            Color start={1,1,1,1},end={1,1,1,0};
            void *channel=cro_target_Battle_allocate_000210(80,heap);
            if(channel){
                field<float>(channel,4)=0;field<float>(channel,8)=0;field<float>(channel,12)=0;field<float>(channel,16)=1;
                field<float>(channel,20)=0;field<float>(channel,24)=0;field<float>(channel,28)=0;field<float>(channel,32)=1;
                field<float>(channel,36)=0;field<float>(channel,40)=0;field<float>(channel,44)=0;field<float>(channel,48)=1;
                field<int>(channel,52)=0;field<unsigned char>(channel,60)=1;field<int>(channel,64)=0;
                field<const void *>(channel,0)=cro_address_Battle_053cf4;
                field<int>(channel,68)=0;field<int>(channel,72)=0;field<int>(channel,76)=0;
                cro_target_Battle_colorchannel_0f76d4(channel,&start,&end,12,heap);
            }
            field<void *>(data,24)=channel;field<int>(data,32)=100;
        }
        if(field<void *>(data,24)){
            void *channel=field<void *>(data,24);
            Color color=*static_cast<Color *>(method<Query>(channel,12)(channel));
            cro_target_Battle_applycolor_001180(field<void *>(field<void *>(data,8),160),&color,1);
            if(field<unsigned char>(field<void *>(data,24),60)==1&&field<void *>(data,24)){
                method<Action>(field<void *>(data,24),4)(field<void *>(data,24));field<void *>(data,24)=0;
            }
        }
        if(field<void *>(data,20)){
            void *channel=field<void *>(data,20);
            Vector scale=*static_cast<Vector *>(method<Query>(channel,12)(channel));
            method<Pair>(field<void *>(data,8),48)(field<void *>(data,8),&scale);
            if(field<unsigned char>(field<void *>(data,20),48)==1&&field<void *>(data,20)){
                method<Action>(field<void *>(data,20),4)(field<void *>(data,20));field<void *>(data,20)=0;
            }
        }
        if(field<void *>(data,16)){
            void *channel=field<void *>(data,16);
            Vector rotation=*static_cast<Vector *>(method<Query>(channel,12)(channel));
            method<Pair>(field<void *>(data,8),28)(field<void *>(data,8),&rotation);
            if(field<unsigned char>(field<void *>(data,16),48)==1&&field<void *>(data,16)){
                method<Action>(field<void *>(data,16),4)(field<void *>(data,16));field<void *>(data,16)=0;
            }
        }
    }
    if(field<void *>(data,44)&&++field<int>(data,36)>30){
        void *accessory=field<void *>(data,44);
        if(method<Check>(accessory,240)(accessory)){
            method<Action>(field<void *>(data,44),236)(field<void *>(data,44));
            cro_target_Battle_detach_000a50(field<void *>(field<void *>(data,0),220),field<void *>(data,44));
        }else{
            method<Action>(field<void *>(data,44),228)(field<void *>(data,44));
            if(field<void *>(data,44)){method<Action>(field<void *>(data,44),4)(field<void *>(data,44));field<void *>(data,44)=0;}
        }
    }
}

extern "C" void battle_capture_reverse_actor_create_effect_group(void *incoming_reader, void *incoming_state, const CommandArgs *incoming_args)
{
    const CommandArgs *args = incoming_args;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    int duration=args->end-args->start,group=args->selector;
    Vector position={0,0,0};
    int primary,secondary,motion,type,mode,first,second,third,fourth,fifth,sixth,seventh,start,end,extra,selection;
    unsigned char has_secondary;
    cro_target_Battle_read_0005b0(reader,&primary,1);
    cro_target_Battle_read_0005b0(reader,&secondary,1);
    cro_target_Battle_read_000e80(reader,&has_secondary,1);
    cro_target_Battle_read_0005b0(reader,&motion,1);
    cro_target_Battle_read_0005b0(reader,&type,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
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
    cro_target_Battle_read_0005b0(reader,&selection,1);
    type=type==0?5:type-1;
    if(start==end)cro_target_Battle_assert_000188(0,0,0,0);
    if(!second)cro_target_Battle_assert_000188(0,0,0,0);
    EffectModelResources resources;
    resources.heap=method<Query>(state,324)(state);
    resources.resource=field<void *>(state,104);
    void *parent=field<void *>(field<void *>(state,176),1212);
    resources.parent=parent?static_cast<char *>(parent)+128:0;
    resources.motion=motion;resources.type=type;
    resources.primary=cro_target_Battle_resource_000f20(field<void *>(state,236),87,primary,0);
    resources.secondary=has_secondary?cro_target_Battle_resource_000f20(field<void *>(state,236),87,secondary,0):0;
    EffectModelConfig config;
    cro_target_Battle_config_06ae50(&config);
    config.heap=method<Query>(state,324)(state);config.scene=field<void *>(state,220);
    config.mode=mode;config.reserved=0;config.first=first;config.second=second;config.third=third;config.fourth=fourth;
    config.fifth=fifth;config.sixth=sixth;config.seventh=seventh;config.position=position;config.start=start;config.end=end;config.extra=extra;
    void *heap=method<Query>(state,324)(state);
    int count=1;if(selection==1)count=cro_target_Battle_count_070790(state,1);
    void **actors=static_cast<void **>(cro_target_Battle_array_000798(count*4,heap));
    void *scene=field<void *>(state,220);
    void *groups=field<void *>(state,348);
    for(int i=0;i<field<int>(groups,16);++i){
        if(field<void ***>(groups,4)[i]){
            bool active=false;
            for(int j=0;j<field<int *>(groups,8)[i];++j){
                void *actor=field<void ***>(groups,4)[i][j];
                if(method<Check>(actor,160)(actor))active=true;
                else{
                    cro_target_Battle_detach_000a50(scene,field<void ***>(groups,4)[i][j]);
                    if(field<void ***>(groups,4)[i][j]){
                        void *actor=field<void ***>(groups,4)[i][j];
                        method<Action>(actor,4)(actor);field<void ***>(groups,4)[i][j]=0;
                    }
                }
            }
            if(!active&&field<void ***>(groups,4)[i]){
                cro_target_Battle_deletearray_0008e8(field<void ***>(groups,4)[i]);field<void ***>(groups,4)[i]=0;
            }
        }
    }
    groups=field<void *>(state,348);
    for(int i=0;i<field<int>(groups,16);++i){
        if(!field<void ***>(groups,4)[i]){
            field<void ***>(groups,4)[i]=actors;field<int *>(groups,8)[i]=count;field<int *>(groups,12)[i]=group;break;
        }
    }
    for(int i=0;i<count;++i){
        void *actor=cro_target_Battle_allocate_000210(616,heap);
        if(actor)actor=cro_target_Battle_effectactor_001188(actor);
        actors[i]=actor;
        cro_target_Battle_attach_000800(field<void *>(state,220),actor,64);
        cro_target_Battle_initialize_001190(actors[i],&config,&resources);
        cro_target_Battle_interpolate_001198(field<void *>(state,224),heap,actors[i],duration);
    }
}


extern "C" void battle_schedule_actor_appearance_update(void *queue,void *data)
{
    void *heap=method<Query>(field<void *>(data,0),324)(field<void *>(data,0));
    __schedule_barrier();
    typedef void (*Motion)(void *,int,int,int);
    typedef void (*Setup)(void *,void *,int);
    bool finish_accessory=false;
    switch(field<unsigned>(data,40)){
    case 0:{
        Vector position={0,0,0};int orientation;
        cro_target_Battle_position_079be8(field<void *>(data,0),field<unsigned char>(data,4),&position,&orientation);
        method<Set>(field<void *>(data,8),136)(field<void *>(data,8),1);
        if(cro_target_Battle_haspart_001168(field<void *>(field<void *>(data,8),160),3)){
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),3,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,0,0,31);
            field<int>(data,40)=1;
            position.y+=200-field<float>(data,28);
            field<int>(data,40)=1;
        }else if(cro_target_Battle_haspart_001168(field<void *>(field<void *>(data,8),160),6)){
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),6,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,0,0,31);
            field<int>(data,40)=4;
        }else{
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),0,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,1,0,31);
            field<int>(data,40)=5;
        }
        Vector copy=position;
        method<Pair>(field<void *>(data,8),16)(field<void *>(data,8),&copy);
        break;
    }
    case 1:
        if(cro_target_Battle_motionready_001178(field<void *>(field<void *>(data,8),160),0,31)){
            Vector current=*static_cast<Vector *>(method<Query>(field<void *>(data,8),12)(field<void *>(data,8)));
            Vector position={0,0,0};int orientation;
            cro_target_Battle_position_079be8(field<void *>(data,0),field<unsigned char>(data,4),&position,&orientation);
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),4,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,1,0,31);
            void *channel=cro_target_Battle_allocate_000210(64,heap);
            if(channel)channel=cro_target_Battle_channel_06fef8(channel,&current,&position,5,heap);
            field<void *>(data,12)=channel;field<int>(data,40)=2;
        }
        break;
    case 2:{
        void *channel=field<void *>(data,12);
        Vector position=*static_cast<Vector *>(method<Query>(channel,12)(channel));
        method<Pair>(field<void *>(data,8),16)(field<void *>(data,8),&position);
        if(field<unsigned char>(field<void *>(data,12),48)==1){
            if(field<void *>(data,12)){method<Action>(field<void *>(data,12),4)(field<void *>(data,12));field<void *>(data,12)=0;}
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),5,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,0,0,31);
            field<int>(data,40)=3;
            int sound=-1,resource=-1;
            switch(cro_target_Battle_type_07ae74(field<void *>(data,0),field<unsigned char>(data,4))){
            case 0:sound=0xc0028;resource=0x477;break;
            case 1:sound=0xc0266;resource=0x478;break;
            case 2:sound=0xc0029;break;
            case 3:sound=0xc002a;break;
            }
            if(sound!=-1){
                unsigned channel=field<unsigned char>(data,4)+6;
                Vector sound_position=position;
                if(!method<Check>(field<void *>(data,0),292)(field<void *>(data,0))){
                    cro_target_Battle_sound_000f30(static_cast<unsigned char>(channel),sound,0);
                    cro_target_Battle_volume_000f38(static_cast<unsigned char>(channel),1);
                    if(!(field<unsigned>(cro_address_Battle_053cec,0)&1)&&cro_target_Battle_guard_000948(cro_address_Battle_053cec)){
                        field<float>(cro_address_Battle_053cf0,0)=0;field<float>(cro_address_Battle_053cf0,4)=0;field<float>(cro_address_Battle_053cf0,8)=0;
                        cro_target_Battle_guard_000950(cro_address_Battle_053cec);
                    }
                    Vector zero=field<Vector>(cro_address_Battle_053cf0,0);
                    cro_target_Battle_soundorigin_000828(static_cast<unsigned char>(channel),&zero);
                    cro_target_Battle_soundposition_000cc8(static_cast<unsigned char>(channel),&sound_position);
                }
            }
            if(resource!=-1){
                int id=cro_target_Battle_resource_0010f8(field<void *>(field<void *>(data,0),236),87,resource);
                if(id==-1)cro_target_Battle_check_0001b8(0,0,0);
                void *allocator=method<Query>(field<void *>(data,0),324)(field<void *>(data,0));
                void *accessory=cro_target_Battle_allocate_000210(220,allocator);
                if(accessory)accessory=cro_target_Battle_actor_07437c(accessory,field<void *>(data,0));
                field<void *>(data,44)=accessory;
                method<Setup>(accessory,224)(accessory,field<void *>(field<void *>(data,0),144),id);
                method<Set>(field<void *>(data,44),232)(field<void *>(data,44),0);
                Vector copy=position;
                method<Pair>(field<void *>(data,44),16)(field<void *>(data,44),&copy);
                cro_target_Battle_attach_000800(field<void *>(field<void *>(data,0),220),field<void *>(data,44),64);
                field<int>(data,36)=0;
            }
        }
        break;
    }
    case 3:case 4:
        if(cro_target_Battle_motionready_001178(field<void *>(field<void *>(data,8),160),0,31)){
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),0,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,1,0,31);
            field<int>(data,40)=5;
        }
        break;
    case 5:
        if(!field<void *>(data,16)&&!field<void *>(data,20)&&!field<void *>(data,24)&&field<int>(data,32)==100){
            if(field<void *>(data,44))finish_accessory=true;
            else cro_target_Battle_finish_000dd0(field<void *>(queue,0),queue);
        }
        break;
    }
    if(!finish_accessory){
        if(field<int>(data,32)<100&&++field<int>(data,32)>4){
            Color start={1,1,1,1},end={1,1,1,0};
            void *channel=cro_target_Battle_allocate_000210(80,heap);
            if(channel){
                field<float>(channel,4)=0;field<float>(channel,8)=0;field<float>(channel,12)=0;field<float>(channel,16)=1;
                field<float>(channel,20)=0;field<float>(channel,24)=0;field<float>(channel,28)=0;field<float>(channel,32)=1;
                field<float>(channel,36)=0;field<float>(channel,40)=0;field<float>(channel,44)=0;field<float>(channel,48)=1;
                field<int>(channel,52)=0;field<unsigned char>(channel,60)=1;field<int>(channel,64)=0;
                field<const void *>(channel,0)=cro_address_Battle_053cf4;
                field<int>(channel,68)=0;field<int>(channel,72)=0;field<int>(channel,76)=0;
                cro_target_Battle_colorchannel_0f76d4(channel,&start,&end,12,heap);
            }
            field<void *>(data,24)=channel;field<int>(data,32)=100;
        }
        if(field<void *>(data,24)){
            void *channel=field<void *>(data,24);
            Color color=*static_cast<Color *>(method<Query>(channel,12)(channel));
            cro_target_Battle_applycolor_001180(field<void *>(field<void *>(data,8),160),&color,1);
            if(field<unsigned char>(field<void *>(data,24),60)==1&&field<void *>(data,24)){
                method<Action>(field<void *>(data,24),4)(field<void *>(data,24));field<void *>(data,24)=0;
            }
        }
        if(field<void *>(data,20)){
            void *channel=field<void *>(data,20);
            Vector scale=*static_cast<Vector *>(method<Query>(channel,12)(channel));
            method<Pair>(field<void *>(data,8),48)(field<void *>(data,8),&scale);
            if(field<unsigned char>(field<void *>(data,20),48)==1&&field<void *>(data,20)){
                method<Action>(field<void *>(data,20),4)(field<void *>(data,20));field<void *>(data,20)=0;
            }
        }
        if(field<void *>(data,16)){
            void *channel=field<void *>(data,16);
            Vector rotation=*static_cast<Vector *>(method<Query>(channel,12)(channel));
            method<Pair>(field<void *>(data,8),28)(field<void *>(data,8),&rotation);
            if(field<unsigned char>(field<void *>(data,16),48)==1&&field<void *>(data,16)){
                method<Action>(field<void *>(data,16),4)(field<void *>(data,16));field<void *>(data,16)=0;
            }
        }
    }
    if(field<void *>(data,44)&&++field<int>(data,36)>30){
        void *accessory=field<void *>(data,44);
        if(method<Check>(accessory,240)(accessory)){
            method<Action>(field<void *>(data,44),236)(field<void *>(data,44));
            cro_target_Battle_detach_000a50(field<void *>(field<void *>(data,0),220),field<void *>(data,44));
        }else{
            method<Action>(field<void *>(data,44),228)(field<void *>(data,44));
            if(field<void *>(data,44)){method<Action>(field<void *>(data,44),4)(field<void *>(data,44));field<void *>(data,44)=0;}
        }
    }
}


extern "C" void battle_sequence_body_actor_appearance_update(void *incoming_queue, void *incoming_data)
{
    void *queue = incoming_queue;
    void *data = incoming_data;
    __schedule_barrier();

    void *heap=method<Query>(field<void *>(data,0),324)(field<void *>(data,0));
    __schedule_barrier();
    typedef void (*Motion)(void *,int,int,int);
    typedef void (*Setup)(void *,void *,int);
    bool finish_accessory=false;
    switch(field<unsigned>(data,40)){
    case 0:{
        Vector position={0,0,0};int orientation;
        cro_target_Battle_position_079be8(field<void *>(data,0),field<unsigned char>(data,4),&position,&orientation);
        method<Set>(field<void *>(data,8),136)(field<void *>(data,8),1);
        if(cro_target_Battle_haspart_001168(field<void *>(field<void *>(data,8),160),3)){
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),3,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,0,0,31);
            field<int>(data,40)=1;
            position.y+=200-field<float>(data,28);
            field<int>(data,40)=1;
        }else if(cro_target_Battle_haspart_001168(field<void *>(field<void *>(data,8),160),6)){
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),6,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,0,0,31);
            field<int>(data,40)=4;
        }else{
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),0,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,1,0,31);
            field<int>(data,40)=5;
        }
        Vector copy=position;
        method<Pair>(field<void *>(data,8),16)(field<void *>(data,8),&copy);
        break;
    }
    case 1:
        if(cro_target_Battle_motionready_001178(field<void *>(field<void *>(data,8),160),0,31)){
            Vector current=*static_cast<Vector *>(method<Query>(field<void *>(data,8),12)(field<void *>(data,8)));
            Vector position={0,0,0};int orientation;
            cro_target_Battle_position_079be8(field<void *>(data,0),field<unsigned char>(data,4),&position,&orientation);
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),4,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,1,0,31);
            void *channel=cro_target_Battle_allocate_000210(64,heap);
            if(channel)channel=cro_target_Battle_channel_06fef8(channel,&current,&position,5,heap);
            field<void *>(data,12)=channel;field<int>(data,40)=2;
        }
        break;
    case 2:{
        void *channel=field<void *>(data,12);
        Vector position=*static_cast<Vector *>(method<Query>(channel,12)(channel));
        method<Pair>(field<void *>(data,8),16)(field<void *>(data,8),&position);
        if(field<unsigned char>(field<void *>(data,12),48)==1){
            if(field<void *>(data,12)){method<Action>(field<void *>(data,12),4)(field<void *>(data,12));field<void *>(data,12)=0;}
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),5,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,0,0,31);
            field<int>(data,40)=3;
            int sound=-1,resource=-1;
            switch(cro_target_Battle_type_07ae74(field<void *>(data,0),field<unsigned char>(data,4))){
            case 0:sound=0xc0028;resource=0x477;break;
            case 1:sound=0xc0266;resource=0x478;break;
            case 2:sound=0xc0029;break;
            case 3:sound=0xc002a;break;
            }
            if(sound!=-1){
                unsigned channel=field<unsigned char>(data,4)+6;
                Vector sound_position=position;
                if(!method<Check>(field<void *>(data,0),292)(field<void *>(data,0))){
                    cro_target_Battle_sound_000f30(static_cast<unsigned char>(channel),sound,0);
                    cro_target_Battle_volume_000f38(static_cast<unsigned char>(channel),1);
                    if(!(field<unsigned>(cro_address_Battle_053cec,0)&1)&&cro_target_Battle_guard_000948(cro_address_Battle_053cec)){
                        field<float>(cro_address_Battle_053cf0,0)=0;field<float>(cro_address_Battle_053cf0,4)=0;field<float>(cro_address_Battle_053cf0,8)=0;
                        cro_target_Battle_guard_000950(cro_address_Battle_053cec);
                    }
                    Vector zero=field<Vector>(cro_address_Battle_053cf0,0);
                    cro_target_Battle_soundorigin_000828(static_cast<unsigned char>(channel),&zero);
                    cro_target_Battle_soundposition_000cc8(static_cast<unsigned char>(channel),&sound_position);
                }
            }
            if(resource!=-1){
                int id=cro_target_Battle_resource_0010f8(field<void *>(field<void *>(data,0),236),87,resource);
                if(id==-1)cro_target_Battle_check_0001b8(0,0,0);
                void *allocator=method<Query>(field<void *>(data,0),324)(field<void *>(data,0));
                void *accessory=cro_target_Battle_allocate_000210(220,allocator);
                if(accessory)accessory=cro_target_Battle_actor_07437c(accessory,field<void *>(data,0));
                field<void *>(data,44)=accessory;
                method<Setup>(accessory,224)(accessory,field<void *>(field<void *>(data,0),144),id);
                method<Set>(field<void *>(data,44),232)(field<void *>(data,44),0);
                Vector copy=position;
                method<Pair>(field<void *>(data,44),16)(field<void *>(data,44),&copy);
                cro_target_Battle_attach_000800(field<void *>(field<void *>(data,0),220),field<void *>(data,44),64);
                field<int>(data,36)=0;
            }
        }
        break;
    }
    case 3:case 4:
        if(cro_target_Battle_motionready_001178(field<void *>(field<void *>(data,8),160),0,31)){
            cro_target_Battle_motion_001170(field<void *>(field<void *>(data,8),160),0,0);
            void *actor=field<void *>(field<void *>(data,8),160);
            method<Motion>(actor,64)(actor,1,0,31);
            field<int>(data,40)=5;
        }
        break;
    case 5:
        if(!field<void *>(data,16)&&!field<void *>(data,20)&&!field<void *>(data,24)&&field<int>(data,32)==100){
            if(field<void *>(data,44))finish_accessory=true;
            else cro_target_Battle_finish_000dd0(field<void *>(queue,0),queue);
        }
        break;
    }
    if(!finish_accessory){
        if(field<int>(data,32)<100&&++field<int>(data,32)>4){
            Color start={1,1,1,1},end={1,1,1,0};
            void *channel=cro_target_Battle_allocate_000210(80,heap);
            if(channel){
                field<float>(channel,4)=0;field<float>(channel,8)=0;field<float>(channel,12)=0;field<float>(channel,16)=1;
                field<float>(channel,20)=0;field<float>(channel,24)=0;field<float>(channel,28)=0;field<float>(channel,32)=1;
                field<float>(channel,36)=0;field<float>(channel,40)=0;field<float>(channel,44)=0;field<float>(channel,48)=1;
                field<int>(channel,52)=0;field<unsigned char>(channel,60)=1;field<int>(channel,64)=0;
                field<const void *>(channel,0)=cro_address_Battle_053cf4;
                field<int>(channel,68)=0;field<int>(channel,72)=0;field<int>(channel,76)=0;
                cro_target_Battle_colorchannel_0f76d4(channel,&start,&end,12,heap);
            }
            field<void *>(data,24)=channel;field<int>(data,32)=100;
        }
        if(field<void *>(data,24)){
            void *channel=field<void *>(data,24);
            Color color=*static_cast<Color *>(method<Query>(channel,12)(channel));
            cro_target_Battle_applycolor_001180(field<void *>(field<void *>(data,8),160),&color,1);
            if(field<unsigned char>(field<void *>(data,24),60)==1&&field<void *>(data,24)){
                method<Action>(field<void *>(data,24),4)(field<void *>(data,24));field<void *>(data,24)=0;
            }
        }
        if(field<void *>(data,20)){
            void *channel=field<void *>(data,20);
            Vector scale=*static_cast<Vector *>(method<Query>(channel,12)(channel));
            method<Pair>(field<void *>(data,8),48)(field<void *>(data,8),&scale);
            if(field<unsigned char>(field<void *>(data,20),48)==1&&field<void *>(data,20)){
                method<Action>(field<void *>(data,20),4)(field<void *>(data,20));field<void *>(data,20)=0;
            }
        }
        if(field<void *>(data,16)){
            void *channel=field<void *>(data,16);
            Vector rotation=*static_cast<Vector *>(method<Query>(channel,12)(channel));
            method<Pair>(field<void *>(data,8),28)(field<void *>(data,8),&rotation);
            if(field<unsigned char>(field<void *>(data,16),48)==1&&field<void *>(data,16)){
                method<Action>(field<void *>(data,16),4)(field<void *>(data,16));field<void *>(data,16)=0;
            }
        }
    }
    if(field<void *>(data,44)&&++field<int>(data,36)>30){
        void *accessory=field<void *>(data,44);
        if(method<Check>(accessory,240)(accessory)){
            method<Action>(field<void *>(data,44),236)(field<void *>(data,44));
            cro_target_Battle_detach_000a50(field<void *>(field<void *>(data,0),220),field<void *>(data,44));
        }else{
            method<Action>(field<void *>(data,44),228)(field<void *>(data,44));
            if(field<void *>(data,44)){method<Action>(field<void *>(data,44),4)(field<void *>(data,44));field<void *>(data,44)=0;}
        }
    }
}

extern "C" int battle_evaluate_if_lookup_registered_model(unsigned id,void **output)
{
    const bool condition = (id==0||id==1);
    __schedule_barrier();
    if(condition){cro_target_Battle_assert_000188(0,0,0,0);__nop();__nop();}
    const void *table=cro_address_Battle_0532b4;
    for(unsigned i=field<unsigned>(table,0);i<96;++i){
        unsigned key=field<unsigned short>(table,4+2*i);
        if(key==id){*output=field<void *>(table,196+4*i);return 1;}
        if(!key)break;
    }
    return 0;
}


extern "C" void battle_volatile_fields_destroy_actor_resource_slots()
{
    if(field<void * volatile>(cro_address_Battle_05342c,0)){
        void *resource=field<void * volatile>(cro_address_Battle_05342c,0);
        method<Action>(resource,4)(resource);
        field<void * volatile>(cro_address_Battle_05342c,0)=0;
    }
    void **primary=reinterpret_cast<void **>(cro_address_Battle_053430);
    void **secondary=primary+4;
    for(unsigned i=0;i<4;++i){
        if(primary[i]){method<Action>(primary[i],4)(primary[i]);primary[i]=0;}
        if(secondary[i]){method<Action>(secondary[i],4)(secondary[i]);secondary[i]=0;}
    }
}
