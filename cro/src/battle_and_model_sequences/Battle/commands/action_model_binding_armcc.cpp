#include "../../../leaf_fields.hpp"
using cro::field;
template<class T> inline T method(void *object,unsigned offset){return field<T>(field<void *>(object,0),offset);}
typedef void (*Action)(void *);
typedef void *(*Query)(void *);
typedef void (*Setting)(void *,int);
struct Vector {float x,y,z;};
struct Transform {Vector position;float factor;};
struct Command {int operation,start,end,group;};
struct MessageRow {unsigned short id;short single,paired;};
struct ResourceData {unsigned storage[7];};
extern "C" const MessageRow cro_address_Battle_058264[];
extern "C" int cro_address_Battle_058558;
extern "C" void *cro_address_Battle_05855c;
extern "C" void *cro_address_Battle_058560;
extern "C" void cro_target_Battle_message_07d70c(void *,int,unsigned short);
extern "C" void cro_target_Battle_argument_07d678(void *,int);
extern "C" int cro_target_Battle_item_08daec(void *);
extern "C" int cro_target_Battle_index_085a08(int);
extern "C" int cro_target_Battle_update_092144(void *,int,int);
extern "C" int cro_target_Battle_notify_080b94(int,int);
extern "C" void cro_target_Battle_read_0005b0(void *,void *,int);
extern "C" void cro_target_Battle_read_000e80(void *,void *,int);
extern "C" void cro_target_Battle_read_000ee8(void *,void *,int);
extern "C" void cro_target_Battle_read_000f18(void *,void *,int);
extern "C" void cro_target_Battle_read_0011e8(void *,void *,int,int);
extern "C" void *cro_target_Battle_actor_0769b0(void *,int);
extern "C" int cro_target_Battle_resource_07b1f8(void *,int,unsigned short);
extern "C" void *cro_target_Battle_resource_000f20(void *,int,int,int);
extern "C" void cro_target_Battle_construct_0011c8(ResourceData *);
extern "C" void cro_target_Battle_initialize_0011d0(ResourceData *,void *);
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" void *cro_target_Battle_create_0011d8(void *,ResourceData *);
extern "C" void *cro_target_Battle_model_000d10(void *,void *);
extern "C" void *cro_target_Battle_child_000880(void *,int);
extern "C" void *cro_target_Battle_child_000888(void *,int);
extern "C" void cro_target_Battle_destroy_0011e0(ResourceData *);
extern "C" void **cro_target_Battle_group_06dc18(void *,int,int *);
extern "C" void **cro_target_Battle_group_06c8f0(void *,int,int *);
extern "C" void cro_target_Battle_remove_000a50(void *,void *);
extern "C" void cro_target_Battle_attach_000800(void *,void *,int);
extern "C" void cro_target_Battle_move_000dc8(void *,void *,void *,const Vector *,const Vector *,int,int);
extern "C" void cro_target_Battle_animate_0011f0(void *,void *,void *,int,float,float,float,float,int);
extern "C" int cro_target_Battle_count_070790(void *,int);
extern "C" int cro_target_Battle_slot_07b448(void *,int,int);
extern "C" void cro_target_Battle_timed_075958(void *,int,int);
extern "C" void cro_target_Battle_animate_0011f8(void *,void *,void *,const Transform *,const Transform *,int);
extern "C" void cro_target_Battle_transform_001200(void *,const Transform *,int);
extern "C" void cro_target_Battle_group_06cad8(void *,int,int);
extern "C" void cro_target_Battle_configure_069e18(void *,int,int,int);
extern "C" void cro_target_Battle_configure_077070(void *,int,int,int);
extern "C" void cro_target_Battle_pitch_000930(unsigned,int,float);
extern "C" void cro_target_Battle_volume_000928(unsigned,float);
extern "C" void cro_target_Battle_change_033410(void *,int,int,int,int);
extern "C" int cro_target_Battle_selection_06a1f4(void *,int);
// Batch source.
// CRO file offset 0x5815c. Look up and construct an action message.
extern "C" int battle_lookup_action_message(unsigned id,void *item,void *actor,int partner,void *message)
{
    bool paired=partner!=0;
    for(unsigned i=0;i<17;++i){
        const MessageRow &row=cro_address_Battle_058264[i];
        if(row.id!=id)continue;
        int code=paired?row.paired:row.single;
        if(code<0)code=row.single;
        if(code<0)return 0;
        cro_target_Battle_message_07d70c(message,2,static_cast<unsigned short>(code));
        cro_target_Battle_argument_07d678(message,field<unsigned char>(actor,25));
        if(paired)cro_target_Battle_argument_07d678(message,partner);
        if(id==8)cro_target_Battle_argument_07d678(message,cro_target_Battle_item_08daec(item));
        else if(id==18)cro_target_Battle_argument_07d678(message,73);
        return 1;
    }
    return 0;
}
// CRO file offset 0x58300. Apply an actor update and return notification status.
extern "C" int battle_actor_update_notification_status(void *,void *entry,int command)
{
    unsigned char index=cro_target_Battle_index_085a08(2);
    if(cro_target_Battle_update_092144(field<void *>(entry,4),index,command)){
        if(cro_target_Battle_notify_080b94(87,1))return 1;
    }
    return 0;
}
// CRO file offset 0x58354. Load model attachment coordinates for a participant.
extern "C" void battle_participant_attachment_coordinates(void *reader,void *state)
{
    int slot,resource;signed char enabled;
    cro_target_Battle_read_0005b0(reader,&slot,1);
    cro_target_Battle_read_0005b0(reader,&resource,1);
    cro_target_Battle_read_000e80(reader,&enabled,1);
    void *actor=cro_target_Battle_actor_0769b0(state,slot);
    field<unsigned char>(actor,816)=enabled;
    if(!enabled)return;
    int index=cro_target_Battle_resource_07b1f8(state,resource,static_cast<unsigned short>(slot));
    void *data=cro_target_Battle_resource_000f20(field<void *>(state,236),87,index,0);
    ResourceData request;
    cro_target_Battle_construct_0011c8(&request);
    cro_target_Battle_initialize_0011d0(&request,data);
    void *allocator=field<void *>(state,104);
    if(cro_address_Battle_058558==0){
        if(cro_address_Battle_05855c)cro_target_Battle_assert_000188(0,0,0,0);
        if(!allocator)cro_target_Battle_assert_000188(0,0,0,0);
        cro_address_Battle_05855c=allocator;
    }
    ++cro_address_Battle_058558;
    void *node=cro_target_Battle_create_0011d8(cro_address_Battle_058560,&request);
    int remaining=--cro_address_Battle_058558;
    if(remaining==0)cro_address_Battle_05855c=0;
    if(remaining<0)cro_target_Battle_assert_000188(0,0,0,0);
    void *model=cro_target_Battle_model_000d10(field<void *>(state,104),node);
    if(cro_target_Battle_child_000880(model,2)&&cro_target_Battle_child_000888(cro_target_Battle_child_000880(model,2),0)){
        void *child=cro_target_Battle_child_000888(cro_target_Battle_child_000880(model,2),0);
        field<Vector>(actor,820)=field<Vector>(child,264);
    }
    if(model)method<Action>(model,4)(model);
    if(node)method<Action>(node,4)(node);
    cro_target_Battle_destroy_0011e0(&request);
}
// CRO file offset 0x58564. Bind a model group to another model group.
extern "C" void battle_attach_model_groups(void *reader,void *state,Command *command)
{
    int group=command->group;
    Vector position={0,0,0},rotation={0,0,0};
    int parent;
    char name[32];
    signed char first,second,third;
    cro_target_Battle_read_0005b0(reader,&parent,1);
    cro_target_Battle_read_0011e8(reader,name,32,1);
    cro_target_Battle_read_000e80(reader,&first,1);
    cro_target_Battle_read_000e80(reader,&second,1);
    cro_target_Battle_read_000e80(reader,&third,1);
    cro_target_Battle_read_000ee8(reader,&position,1);
    cro_target_Battle_read_000ee8(reader,&rotation,1);
    int count;
    void **actors=cro_target_Battle_group_06dc18(field<void *>(state,340),group,&count);
    if(parent==-1){
        for(int i=0;i<count;++i){
            void *actor=actors[i];
            method<void (*)(void *,void *,const char *,int,int,int)>(actor,172)(actor,0,0,0,0,0);
        }
        return;
    }
    int parent_count=0;
    void **parents=cro_target_Battle_group_06dc18(field<void *>(state,340),parent,&parent_count);
    if(count!=parent_count){cro_target_Battle_assert_000188(0,0,0,0);return;}
    for(int i=0;i<count;++i){
        void *actor=actors[i],*owner=parents[i];
        method<void (*)(void *,void *,const char *,int,int,int)>(actor,172)(actor,owner,name,first,second,third);
        Vector value=position;
        method<void (*)(void *,const Vector *)>(actor,28)(actor,&value);
        value=rotation;
        method<void (*)(void *,const Vector *)>(actor,108)(actor,&value);
        cro_target_Battle_remove_000a50(field<void *>(state,220),actor);
        cro_target_Battle_attach_000800(field<void *>(state,220),actor,field<int>(owner,136)+1);
    }
}
// CRO file offset 0x5878c. Reset the model group position.
extern "C" void battle_model_group_reset(void *,void *state,Command *command)
{
    int duration=command->end-command->start;
    int group=command->group;
    void *heap=method<Query>(state,324)(state);
    Vector zero={0,0,0};
    int count;
    void **actors=cro_target_Battle_group_06dc18(field<void *>(state,340),group,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        if(duration){
            Vector *position=method<Vector *(*)(void *)>(actor,24)(actor);
            cro_target_Battle_move_000dc8(field<void *>(state,224),heap,actor,position,&zero,duration,0);
        }else{
            Vector value=zero;
            method<void (*)(void *,const Vector *)>(actor,28)(actor,&value);
        }
    }
}
// CRO file offset 0x58880. Animate the model group using four motion arguments.
extern "C" void battle_model_group_motion(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    int group=command->group;
    void *heap=method<Query>(state,324)(state);
    struct MotionParameters {float start,end,angle_start,angle_end;int count,mode;} parameters;
    cro_target_Battle_read_000f18(reader,&parameters.start,1);
    cro_target_Battle_read_000f18(reader,&parameters.end,1);
    cro_target_Battle_read_000f18(reader,&parameters.angle_start,1);
    cro_target_Battle_read_000f18(reader,&parameters.angle_end,1);
    cro_target_Battle_read_0005b0(reader,&parameters.mode,1);
    int easing;
    switch(parameters.mode){
    case 0:easing=0;break;
    case 1:easing=1;break;
    case 2:easing=2;break;
    case 3:easing=3;break;
    case 4:easing=4;break;
    default:cro_target_Battle_assert_000188(0,0,0,0);easing=0;break;
    }
    void **actors=cro_target_Battle_group_06dc18(field<void *>(state,340),group,&parameters.count);
    for(int i=0;i<parameters.count;++i)
        cro_target_Battle_animate_0011f0(field<void *>(state,224),heap,actors[i],duration,parameters.start,parameters.end,parameters.angle_start*360.0f,parameters.angle_end*360.0f,easing);
}
// CRO file offset 0x589e0. Apply a timed change to each selected actor.
extern "C" void battle_timed_actor_change(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    int selector;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    method<Query>(state,324)(state);
    int count=1;
    if(selector==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selector,i);
        cro_target_Battle_timed_075958(state,slot,duration);
    }
}
// CRO file offset 0x58a78. Apply or interpolate actor transforms.
extern "C" void battle_actor_transform_pair(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    Vector start={0,0,0},end={0,0,0};
    float start_factor,end_factor;
    void *heap=method<Query>(state,324)(state);
    int selector;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_000ee8(reader,&start,1);
    cro_target_Battle_read_000f18(reader,&start_factor,1);
    cro_target_Battle_read_000ee8(reader,&end,1);
    cro_target_Battle_read_000f18(reader,&end_factor,1);
    Transform from={start,start_factor},to={end,end_factor};
    int count=1;
    if(selector==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selector,i);
        void *actor=field<void *>(state,240+slot*4);
        if(duration)cro_target_Battle_animate_0011f8(field<void *>(state,224),heap,actor,&from,&to,duration);
        else cro_target_Battle_transform_001200(actor,&to,3);
    }
}
// CRO file offset 0x58be4. Attach a group model to a source actor.
extern "C" void battle_group_model_attach(void *reader,void *state,Command *command)
{
    int group=command->group;
    Vector position={0,0,0};
    int kind,source;
    cro_target_Battle_read_0005b0(reader,&kind,1);
    cro_target_Battle_read_0005b0(reader,&source,1);
    cro_target_Battle_read_000ee8(reader,&position,1);
    void *actor=field<void *>(state,272+group*4);
    int count=0;
    void **sources;
    if(kind==0){
        if(!cro_target_Battle_group_06c8f0(field<void *>(state,344),source,0))return;
        sources=cro_target_Battle_group_06c8f0(field<void *>(state,344),source,&count);
    }else if(kind==1){
        if(!cro_target_Battle_group_06dc18(field<void *>(state,340),source,0))return;
        sources=cro_target_Battle_group_06dc18(field<void *>(state,340),source,&count);
    }else return;
    void *owner=sources[0];
    if(owner){
        method<void (*)(void *,void *,void *,int,int,int)>(actor,172)(actor,owner,0,1,0,0);
        Vector value=position;
        method<void (*)(void *,const Vector *)>(actor,28)(actor,&value);
        cro_target_Battle_group_06cad8(actor,source,kind);
        cro_target_Battle_remove_000a50(field<void *>(state,220),actor);
        cro_target_Battle_attach_000800(field<void *>(state,220),actor,field<int>(owner,136)+1);
    }
}
// CRO file offset 0x58d54. Set actor sound parameters.
extern "C" void battle_actor_sound_parameters(void *reader,void *state)
{
    int selector,pitch,volume;
    unsigned char enabled;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&pitch,1);
    cro_target_Battle_read_0005b0(reader,&volume,1);
    cro_target_Battle_read_000e80(reader,&enabled,1);
    unsigned slot=cro_target_Battle_slot_07b448(state,selector,0);
    float gain=volume<0?0.5f+static_cast<float>(volume+127)*0.5f*(1.0f/127.0f):1.0f+static_cast<float>(volume)*(1.0f/127.0f);
    float pitch_factor=static_cast<float>(pitch)*(1.0f/127.0f);
    if(enabled)cro_target_Battle_configure_069e18(state,slot,1,1);
    else{
        cro_target_Battle_configure_077070(state,slot,1,1);
        unsigned channel=slot>>1;
        cro_target_Battle_pitch_000930(channel,0,pitch_factor);
        cro_target_Battle_volume_000928(channel,gain);
    }
}
// CRO file offset 0x58e68. Apply the actor command setting.
extern "C" void battle_actor_command_setting(void *reader,void *state)
{
    int selector,setting;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&setting,1);
    int slot=cro_target_Battle_slot_07b448(state,selector,0);
    cro_target_Battle_change_033410(state,slot,setting,1,1);
}
// CRO file offset 0x58ec8. Update auxiliary actors outside the selected slots.
extern "C" void battle_auxiliary_actor_setting_unselected(void *reader,void *state)
{
    signed char setting;
    cro_target_Battle_read_000e80(reader,&setting,1);
    for(int i=0;i<4;++i){
        void *actor=field<void *>(state,256+i*4);
        if(actor){
            bool unselected=true;
            if(cro_target_Battle_selection_06a1f4(state,4)==i)unselected=false;
            if(cro_target_Battle_selection_06a1f4(state,5)!=i&&unselected)method<Setting>(actor,136)(actor,setting);
        }
    }
}


