#include "../../../leaf_fields.hpp"
using cro::field;
template<class T> inline T method(void *object,unsigned offset){return field<T>(field<void *>(object,0),offset);}
typedef void (*Action)(void *);
typedef int (*Check)(void *);
typedef void *(*Query)(void *);
typedef void (*Setting)(void *,int);
struct Vector {float x,y,z;};
struct Transform {Vector position;float factor;};
struct Command {int operation,start,end,group;};
struct GroupList {void *table;void ***actors;int *counts;int *ids;int size;};
extern "C" void cro_target_Battle_read_0005b0(void *,void *,int);
extern "C" void cro_target_Battle_read_000e80(void *,void *,int);
extern "C" void cro_target_Battle_read_000ee8(void *,void *,int);
extern "C" void cro_target_Battle_read_000f18(void *,void *,int);
extern "C" void cro_target_Battle_message_07d70c(void *,int,unsigned short);
extern "C" void cro_target_Battle_argument_07d678(void *,int);
extern "C" void *cro_target_Battle_packet_000ed8(void *,const void *,int,int);
extern "C" const unsigned char cro_address_Battle_057204[];
extern "C" void cro_target_Battle_position_074b40(void *,int,Vector *);
extern "C" void *cro_target_Battle_allocate_000210(unsigned,void *);
extern "C" void *cro_target_Battle_construct_06fef8(void *,const Vector *,const Vector *,int,void *);
extern "C" void cro_target_Battle_setcolor_001180(void *,const float *,int);
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" unsigned cro_target_Battle_value_085a08(unsigned);
extern "C" int cro_target_Battle_getvalue_089ad8(void *,unsigned);
extern "C" int cro_target_Battle_slot_07b448(void *,int,int);
extern "C" int cro_target_Battle_side_076348(void *,int,int);
extern "C" void cro_target_Battle_rotate_06a008(void *,void *,void *,const Vector *,float,const Vector *,int,int);
extern "C" void cro_target_Battle_rotate_095808(void *,void *,void *,const Vector *,float,const Vector *,int,int);
extern "C" void **cro_target_Battle_group_06c9e4(void *,int,int *);
extern "C" void cro_target_Battle_bind_0011a8(void *,void *);
extern "C" void cro_target_Battle_bind_0011b0(void *,void *);
extern "C" void cro_target_Battle_settransform_0010e8(void *,int,int,const Transform *);
extern "C" void cro_target_Battle_lookup_0011b8(void *,void *,const char *,int);
extern "C" void cro_target_Battle_interpolate_0010f0(void *,void *,void *,const char *,int,const void *,const Transform *,int);
extern "C" int cro_target_Battle_resource_07b378(void *,int);
extern "C" void **cro_target_Battle_array_000798(unsigned,void *);
extern "C" void cro_target_Battle_remove_000a50(void *,void *);
extern "C" void cro_target_Battle_release_0008e8(void *);
extern "C" void *cro_target_Battle_construct_0792c4(void *,void *,void *);
extern "C" void cro_target_Battle_attach_000800(void *,void *,int);
extern "C" void *cro_target_Battle_resource_0011c0(void *,int,int,int);
extern "C" void *cro_target_Battle_lookup_000958(void *,int);
extern "C" void *cro_target_Battle_model_000998(void *);
extern "C" int cro_target_Battle_count_000b80(void *);
extern "C" void cro_target_Battle_enable_000ba0(void *,int,int);
extern "C" void cro_target_Battle_schedule_000988(void *,void *,void *,int);
extern "C" void **cro_target_Battle_group_06dc18(void *,int,int *);
extern "C" void cro_target_Battle_attach_069f40(void *,int,unsigned char *,int *);
extern "C" void cro_target_Battle_position_069e94(void *,void *,int,int,Vector *,int);
extern "C" void cro_target_Battle_move_000f28(void *,void *,void *,const Vector *,const Vector *,int,int);
extern "C" void cro_target_Battle_value_000818(const Vector *);
extern "C" void cro_target_Battle_value_000820(const Vector *);
extern "C" void cro_target_Battle_animate_001118(void *,void *,int,void *,float,float,int,int);
extern "C" void cro_target_Battle_set_000f58(void *,int,int,float);
struct PacketNode {PacketNode *previous,*next;unsigned reserved[2];unsigned char type;unsigned char padding[3];unsigned reserved2;unsigned flags;unsigned reserved3[8];};
struct PacketRegistry {unsigned reserved;PacketNode *head;int count;};
extern "C" PacketRegistry cro_address_Battle_057320;
extern "C" PacketNode *cro_address_Battle_057324[];
// Batch source.
// CRO file offset 0x57018. Apply a setting to active auxiliary actors.
extern "C" void battle_auxiliary_actor_setting(void *reader,void *state)
{
    signed char value;
    cro_target_Battle_read_000e80(reader,&value,1);
    for(int i=0;i<4;++i){
        void *actor=field<void *>(state,256+4*i);
        if(actor)method<Setting>(actor,136)(actor,value);
    }
}
// CRO file offset 0x57060. Append an action-specific message.
extern "C" int battle_action_message_id(void *message,void *actor,int kind)
{
    int id;
    if(kind==4)id=348;
    else if(kind==5)id=324;
    else if(kind==9)id=432;
    else if(kind==10)id=1444;
    else return 0;
    cro_target_Battle_message_07d70c(message,2,static_cast<unsigned short>(id));
    cro_target_Battle_argument_07d678(message,field<unsigned char>(actor,25));
    return 0;
}
// CRO file offset 0x570d0. Allocate the two effect transforms for a packet.
extern "C" void battle_allocate_effect_packet(void *queue,void *heap,void *context,int mode,void *actor)
{
    void *payload=field<void *>(cro_target_Battle_packet_000ed8(queue,cro_address_Battle_057204,48,48),16);
    field<void *>(payload,0)=context;field<unsigned char>(payload,4)=mode;field<void *>(payload,8)=actor;
    field<int>(payload,12)=0;field<int>(payload,32)=0;field<int>(payload,40)=0;
    Vector position={0,0,0};
    cro_target_Battle_position_074b40(field<void *>(payload,8),15,&position);
    position.x=0;position.z=0;
    field<float>(payload,28)=position.y;
    void *first=cro_target_Battle_allocate_000210(64,heap);
    if(first){Vector zero={0,0,0};first=cro_target_Battle_construct_06fef8(first,&position,&zero,7,heap);}
    field<void *>(payload,16)=first;
    Vector scale={0.01f,0.01f,0.01f};Vector one={1,1,1};
    void *second=cro_target_Battle_allocate_000210(64,heap);
    if(second)second=cro_target_Battle_construct_06fef8(second,&scale,&one,7,heap);
    field<void *>(payload,20)=second;
    float color[4]={1,1,1,1};
    cro_target_Battle_setcolor_001180(field<void *>(field<void *>(payload,8),160),color,1);
}
// CRO file offset 0x57228. Retire completed packets from the registry.
extern "C" void battle_retire_completed_packets()
{
    PacketRegistry &registry=cro_address_Battle_057320;
    for(PacketNode *node=registry.head;node;){
        PacketNode *next=node->next;
        if(node->type==8&&node&&(node->flags&0x20000000u)){
            if(node->flags&0x01000000u)node->flags|=0x08000000u;
            else{
                if(node==registry.head)registry.head=next;
                if(node->previous)node->previous->next=next;
                if(node->next)node->next->previous=node->previous;
                if(registry.count){
                    volatile unsigned *words=reinterpret_cast<volatile unsigned *>(node);
                    #pragma unroll(15)
                    for(unsigned i=0;i<15;++i)words[i]=0;
                    cro_address_Battle_057324[--registry.count]=node;
                }else cro_target_Battle_assert_000188(0,0,0,0);
            }
        }
        node=next;
    }
}
// CRO file offset 0x57328. Search the configured actor set for a value.
extern "C" int battle_actor_value_present(void *entry,int value)
{
    unsigned count=cro_target_Battle_value_085a08(5);
    for(unsigned i=0;i<count;++i){
        unsigned char slot=cro_target_Battle_value_085a08(static_cast<unsigned char>(i+6));
        if(cro_target_Battle_getvalue_089ad8(field<void *>(entry,4),slot)==value)return 1;
    }
    return 0;
}
// CRO file offset 0x573bc. Queue the actor-dependent angular transition.
extern "C" void battle_rotate_action_camera(void *reader,void *state,Command *command)
{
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
// CRO file offset 0x574e8. Queue the actor-dependent angular transition.
extern "C" void battle_rotate_action_view(void *reader,void *state,Command *command)
{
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
// CRO file offset 0x57614. Link each effect in one group to the corresponding actor.
extern "C" void battle_bind_effect_group(void *reader,void *state,Command *command)
{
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
// CRO file offset 0x576e0. Set the two transform components for the effect group.
extern "C" void battle_effect_group_components(void *reader,void *state,Command *command)
{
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
// CRO file offset 0x577ac. Set the background plane and its transform.
extern "C" void battle_background_plane_set(void *reader,void *state)
{
    signed char mode;
    Vector position={0,0,0};
    float factor;
    cro_target_Battle_read_000e80(reader,&mode,1);
    cro_target_Battle_read_000ee8(reader,&position,1);
    cro_target_Battle_read_000f18(reader,&factor,1);
    Transform transform={position,factor};
    void *plane=field<void *>(state,352);
    method<Setting>(plane,136)(plane,mode);
    cro_target_Battle_settransform_0010e8(plane,0,0,&transform);
}
// CRO file offset 0x57844. Animate the background plane.
extern "C" void battle_background_plane_animate(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    Vector position={0,0,0};
    float factor;
    cro_target_Battle_read_000ee8(reader,&position,1);
    cro_target_Battle_read_000f18(reader,&factor,1);
    Transform transform={position,factor};
    void *plane=field<void *>(state,352);
    if(duration){
        void *heap=method<Query>(state,324)(state);
        Transform original;
        cro_target_Battle_lookup_0011b8(&original,plane,"BG_PlaneMT",0);
        cro_target_Battle_interpolate_0010f0(field<void *>(state,224),heap,plane,"BG_PlaneMT",0,&original,&transform,duration);
    }else cro_target_Battle_settransform_0010e8(plane,0,0,&transform);
}
// CRO file offset 0x5793c. Construct one resource-model actor in a free group.
extern "C" void battle_resource_model_create(void *reader,void *state,Command *command)
{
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
// CRO file offset 0x57c0c. Attach the model group to actor slots.
extern "C" void battle_attach_model_group(void *reader,void *state,Command *command)
{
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
// CRO file offset 0x57e00. Set or animate the model group position.
extern "C" void battle_model_group_position(void *reader,void *state,Command *command)
{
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
// CRO file offset 0x57f84. Read and publish two three-word parameter groups.
extern "C" void battle_read_parameter_groups(void *reader)
{
    int first;float second,third,a,b,c;
    cro_target_Battle_read_0005b0(reader,&first,1);
    cro_target_Battle_read_000f18(reader,&second,1);
    cro_target_Battle_read_000f18(reader,&third,1);
    cro_target_Battle_read_000f18(reader,&a,1);
    cro_target_Battle_read_000f18(reader,&b,1);
    cro_target_Battle_read_000f18(reader,&c,1);
    struct Params {int first;float second,third;} values={first,second,third};
    cro_target_Battle_value_000818(reinterpret_cast<const Vector *>(&values));
    Vector other={a,b,c};
    cro_target_Battle_value_000820(&other);
}
// CRO file offset 0x58034. Set or animate the model group factor.
extern "C" void battle_model_group_factor(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    int group=command->group;
    int start,end;
    cro_target_Battle_read_0005b0(reader,&start,1);
    cro_target_Battle_read_0005b0(reader,&end,1);
    void *heap=method<Query>(state,324)(state);
    if(method<Check>(state,292)(state))return;
    if(duration){
        float from=static_cast<float>(start)*(1.0f/127.0f),to=static_cast<float>(end)*(1.0f/127.0f);
        cro_target_Battle_animate_001118(field<void *>(state,224),heap,duration,field<void *>(field<void *>(state,272+group*4),176),from,to,group,0);
    }else cro_target_Battle_set_000f58(field<void *>(field<void *>(state,272+group*4),176),0,group,static_cast<float>(end)*(1.0f/127.0f));
}
