#include "../../../leaf_fields.hpp"
using cro::field;
template<class T> inline T method(void *object,unsigned offset){return field<T>(field<void *>(object,0),offset);}
typedef void (*Action)(void *);
typedef int (*Check)(void *);
typedef void *(*Query)(void *);
typedef void (*Setting)(void *,int);
struct Vector {float x,y,z;};
struct Command {int operation,start,end,group;};
struct ResourceData {unsigned storage[7];};
extern "C" void cro_target_Battle_read_0005b0(void *,void *,int);
extern "C" void cro_target_Battle_read_000e80(void *,void *,int);
extern "C" void cro_target_Battle_read_000ee8(void *,void *,int);
extern "C" void cro_target_Battle_read_000f18(void *,void *,int);
extern "C" void cro_target_Battle_read_0011e8(void *,void *,int,int);
extern "C" void *cro_target_Battle_actor_0769b0(void *,int);
extern "C" int cro_target_Battle_selection_06a1f4(void *,int);
extern "C" void cro_target_Battle_assert_0001b8(int,int,int);
extern "C" void cro_target_Battle_resolve_078b54(void *,int,Vector *,int *,int);
extern "C" void cro_target_Battle_move_000f78(void *,void *,void *,const Vector *,const Vector *,int,int);
extern "C" void cro_target_Battle_move_000f28(void *,void *,void *,const Vector *,const Vector *,int,int);
extern "C" void cro_target_Battle_move_001208(void *,void *,void *,const Vector *,const Vector *,int,int);
extern "C" void *cro_target_Battle_constructarray_000238(void *,const void *,int,int);
extern "C" const unsigned char cro_address_Battle_059228[],cro_address_Battle_05b4ac[];
extern "C" void **cro_target_Battle_group_06c9e4(void *,int,int *);
extern "C" void **cro_target_Battle_group_06dc18(void *,int,int *);
extern "C" int cro_target_Battle_slot_07b448(void *,int,int);
extern "C" void cro_target_Battle_position_069e94(void *,void *,int,int,Vector *,int);
extern "C" void *cro_target_Battle_resource_000f20(void *,int,int,int);
extern "C" void cro_target_Battle_construct_0011c8(ResourceData *);
extern "C" void cro_target_Battle_initialize_0011d0(ResourceData *,void *);
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" void *cro_target_Battle_create_0011d8(void *,ResourceData *);
extern "C" void *cro_target_Battle_model_000d10(void *,void *);
extern "C" void *cro_target_Battle_child_000880(void *,int);
extern "C" void *cro_target_Battle_child_000888(void *,int);
extern "C" void cro_target_Battle_destroy_0011e0(ResourceData *);
extern "C" int cro_address_Battle_059730;
extern "C" void *cro_address_Battle_059734;
extern "C" void *cro_address_Battle_059738;
extern "C" void cro_target_Battle_model_0009b8(void *,void *,void *,int);
extern "C" int cro_target_Battle_count_070790(void *,int);
extern "C" void cro_target_Battle_set_04d55c(void *,void *);
extern "C" void cro_target_Battle_set_04dac4(void *,void *);
extern "C" int cro_target_Battle_side_076348(void *,int,int);
extern "C" int cro_target_Battle_side_06ae28(void *,int);
extern "C" void cro_target_Battle_remove_000a50(void *,void *);
extern "C" void cro_target_Battle_attach_000800(void *,void *,int);
extern "C" void cro_target_Battle_attach_069f40(void *,int,unsigned char *,int *);
extern "C" void cro_target_Battle_set_04ddd0(void *,void *);
extern "C" void cro_target_Battle_set_04e410(void *,void *);
extern "C" void cro_target_Battle_set_04d568(void *,void *);
extern "C" void cro_target_Battle_set_04dae0(void *,void *);
extern "C" void cro_target_Battle_motion_07647c(void *,void *,void *,const Vector *,const Vector *,unsigned,unsigned,float,float);
extern "C" void cro_target_Battle_ready_073b48(void *);
extern "C" void cro_target_Battle_transform_07930c(void *,const Vector *,const Vector *);
extern "C" void cro_target_Battle_value_001228(void *,int);
extern "C" void *cro_target_Battle_model_000998(void *);
extern "C" void cro_target_Battle_model_001020(void *,void *);
extern "C" int cro_target_Battle_count_000b80(void *);
extern "C" void cro_target_Battle_enable_000ba0(void *,int,int);
extern "C" void **cro_target_Battle_group_06c8f0(void *,int,int *);
extern "C" void cro_target_Battle_effect_0570d0(void *,void *,void *,int,void *);
// Batch source.
// CRO file offset 0x58f44. Resolve a participant position and heading.
extern "C" void battle_resolve_participant_motion(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    int selector;signed char mode;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_000e80(reader,&mode,1);
    void *heap=method<Query>(state,324)(state);
    void *actor=cro_target_Battle_actor_0769b0(state,selector);
    int slot=cro_target_Battle_selection_06a1f4(state,selector);
    if(slot==-1)cro_target_Battle_assert_0001b8(0,0,0);
    if(actor){
        Vector position={0,0,0};
        int heading;
        cro_target_Battle_resolve_078b54(state,slot,&position,&heading,mode);
        Vector rotation={0,static_cast<float>(heading),0};
        if(duration){
            Vector *current=method<Vector *(*)(void *)>(actor,12)(actor);
            cro_target_Battle_move_000f78(field<void *>(state,224),heap,actor,current,&position,duration,0);
            current=method<Vector *(*)(void *)>(actor,84)(actor);
            cro_target_Battle_move_000f28(field<void *>(state,224),heap,actor,current,&rotation,duration,0);
        }else{
            Vector value=position;
            method<void (*)(void *,const Vector *)>(actor,16)(actor,&value);
            method<void (*)(void *,const Vector *)>(actor,96)(actor,&rotation);
        }
    }
}
// CRO file offset 0x590e0. Read five timed vectors into each effect.
extern "C" void battle_effect_group_position_keys(void *reader,void *state,Command *command)
{
    int group=command->group;
    struct Keys {int keys[5];Vector positions[5];int count;} values;
    cro_target_Battle_constructarray_000238(values.positions,cro_address_Battle_059228,12,5);
    for(int i=0;i<5;++i){
        cro_target_Battle_read_0005b0(reader,&values.keys[i],1);
        cro_target_Battle_read_000ee8(reader,&values.positions[i],1);
    }
    void **actors=cro_target_Battle_group_06c9e4(field<void *>(state,348),group,&values.count);
    for(int i=0;i<values.count;++i){
        void *actor=actors[i];
        field<int>(actor,340)=values.keys[0];
        field<float>(actor,360)=values.positions[0].x;
        field<unsigned>(actor,364)=field<unsigned>(&values.positions[0],4);
        field<unsigned>(actor,368)=field<unsigned>(&values.positions[0],8);
        field<int>(actor,344)=values.keys[1];
        field<unsigned>(actor,372)=field<unsigned>(&values.positions[1],0);
        field<unsigned>(actor,376)=field<unsigned>(&values.positions[1],4);
        field<unsigned>(actor,380)=field<unsigned>(&values.positions[1],8);
        field<int>(actor,348)=values.keys[2];
        field<unsigned>(actor,384)=field<unsigned>(&values.positions[2],0);
        field<unsigned>(actor,388)=field<unsigned>(&values.positions[2],4);
        field<unsigned>(actor,392)=field<unsigned>(&values.positions[2],8);
        field<int>(actor,352)=values.keys[3];
        field<unsigned>(actor,396)=field<unsigned>(&values.positions[3],0);
        field<unsigned>(actor,400)=field<unsigned>(&values.positions[3],4);
        field<unsigned>(actor,404)=field<unsigned>(&values.positions[3],8);
        field<int>(actor,356)=values.keys[4];
        field<unsigned>(actor,408)=field<unsigned>(&values.positions[4],0);
        field<unsigned>(actor,412)=field<unsigned>(&values.positions[4],4);
        field<unsigned>(actor,416)=field<unsigned>(&values.positions[4],8);
    }
}
// CRO file offset 0x5b36c. Read five timed vectors into each effect.
extern "C" void battle_effect_group_secondary_keys(void *reader,void *state,Command *command)
{
    int group=command->group;
    struct Keys {int keys[5];Vector positions[5];int count;} values;
    cro_target_Battle_constructarray_000238(values.positions,cro_address_Battle_05b4ac,12,5);
    for(int i=0;i<5;++i){
        cro_target_Battle_read_0005b0(reader,&values.keys[i],1);
        cro_target_Battle_read_000ee8(reader,&values.positions[i],1);
    }
    void **actors=cro_target_Battle_group_06c9e4(field<void *>(state,348),group,&values.count);
    for(int i=0;i<values.count;++i){
        void *actor=actors[i];
        field<int>(actor,420)=values.keys[0];
        field<float>(actor,440)=values.positions[0].x;
        field<unsigned>(actor,444)=field<unsigned>(&values.positions[0],4);
        field<unsigned>(actor,448)=field<unsigned>(&values.positions[0],8);
        field<int>(actor,424)=values.keys[1];
        field<unsigned>(actor,452)=field<unsigned>(&values.positions[1],0);
        field<unsigned>(actor,456)=field<unsigned>(&values.positions[1],4);
        field<unsigned>(actor,460)=field<unsigned>(&values.positions[1],8);
        field<int>(actor,428)=values.keys[2];
        field<unsigned>(actor,464)=field<unsigned>(&values.positions[2],0);
        field<unsigned>(actor,468)=field<unsigned>(&values.positions[2],4);
        field<unsigned>(actor,472)=field<unsigned>(&values.positions[2],8);
        field<int>(actor,432)=values.keys[3];
        field<unsigned>(actor,476)=field<unsigned>(&values.positions[3],0);
        field<unsigned>(actor,480)=field<unsigned>(&values.positions[3],4);
        field<unsigned>(actor,484)=field<unsigned>(&values.positions[3],8);
        field<int>(actor,436)=values.keys[4];
        field<unsigned>(actor,488)=field<unsigned>(&values.positions[4],0);
        field<unsigned>(actor,492)=field<unsigned>(&values.positions[4],4);
        field<unsigned>(actor,496)=field<unsigned>(&values.positions[4],8);
    }
}
// CRO file offset 0x5922c. Set or animate effect group position.
extern "C" void battle_effect_group_position(void *reader,void *state,Command *command)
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
    void **actors=cro_target_Battle_group_06c9e4(field<void *>(state,348),group,&count);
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