extern "C" void battle_stage_attach_model_groups(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    void *state = incoming_state;
    void *reader = incoming_reader;
    Command *command = incoming_command;
    __schedule_barrier();

    int group=command->group;
    Vector position={0,0,0},rotation={0,0,0};
    int parent;
    char name[32];
    signed char first,second,third;
    cro_target_Battle_read_0005b0(reader,&parent,1);
    cro_target_Battle_read_0011e8(reader,name,32,1);
    cro_target_Battle_read_000e80(reader,&first,1);
    cro_target_Battle_read_000e80(reader,&second,1);
    cro_target_Battle_read_000e80(reader,&third,1);
    cro_target_Battle_read_000ee8(reader,&position,1);
    cro_target_Battle_read_000ee8(reader,&rotation,1);
    int count;
    void **actors=cro_target_Battle_group_06dc18(field<void *>(state,340),group,&count);
    if(parent==-1){
        for(int i=0;i<count;++i){
            void *actor=actors[i];
            method<void (*)(void *,void *,const char *,int,int,int)>(actor,172)(actor,0,0,0,0,0);
        }
        return;
    }
    int parent_count=0;
    void **parents=cro_target_Battle_group_06dc18(field<void *>(state,340),parent,&parent_count);
    if(count!=parent_count){cro_target_Battle_assert_000188(0,0,0,0);return;}
    for(int i=0;i<count;++i){
        void *actor=actors[i],*owner=parents[i];
        method<void (*)(void *,void *,const char *,int,int,int)>(actor,172)(actor,owner,name,first,second,third);
        Vector value=position;
        method<void (*)(void *,const Vector *)>(actor,28)(actor,&value);
        value=rotation;
        method<void (*)(void *,const Vector *)>(actor,108)(actor,&value);
        cro_target_Battle_remove_000a50(field<void *>(state,220),actor);
        cro_target_Battle_attach_000800(field<void *>(state,220),actor,field<int>(owner,136)+1);
    }
}

