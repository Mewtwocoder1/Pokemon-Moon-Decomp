#include "../../../leaf_fields.hpp"
using cro::field;
template<class T> inline T method(void *object,unsigned offset){return field<T>(field<void *>(object,0),offset);}
typedef void (*Action)(void *);
typedef int (*Check)(void *);
typedef void *(*Query)(void *);
typedef void *(*Slot)(void *,int);
typedef int (*Index)(void *,int);
typedef void (*Setting)(void *,int);
struct Vector {float x,y,z;};
struct Command {int operation,start,end,group;};
struct ModelMove {unsigned char slot,comparison,padding[2];unsigned method;Vector position;unsigned parameters[5];unsigned char flags;};
struct GroupList {void *table;void ***actors;int *counts;int *ids;int size;};
struct EffectConfiguration {void *heap,*scene;int mode,reserved,first,second,third,fourth,fifth,sixth,seventh;Vector position;int start,end,extra;unsigned spare[72];};
struct EffectResources {void *heap,*resource,*parent;int resource_id,motion,mode;Vector position;};
extern "C" void cro_target_Battle_read_0005b0(void *,void *,int);
extern "C" void cro_target_Battle_read_000e80(void *,void *,int);
extern "C" void cro_target_Battle_read_000ee8(void *,void *,int);
extern "C" void cro_target_Battle_read_000f18(void *,void *,int);
extern "C" int cro_target_Battle_count_070790(void *,int);
extern "C" int cro_target_Battle_slot_07b448(void *,int,int);
extern "C" int cro_target_Battle_side_076348(void *,int,int);
extern "C" int cro_target_Battle_comparison_06ae28(void *,int);
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" void cro_target_Battle_reset_000dc8(void *,void *,void *,const Vector *,const Vector *,int,int);
extern "C" void cro_target_Battle_animate_0011f0(void *,void *,void *,int,float,float,float,float,int);
extern "C" void cro_target_Battle_configure_03584c(void *,int,int,int,int);
extern "C" void cro_target_Battle_pitch_000930(unsigned,int,float);
extern "C" void cro_target_Battle_volume_000928(unsigned,float);
extern "C" void cro_target_Battle_resource_001230(void *,int,int,void *,void *);
extern "C" void cro_target_Battle_message_072264(void *,int,int,...);
extern "C" void cro_target_Battle_publish_07790c(void *,void *,int);
extern "C" void cro_target_Battle_template_091260(void *,int,int);
extern "C" void cro_target_Battle_argument_091228(void *,int);
extern "C" void cro_target_Battle_publish_0790ec(void *,void *,int);
extern "C" void cro_target_Battle_message_0792bc(void *);
extern "C" void cro_target_Battle_configure_069e18(void *,int,int,int);
extern "C" void cro_target_Battle_reset_076de0(void *);
extern "C" void cro_target_Battle_reset_074f28(void *,int);
extern "C" void **cro_target_Battle_group_06dc18(void *,int,int *);
extern "C" void **cro_target_Battle_group_06c9e4(void *,int,int *);
extern "C" void *cro_target_Battle_model_000998(void *);
extern "C" void cro_target_Battle_cry_000ab0(int,unsigned short,unsigned char,int,int);
extern "C" int cro_target_Battle_has_0907fc(void *,int);
extern "C" int cro_target_Battle_notify_080b94(int,int);
extern "C" void *cro_target_Battle_packet_0855a8(void *,int,int);
extern "C" void cro_target_Battle_message_07d70c(void *,int,unsigned short);
extern "C" void cro_target_Battle_argument_07d678(void *,int);
extern "C" void cro_target_Battle_submit_07ac90(void *,void *);
extern "C" void *cro_target_Battle_entry_090034(void *,int);
extern "C" unsigned short cro_target_Battle_priority_018d1c(void *,void *,int);
extern "C" int cro_target_Battle_check_092144(void *,int,int);
extern "C" unsigned short cro_address_Battle_05ca70[];
extern "C" int cro_target_Battle_resource_07addc(void *,int,int);
extern "C" void cro_target_Battle_resolve_073bb0(void *,ModelMove *,Vector *,Vector *,Vector *,int);
extern "C" void *cro_target_Battle_resource_000f20(void *,int,int,int);
extern "C" void cro_target_Battle_camera_0731c0(void *,void *,void *,int);
extern "C" void cro_target_Battle_ready_073b48(void *);
extern "C" void cro_target_Battle_position_069e94(void *,Vector *,int,int,Vector *,int);
extern "C" float cro_target_Battle_angle_000960(float,float);
extern "C" void cro_target_Battle_rotate_06a008(void *,void *,void *,const Vector *,float,const Vector *,int,int);
extern "C" int cro_target_Battle_resource_07b254(void *,int,unsigned short);
extern "C" int cro_target_Battle_resolve_0010f8(void *,int,int);
extern "C" void cro_target_Battle_config_06ae50(EffectConfiguration *);
extern "C" void **cro_target_Battle_array_000798(unsigned,void *);
extern "C" void cro_target_Battle_remove_000a50(void *,void *);
extern "C" void cro_target_Battle_release_0008e8(void *);
extern "C" void *cro_target_Battle_allocate_000210(unsigned,void *);
extern "C" void *cro_target_Battle_construct_001188(void *);
extern "C" void cro_target_Battle_attach_000800(void *,void *,int);
extern "C" void cro_target_Battle_initialize_001238(void *,EffectConfiguration *,EffectResources *);
extern "C" void cro_target_Battle_schedule_001198(void *,void *,void *,int);
// Batch source.
// CRO file offset 0x5bf6c. Reset selected actor translation.
extern "C" void battle_selected_actor_reset(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    void *heap=method<Query>(state,324)(state);
    void *volatile *owner=&state;
    struct ResetRequest {int selector;Vector position;} request;
    cro_target_Battle_read_0005b0(reader,&request.selector,1);
    int count=1;
    if(request.selector==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,request.selector,i);
        void *actor=field<void *>(state,240+slot*4);
        volatile Vector *initial=&request.position;
        initial->x=0.0f;initial->y=0.0f;initial->z=0.0f;
        if(duration){
            Vector *position=method<Vector *(*)(void *)>(actor,24)(actor);
            cro_target_Battle_reset_000dc8(field<void *>(*owner,224),heap,actor,position,&request.position,duration,0);
        }else{
            Vector value;
            volatile Vector *reset=&value;
            reset->x=0.0f;reset->y=0.0f;reset->z=0.0f;
            method<void (*)(void *,const Vector *)>(actor,28)(actor,&value);
        }
    }
}
// CRO file offset 0x5c098. Animate selected actors with side-dependent angles and easing.
extern "C" void battle_actor_motion_easing(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    void *heap=method<Query>(state,324)(state);
    int selector,mode;
    unsigned char relative;
    float from,to,angle_from,angle_to;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_000f18(reader,&from,1);
    cro_target_Battle_read_000f18(reader,&to,1);
    cro_target_Battle_read_000f18(reader,&angle_from,1);
    cro_target_Battle_read_000f18(reader,&angle_to,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    int slot=cro_target_Battle_slot_07b448(state,selector,0);
    int side=cro_target_Battle_comparison_06ae28(state,selector);
    if(relative&&cro_target_Battle_side_076348(state,slot,side)&&(mode==0||mode==3)){
        angle_from+=0.5f;angle_to+=0.5f;
    }
    int easing;
    switch(mode){
    case 0:easing=0;break;
    case 1:easing=1;break;
    case 2:easing=2;break;
    case 3:easing=3;break;
    case 4:easing=4;break;
    default:cro_target_Battle_assert_000188(0,0,0,0);easing=0;break;
    }
    int count=1;
    if(selector==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selector,i);
        cro_target_Battle_animate_0011f0(field<void *>(state,224),heap,field<void *>(state,240+slot*4),duration,from,to,angle_from*360.0f,angle_to*360.0f,easing);
    }
}
// CRO file offset 0x5c2ac. Apply actor sound with pitch and gain.
extern "C" void battle_actor_sound_command(void *reader,void *state)
{
    int selector,command,pitch,volume;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&command,1);
    cro_target_Battle_read_0005b0(reader,&pitch,1);
    cro_target_Battle_read_0005b0(reader,&volume,1);
    unsigned slot=cro_target_Battle_slot_07b448(state,selector,0);
    float gain=volume<0?0.5f+static_cast<float>(volume+127)*0.5f*(1.0f/127.0f):1.0f+static_cast<float>(volume)*(1.0f/127.0f);
    float pitch_factor=static_cast<float>(pitch)*(1.0f/127.0f);
    cro_target_Battle_configure_03584c(state,slot,command,1,1);
    unsigned channel=slot>>1;
    cro_target_Battle_pitch_000930(channel,0,pitch_factor);
    cro_target_Battle_volume_000928(channel,gain);
}
// CRO file offset 0x5c3a8. Register a scene resource with its owner context.
extern "C" void battle_register_scene_resource(void *reader,void *state)
{
    int id;
    cro_target_Battle_read_0005b0(reader,&id,1);
    int key=id;
    __schedule_barrier();
    id=key;
    cro_target_Battle_resource_001230(field<void *>(state,236),87,id,field<void *>(state,148),field<void *>(state,296));
}
// CRO file offset 0x5c44c. Dispatch scripted messages and scene model notices.
extern "C" void battle_script_message_notice(void *reader,void *state,Command *command)
{
    int mode,argument;
    Vector unused={0,0,0};
    cro_target_Battle_read_0005b0(reader,&mode,1);
    cro_target_Battle_read_0005b0(reader,&argument,1);
    cro_target_Battle_read_000ee8(reader,&unused,1);
    if(method<Check>(state,28)(state))return;
    switch(mode){
    case 1:{
        int first=cro_target_Battle_slot_07b448(state,0,0);
        int second=cro_target_Battle_slot_07b448(state,1,0);
        void *left=method<Slot>(state,44)(state,first);
        void *right=method<Slot>(state,44)(state,second);
        unsigned message[9];
        if(argument==0){
            cro_target_Battle_template_091260(message,4,2632);
            cro_target_Battle_argument_091228(message,field<unsigned char>(left,25));
            cro_target_Battle_argument_091228(message,658);
            cro_target_Battle_publish_0790ec(field<void *>(state,216),message,0);
        }else if(argument==1){
            cro_target_Battle_template_091260(message,2,1684);
            cro_target_Battle_argument_091228(message,field<unsigned char>(left,25));
            cro_target_Battle_publish_0790ec(field<void *>(state,216),message,0);
        }else if(argument==2){
            cro_target_Battle_message_072264(field<void *>(state,672),1,1,field<unsigned char>(right,25));
            cro_target_Battle_publish_07790c(field<void *>(state,216),field<void *>(state,672),0);
        }else if(argument==3){
            int slot=method<Index>(state,164)(state,0);
            cro_target_Battle_message_072264(field<void *>(state,672),9,1,slot);
            cro_target_Battle_publish_07790c(field<void *>(state,216),field<void *>(state,672),0);
        }else if(argument==4){
            cro_target_Battle_message_072264(field<void *>(state,672),13,1,field<unsigned char>(left,25));
            cro_target_Battle_publish_07790c(field<void *>(state,216),field<void *>(state,672),0);
        }else if(argument==5){
            int name=field<unsigned char>(left,25);
            int slot=method<Index>(state,164)(state,0);
            cro_target_Battle_message_072264(field<void *>(state,672),16,2,slot,name);
            cro_target_Battle_publish_07790c(field<void *>(state,216),field<void *>(state,672),0);
        }
        break;
    }
    case 2:
        cro_target_Battle_message_0792bc(field<void *>(state,216));break;
    case 3:{
        int slot;
        if(argument)slot=cro_target_Battle_slot_07b448(state,1,0);
        else slot=cro_target_Battle_slot_07b448(state,0,0);
        void *actor=method<Slot>(state,44)(state,slot);
        cro_target_Battle_cry_000ab0(0,field<unsigned short>(actor,12),field<unsigned char>(actor,569),1,0);
        break;
    }
    case 5:{
        int slot=cro_target_Battle_slot_07b448(state,0,0);
        cro_target_Battle_configure_069e18(state,slot,1,1);
        break;
    }
    case 100:
        cro_target_Battle_reset_076de0(state);
        field<unsigned char>(field<void *>(state,240),241)=0;
        field<unsigned char>(field<void *>(state,244),241)=0;
        field<unsigned char>(field<void *>(state,248),241)=0;
        field<unsigned char>(field<void *>(state,252),241)=0;
        for(int i=0;i<4;++i){
            if(field<void *>(state,256+i*4)){
                field<unsigned char>(field<void *>(state,256+i*4),816)=0;
                void *actor=field<void *>(state,256+i*4);
                method<Setting>(actor,136)(actor,1);
                cro_target_Battle_reset_074f28(state,i);
            }
        }
        break;
    case 101:{
        int count;
        void **actors=cro_target_Battle_group_06dc18(field<void *>(state,340),command->group,&count);
        for(int i=0;i<count;++i){
            void *model=cro_target_Battle_model_000998(actors[i]);
            method<void (*)(void *,int,int,float)>(model,68)(model,0,31,static_cast<float>(argument));
        }
        break;
    }
    }
}
// CRO file offset 0x5c8a0. Queue a message for the participant's active item.
extern "C" void battle_participant_item_notice(void *state,void *actor)
{
    if(!cro_target_Battle_has_0907fc(actor,21))return;
    if(!cro_target_Battle_notify_080b94(70,1))return;
    unsigned char slot=field<unsigned char>(actor,25);
    void *packet=cro_target_Battle_packet_0855a8(state,3,slot);
    cro_target_Battle_message_07d70c(static_cast<char *>(packet)+4,2,992);
    cro_target_Battle_argument_07d678(static_cast<char *>(packet)+4,slot);
    cro_target_Battle_submit_07ac90(state,packet);
}
// CRO file offset 0x5c960. Sort selected entries by action priority.
extern "C" void battle_sort_actor_priority(void *state,unsigned char *slots,unsigned count,int code,int modifier)
{
    if(count>=6){cro_target_Battle_assert_000188(0,0,0,0);return;}
    unsigned short *priorities=cro_address_Battle_05ca70;
    for(unsigned i=0;i<count;++i){
        void *entry=cro_target_Battle_entry_090034(state,slots[i]);
        priorities[i]=cro_target_Battle_priority_018d1c(state,entry,1);
        if(modifier&&cro_target_Battle_check_092144(field<void *>(state,4),code,slots[i]))priorities[i]+=5;
    }
    for(unsigned i=0;i<count;++i){
        for(unsigned j=i+1;j<count;++j){
            unsigned short first=priorities[i],second=priorities[j];
            if(second<first){
                priorities[i]=second;priorities[j]=first;
                unsigned char other=slots[j],current=slots[i];
                slots[i]=other;slots[j]=current;
            }
        }
    }
}
// CRO file offset 0x5ca74. Pack a fixed effect argument.
extern "C" void battle_pack_fixed_effect(unsigned *output,unsigned slot,unsigned upper,unsigned lower)
{
    union PackedEffect {
        struct {unsigned kind:3,slot:5,upper:6,lower:16,reserved:2;unsigned secondary;} fields;
        unsigned words[2];
    } packed;
    packed.words[0]=0;packed.words[1]=0;
    packed.fields.slot=slot;packed.fields.kind=1;packed.fields.upper=upper;packed.fields.lower=lower;
    output[0]=packed.words[0];output[1]=packed.words[1];
}
// CRO file offset 0x5cac0. Load camera resources and resolve the requested camera anchor.
extern "C" void battle_camera_resource_anchor(void *reader,void *state)
{
    ModelMove move;
    move.position.x=0.0f;move.position.y=0.0f;move.position.z=0.0f;
    int primary,secondary,selector;
    cro_target_Battle_read_0005b0(reader,&primary,1);
    cro_target_Battle_read_0005b0(reader,&secondary,1);
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&move.method,1);
    cro_target_Battle_read_000ee8(reader,&move.position,1);
    cro_target_Battle_read_0005b0(reader,&move.parameters[1],1);
    cro_target_Battle_read_0005b0(reader,&move.parameters[2],1);
    cro_target_Battle_read_0005b0(reader,&move.parameters[4],1);
    move.parameters[3]=move.parameters[4];
    cro_target_Battle_read_000e80(reader,&move.flags,1);
    move.parameters[0]=0;
    move.slot=cro_target_Battle_slot_07b448(state,selector,0);
    move.comparison=cro_target_Battle_comparison_06ae28(state,selector);
    secondary=cro_target_Battle_resource_07addc(state,secondary,0);
    Vector position={0,0,0},rotation={0,0,0},scale={0,0,0};
    cro_target_Battle_resolve_073bb0(state,&move,&position,&rotation,&scale,1);
    void *first=cro_target_Battle_resource_000f20(field<void *>(state,236),87,primary,0);
    void *second=cro_target_Battle_resource_000f20(field<void *>(state,236),87,secondary,0);
    cro_target_Battle_camera_0731c0(field<void *>(state,180),first,second,0);
    field<Vector>(field<void *>(state,180),116)=position;
    if(move.parameters[1]){
        void *camera=field<void *>(state,180);
        field<unsigned char>(camera,144)=cro_target_Battle_side_076348(state,move.slot,move.comparison);
    }
    field<float>(field<void *>(state,180),128)=rotation.y*(-0.01745329424738884f);
    field<Vector>(field<void *>(state,180),132)=scale;
    cro_target_Battle_ready_073b48(state);
}
// CRO file offset 0x5cce4. Rotate camera toward a selected actor.
extern "C" void battle_camera_rotate_toward_actor(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    int selector,mode;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
    int slot=cro_target_Battle_slot_07b448(state,selector,0);
    Vector actor={0,0,0};
    Vector position=field<Vector>(field<void *>(state,180),60);
    Vector direction=field<Vector>(field<void *>(state,180),72);
    cro_target_Battle_position_069e94(state,&position,slot,0,&actor,0);
    float angle=cro_target_Battle_angle_000960(direction.x-position.x,direction.z-position.z)*1.40625f-actor.y;
    if(angle>180.0f)angle-=360.0f;
    if(angle<-180.0f)angle+=360.0f;
    void *heap=method<Query>(state,324)(state);
    cro_target_Battle_rotate_06a008(field<void *>(state,224),heap,state,&position,angle*0.01745329238474369f,&direction,mode,duration);
}
// CRO file offset 0x5ce54. Configure group effect motion mode and vector.
extern "C" void battle_effect_group_motion_parameters(void *reader,void *state,Command *command)
{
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
// CRO file offset 0x5cf30. Create a group of configured effect actors.
extern "C" void battle_create_configured_effect_group(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    int group=command->group;
    Vector position={0,0,0};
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


extern "C" void battle_capture_script_message_notice(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    void *reader = incoming_reader;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    Command *command = incoming_command;
    __schedule_barrier();

    int mode,argument;
    Vector unused={0,0,0};
    cro_target_Battle_read_0005b0(reader,&mode,1);
    cro_target_Battle_read_0005b0(reader,&argument,1);
    cro_target_Battle_read_000ee8(reader,&unused,1);
    if(method<Check>(state,28)(state))return;
    switch(mode){
    case 1:{
        int first=cro_target_Battle_slot_07b448(state,0,0);
        int second=cro_target_Battle_slot_07b448(state,1,0);
        void *left=method<Slot>(state,44)(state,first);
        void *right=method<Slot>(state,44)(state,second);
        unsigned message[9];
        if(argument==0){
            cro_target_Battle_template_091260(message,4,2632);
            cro_target_Battle_argument_091228(message,field<unsigned char>(left,25));
            cro_target_Battle_argument_091228(message,658);
            cro_target_Battle_publish_0790ec(field<void *>(state,216),message,0);
        }else if(argument==1){
            cro_target_Battle_template_091260(message,2,1684);
            cro_target_Battle_argument_091228(message,field<unsigned char>(left,25));
            cro_target_Battle_publish_0790ec(field<void *>(state,216),message,0);
        }else if(argument==2){
            cro_target_Battle_message_072264(field<void *>(state,672),1,1,field<unsigned char>(right,25));
            cro_target_Battle_publish_07790c(field<void *>(state,216),field<void *>(state,672),0);
        }else if(argument==3){
            int slot=method<Index>(state,164)(state,0);
            cro_target_Battle_message_072264(field<void *>(state,672),9,1,slot);
            cro_target_Battle_publish_07790c(field<void *>(state,216),field<void *>(state,672),0);
        }else if(argument==4){
            cro_target_Battle_message_072264(field<void *>(state,672),13,1,field<unsigned char>(left,25));
            cro_target_Battle_publish_07790c(field<void *>(state,216),field<void *>(state,672),0);
        }else if(argument==5){
            int name=field<unsigned char>(left,25);
            int slot=method<Index>(state,164)(state,0);
            cro_target_Battle_message_072264(field<void *>(state,672),16,2,slot,name);
            cro_target_Battle_publish_07790c(field<void *>(state,216),field<void *>(state,672),0);
        }
        break;
    }
    case 2:
        cro_target_Battle_message_0792bc(field<void *>(state,216));break;
    case 3:{
        int slot;
        if(argument)slot=cro_target_Battle_slot_07b448(state,1,0);
        else slot=cro_target_Battle_slot_07b448(state,0,0);
        void *actor=method<Slot>(state,44)(state,slot);
        cro_target_Battle_cry_000ab0(0,field<unsigned short>(actor,12),field<unsigned char>(actor,569),1,0);
        break;
    }
    case 5:{
        int slot=cro_target_Battle_slot_07b448(state,0,0);
        cro_target_Battle_configure_069e18(state,slot,1,1);
        break;
    }
    case 100:
        cro_target_Battle_reset_076de0(state);
        field<unsigned char>(field<void *>(state,240),241)=0;
        field<unsigned char>(field<void *>(state,244),241)=0;
        field<unsigned char>(field<void *>(state,248),241)=0;
        field<unsigned char>(field<void *>(state,252),241)=0;
        for(int i=0;i<4;++i){
            if(field<void *>(state,256+i*4)){
                field<unsigned char>(field<void *>(state,256+i*4),816)=0;
                void *actor=field<void *>(state,256+i*4);
                method<Setting>(actor,136)(actor,1);
                cro_target_Battle_reset_074f28(state,i);
            }
        }
        break;
    case 101:{
        int count;
        void **actors=cro_target_Battle_group_06dc18(field<void *>(state,340),command->group,&count);
        for(int i=0;i<count;++i){
            void *model=cro_target_Battle_model_000998(actors[i]);
            method<void (*)(void *,int,int,float)>(model,68)(model,0,31,static_cast<float>(argument));
        }
        break;
    }
    }
}

extern "C" void battle_capture_selected_actor_reset(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    void *reader = incoming_reader;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    Command *command = incoming_command;
    __schedule_barrier();

    int duration=command->end-command->start;
    void *heap=method<Query>(state,324)(state);
    void *volatile *owner=&state;
    struct ResetRequest {int selector;Vector position;} request;
    cro_target_Battle_read_0005b0(reader,&request.selector,1);
    int count=1;
    if(request.selector==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,request.selector,i);
        void *actor=field<void *>(state,240+slot*4);
        volatile Vector *initial=&request.position;
        initial->x=0.0f;initial->y=0.0f;initial->z=0.0f;
        if(duration){
            Vector *position=method<Vector *(*)(void *)>(actor,24)(actor);
            cro_target_Battle_reset_000dc8(field<void *>(*owner,224),heap,actor,position,&request.position,duration,0);
        }else{
            Vector value;
            volatile Vector *reset=&value;
            reset->x=0.0f;reset->y=0.0f;reset->z=0.0f;
            method<void (*)(void *,const Vector *)>(actor,28)(actor,&value);
        }
    }
}

extern "C" void battle_capture_sort_actor_priority(void *incoming_state, unsigned char *incoming_slots, unsigned incoming_count, int incoming_code, int incoming_modifier)
{
    void *state = incoming_state;
    __schedule_barrier();
    unsigned char *slots = incoming_slots;
    __schedule_barrier();
    unsigned count = incoming_count;
    __schedule_barrier();
    int code = incoming_code;
    __schedule_barrier();
    int modifier = incoming_modifier;
    __schedule_barrier();

    if(count>=6){cro_target_Battle_assert_000188(0,0,0,0);return;}
    unsigned short *priorities=cro_address_Battle_05ca70;
    for(unsigned i=0;i<count;++i){
        void *entry=cro_target_Battle_entry_090034(state,slots[i]);
        priorities[i]=cro_target_Battle_priority_018d1c(state,entry,1);
        if(modifier&&cro_target_Battle_check_092144(field<void *>(state,4),code,slots[i]))priorities[i]+=5;
    }
    for(unsigned i=0;i<count;++i){
        for(unsigned j=i+1;j<count;++j){
            unsigned short first=priorities[i],second=priorities[j];
            if(second<first){
                priorities[i]=second;priorities[j]=first;
                unsigned char other=slots[j],current=slots[i];
                slots[i]=other;slots[j]=current;
            }
        }
    }
}

extern "C" void battle_capture_reverse_create_configured_effect_group(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    Command *command = incoming_command;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    int duration=command->end-command->start;
    int group=command->group;
    Vector position={0,0,0};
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

extern "C" void battle_capture_reverse_script_message_notice(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    Command *command = incoming_command;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    int mode,argument;
    Vector unused={0,0,0};
    cro_target_Battle_read_0005b0(reader,&mode,1);
    cro_target_Battle_read_0005b0(reader,&argument,1);
    cro_target_Battle_read_000ee8(reader,&unused,1);
    if(method<Check>(state,28)(state))return;
    switch(mode){
    case 1:{
        int first=cro_target_Battle_slot_07b448(state,0,0);
        int second=cro_target_Battle_slot_07b448(state,1,0);
        void *left=method<Slot>(state,44)(state,first);
        void *right=method<Slot>(state,44)(state,second);
        unsigned message[9];
        if(argument==0){
            cro_target_Battle_template_091260(message,4,2632);
            cro_target_Battle_argument_091228(message,field<unsigned char>(left,25));
            cro_target_Battle_argument_091228(message,658);
            cro_target_Battle_publish_0790ec(field<void *>(state,216),message,0);
        }else if(argument==1){
            cro_target_Battle_template_091260(message,2,1684);
            cro_target_Battle_argument_091228(message,field<unsigned char>(left,25));
            cro_target_Battle_publish_0790ec(field<void *>(state,216),message,0);
        }else if(argument==2){
            cro_target_Battle_message_072264(field<void *>(state,672),1,1,field<unsigned char>(right,25));
            cro_target_Battle_publish_07790c(field<void *>(state,216),field<void *>(state,672),0);
        }else if(argument==3){
            int slot=method<Index>(state,164)(state,0);
            cro_target_Battle_message_072264(field<void *>(state,672),9,1,slot);
            cro_target_Battle_publish_07790c(field<void *>(state,216),field<void *>(state,672),0);
        }else if(argument==4){
            cro_target_Battle_message_072264(field<void *>(state,672),13,1,field<unsigned char>(left,25));
            cro_target_Battle_publish_07790c(field<void *>(state,216),field<void *>(state,672),0);
        }else if(argument==5){
            int name=field<unsigned char>(left,25);
            int slot=method<Index>(state,164)(state,0);
            cro_target_Battle_message_072264(field<void *>(state,672),16,2,slot,name);
            cro_target_Battle_publish_07790c(field<void *>(state,216),field<void *>(state,672),0);
        }
        break;
    }
    case 2:
        cro_target_Battle_message_0792bc(field<void *>(state,216));break;
    case 3:{
        int slot;
        if(argument)slot=cro_target_Battle_slot_07b448(state,1,0);
        else slot=cro_target_Battle_slot_07b448(state,0,0);
        void *actor=method<Slot>(state,44)(state,slot);
        cro_target_Battle_cry_000ab0(0,field<unsigned short>(actor,12),field<unsigned char>(actor,569),1,0);
        break;
    }
    case 5:{
        int slot=cro_target_Battle_slot_07b448(state,0,0);
        cro_target_Battle_configure_069e18(state,slot,1,1);
        break;
    }
    case 100:
        cro_target_Battle_reset_076de0(state);
        field<unsigned char>(field<void *>(state,240),241)=0;
        field<unsigned char>(field<void *>(state,244),241)=0;
        field<unsigned char>(field<void *>(state,248),241)=0;
        field<unsigned char>(field<void *>(state,252),241)=0;
        for(int i=0;i<4;++i){
            if(field<void *>(state,256+i*4)){
                field<unsigned char>(field<void *>(state,256+i*4),816)=0;
                void *actor=field<void *>(state,256+i*4);
                method<Setting>(actor,136)(actor,1);
                cro_target_Battle_reset_074f28(state,i);
            }
        }
        break;
    case 101:{
        int count;
        void **actors=cro_target_Battle_group_06dc18(field<void *>(state,340),command->group,&count);
        for(int i=0;i<count;++i){
            void *model=cro_target_Battle_model_000998(actors[i]);
            method<void (*)(void *,int,int,float)>(model,68)(model,0,31,static_cast<float>(argument));
        }
        break;
    }
    }
}

extern "C" void battle_capture_reverse_actor_motion_easing(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    Command *command = incoming_command;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    int duration=command->end-command->start;
    void *heap=method<Query>(state,324)(state);
    int selector,mode;
    unsigned char relative;
    float from,to,angle_from,angle_to;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_000f18(reader,&from,1);
    cro_target_Battle_read_000f18(reader,&to,1);
    cro_target_Battle_read_000f18(reader,&angle_from,1);
    cro_target_Battle_read_000f18(reader,&angle_to,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    int slot=cro_target_Battle_slot_07b448(state,selector,0);
    int side=cro_target_Battle_comparison_06ae28(state,selector);
    if(relative&&cro_target_Battle_side_076348(state,slot,side)&&(mode==0||mode==3)){
        angle_from+=0.5f;angle_to+=0.5f;
    }
    int easing;
    switch(mode){
    case 0:easing=0;break;
    case 1:easing=1;break;
    case 2:easing=2;break;
    case 3:easing=3;break;
    case 4:easing=4;break;
    default:cro_target_Battle_assert_000188(0,0,0,0);easing=0;break;
    }
    int count=1;
    if(selector==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selector,i);
        cro_target_Battle_animate_0011f0(field<void *>(state,224),heap,field<void *>(state,240+slot*4),duration,from,to,angle_from*360.0f,angle_to*360.0f,easing);
    }
}

extern "C" void battle_capture_reverse_actor_sound_command(void *incoming_reader, void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    int selector,command,pitch,volume;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&command,1);
    cro_target_Battle_read_0005b0(reader,&pitch,1);
    cro_target_Battle_read_0005b0(reader,&volume,1);
    unsigned slot=cro_target_Battle_slot_07b448(state,selector,0);
    float gain=volume<0?0.5f+static_cast<float>(volume+127)*0.5f*(1.0f/127.0f):1.0f+static_cast<float>(volume)*(1.0f/127.0f);
    float pitch_factor=static_cast<float>(pitch)*(1.0f/127.0f);
    cro_target_Battle_configure_03584c(state,slot,command,1,1);
    unsigned channel=slot>>1;
    cro_target_Battle_pitch_000930(channel,0,pitch_factor);
    cro_target_Battle_volume_000928(channel,gain);
}

extern "C" void battle_capture_reverse_sort_actor_priority(void *incoming_state, unsigned char *incoming_slots, unsigned incoming_count, int incoming_code, int incoming_modifier)
{
    int modifier = incoming_modifier;
    __schedule_barrier();
    int code = incoming_code;
    __schedule_barrier();
    unsigned count = incoming_count;
    __schedule_barrier();
    unsigned char *slots = incoming_slots;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();

    if(count>=6){cro_target_Battle_assert_000188(0,0,0,0);return;}
    unsigned short *priorities=cro_address_Battle_05ca70;
    for(unsigned i=0;i<count;++i){
        void *entry=cro_target_Battle_entry_090034(state,slots[i]);
        priorities[i]=cro_target_Battle_priority_018d1c(state,entry,1);
        if(modifier&&cro_target_Battle_check_092144(field<void *>(state,4),code,slots[i]))priorities[i]+=5;
    }
    for(unsigned i=0;i<count;++i){
        for(unsigned j=i+1;j<count;++j){
            unsigned short first=priorities[i],second=priorities[j];
            if(second<first){
                priorities[i]=second;priorities[j]=first;
                unsigned char other=slots[j],current=slots[i];
                slots[i]=other;slots[j]=current;
            }
        }
    }
}

extern "C" void battle_capture_reverse_participant_item_notice(void *incoming_state, void *incoming_actor)
{
    void *actor = incoming_actor;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();

    if(!cro_target_Battle_has_0907fc(actor,21))return;
    if(!cro_target_Battle_notify_080b94(70,1))return;
    unsigned char slot=field<unsigned char>(actor,25);
    void *packet=cro_target_Battle_packet_0855a8(state,3,slot);
    cro_target_Battle_message_07d70c(static_cast<char *>(packet)+4,2,992);
    cro_target_Battle_argument_07d678(static_cast<char *>(packet)+4,slot);
    cro_target_Battle_submit_07ac90(state,packet);
}


extern "C" void battle_stage_actor_sound_command(void *incoming_reader, void *incoming_state)
{
    void *state = incoming_state;
    void *reader = incoming_reader;
    __schedule_barrier();

    int selector,command,pitch,volume;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&command,1);
    cro_target_Battle_read_0005b0(reader,&pitch,1);
    cro_target_Battle_read_0005b0(reader,&volume,1);
    unsigned slot=cro_target_Battle_slot_07b448(state,selector,0);
    float gain=volume<0?0.5f+static_cast<float>(volume+127)*0.5f*(1.0f/127.0f):1.0f+static_cast<float>(volume)*(1.0f/127.0f);
    float pitch_factor=static_cast<float>(pitch)*(1.0f/127.0f);
    cro_target_Battle_configure_03584c(state,slot,command,1,1);
    unsigned channel=slot>>1;
    cro_target_Battle_pitch_000930(channel,0,pitch_factor);
    cro_target_Battle_volume_000928(channel,gain);
}