// CRO file offset 0x593b0. Configure group motion parameters.
extern "C" void battle_effect_group_parameters(void *reader,void *state,Command *command)
{
    int group=command->group;
    float start,end;signed char mode;int first,second;
    cro_target_Battle_read_000f18(reader,&start,1);
    cro_target_Battle_read_000e80(reader,&mode,1);
    cro_target_Battle_read_0005b0(reader,&first,1);
    cro_target_Battle_read_0005b0(reader,&second,1);
    cro_target_Battle_read_000f18(reader,&end,1);
    int count;
    void **actors=cro_target_Battle_group_06c9e4(field<void *>(state,348),group,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        field<float>(actor,556)=start;
        field<signed char>(actor,560)=mode;
        field<int>(actor,564)=first;
        field<int>(actor,568)=second;
        field<float>(actor,572)=end;
    }
}
// CRO file offset 0x59474. Configure two vectors and a group setting.
extern "C" void battle_effect_group_vectors(void *reader,void *state,Command *command)
{
    int group=command->group;
    Vector position={0,0,0},rotation={0,0,0};
    signed char mode;
    cro_target_Battle_read_000ee8(reader,&position,1);
    cro_target_Battle_read_000ee8(reader,&rotation,1);
    cro_target_Battle_read_000e80(reader,&mode,1);
    int count;
    void **actors=cro_target_Battle_group_06c9e4(field<void *>(state,348),group,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        field<float>(actor,312)=position.x;field<unsigned>(actor,316)=field<unsigned>(&position,4);field<unsigned>(actor,320)=field<unsigned>(&position,8);
        field<float>(actor,324)=rotation.x;field<unsigned>(actor,328)=field<unsigned>(&rotation,4);field<unsigned>(actor,332)=field<unsigned>(&rotation,8);
        field<signed char>(actor,336)=mode;
    }
}
// CRO file offset 0x59544. Load a direct resource and participant attachment coordinates.
extern "C" void battle_participant_attachment_resource(void *reader,void *state)
{
    int slot,resource;signed char enabled;
    cro_target_Battle_read_0005b0(reader,&slot,1);
    cro_target_Battle_read_0005b0(reader,&resource,1);
    cro_target_Battle_read_000e80(reader,&enabled,1);
    void *actor=cro_target_Battle_actor_0769b0(state,slot);
    field<unsigned char>(actor,816)=enabled;
    if(!enabled)return;
    void *data=cro_target_Battle_resource_000f20(field<void *>(state,236),87,resource,0);
    ResourceData request;
    cro_target_Battle_construct_0011c8(&request);
    cro_target_Battle_initialize_0011d0(&request,data);
    void *allocator=field<void *>(state,104);
    if(cro_address_Battle_059730==0){
        if(cro_address_Battle_059734)cro_target_Battle_assert_000188(0,0,0,0);
        if(!allocator)cro_target_Battle_assert_000188(0,0,0,0);
        cro_address_Battle_059734=allocator;
    }
    ++cro_address_Battle_059730;
    void *node=cro_target_Battle_create_0011d8(cro_address_Battle_059738,&request);
    int remaining=--cro_address_Battle_059730;
    if(remaining==0)cro_address_Battle_059734=0;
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

// CRO file offset 0x5973c. Set the scene attachment coordinates.
extern "C" void battle_scene_attachment_vector(void *reader,void *state)
{
    Vector position={0,0,0};
    cro_target_Battle_read_000ee8(reader,&position,1);
    void *actor=field<void *>(field<void *>(state,176),916);
    field<unsigned>(actor,264)=field<unsigned>(&position,0);field<unsigned>(actor,268)=field<unsigned>(&position,4);field<unsigned>(actor,272)=field<unsigned>(&position,8);
}
// CRO file offset 0x59790. Update the model group transform.
extern "C" void battle_model_group_translation(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    int group=command->group;
    Vector offset;
    volatile Vector *initial=&offset;
    initial->x=0.0f;initial->y=0.0f;initial->z=0.0f;
    unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&offset,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    void *volatile *owner=&state;
    int count;
    void **actors=cro_target_Battle_group_06dc18(field<void *>(*owner,340),group,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        Vector result;
        field<unsigned>(&result,0)=field<unsigned>(&offset,0);
        field<unsigned>(&result,4)=field<unsigned>(&offset,4);
        field<unsigned>(&result,8)=field<unsigned>(&offset,8);
        if(relative){
            Vector *current=method<Vector *(*)(void *)>(actor,12)(actor);
            result.x+=current->x;result.y+=current->y;result.z+=current->z;
        }
        if(duration){
            Vector *current=method<Vector *(*)(void *)>(actor,12)(actor);
            cro_target_Battle_move_000f78(field<void *>(*owner,224),heap,actor,current,&result,duration,0);
        }else{
            Vector value;
            field<unsigned>(&value,0)=field<unsigned>(&result,0);
            field<unsigned>(&value,4)=field<unsigned>(&result,4);
            field<unsigned>(&value,8)=field<unsigned>(&result,8);
            method<void (*)(void *,const Vector *)>(actor,16)(actor,&value);
        }
    }
}
// CRO file offset 0x5990c. Update the model group transform.
extern "C" void battle_model_group_rotation(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    int group=command->group;
    Vector offset;
    volatile Vector *initial=&offset;
    initial->x=0.0f;initial->y=0.0f;initial->z=0.0f;
    unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&offset,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    void *volatile *owner=&state;
    int count;
    void **actors=cro_target_Battle_group_06dc18(field<void *>(*owner,340),group,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        Vector result;
        field<unsigned>(&result,0)=field<unsigned>(&offset,0);
        field<unsigned>(&result,4)=field<unsigned>(&offset,4);
        field<unsigned>(&result,8)=field<unsigned>(&offset,8);
        if(relative){
            Vector *current=method<Vector *(*)(void *)>(actor,104)(actor);
            result.x+=current->x;result.y+=current->y;result.z+=current->z;
        }
        if(duration){
            Vector *current=method<Vector *(*)(void *)>(actor,104)(actor);
            cro_target_Battle_move_001208(field<void *>(*owner,224),heap,actor,current,&result,duration,0);
        }else{
            Vector value;
            field<unsigned>(&value,0)=field<unsigned>(&result,0);
            field<unsigned>(&value,4)=field<unsigned>(&result,4);
            field<unsigned>(&value,8)=field<unsigned>(&result,8);
            method<void (*)(void *,const Vector *)>(actor,108)(actor,&value);
        }
    }
}
// CRO file offset 0x59a88. Apply a resource to each model in the group.
extern "C" void battle_model_group_resource(void *reader,void *state,Command *command)
{
    int group=command->group;
    int resource,index;signed char mode;
    cro_target_Battle_read_0005b0(reader,&resource,1);
    cro_target_Battle_read_000e80(reader,&mode,1);
    cro_target_Battle_read_0005b0(reader,&index,1);
    void *data=cro_target_Battle_resource_000f20(field<void *>(state,236),87,resource,0);
    int count;
    void **actors=cro_target_Battle_group_06dc18(field<void *>(state,340),group,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        cro_target_Battle_model_0009b8(actor,field<void *>(state,104),data,index);
        method<void (*)(void *,int,int)>(actor,244)(actor,mode,index);
    }
}
// CRO file offset 0x59b4c. Toggle model binding for selected actors.
extern "C" void battle_actor_model_binding(void *reader,void *state)
{
    int selector;unsigned char enabled;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_000e80(reader,&enabled,1);
    int count=1;
    if(selector==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selector,i);
        void *model=field<void *>(field<void *>(state,240+slot*4),160);
        void *manager=field<void *>(field<void *>(state,176),1212);
        if(enabled)cro_target_Battle_set_04d55c(manager,model);
        else cro_target_Battle_set_04dac4(manager,model);
    }
}
// CRO file offset 0x59c10. Attach selected participants to a model group.
extern "C" void battle_attach_participant_models(void *reader,void *state)
{
    Vector position={0,0,0},rotation={0,0,0};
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
// CRO file offset 0x59edc. Set or animate selected actor positions relative to another actor.
extern "C" void battle_actor_relative_position(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    int selector,target,mode;float height;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&target,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
    cro_target_Battle_read_000f18(reader,&height,1);
    void *heap=method<Query>(state,324)(state);
    int count=1;
    if(selector==1)count=cro_target_Battle_count_070790(state,1);
    int target_slot=cro_target_Battle_slot_07b448(state,target,0);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selector,i);
        void *actor=field<void *>(state,240+slot*4);
        Vector position=*method<Vector *(*)(void *)>(actor,84)(actor);
        void *context=method<Query>(actor,12)(actor);
        cro_target_Battle_position_069e94(state,context,target_slot,mode,&position,0);
        position.y+=height;
        if(duration){
            Vector *start=method<Vector *(*)(void *)>(actor,84)(actor);
            cro_target_Battle_move_000f28(field<void *>(state,224),heap,actor,start,&position,duration,0);
        }else method<void (*)(void *,const Vector *)>(actor,96)(actor,&position);
    }
}
// CRO file offset 0x5a06c. Apply a setting to every active participant.
extern "C" void battle_active_actor_setting(void *reader,void *state)
{
    signed char setting;
    cro_target_Battle_read_000e80(reader,&setting,1);
    for(int i=0;i<4;++i){
        void *actor=field<void *>(state,240+4*static_cast<unsigned char>(i));
        if(actor&&method<Check>(actor,160)(actor))method<Setting>(actor,136)(actor,setting);
    }
}
// CRO file offset 0x5a0d4. Attach a model to a selected actor joint.
extern "C" void battle_group_model_joint_attach(void *reader,void *state,Command *command)
{
    int group=command->group;
    Vector offset={0,0,0};
    int selector,joint;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&joint,1);
    cro_target_Battle_read_000ee8(reader,&offset,1);
    void *actor=field<void *>(state,272+group*4);
    int slot=cro_target_Battle_slot_07b448(state,selector,0);
    void *owner=field<void *>(state,240+slot*4);
    unsigned char index;
    int attachment=0;
    cro_target_Battle_attach_069f40(owner,joint,&index,&attachment);
    method<void (*)(void *,void *,int,int,int,int)>(actor,176)(actor,owner,index,attachment,0,0);
    Vector value=offset;
    method<void (*)(void *,const Vector *)>(actor,28)(actor,&value);
    cro_target_Battle_remove_000a50(field<void *>(state,220),actor);
    cro_target_Battle_attach_000800(field<void *>(state,220),actor,field<int>(owner,136)+1);
}
// CRO file offset 0x5a228. Toggle the participant's attached model.
extern "C" void battle_participant_attached_model(void *reader,void *state)
{
    int selector;unsigned char enabled;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_000e80(reader,&enabled,1);
    void *actor=cro_target_Battle_actor_0769b0(state,selector);
    if(!actor)return;
    if(field<void *>(actor,692)){
        void *manager=field<void *>(field<void *>(state,176),1212);
        if(enabled)cro_target_Battle_set_04ddd0(manager,field<void *>(actor,692));
        else cro_target_Battle_set_04e410(manager,field<void *>(actor,692));
    }else{
        void *manager=field<void *>(field<void *>(state,176),1212);
        if(enabled)cro_target_Battle_set_04d568(manager,field<void *>(actor,696));
        else cro_target_Battle_set_04dae0(manager,field<void *>(actor,696));
    }
}
// CRO file offset 0x5b1cc. Set or interpolate the scene camera transform.
extern "C" void battle_scene_camera_motion(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    Vector position={0,0,0},rotation={0,0,0};
    float scale;
    int mode,relative;
    cro_target_Battle_read_000ee8(reader,&position,1);
    cro_target_Battle_read_000ee8(reader,&rotation,1);
    cro_target_Battle_read_000f18(reader,&scale,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
    cro_target_Battle_read_0005b0(reader,&relative,1);
    if(relative){
        Vector &current=field<Vector>(field<void *>(state,180),60);
        position.x+=current.x;position.y+=current.y;position.z+=current.z;
        Vector &direction=field<Vector>(field<void *>(state,180),72);
        rotation.x+=direction.x;rotation.y+=direction.y;rotation.z+=direction.z;
    }
    if(duration){
        void *heap=method<Query>(state,324)(state);
        cro_target_Battle_motion_07647c(field<void *>(state,224),heap,state,&position,&rotation,duration,static_cast<unsigned char>(mode),scale,0.0f);
    }else{
        cro_target_Battle_ready_073b48(state);
        cro_target_Battle_transform_07930c(field<void *>(state,180),&position,&rotation);
        if(scale!=0.0f){
            field<float>(field<void *>(state,180),96)=scale;
            field<unsigned char>(field<void *>(state,180),56)=1;
        }
    }
}
// CRO file offset 0x5b4b0. Set both effect group transforms.
extern "C" void battle_effect_group_transform(void *reader,void *state,Command *command)
{
    int group=command->group;
    Vector position={0,0,0},rotation={0,0,0};
    cro_target_Battle_read_000ee8(reader,&position,1);
    cro_target_Battle_read_000ee8(reader,&rotation,1);
    int count;
    void **actors=cro_target_Battle_group_06c9e4(field<void *>(state,348),group,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        field<float>(actor,288)=position.x;field<unsigned>(actor,292)=field<unsigned>(&position,4);field<unsigned>(actor,296)=field<unsigned>(&position,8);
        field<float>(actor,300)=rotation.x;field<unsigned>(actor,304)=field<unsigned>(&rotation,4);field<unsigned>(actor,308)=field<unsigned>(&rotation,8);
    }
}
// CRO file offset 0x5b570. Set a model group parameter.
extern "C" void battle_model_group_parameter(void *reader,void *state,Command *command)
{
    int group=command->group,value,count;
    cro_target_Battle_read_0005b0(reader,&value,1);
    void **actors=cro_target_Battle_group_06dc18(field<void *>(state,340),group,&count);
    for(int i=0;i<count;++i)cro_target_Battle_value_001228(actors[i],value);
}
// CRO file offset 0x5b5d4. Connect a model group to a participant's named node.
extern "C" void battle_named_model_group_node(void *reader,void *state,Command *command)
{
    int group=command->group;
    int bind,selector;
    char name[32];unsigned char copy_setting;
    cro_target_Battle_read_0005b0(reader,&bind,1);
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0011e8(reader,name,32,1);
    cro_target_Battle_read_000e80(reader,&copy_setting,1);
    int count;
    void **actors=cro_target_Battle_group_06dc18(field<void *>(state,340),group,&count);
    void *owner=cro_target_Battle_actor_0769b0(state,selector);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        void *node=method<void *(*)(void *,const char *)>(owner,184)(owner,name);
        if(node){
            if(bind)method<void (*)(void *,void *)>(node,16)(node,field<void *>(cro_target_Battle_model_000998(actor),4));
            else cro_target_Battle_model_001020(node,field<void *>(cro_target_Battle_model_000998(actor),4));
            if(copy_setting){
                int setting=field<int>(owner,780);
                int slots=cro_target_Battle_count_000b80(cro_target_Battle_model_000998(actor));
                for(int j=0;j<slots;++j)cro_target_Battle_enable_000ba0(cro_target_Battle_model_000998(actor),j,static_cast<short>(setting+2));
            }
        }
    }
}
// CRO file offset 0x5b72c. Attach every group model to a participant.
extern "C" void battle_attach_group_to_participant(void *reader,void *state,Command *command)
{
    int group=command->group;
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
// CRO file offset 0x5ba70. Attach every effect actor to a selected participant joint.
extern "C" void battle_effect_group_joint_attach(void *reader,void *state,Command *command)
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
    void **actors=cro_target_Battle_group_06c8f0(field<void *>(state,344),group,&count);
    if(enabled){
        int slot=cro_target_Battle_slot_07b448(state,selector,0);
        void *owner=field<void *>(state,240+slot*4);
        for(int i=0;i<count;++i){
            void *actor=actors[i];
            if(attachment){
                unsigned char joint;
                int index=0;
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
// CRO file offset 0x5bc6c. Set or animate position for the auxiliary effect group.
extern "C" void battle_auxiliary_group_position(void *reader,void *state,Command *command)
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
    void **actors=cro_target_Battle_group_06c8f0(field<void *>(state,344),group,&count);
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
// CRO file offset 0x5bdf0. Queue effect packets for selected active actors.
extern "C" void battle_queue_participant_effects(void *reader,void *state)
{
    int selector;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    void *heap=method<Query>(state,324)(state);
    int count=1;
    if(selector==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selector,i);
        void *actor=field<void *>(state,240+slot*4);
        if(actor&&method<Check>(actor,160)(actor))cro_target_Battle_effect_0570d0(field<void *>(state,232),heap,state,slot,actor);
    }
}
// CRO file offset 0x5beb8. Set the selected actors' mode.
extern "C" void battle_selected_actor_mode(void *reader,void *state)
{
    int selector,mode;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
    mode=mode==0?5:mode-1;
    int count=1;
    if(selector==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selector,i);
        void *actor=field<void *>(state,240+slot*4);
        method<Setting>(actor,120)(actor,static_cast<unsigned char>(mode));
    }
}


extern "C" void battle_ordered_attach_participant_models(void *incoming_reader, void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    Vector position={0,0,0},rotation={0,0,0};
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

extern "C" void battle_ordered_effect_group_joint_attach(void *incoming_reader, void *incoming_state, Command *incoming_command)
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
    void **actors=cro_target_Battle_group_06c8f0(field<void *>(state,344),group,&count);
    if(enabled){
        int slot=cro_target_Battle_slot_07b448(state,selector,0);
        void *owner=field<void *>(state,240+slot*4);
        for(int i=0;i<count;++i){
            void *actor=actors[i];
            if(attachment){
                unsigned char joint;
                int index=0;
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

extern "C" void battle_ordered_effect_group_position(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    Command *command = incoming_command;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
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
    void **actors=cro_target_Battle_group_06c9e4(field<void *>(state,348),group,&count);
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

extern "C" void battle_ordered_auxiliary_group_position(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    Command *command = incoming_command;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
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
    void **actors=cro_target_Battle_group_06c8f0(field<void *>(state,344),group,&count);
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

extern "C" void battle_ordered_actor_relative_position(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    Command *command = incoming_command;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    int duration=command->end-command->start;
    int selector,target,mode;float height;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&target,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
    cro_target_Battle_read_000f18(reader,&height,1);
    void *heap=method<Query>(state,324)(state);
    int count=1;
    if(selector==1)count=cro_target_Battle_count_070790(state,1);
    int target_slot=cro_target_Battle_slot_07b448(state,target,0);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selector,i);
        void *actor=field<void *>(state,240+slot*4);
        Vector position=*method<Vector *(*)(void *)>(actor,84)(actor);
        void *context=method<Query>(actor,12)(actor);
        cro_target_Battle_position_069e94(state,context,target_slot,mode,&position,0);
        position.y+=height;
        if(duration){
            Vector *start=method<Vector *(*)(void *)>(actor,84)(actor);
            cro_target_Battle_move_000f28(field<void *>(state,224),heap,actor,start,&position,duration,0);
        }else method<void (*)(void *,const Vector *)>(actor,96)(actor,&position);
    }
}

extern "C" void battle_ordered_participant_attachment_resource(void *incoming_reader, void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    int slot,resource;signed char enabled;
    cro_target_Battle_read_0005b0(reader,&slot,1);
    cro_target_Battle_read_0005b0(reader,&resource,1);
    cro_target_Battle_read_000e80(reader,&enabled,1);
    void *actor=cro_target_Battle_actor_0769b0(state,slot);
    field<unsigned char>(actor,816)=enabled;
    if(!enabled)return;
    void *data=cro_target_Battle_resource_000f20(field<void *>(state,236),87,resource,0);
    ResourceData request;
    cro_target_Battle_construct_0011c8(&request);
    cro_target_Battle_initialize_0011d0(&request,data);
    void *allocator=field<void *>(state,104);
    if(cro_address_Battle_059730==0){
        if(cro_address_Battle_059734)cro_target_Battle_assert_000188(0,0,0,0);
        if(!allocator)cro_target_Battle_assert_000188(0,0,0,0);
        cro_address_Battle_059734=allocator;
    }
    ++cro_address_Battle_059730;
    void *node=cro_target_Battle_create_0011d8(cro_address_Battle_059738,&request);
    int remaining=--cro_address_Battle_059730;
    if(remaining==0)cro_address_Battle_059734=0;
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

extern "C" void battle_ordered_scene_camera_motion(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    Command *command = incoming_command;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    int duration=command->end-command->start;
    Vector position={0,0,0},rotation={0,0,0};
    float scale;
    int mode,relative;
    cro_target_Battle_read_000ee8(reader,&position,1);
    cro_target_Battle_read_000ee8(reader,&rotation,1);
    cro_target_Battle_read_000f18(reader,&scale,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
    cro_target_Battle_read_0005b0(reader,&relative,1);
    if(relative){
        Vector &current=field<Vector>(field<void *>(state,180),60);
        position.x+=current.x;position.y+=current.y;position.z+=current.z;
        Vector &direction=field<Vector>(field<void *>(state,180),72);
        rotation.x+=direction.x;rotation.y+=direction.y;rotation.z+=direction.z;
    }
    if(duration){
        void *heap=method<Query>(state,324)(state);
        cro_target_Battle_motion_07647c(field<void *>(state,224),heap,state,&position,&rotation,duration,static_cast<unsigned char>(mode),scale,0.0f);
    }else{
        cro_target_Battle_ready_073b48(state);
        cro_target_Battle_transform_07930c(field<void *>(state,180),&position,&rotation);
        if(scale!=0.0f){
            field<float>(field<void *>(state,180),96)=scale;
            field<unsigned char>(field<void *>(state,180),56)=1;
        }
    }
}

extern "C" void battle_ordered_model_group_translation(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    Command *command = incoming_command;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    int duration=command->end-command->start;
    int group=command->group;
    Vector offset;
    volatile Vector *initial=&offset;
    initial->x=0.0f;initial->y=0.0f;initial->z=0.0f;
    unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&offset,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    void *volatile *owner=&state;
    int count;
    void **actors=cro_target_Battle_group_06dc18(field<void *>(*owner,340),group,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        Vector result;
        field<unsigned>(&result,0)=field<unsigned>(&offset,0);
        field<unsigned>(&result,4)=field<unsigned>(&offset,4);
        field<unsigned>(&result,8)=field<unsigned>(&offset,8);
        if(relative){
            Vector *current=method<Vector *(*)(void *)>(actor,12)(actor);
            result.x+=current->x;result.y+=current->y;result.z+=current->z;
        }
        if(duration){
            Vector *current=method<Vector *(*)(void *)>(actor,12)(actor);
            cro_target_Battle_move_000f78(field<void *>(*owner,224),heap,actor,current,&result,duration,0);
        }else{
            Vector value;
            field<unsigned>(&value,0)=field<unsigned>(&result,0);
            field<unsigned>(&value,4)=field<unsigned>(&result,4);
            field<unsigned>(&value,8)=field<unsigned>(&result,8);
            method<void (*)(void *,const Vector *)>(actor,16)(actor,&value);
        }
    }
}


extern "C" void battle_capture_effect_group_joint_attach(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    void *reader = incoming_reader;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    Command *command = incoming_command;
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
    void **actors=cro_target_Battle_group_06c8f0(field<void *>(state,344),group,&count);
    if(enabled){
        int slot=cro_target_Battle_slot_07b448(state,selector,0);
        void *owner=field<void *>(state,240+slot*4);
        for(int i=0;i<count;++i){
            void *actor=actors[i];
            if(attachment){
                unsigned char joint;
                int index=0;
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

extern "C" void battle_capture_effect_group_position(void *incoming_reader, void *incoming_state, Command *incoming_command)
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
    void **actors=cro_target_Battle_group_06c9e4(field<void *>(state,348),group,&count);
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

extern "C" void battle_capture_auxiliary_group_position(void *incoming_reader, void *incoming_state, Command *incoming_command)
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
    void **actors=cro_target_Battle_group_06c8f0(field<void *>(state,344),group,&count);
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

extern "C" void battle_capture_participant_attachment_resource(void *incoming_reader, void *incoming_state)
{
    void *reader = incoming_reader;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();

    int slot,resource;signed char enabled;
    cro_target_Battle_read_0005b0(reader,&slot,1);
    cro_target_Battle_read_0005b0(reader,&resource,1);
    cro_target_Battle_read_000e80(reader,&enabled,1);
    void *actor=cro_target_Battle_actor_0769b0(state,slot);
    field<unsigned char>(actor,816)=enabled;
    if(!enabled)return;
    void *data=cro_target_Battle_resource_000f20(field<void *>(state,236),87,resource,0);
    ResourceData request;
    cro_target_Battle_construct_0011c8(&request);
    cro_target_Battle_initialize_0011d0(&request,data);
    void *allocator=field<void *>(state,104);
    if(cro_address_Battle_059730==0){
        if(cro_address_Battle_059734)cro_target_Battle_assert_000188(0,0,0,0);
        if(!allocator)cro_target_Battle_assert_000188(0,0,0,0);
        cro_address_Battle_059734=allocator;
    }
    ++cro_address_Battle_059730;
    void *node=cro_target_Battle_create_0011d8(cro_address_Battle_059738,&request);
    int remaining=--cro_address_Battle_059730;
    if(remaining==0)cro_address_Battle_059734=0;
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

extern "C" void battle_capture_named_model_group_node(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    void *reader = incoming_reader;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    Command *command = incoming_command;
    __schedule_barrier();

    int group=command->group;
    int bind,selector;
    char name[32];unsigned char copy_setting;
    cro_target_Battle_read_0005b0(reader,&bind,1);
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0011e8(reader,name,32,1);
    cro_target_Battle_read_000e80(reader,&copy_setting,1);
    int count;
    void **actors=cro_target_Battle_group_06dc18(field<void *>(state,340),group,&count);
    void *owner=cro_target_Battle_actor_0769b0(state,selector);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        void *node=method<void *(*)(void *,const char *)>(owner,184)(owner,name);
        if(node){
            if(bind)method<void (*)(void *,void *)>(node,16)(node,field<void *>(cro_target_Battle_model_000998(actor),4));
            else cro_target_Battle_model_001020(node,field<void *>(cro_target_Battle_model_000998(actor),4));
            if(copy_setting){
                int setting=field<int>(owner,780);
                int slots=cro_target_Battle_count_000b80(cro_target_Battle_model_000998(actor));
                for(int j=0;j<slots;++j)cro_target_Battle_enable_000ba0(cro_target_Battle_model_000998(actor),j,static_cast<short>(setting+2));
            }
        }
    }
}

extern "C" void battle_capture_reverse_effect_group_secondary_keys(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    Command *command = incoming_command;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    int group=command->group;
    struct Keys {int keys[5];Vector positions[5];int count;} values;
    cro_target_Battle_constructarray_000238(values.positions,cro_address_Battle_05b4ac,12,5);
    for(int i=0;i<5;++i){
        cro_target_Battle_read_0005b0(reader,&values.keys[i],1);
        cro_target_Battle_read_000ee8(reader,&values.positions[i],1);
    }
    void **actors=cro_target_Battle_group_06c9e4(field<void *>(state,348),group,&values.count);
    for(int i=0;i<values.count;++i){
        void *actor=actors[i];
        field<int>(actor,420)=values.keys[0];
        field<float>(actor,440)=values.positions[0].x;
        field<unsigned>(actor,444)=field<unsigned>(&values.positions[0],4);
        field<unsigned>(actor,448)=field<unsigned>(&values.positions[0],8);
        field<int>(actor,424)=values.keys[1];
        field<unsigned>(actor,452)=field<unsigned>(&values.positions[1],0);
        field<unsigned>(actor,456)=field<unsigned>(&values.positions[1],4);
        field<unsigned>(actor,460)=field<unsigned>(&values.positions[1],8);
        field<int>(actor,428)=values.keys[2];
        field<unsigned>(actor,464)=field<unsigned>(&values.positions[2],0);
        field<unsigned>(actor,468)=field<unsigned>(&values.positions[2],4);
        field<unsigned>(actor,472)=field<unsigned>(&values.positions[2],8);
        field<int>(actor,432)=values.keys[3];
        field<unsigned>(actor,476)=field<unsigned>(&values.positions[3],0);
        field<unsigned>(actor,480)=field<unsigned>(&values.positions[3],4);
        field<unsigned>(actor,484)=field<unsigned>(&values.positions[3],8);
        field<int>(actor,436)=values.keys[4];
        field<unsigned>(actor,488)=field<unsigned>(&values.positions[4],0);
        field<unsigned>(actor,492)=field<unsigned>(&values.positions[4],4);
        field<unsigned>(actor,496)=field<unsigned>(&values.positions[4],8);
    }
}

extern "C" void battle_capture_reverse_effect_group_position_keys(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    Command *command = incoming_command;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    int group=command->group;
    struct Keys {int keys[5];Vector positions[5];int count;} values;
    cro_target_Battle_constructarray_000238(values.positions,cro_address_Battle_059228,12,5);
    for(int i=0;i<5;++i){
        cro_target_Battle_read_0005b0(reader,&values.keys[i],1);
        cro_target_Battle_read_000ee8(reader,&values.positions[i],1);
    }
    void **actors=cro_target_Battle_group_06c9e4(field<void *>(state,348),group,&values.count);
    for(int i=0;i<values.count;++i){
        void *actor=actors[i];
        field<int>(actor,340)=values.keys[0];
        field<float>(actor,360)=values.positions[0].x;
        field<unsigned>(actor,364)=field<unsigned>(&values.positions[0],4);
        field<unsigned>(actor,368)=field<unsigned>(&values.positions[0],8);
        field<int>(actor,344)=values.keys[1];
        field<unsigned>(actor,372)=field<unsigned>(&values.positions[1],0);
        field<unsigned>(actor,376)=field<unsigned>(&values.positions[1],4);
        field<unsigned>(actor,380)=field<unsigned>(&values.positions[1],8);
        field<int>(actor,348)=values.keys[2];
        field<unsigned>(actor,384)=field<unsigned>(&values.positions[2],0);
        field<unsigned>(actor,388)=field<unsigned>(&values.positions[2],4);
        field<unsigned>(actor,392)=field<unsigned>(&values.positions[2],8);
        field<int>(actor,352)=values.keys[3];
        field<unsigned>(actor,396)=field<unsigned>(&values.positions[3],0);
        field<unsigned>(actor,400)=field<unsigned>(&values.positions[3],4);
        field<unsigned>(actor,404)=field<unsigned>(&values.positions[3],8);
        field<int>(actor,356)=values.keys[4];
        field<unsigned>(actor,408)=field<unsigned>(&values.positions[4],0);
        field<unsigned>(actor,412)=field<unsigned>(&values.positions[4],4);
        field<unsigned>(actor,416)=field<unsigned>(&values.positions[4],8);
    }
}


extern "C" void battle_stage_model_group_resource(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    void *state = incoming_state;
    void *reader = incoming_reader;
    Command *command = incoming_command;
    __schedule_barrier();

    int group=command->group;
    int resource,index;signed char mode;
    cro_target_Battle_read_0005b0(reader,&resource,1);
    cro_target_Battle_read_000e80(reader,&mode,1);
    cro_target_Battle_read_0005b0(reader,&index,1);
    void *data=cro_target_Battle_resource_000f20(field<void *>(state,236),87,resource,0);
    int count;
    void **actors=cro_target_Battle_group_06dc18(field<void *>(state,340),group,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        cro_target_Battle_model_0009b8(actor,field<void *>(state,104),data,index);
        method<void (*)(void *,int,int)>(actor,244)(actor,mode,index);
    }
}

extern "C" void battle_schedule_effect_group_joint_attach(void *reader,void *state,Command *command)
{
    int group=command->group;
    __schedule_barrier();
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
    void **actors=cro_target_Battle_group_06c8f0(field<void *>(state,344),group,&count);
    if(enabled){
        int slot=cro_target_Battle_slot_07b448(state,selector,0);
        void *owner=field<void *>(state,240+slot*4);
        for(int i=0;i<count;++i){
            void *actor=actors[i];
            if(attachment){
                unsigned char joint;
                int index=0;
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

extern "C" void battle_schedule_model_group_rotation(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    __schedule_barrier();
    int group=command->group;
    Vector offset;
    volatile Vector *initial=&offset;
    initial->x=0.0f;initial->y=0.0f;initial->z=0.0f;
    unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&offset,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    void *volatile *owner=&state;
    int count;
    void **actors=cro_target_Battle_group_06dc18(field<void *>(*owner,340),group,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        Vector result;
        field<unsigned>(&result,0)=field<unsigned>(&offset,0);
        field<unsigned>(&result,4)=field<unsigned>(&offset,4);
        field<unsigned>(&result,8)=field<unsigned>(&offset,8);
        if(relative){
            Vector *current=method<Vector *(*)(void *)>(actor,104)(actor);
            result.x+=current->x;result.y+=current->y;result.z+=current->z;
        }
        if(duration){
            Vector *current=method<Vector *(*)(void *)>(actor,104)(actor);
            cro_target_Battle_move_001208(field<void *>(*owner,224),heap,actor,current,&result,duration,0);
        }else{
            Vector value;
            field<unsigned>(&value,0)=field<unsigned>(&result,0);
            field<unsigned>(&value,4)=field<unsigned>(&result,4);
            field<unsigned>(&value,8)=field<unsigned>(&result,8);
            method<void (*)(void *,const Vector *)>(actor,108)(actor,&value);
        }
    }
}

extern "C" void battle_schedule_model_group_translation(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    __schedule_barrier();
    int group=command->group;
    Vector offset;
    volatile Vector *initial=&offset;
    initial->x=0.0f;initial->y=0.0f;initial->z=0.0f;
    unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&offset,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    void *volatile *owner=&state;
    int count;
    void **actors=cro_target_Battle_group_06dc18(field<void *>(*owner,340),group,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        Vector result;
        field<unsigned>(&result,0)=field<unsigned>(&offset,0);
        field<unsigned>(&result,4)=field<unsigned>(&offset,4);
        field<unsigned>(&result,8)=field<unsigned>(&offset,8);
        if(relative){
            Vector *current=method<Vector *(*)(void *)>(actor,12)(actor);
            result.x+=current->x;result.y+=current->y;result.z+=current->z;
        }
        if(duration){
            Vector *current=method<Vector *(*)(void *)>(actor,12)(actor);
            cro_target_Battle_move_000f78(field<void *>(*owner,224),heap,actor,current,&result,duration,0);
        }else{
            Vector value;
            field<unsigned>(&value,0)=field<unsigned>(&result,0);
            field<unsigned>(&value,4)=field<unsigned>(&result,4);
            field<unsigned>(&value,8)=field<unsigned>(&result,8);
            method<void (*)(void *,const Vector *)>(actor,16)(actor,&value);
        }
    }
}


extern "C" void battle_sequence_body_effect_group_joint_attach(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    void *reader = incoming_reader;
    void *state = incoming_state;
    Command *command = incoming_command;
    __schedule_barrier();

    int group=command->group;
    __schedule_barrier();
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
    void **actors=cro_target_Battle_group_06c8f0(field<void *>(state,344),group,&count);
    if(enabled){
        int slot=cro_target_Battle_slot_07b448(state,selector,0);
        void *owner=field<void *>(state,240+slot*4);
        for(int i=0;i<count;++i){
            void *actor=actors[i];
            if(attachment){
                unsigned char joint;
                int index=0;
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

extern "C" void battle_sequence_body_effect_group_position(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    void *reader = incoming_reader;
    void *state = incoming_state;
    Command *command = incoming_command;
    __schedule_barrier();

    int duration=command->end-command->start;
    __schedule_barrier();
    int group=command->group;
    int selector,mode;float vertical;signed char setting;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
    cro_target_Battle_read_000f18(reader,&vertical,1);
    cro_target_Battle_read_000e80(reader,&setting,1);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **actors=cro_target_Battle_group_06c9e4(field<void *>(state,348),group,&count);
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

extern "C" void battle_sequence_body_auxiliary_group_position(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    void *reader = incoming_reader;
    void *state = incoming_state;
    Command *command = incoming_command;
    __schedule_barrier();

    int duration=command->end-command->start;
    __schedule_barrier();
    int group=command->group;
    int selector,mode;float vertical;signed char setting;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
    cro_target_Battle_read_000f18(reader,&vertical,1);
    cro_target_Battle_read_000e80(reader,&setting,1);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **actors=cro_target_Battle_group_06c8f0(field<void *>(state,344),group,&count);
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

extern "C" void battle_schedule_model_group_resource(void *incoming_reader, void *incoming_state, Command *incoming_command)
{
    Command *command = incoming_command;
    void *reader = incoming_reader;
    void *state = incoming_state;
    __schedule_barrier();

    int group=command->group;
    int resource,index;signed char mode;
    cro_target_Battle_read_0005b0(reader,&resource,1);
    cro_target_Battle_read_000e80(reader,&mode,1);
    cro_target_Battle_read_0005b0(reader,&index,1);
    void *data=cro_target_Battle_resource_000f20(field<void *>(state,236),87,resource,0);
    int count;
    void **actors=cro_target_Battle_group_06dc18(field<void *>(state,340),group,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        cro_target_Battle_model_0009b8(actor,field<void *>(state,104),data,index);
        method<void (*)(void *,int,int)>(actor,244)(actor,mode,index);
    }
}

extern "C" void battle_evaluate_if_attach_group_to_participant(void *reader,void *state,Command *command)
{
    int group=command->group;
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
    const bool condition = (enabled);
    __schedule_barrier();
    if(condition){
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


extern "C" void battle_branch_order_model_group_rotation(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    int group=command->group;
    Vector offset;
    volatile Vector *initial=&offset;
    initial->x=0.0f;initial->y=0.0f;initial->z=0.0f;
    unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&offset,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    void *volatile *owner=&state;
    int count;
    void **actors=cro_target_Battle_group_06dc18(field<void *>(*owner,340),group,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        Vector result;
        field<unsigned>(&result,0)=field<unsigned>(&offset,0);
        field<unsigned>(&result,4)=field<unsigned>(&offset,4);
        field<unsigned>(&result,8)=field<unsigned>(&offset,8);
        if(relative){
            Vector *current=method<Vector *(*)(void *)>(actor,104)(actor);
            result.x+=current->x;result.y+=current->y;result.z+=current->z;
        }
        if (!(duration)) {
            Vector value;
            field<unsigned>(&value,0)=field<unsigned>(&result,0);
            field<unsigned>(&value,4)=field<unsigned>(&result,4);
            field<unsigned>(&value,8)=field<unsigned>(&result,8);
            method<void (*)(void *,const Vector *)>(actor,108)(actor,&value);
        } else {
            Vector *current=method<Vector *(*)(void *)>(actor,104)(actor);
            cro_target_Battle_move_001208(field<void *>(*owner,224),heap,actor,current,&result,duration,0);
        }
    }
}


extern "C" void battle_volatile_fields_attach_group_to_participant(void *reader,void *state,Command *command)
{
    int group=command->group;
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
    void **actors=cro_target_Battle_group_06dc18(field<void * volatile>(state,340),group,&count);
    if(enabled){
        void *owner=cro_target_Battle_actor_0769b0(state,selector);
        for(int i=0;i<count;++i){
            void *actor=actors[i];
            method<void (*)(void *,void *,const char *,int,int,int)>(actor,172)(actor,owner,name,mode,first,second);
            Vector value=position;
            method<void (*)(void *,const Vector *)>(actor,28)(actor,&value);
            value=rotation;
            method<void (*)(void *,const Vector *)>(actor,108)(actor,&value);
            cro_target_Battle_remove_000a50(field<void * volatile>(state,220),actor);
            cro_target_Battle_attach_000800(field<void * volatile>(state,220),actor,field<int volatile>(owner,136)+1);
            if(copy_setting){
                int setting=field<int volatile>(owner,780);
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