extern "C" void battle_stage_participant_attachment_coordinates(void *incoming_reader, void *incoming_state)
{
    void *state = incoming_state;
    void *reader = incoming_reader;
    __schedule_barrier();

    int slot,resource;signed char enabled;
    cro_target_Battle_read_0005b0(reader,&slot,1);
    cro_target_Battle_read_0005b0(reader,&resource,1);
    cro_target_Battle_read_000e80(reader,&enabled,1);
    void *actor=cro_target_Battle_actor_0769b0(state,slot);
    field<unsigned char>(actor,816)=enabled;
    if(!enabled)return;
    int index=cro_target_Battle_resource_07b1f8(state,resource,static_cast<unsigned short>(slot));
    void *data=cro_target_Battle_resource_000f20(field<void *>(state,236),87,index,0);
    ResourceData request;
    cro_target_Battle_construct_0011c8(&request);
    cro_target_Battle_initialize_0011d0(&request,data);
    void *allocator=field<void *>(state,104);
    if(cro_address_Battle_058558==0){
        if(cro_address_Battle_05855c)cro_target_Battle_assert_000188(0,0,0,0);
        if(!allocator)cro_target_Battle_assert_000188(0,0,0,0);
        cro_address_Battle_05855c=allocator;
    }
    ++cro_address_Battle_058558;
    void *node=cro_target_Battle_create_0011d8(cro_address_Battle_058560,&request);
    int remaining=--cro_address_Battle_058558;
    if(remaining==0)cro_address_Battle_05855c=0;
    if(remaining<0)cro_target_Battle_assert_000188(0,0,0,0);
    void *model=cro_target_Battle_model_000d10(field<void *>(state,104),node);
    if(cro_target_Battle_child_000880(model,2)&&cro_target_Battle_child_000888(cro_target_Battle_child_000880(model,2),0)){
        void *child=cro_target_Battle_child_000888(cro_target_Battle_child_000880(model,2),0);
        field<Vector>(actor,820)=field<Vector>(child,264);
    }
    if(model)method<Action>(model,4)(model);
    if(node)method<Action>(node,4)(node);
    cro_target_Battle_destroy_0011e0(&request);
}