extern "C" void battle_schedule_create_configured_effect_group(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    __schedule_barrier();
    int group=command->group;
    Vector position={0,0,0};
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


extern "C" void battle_volatile_fields_create_configured_effect_group(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    int group=command->group;
    Vector position={0,0,0};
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
    resources.resource=field<void * volatile>(state,144);
    resources.parent=field<void * volatile>(state,148);
    resources.motion=motion;resources.mode=mode;resources.position=position;
    resources.resource_id=cro_target_Battle_resolve_0010f8(field<void * volatile>(state,236),87,resource);
    EffectConfiguration config;
    cro_target_Battle_config_06ae50(&config);
    config.heap=method<Query>(state,324)(state);config.scene=field<void * volatile>(state,220);
    config.mode=config_mode;config.reserved=0;config.first=first;config.second=second;
    config.third=third;config.fourth=fourth;config.fifth=fifth;config.sixth=sixth;config.seventh=seventh;
    config.position=position;config.start=start;config.end=end;config.extra=extra;
    void *heap=method<Query>(state,324)(state);
    int count=1;
    if(selector==1)count=cro_target_Battle_count_070790(state,1);
    void **actors=cro_target_Battle_array_000798(count*4,heap);
    void *manager=field<void * volatile>(state,220);
    GroupList *groups=field<GroupList * volatile>(state,348);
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
    groups=field<GroupList * volatile>(state,348);
    for(int i=0;i<groups->size;++i){
        if(!groups->actors[i]){
            groups->actors[i]=actors;groups->counts[i]=count;groups->ids[i]=group;break;
        }
    }
    for(int i=0;i<count;++i){
        void *actor=cro_target_Battle_allocate_000210(616,heap);
        if(actor)actor=cro_target_Battle_construct_001188(actor);
        actors[i]=actor;
        cro_target_Battle_attach_000800(field<void * volatile>(state,220),actor,64);
        cro_target_Battle_initialize_001238(actors[i],&config,&resources);
        cro_target_Battle_schedule_001198(field<void * volatile>(state,224),heap,actors[i],duration);
    }
}

extern "C" void battle_volatile_repeated_create_configured_effect_group(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    int group=command->group;
    Vector position={0,0,0};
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
    config.heap=method<Query>(state,324)(state);config.scene=field<void * volatile>(state,220);
    config.mode=config_mode;config.reserved=0;config.first=first;config.second=second;
    config.third=third;config.fourth=fourth;config.fifth=fifth;config.sixth=sixth;config.seventh=seventh;
    config.position=position;config.start=start;config.end=end;config.extra=extra;
    void *heap=method<Query>(state,324)(state);
    int count=1;
    if(selector==1)count=cro_target_Battle_count_070790(state,1);
    void **actors=cro_target_Battle_array_000798(count*4,heap);
    void *manager=field<void * volatile>(state,220);
    GroupList *groups=field<GroupList * volatile>(state,348);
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
    groups=field<GroupList * volatile>(state,348);
    for(int i=0;i<groups->size;++i){
        if(!groups->actors[i]){
            groups->actors[i]=actors;groups->counts[i]=count;groups->ids[i]=group;break;
        }
    }
    for(int i=0;i<count;++i){
        void *actor=cro_target_Battle_allocate_000210(616,heap);
        if(actor)actor=cro_target_Battle_construct_001188(actor);
        actors[i]=actor;
        cro_target_Battle_attach_000800(field<void * volatile>(state,220),actor,64);
        cro_target_Battle_initialize_001238(actors[i],&config,&resources);
        cro_target_Battle_schedule_001198(field<void *>(state,224),heap,actors[i],duration);
    }
}

extern "C" void battle_volatile_repeated_camera_resource_anchor(void *reader,void *state)
{
    ModelMove move;
    move.position.x=0.0f;move.position.y=0.0f;move.position.z=0.0f;
    int primary,secondary,selector;
    cro_target_Battle_read_0005b0(reader,&primary,1);
    cro_target_Battle_read_0005b0(reader,&secondary,1);
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&move.method,1);
    cro_target_Battle_read_000ee8(reader,&move.position,1);
    cro_target_Battle_read_0005b0(reader,&move.parameters[1],1);
    cro_target_Battle_read_0005b0(reader,&move.parameters[2],1);
    cro_target_Battle_read_0005b0(reader,&move.parameters[4],1);
    move.parameters[3]=move.parameters[4];
    cro_target_Battle_read_000e80(reader,&move.flags,1);
    move.parameters[0]=0;
    move.slot=cro_target_Battle_slot_07b448(state,selector,0);
    move.comparison=cro_target_Battle_comparison_06ae28(state,selector);
    secondary=cro_target_Battle_resource_07addc(state,secondary,0);
    Vector position={0,0,0},rotation={0,0,0},scale={0,0,0};
    cro_target_Battle_resolve_073bb0(state,&move,&position,&rotation,&scale,1);
    void *first=cro_target_Battle_resource_000f20(field<void * volatile>(state,236),87,primary,0);
    void *second=cro_target_Battle_resource_000f20(field<void * volatile>(state,236),87,secondary,0);
    cro_target_Battle_camera_0731c0(field<void * volatile>(state,180),first,second,0);
    field<Vector>(field<void * volatile>(state,180),116)=position;
    if(move.parameters[1]){
        void *camera=field<void * volatile>(state,180);
        field<unsigned char>(camera,144)=cro_target_Battle_side_076348(state,move.slot,move.comparison);
    }
    field<float>(field<void * volatile>(state,180),128)=rotation.y*(-0.01745329424738884f);
    field<Vector>(field<void * volatile>(state,180),132)=scale;
    cro_target_Battle_ready_073b48(state);
}