extern "C" int battle_stage_lookup_action_message(unsigned incoming_id, void *incoming_item, void *incoming_actor, int incoming_partner, void *incoming_message)
{
    int partner = incoming_partner;
    unsigned id = incoming_id;
    void *item = incoming_item;
    void *actor = incoming_actor;
    void *message = incoming_message;
    __schedule_barrier();

    bool paired=partner!=0;
    for(unsigned i=0;i<17;++i){
        const MessageRow &row=cro_address_Battle_058264[i];
        if(row.id!=id)continue;
        int code=paired?row.paired:row.single;
        if(code<0)code=row.single;
        if(code<0)return 0;
        cro_target_Battle_message_07d70c(message,2,static_cast<unsigned short>(code));
        cro_target_Battle_argument_07d678(message,field<unsigned char>(actor,25));
        if(paired)cro_target_Battle_argument_07d678(message,partner);
        if(id==8)cro_target_Battle_argument_07d678(message,cro_target_Battle_item_08daec(item));
        else if(id==18)cro_target_Battle_argument_07d678(message,73);
        return 1;
    }
    return 0;
}

extern "C" void battle_stage_model_group_motion(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    void *reader = incoming_reader;
    void *state = incoming_state;
    Command *command = incoming_command;
    __schedule_barrier();

    int duration=command->end-command->start;
    int group=command->group;
    void *heap=method<Query>(state,324)(state);
    struct MotionParameters {float start,end,angle_start,angle_end;int count,mode;} parameters;
    cro_target_Battle_read_000f18(reader,&parameters.start,1);
    cro_target_Battle_read_000f18(reader,&parameters.end,1);
    cro_target_Battle_read_000f18(reader,&parameters.angle_start,1);
    cro_target_Battle_read_000f18(reader,&parameters.angle_end,1);
    cro_target_Battle_read_0005b0(reader,&parameters.mode,1);
    int easing;
    switch(parameters.mode){
    case 0:easing=0;break;
    case 1:easing=1;break;
    case 2:easing=2;break;
    case 3:easing=3;break;
    case 4:easing=4;break;
    default:cro_target_Battle_assert_000188(0,0,0,0);easing=0;break;
    }
    void **actors=cro_target_Battle_group_06dc18(field<void *>(state,340),group,&parameters.count);
    for(int i=0;i<parameters.count;++i)
        cro_target_Battle_animate_0011f0(field<void *>(state,224),heap,actors[i],duration,parameters.start,parameters.end,parameters.angle_start*360.0f,parameters.angle_end*360.0f,easing);
}

extern "C" void battle_stage_actor_sound_parameters(void *incoming_reader, void *incoming_state)
{
    void *state = incoming_state;
    void *reader = incoming_reader;
    __schedule_barrier();

    int selector,pitch,volume;
    unsigned char enabled;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&pitch,1);
    cro_target_Battle_read_0005b0(reader,&volume,1);
    cro_target_Battle_read_000e80(reader,&enabled,1);
    unsigned slot=cro_target_Battle_slot_07b448(state,selector,0);
    float gain=volume<0?0.5f+static_cast<float>(volume+127)*0.5f*(1.0f/127.0f):1.0f+static_cast<float>(volume)*(1.0f/127.0f);
    float pitch_factor=static_cast<float>(pitch)*(1.0f/127.0f);
    if(enabled)cro_target_Battle_configure_069e18(state,slot,1,1);
    else{
        cro_target_Battle_configure_077070(state,slot,1,1);
        unsigned channel=slot>>1;
        cro_target_Battle_pitch_000930(channel,0,pitch_factor);
        cro_target_Battle_volume_000928(channel,gain);
    }
}

extern "C" void battle_schedule_attach_model_groups(void *reader,void *state,Command *command)
{
    int group=command->group;
    __schedule_barrier();
    Vector position={0,0,0},rotation={0,0,0};
    int parent;
    char name[32];
    signed char first,second,third;
    cro_target_Battle_read_0005b0(reader,&parent,1);
    cro_target_Battle_read_0011e8(reader,name,32,1);
    cro_target_Battle_read_000e80(reader,&first,1);
    cro_target_Battle_read_000e80(reader,&second,1);
    cro_target_Battle_read_000e80(reader,&third,1);
    cro_target_Battle_read_000ee8(reader,&position,1);
    cro_target_Battle_read_000ee8(reader,&rotation,1);
    int count;
    void **actors=cro_target_Battle_group_06dc18(field<void *>(state,340),group,&count);
    if(parent==-1){
        for(int i=0;i<count;++i){
            void *actor=actors[i];
            method<void (*)(void *,void *,const char *,int,int,int)>(actor,172)(actor,0,0,0,0,0);
        }
        return;
    }
    int parent_count=0;
    void **parents=cro_target_Battle_group_06dc18(field<void *>(state,340),parent,&parent_count);
    if(count!=parent_count){cro_target_Battle_assert_000188(0,0,0,0);return;}
    for(int i=0;i<count;++i){
        void *actor=actors[i],*owner=parents[i];
        method<void (*)(void *,void *,const char *,int,int,int)>(actor,172)(actor,owner,name,first,second,third);
        Vector value=position;
        method<void (*)(void *,const Vector *)>(actor,28)(actor,&value);
        value=rotation;
        method<void (*)(void *,const Vector *)>(actor,108)(actor,&value);
        cro_target_Battle_remove_000a50(field<void *>(state,220),actor);
        cro_target_Battle_attach_000800(field<void *>(state,220),actor,field<int>(owner,136)+1);
    }
}


extern "C" void battle_sequence_body_attach_model_groups(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    void *state = incoming_state;
    void *reader = incoming_reader;
    Command *command = incoming_command;
    __schedule_barrier();

    int group=command->group;
    __schedule_barrier();
    Vector position={0,0,0},rotation={0,0,0};
    int parent;
    char name[32];
    signed char first,second,third;
    cro_target_Battle_read_0005b0(reader,&parent,1);
    cro_target_Battle_read_0011e8(reader,name,32,1);
    cro_target_Battle_read_000e80(reader,&first,1);
    cro_target_Battle_read_000e80(reader,&second,1);
    cro_target_Battle_read_000e80(reader,&third,1);
    cro_target_Battle_read_000ee8(reader,&position,1);
    cro_target_Battle_read_000ee8(reader,&rotation,1);
    int count;
    void **actors=cro_target_Battle_group_06dc18(field<void *>(state,340),group,&count);
    if(parent==-1){
        for(int i=0;i<count;++i){
            void *actor=actors[i];
            method<void (*)(void *,void *,const char *,int,int,int)>(actor,172)(actor,0,0,0,0,0);
        }
        return;
    }
    int parent_count=0;
    void **parents=cro_target_Battle_group_06dc18(field<void *>(state,340),parent,&parent_count);
    if(count!=parent_count){cro_target_Battle_assert_000188(0,0,0,0);return;}
    for(int i=0;i<count;++i){
        void *actor=actors[i],*owner=parents[i];
        method<void (*)(void *,void *,const char *,int,int,int)>(actor,172)(actor,owner,name,first,second,third);
        Vector value=position;
        method<void (*)(void *,const Vector *)>(actor,28)(actor,&value);
        value=rotation;
        method<void (*)(void *,const Vector *)>(actor,108)(actor,&value);
        cro_target_Battle_remove_000a50(field<void *>(state,220),actor);
        cro_target_Battle_attach_000800(field<void *>(state,220),actor,field<int>(owner,136)+1);
    }
}

extern "C" void battle_evaluate_if_attach_model_groups(void *reader,void *state,Command *command)
{
    int group=command->group;
    Vector position={0,0,0},rotation={0,0,0};
    int parent;
    char name[32];
    signed char first,second,third;
    cro_target_Battle_read_0005b0(reader,&parent,1);
    cro_target_Battle_read_0011e8(reader,name,32,1);
    cro_target_Battle_read_000e80(reader,&first,1);
    cro_target_Battle_read_000e80(reader,&second,1);
    cro_target_Battle_read_000e80(reader,&third,1);
    cro_target_Battle_read_000ee8(reader,&position,1);
    cro_target_Battle_read_000ee8(reader,&rotation,1);
    int count;
    void **actors=cro_target_Battle_group_06dc18(field<void *>(state,340),group,&count);
    const bool condition = (parent==-1);
    __schedule_barrier();
    if(condition){
        for(int i=0;i<count;++i){
            void *actor=actors[i];
            method<void (*)(void *,void *,const char *,int,int,int)>(actor,172)(actor,0,0,0,0,0);
        }
        return;
    }
    int parent_count=0;
    void **parents=cro_target_Battle_group_06dc18(field<void *>(state,340),parent,&parent_count);
    if(count!=parent_count){cro_target_Battle_assert_000188(0,0,0,0);return;}
    for(int i=0;i<count;++i){
        void *actor=actors[i],*owner=parents[i];
        method<void (*)(void *,void *,const char *,int,int,int)>(actor,172)(actor,owner,name,first,second,third);
        Vector value=position;
        method<void (*)(void *,const Vector *)>(actor,28)(actor,&value);
        value=rotation;
        method<void (*)(void *,const Vector *)>(actor,108)(actor,&value);
        cro_target_Battle_remove_000a50(field<void *>(state,220),actor);
        cro_target_Battle_attach_000800(field<void *>(state,220),actor,field<int>(owner,136)+1);
    }
}
