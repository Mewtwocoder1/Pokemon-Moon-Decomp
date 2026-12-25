#include "../../../leaf_fields.hpp"
using cro::field;
template<class T> inline T method(void *object,unsigned offset){return field<T>(field<void *>(object,0),offset);}
typedef void (*Action)(void *);
typedef void (*Set)(void *,int);
typedef int (*Check)(void *);
typedef void *(*Query)(void *);
typedef void (*Pair)(void *,void *);
struct Vector {float x,y,z;};
struct CommandArgs {int unused,start,end,selector;};
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" void cro_target_Battle_read_000f18(void *,float *,int);
extern "C" void cro_target_Battle_read_0005b0(void *,int *,int);
extern "C" void cro_target_Battle_read_000ee8(void *,Vector *,int);
extern "C" void cro_target_Battle_read_000e80(void *,unsigned char *,int);
extern "C" void cro_target_Battle_channels_04b838(void *,void *,void *,int,float,float,float,int);
extern "C" void *cro_target_Battle_input_000558();
extern "C" void cro_target_Battle_fade_0008c8(void *,int,int,int);
extern "C" int cro_target_Battle_count_070790(void *,int);
extern "C" int cro_target_Battle_slot_07b448(void *,int,int);
extern "C" void cro_target_Battle_effect_076c0c(void *,int,int);
extern "C" void cro_target_Battle_extra_0af508(void *,int);
extern "C" void cro_target_Battle_sound_000dc0(unsigned,int,int,int);
extern "C" void *cro_target_Battle_array_000798(unsigned,void *);
extern "C" void cro_target_Battle_detach_000a50(void *,void *);
extern "C" void cro_target_Battle_deletearray_0008e8(void *);
extern "C" void *cro_target_Battle_allocate_000210(unsigned,void *);
extern "C" void *cro_target_Battle_actor_0792c4(void *,void *,void *);
extern "C" void cro_target_Battle_attach_000800(void *,void *,int);
extern "C" void *cro_target_Battle_resource_000f20(void *,int,int,int);
extern "C" void cro_target_Battle_interpolate_000988(void *,void *,void *,int);
extern "C" void **cro_target_Battle_targets_06dc18(void *,int,int *);
extern "C" void cro_target_Battle_rotate_000f28(void *,void *,void *,void *,Vector *,int,int);
extern "C" void cro_target_Battle_move_000f78(void *,void *,void *,void *,Vector *,int,int);
extern "C" void *cro_target_Battle_lookup_0769b0(void *,int);
extern "C" int cro_target_Battle_soundid_06d118(void *,int,int);
extern "C" void cro_target_Battle_selectsound_07372c(void *,int);
extern "C" void *cro_target_Battle_constructarray_000238(void *,const void *,int,int);
extern "C" const unsigned char cro_address_Battle_04cb20[];
extern "C" void cro_target_Battle_play_000f30(unsigned,int,void *);
extern "C" void cro_target_Battle_volume_000f38(unsigned,float);
extern "C" void cro_target_Battle_pitch_000f40(unsigned,float);
extern "C" void cro_target_Battle_pan_000f48(unsigned,float);
extern "C" void cro_target_Battle_stop_000f50(unsigned,int);
extern "C" float cro_target_Battle_panoffset_039718(void *,int);
extern "C" void cro_target_Battle_volume_000f58(unsigned,int,unsigned,float);
extern "C" void cro_target_Battle_pitch_000f60(unsigned,unsigned,float);
extern "C" void cro_target_Battle_pan_000f68(unsigned,unsigned,float);
extern "C" void cro_target_Battle_range_000f70(unsigned,unsigned,float);
extern "C" void *cro_target_Battle_construct_000f90(void *,void *,int);
extern "C" void *cro_target_Battle_construct_000f98(void *,void *,int);
extern "C" void *cro_target_Battle_construct_000fa0(void *,void *);
extern "C" void *cro_target_Battle_construct_000fa8(void *,void *);
extern "C" void *cro_target_Battle_construct_000fb0(void *);
extern "C" void *cro_target_Battle_construct_000fb8(void *);
extern "C" void *cro_target_Battle_construct_000fc0(void *);
extern "C" void *cro_target_Battle_construct_000fc8(void *,void *);
extern "C" void *cro_target_Battle_construct_000fd0(void *,void *);
extern "C" const unsigned char cro_address_Battle_04d54c[],cro_address_Battle_04d550[];
extern "C" void cro_target_Battle_bind_000ff0(void *,void *);
extern "C" void cro_target_Battle_bind_000fd8(void *,void *);
extern "C" void *cro_target_Battle_auxiliary_000ff8(void *);
extern "C" void cro_target_Battle_bind_001000(void *,void *);
extern "C" void *cro_target_Battle_element_000880(void *,unsigned);
extern "C" int cro_target_Battle_length_000fe0(void *);
// Batch source.
// CRO file offset 0x4c178. Read periodic scalar actor command.
extern "C" void battle_actor_read_scalar_channels(void *reader,void *state,const CommandArgs *args)
{
    int duration=args->end-args->start;
    float start,end,turns;
    int selector;
    cro_target_Battle_read_000f18(reader,&start,1);
    cro_target_Battle_read_000f18(reader,&end,1);
    cro_target_Battle_read_000f18(reader,&turns,1);
    cro_target_Battle_read_0005b0(reader,&selector,1);
    int axis;
    switch(selector){case 0:axis=0;break;case 1:axis=1;break;case 2:axis=2;break;default:cro_target_Battle_assert_000188(0,0,0,0);axis=0;break;}
    void *heap=method<Query>(state,324)(state);
    cro_target_Battle_channels_04b838(field<void *>(state,224),heap,state,duration,start,end,turns,axis);
}
// CRO file offset 0x4c250. Read display fade command.
extern "C" void battle_actor_read_display_fade(void *reader,void *state,const CommandArgs *args)
{
    int duration=args->end-args->start;
    int selector;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    int mode;
    switch(selector){case 0:mode=0;break;case 1:mode=1;break;case 2:mode=4;break;default:cro_target_Battle_assert_000188(0,0,0,0);mode=4;break;}
    if(!method<Check>(state,292)(state)){
        if(duration)cro_target_Battle_fade_0008c8(cro_target_Battle_input_000558(),mode,1,duration);
        else cro_target_Battle_fade_0008c8(cro_target_Battle_input_000558(),mode,1,2);
    }
}
// CRO file offset 0x4c30c. Dispatch slot effect command.
extern "C" void battle_actor_read_slot_effect(void *reader,void *state,const CommandArgs *args)
{
    int duration=args->end-args->start;
    int selection;
    cro_target_Battle_read_0005b0(reader,&selection,1);
    if(!duration)duration=40;
    int count=1;
    if(selection==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selection,i);
        cro_target_Battle_effect_076c0c(field<void *>(state,216),slot,duration);
        if(field<unsigned char>(state,620)==2)cro_target_Battle_extra_0af508(field<void *>(state,216),slot);
    }
    if(!method<Check>(state,292)(state)){
        switch(field<unsigned char>(state,620)){
        case 1:cro_target_Battle_sound_000dc0(0xc0021,0,-1,0);break;
        case 2:cro_target_Battle_sound_000dc0(0xc001f,0,-1,0);break;
        case 3:cro_target_Battle_sound_000dc0(0xc0020,0,-1,0);break;
        }
    }
}
// CRO file offset 0x4c43c. Create temporary render actors.
extern "C" void battle_actor_spawn_group(void *reader,void *state,const CommandArgs *args)
{
    int duration=args->end-args->start;
    int resource,selection,motion,type;
    int group=args->selector;
    cro_target_Battle_read_0005b0(reader,&resource,1);
    cro_target_Battle_read_0005b0(reader,&selection,1);
    cro_target_Battle_read_0005b0(reader,&motion,1);
    cro_target_Battle_read_0005b0(reader,&type,1);
    type=type==0?5:type-1;
    void *heap=method<Query>(state,324)(state);
    int count=1;
    if(selection==1)count=cro_target_Battle_count_070790(state,1);
    void **actors=static_cast<void **>(cro_target_Battle_array_000798(count*4,heap));
    void *scene=field<void *>(state,220);
    void *groups=field<void *>(state,340);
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
                        method<Action>(actor,4)(actor);
                        field<void ***>(groups,4)[i][j]=0;
                    }
                }
            }
            if(!active&&field<void ***>(groups,4)[i]){
                cro_target_Battle_deletearray_0008e8(field<void ***>(groups,4)[i]);
                field<void ***>(groups,4)[i]=0;
            }
        }
    }
    groups=field<void *>(state,340);
    for(int i=0;i<field<int>(groups,16);++i){
        if(!field<void ***>(groups,4)[i]){
            field<void ***>(groups,4)[i]=actors;
            field<int *>(groups,8)[i]=count;
            field<int *>(groups,12)[i]=group;
            break;
        }
    }
    for(int i=0;i<count;++i){
        void *actor=cro_target_Battle_allocate_000210(708,heap);
        if(actor){
            void *parent=field<void *>(field<void *>(state,176),1212);
            actor=cro_target_Battle_actor_0792c4(actor,state,parent?static_cast<char *>(parent)+128:0);
        }
        actors[i]=actor;
        cro_target_Battle_attach_000800(field<void *>(state,220),actor,64);
        void *model=cro_target_Battle_resource_000f20(field<void *>(state,236),87,resource,0);
        typedef void (*Initialize)(void *,void *,void *,void *);
        method<Initialize>(actors[i],224)(actors[i],model,heap,field<void *>(state,104));
        method<Set>(actors[i],232)(actors[i],motion);
        method<Set>(actors[i],120)(actors[i],static_cast<unsigned char>(type));
        if(duration)cro_target_Battle_interpolate_000988(field<void *>(state,224),heap,actors[i],duration);
    }
}
// CRO file offset 0x4c744. Stop interpolation for selected actors.
extern "C" void battle_actor_stop_interpolation(void *,void *state,const CommandArgs *args)
{
    int selector=args->selector;
    void *heap=method<Query>(state,324)(state);
    int count;
    void **actors=cro_target_Battle_targets_06dc18(field<void *>(state,340),selector,&count);
    for(int i=0;i<count;++i)cro_target_Battle_interpolate_000988(field<void *>(state,224),heap,actors[i],0);
}
// CRO file offset 0x4c7b0. Apply actor rotation command.
extern "C" void battle_actor_rotation_command(void *reader,void *state,const CommandArgs *args)
{
    int duration=args->end-args->start,selector=args->selector;
    Vector rotation={0,0,0};unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&rotation,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **actors=cro_target_Battle_targets_06dc18(field<void *>(state,340),selector,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        Vector result=rotation;
        if(relative){
            Vector *current=static_cast<Vector *>(method<Query>(actor,84)(actor));
            result.x+=current->x;result.y+=current->y;result.z+=current->z;
        }
        if(duration){
            void *current=method<Query>(actor,84)(actor);
            cro_target_Battle_rotate_000f28(field<void *>(state,224),heap,actor,current,&result,duration,0);
        }else method<Pair>(actor,96)(actor,&result);
    }
}
// CRO file offset 0x4c914. Read and configure sound command.
extern "C" void battle_actor_sound_command(void *reader,void *state,const CommandArgs *args)
{
    int sound,variant,volume,range,pitch,unused;
    unsigned channel=args->selector;
    cro_target_Battle_read_0005b0(reader,&sound,1);
    cro_target_Battle_read_0005b0(reader,&variant,1);
    cro_target_Battle_read_0005b0(reader,&volume,1);
    cro_target_Battle_read_0005b0(reader,&range,1);
    cro_target_Battle_read_0005b0(reader,&pitch,1);
    cro_target_Battle_read_0005b0(reader,&unused,1);
    if(channel>=6)cro_target_Battle_assert_000188(0,0,0,0);
    sound=cro_target_Battle_soundid_06d118(state,sound,0);
    cro_target_Battle_selectsound_07372c(field<void *>(state,272+4*channel),sound);
    field<unsigned char>(field<void *>(state,272+4*channel),156)=1;
    unsigned request[42];
    field<int>(request,0)=0;field<int>(request,24)=0;field<int>(request,28)=0;field<int>(request,32)=-1;field<int>(request,52)=0;field<int>(request,56)=0;
    field<int>(request,36)=-1;field<int>(request,40)=-1;field<int>(request,48)=0;field<int>(request,44)=-1;field<unsigned short>(request,72)=0;
    field<int>(request,56)=0;field<int>(request,60)=0;field<int>(request,64)=0;field<int>(request,68)=0;field<unsigned short>(request,74)=0;
    cro_target_Battle_constructarray_000238(static_cast<char *>(static_cast<void *>(request))+76,cro_address_Battle_04cb20,13,4);
    field<float>(request,128)=1;field<unsigned char>(request,132)=127;field<unsigned char>(request,135)=0;field<int>(request,136)=-1;
    field<unsigned short>(request,133)=0;field<unsigned char>(request,140)=0;field<int>(request,144)=0;field<int>(request,148)=0;
    field<int>(request,152)=0;field<unsigned char>(request,156)=0;field<int>(request,164)=0;
    if(variant!=-1){field<int>(request,12)=variant;field<int>(request,0)=2;}
    if(!method<Check>(state,292)(state)){
        float base=1.0f,value=static_cast<float>(pitch);
        if(pitch<0){base=0.5f;value=static_cast<float>(pitch+127)*base;}
        float new_pitch=base+value/127.0f;
        float new_volume=static_cast<float>(volume)/127.0f;
        float new_range=static_cast<float>(range)/127.0f;
        cro_target_Battle_play_000f30(static_cast<unsigned char>(channel),sound,request);
        cro_target_Battle_volume_000f38(static_cast<unsigned char>(channel),new_volume);
        cro_target_Battle_pitch_000f40(static_cast<unsigned char>(channel),new_pitch);
        cro_target_Battle_pan_000f48(static_cast<unsigned char>(channel),new_range);
    }
}
// CRO file offset 0x4cb30. Stop sound on selected channel.
extern "C" void battle_actor_sound_stop(void *reader,void *state,const CommandArgs *args)
{
    int channel=args->selector;
    int fade;
    cro_target_Battle_read_0005b0(reader,&fade,1);
    if(!method<Check>(state,292)(state))cro_target_Battle_stop_000f50(static_cast<unsigned char>(channel),fade);
}
// CRO file offset 0x4cb70. Read positional sound command.
extern "C" void battle_actor_positional_sound(void *reader,void *state,const CommandArgs *args)
{
    unsigned channel=args->selector;
    int sound,variant,volume,pan,position,pitch,range;
    cro_target_Battle_read_0005b0(reader,&sound,1);
    cro_target_Battle_read_0005b0(reader,&variant,1);
    cro_target_Battle_read_0005b0(reader,&volume,1);
    cro_target_Battle_read_0005b0(reader,&pan,1);
    cro_target_Battle_read_0005b0(reader,&position,1);
    cro_target_Battle_read_0005b0(reader,&pitch,1);
    cro_target_Battle_read_0005b0(reader,&range,1);
    float base=1.0f,value=static_cast<float>(pitch);
    if(pitch<0){base=0.5f;value=static_cast<float>(pitch+127)*base;}
    float new_pitch=base+value/127.0f;
    float new_pan=static_cast<float>(pan)/127.0f,new_volume=static_cast<float>(volume)/127.0f,new_range=static_cast<float>(range)/127.0f;
    cro_target_Battle_selectsound_07372c(field<void *>(state,272+4*channel),sound);
    field<unsigned char>(field<void *>(state,272+4*channel),156)=0;
    float offset=cro_target_Battle_panoffset_039718(state,position);
    sound=cro_target_Battle_soundid_06d118(state,sound,0);
    if(!method<Check>(state,292)(state)){
        cro_target_Battle_sound_000dc0(sound,0,channel,variant==-1?0:variant);
        cro_target_Battle_volume_000f58(sound,0,channel,new_volume);
        cro_target_Battle_pitch_000f60(sound,channel,new_pitch);
        cro_target_Battle_pan_000f68(sound,channel,new_pan+offset);
        cro_target_Battle_range_000f70(sound,channel,new_range);
    }
}
// CRO file offset 0x4cd78. Read actor position command.
extern "C" void battle_actor_position_command(void *reader,void *state,const CommandArgs *args)
{
    int duration=args->end-args->start;
    int selector;Vector position={0,0,0};unsigned char relative;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_000ee8(reader,&position,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    void *actor=cro_target_Battle_lookup_0769b0(state,selector);
    if(actor){
        if(relative){
            Vector *current=static_cast<Vector *>(method<Query>(actor,12)(actor));
            position.x+=current->x;position.y+=current->y;position.z+=current->z;
        }
        if(duration){
            void *current=method<Query>(actor,12)(actor);
            cro_target_Battle_move_000f78(field<void *>(state,224),heap,actor,current,&position,duration,0);
        }else{
            Vector copy=position;
            method<Pair>(actor,16)(actor,&copy);
        }
    }
}
// CRO file offset 0x4d100. Allocate presentation resource managers.
extern "C" void battle_presentation_allocate_managers(void *state)
{
    void *heap=method<Query>(field<void *>(state,132),308)(field<void *>(state,132));
    void *resource=field<void *>(field<void *>(state,132),100);
    void *manager=cro_target_Battle_allocate_000210(108,heap);
    if(manager)manager=cro_target_Battle_construct_000f90(manager,resource,256);
    field<void *>(state,624)=manager;
    manager=cro_target_Battle_allocate_000210(108,heap);
    if(manager)manager=cro_target_Battle_construct_000f90(manager,resource,32);
    field<void *>(state,628)=manager;
    manager=cro_target_Battle_allocate_000210(108,heap);
    if(manager)manager=cro_target_Battle_construct_000f90(manager,resource,32);
    field<void *>(state,632)=manager;
    manager=cro_target_Battle_allocate_000210(108,heap);
    if(manager)manager=cro_target_Battle_construct_000f90(manager,resource,256);
    field<void *>(state,636)=manager;
    manager=cro_target_Battle_allocate_000210(112,heap);
    if(manager){manager=cro_target_Battle_construct_000f90(manager,resource,8);field<const void *>(manager,0)=cro_address_Battle_04d54c;}
    field<void *>(state,656)=manager;
    manager=cro_target_Battle_allocate_000210(112,heap);
    if(manager){manager=cro_target_Battle_construct_000f90(manager,resource,8);field<const void *>(manager,0)=cro_address_Battle_04d54c;}
    field<void *>(state,640)=manager;
    manager=cro_target_Battle_allocate_000210(112,heap);
    if(manager){manager=cro_target_Battle_construct_000f90(manager,resource,8);field<const void *>(manager,0)=cro_address_Battle_04d54c;}
    field<void *>(state,644)=manager;
    manager=cro_target_Battle_allocate_000210(112,heap);
    if(manager){manager=cro_target_Battle_construct_000f90(manager,resource,8);field<const void *>(manager,0)=cro_address_Battle_04d54c;}
    field<void *>(state,660)=manager;
    manager=cro_target_Battle_allocate_000210(112,heap);
    if(manager){manager=cro_target_Battle_construct_000f90(manager,resource,1);field<const void *>(manager,0)=cro_address_Battle_04d54c;}
    field<void *>(state,648)=manager;
    manager=cro_target_Battle_allocate_000210(112,heap);
    if(manager){manager=cro_target_Battle_construct_000f90(manager,resource,8);field<const void *>(manager,0)=cro_address_Battle_04d54c;}
    field<void *>(state,652)=manager;
    manager=cro_target_Battle_allocate_000210(112,heap);
    if(manager){manager=cro_target_Battle_construct_000f90(manager,resource,4);field<const void *>(manager,0)=cro_address_Battle_04d54c;}
    field<void *>(state,664)=manager;
    manager=cro_target_Battle_allocate_000210(112,heap);
    if(manager){manager=cro_target_Battle_construct_000f90(manager,resource,4);field<const void *>(manager,0)=cro_address_Battle_04d54c;}
    field<void *>(state,668)=manager;
    manager=cro_target_Battle_allocate_000210(112,heap);
    if(manager){manager=cro_target_Battle_construct_000f90(manager,resource,4);field<const void *>(manager,0)=cro_address_Battle_04d54c;}
    field<void *>(state,672)=manager;
    manager=cro_target_Battle_allocate_000210(168,heap);
    if(manager)manager=cro_target_Battle_construct_000f98(manager,resource,256);
    field<void *>(state,588)=manager;
    manager=cro_target_Battle_allocate_000210(40,heap);
    if(manager)manager=cro_target_Battle_construct_000fa0(manager,resource);
    field<void *>(state,592)=manager;
    manager=cro_target_Battle_allocate_000210(860,heap);
    if(manager)manager=cro_target_Battle_construct_000fa8(manager,resource);
    field<void *>(state,596)=manager;
    manager=cro_target_Battle_allocate_000210(12,heap);if(manager)manager=cro_target_Battle_construct_000fb0(manager);field<void *>(state,604)=manager;
    manager=cro_target_Battle_allocate_000210(12,heap);if(manager)manager=cro_target_Battle_construct_000fb0(manager);field<void *>(state,600)=manager;
    manager=cro_target_Battle_allocate_000210(12,heap);if(manager)manager=cro_target_Battle_construct_000fb0(manager);field<void *>(state,608)=manager;
    manager=cro_target_Battle_allocate_000210(12,heap);if(manager)manager=cro_target_Battle_construct_000fb0(manager);field<void *>(state,612)=manager;
    manager=cro_target_Battle_allocate_000210(16,heap);
    if(manager){manager=cro_target_Battle_construct_000fb0(manager);field<const void *>(manager,0)=cro_address_Battle_04d550;}
    field<void *>(state,616)=manager;
    manager=cro_target_Battle_allocate_000210(112,heap);
    if(manager){manager=cro_target_Battle_construct_000f90(manager,resource,1);field<const void *>(manager,0)=cro_address_Battle_04d54c;}
    field<void *>(state,676)=manager;
    manager=cro_target_Battle_allocate_000210(20,heap);if(manager)manager=cro_target_Battle_construct_000fb8(manager);field<void *>(state,680)=manager;
    manager=cro_target_Battle_allocate_000210(20,heap);if(manager)manager=cro_target_Battle_construct_000fb8(manager);field<void *>(state,692)=manager;
    manager=cro_target_Battle_allocate_000210(120,heap);if(manager)manager=cro_target_Battle_construct_000fc0(manager);field<void *>(state,684)=manager;
    manager=cro_target_Battle_allocate_000210(120,heap);if(manager)manager=cro_target_Battle_construct_000fc0(manager);field<void *>(state,696)=manager;
    manager=cro_target_Battle_allocate_000210(0x894,heap);
    if(manager)manager=cro_target_Battle_construct_000fc8(manager,field<void *>(field<void *>(state,132),108));
    field<void *>(state,708)=manager;
    manager=cro_target_Battle_allocate_000210(0x884,heap);
    if(manager)manager=cro_target_Battle_construct_000fd0(manager,field<void *>(field<void *>(state,132),108));
    field<int>(state,724)=0;field<void *>(state,712)=manager;field<int>(state,720)=0;field<unsigned char>(state,716)=0;field<unsigned char>(state,717)=0;
}
// CRO file offset 0x4d794. Bind actor model resources.
extern "C" void battle_presentation_bind_model(void *state,void *model)
{
    cro_target_Battle_bind_000ff0(field<void *>(state,624),field<void *>(model,4));
    cro_target_Battle_bind_000fd8(field<void *>(state,588),field<void *>(model,4));
    if(field<void *>(model,4764))cro_target_Battle_bind_000ff0(field<void *>(state,652),field<void *>(field<void *>(model,4764),4));
    if(cro_target_Battle_auxiliary_000ff8(model)){
        ++field<int>(state,700);
        cro_target_Battle_bind_001000(field<void *>(state,696),field<void *>(cro_target_Battle_auxiliary_000ff8(model),4));
    }
    typedef void (*Register)(void *,void *);
    for(unsigned i=0;i<32;++i){
        void *element=cro_target_Battle_element_000880(field<void *>(model,4592),i);
        if(element){
            void *manager=field<void *>(field<void *>(field<void *>(state,132),176),912);
            field<void *>(manager,360+4*field<int>(element,124))=element;
            method<Register>(manager,16)(manager,element);
        }
    }
}
// CRO file offset 0x4d860. Advance presentation resource counter.
extern "C" int battle_presentation_advance_counter(void *state)
{
    ++field<int>(state,136);
    if(field<unsigned char>(state,716)==1&&field<unsigned char>(state,717)==1)return 0;
    return field<int>(state,136)!=cro_target_Battle_length_000fe0(field<void *>(field<void *>(state,132),192))+31;
}


extern "C" void battle_capture_actor_spawn_group(void *incoming_reader, void *incoming_state, const CommandArgs *incoming_args)
{
    void *reader = incoming_reader;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    const CommandArgs *args = incoming_args;
    __schedule_barrier();

    int duration=args->end-args->start;
    int resource,selection,motion,type;
    int group=args->selector;
    cro_target_Battle_read_0005b0(reader,&resource,1);
    cro_target_Battle_read_0005b0(reader,&selection,1);
    cro_target_Battle_read_0005b0(reader,&motion,1);
    cro_target_Battle_read_0005b0(reader,&type,1);
    type=type==0?5:type-1;
    void *heap=method<Query>(state,324)(state);
    int count=1;
    if(selection==1)count=cro_target_Battle_count_070790(state,1);
    void **actors=static_cast<void **>(cro_target_Battle_array_000798(count*4,heap));
    void *scene=field<void *>(state,220);
    void *groups=field<void *>(state,340);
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
                        method<Action>(actor,4)(actor);
                        field<void ***>(groups,4)[i][j]=0;
                    }
                }
            }
            if(!active&&field<void ***>(groups,4)[i]){
                cro_target_Battle_deletearray_0008e8(field<void ***>(groups,4)[i]);
                field<void ***>(groups,4)[i]=0;
            }
        }
    }
    groups=field<void *>(state,340);
    for(int i=0;i<field<int>(groups,16);++i){
        if(!field<void ***>(groups,4)[i]){
            field<void ***>(groups,4)[i]=actors;
            field<int *>(groups,8)[i]=count;
            field<int *>(groups,12)[i]=group;
            break;
        }
    }
    for(int i=0;i<count;++i){
        void *actor=cro_target_Battle_allocate_000210(708,heap);
        if(actor){
            void *parent=field<void *>(field<void *>(state,176),1212);
            actor=cro_target_Battle_actor_0792c4(actor,state,parent?static_cast<char *>(parent)+128:0);
        }
        actors[i]=actor;
        cro_target_Battle_attach_000800(field<void *>(state,220),actor,64);
        void *model=cro_target_Battle_resource_000f20(field<void *>(state,236),87,resource,0);
        typedef void (*Initialize)(void *,void *,void *,void *);
        method<Initialize>(actors[i],224)(actors[i],model,heap,field<void *>(state,104));
        method<Set>(actors[i],232)(actors[i],motion);
        method<Set>(actors[i],120)(actors[i],static_cast<unsigned char>(type));
        if(duration)cro_target_Battle_interpolate_000988(field<void *>(state,224),heap,actors[i],duration);
    }
}

extern "C" void battle_capture_reverse_actor_sound_command(void *incoming_reader, void *incoming_state, const CommandArgs *incoming_args)
{
    const CommandArgs *args = incoming_args;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    int sound,variant,volume,range,pitch,unused;
    unsigned channel=args->selector;
    cro_target_Battle_read_0005b0(reader,&sound,1);
    cro_target_Battle_read_0005b0(reader,&variant,1);
    cro_target_Battle_read_0005b0(reader,&volume,1);
    cro_target_Battle_read_0005b0(reader,&range,1);
    cro_target_Battle_read_0005b0(reader,&pitch,1);
    cro_target_Battle_read_0005b0(reader,&unused,1);
    if(channel>=6)cro_target_Battle_assert_000188(0,0,0,0);
    sound=cro_target_Battle_soundid_06d118(state,sound,0);
    cro_target_Battle_selectsound_07372c(field<void *>(state,272+4*channel),sound);
    field<unsigned char>(field<void *>(state,272+4*channel),156)=1;
    unsigned request[42];
    field<int>(request,0)=0;field<int>(request,24)=0;field<int>(request,28)=0;field<int>(request,32)=-1;field<int>(request,52)=0;field<int>(request,56)=0;
    field<int>(request,36)=-1;field<int>(request,40)=-1;field<int>(request,48)=0;field<int>(request,44)=-1;field<unsigned short>(request,72)=0;
    field<int>(request,56)=0;field<int>(request,60)=0;field<int>(request,64)=0;field<int>(request,68)=0;field<unsigned short>(request,74)=0;
    cro_target_Battle_constructarray_000238(static_cast<char *>(static_cast<void *>(request))+76,cro_address_Battle_04cb20,13,4);
    field<float>(request,128)=1;field<unsigned char>(request,132)=127;field<unsigned char>(request,135)=0;field<int>(request,136)=-1;
    field<unsigned short>(request,133)=0;field<unsigned char>(request,140)=0;field<int>(request,144)=0;field<int>(request,148)=0;
    field<int>(request,152)=0;field<unsigned char>(request,156)=0;field<int>(request,164)=0;
    if(variant!=-1){field<int>(request,12)=variant;field<int>(request,0)=2;}
    if(!method<Check>(state,292)(state)){
        float base=1.0f,value=static_cast<float>(pitch);
        if(pitch<0){base=0.5f;value=static_cast<float>(pitch+127)*base;}
        float new_pitch=base+value/127.0f;
        float new_volume=static_cast<float>(volume)/127.0f;
        float new_range=static_cast<float>(range)/127.0f;
        cro_target_Battle_play_000f30(static_cast<unsigned char>(channel),sound,request);
        cro_target_Battle_volume_000f38(static_cast<unsigned char>(channel),new_volume);
        cro_target_Battle_pitch_000f40(static_cast<unsigned char>(channel),new_pitch);
        cro_target_Battle_pan_000f48(static_cast<unsigned char>(channel),new_range);
    }
}

extern "C" void battle_capture_reverse_actor_rotation_command(void *incoming_reader, void *incoming_state, const CommandArgs *incoming_args)
{
    const CommandArgs *args = incoming_args;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    int duration=args->end-args->start,selector=args->selector;
    Vector rotation={0,0,0};unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&rotation,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **actors=cro_target_Battle_targets_06dc18(field<void *>(state,340),selector,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        Vector result=rotation;
        if(relative){
            Vector *current=static_cast<Vector *>(method<Query>(actor,84)(actor));
            result.x+=current->x;result.y+=current->y;result.z+=current->z;
        }
        if(duration){
            void *current=method<Query>(actor,84)(actor);
            cro_target_Battle_rotate_000f28(field<void *>(state,224),heap,actor,current,&result,duration,0);
        }else method<Pair>(actor,96)(actor,&result);
    }
}

extern "C" void battle_capture_reverse_actor_positional_sound(void *incoming_reader, void *incoming_state, const CommandArgs *incoming_args)
{
    const CommandArgs *args = incoming_args;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    unsigned channel=args->selector;
    int sound,variant,volume,pan,position,pitch,range;
    cro_target_Battle_read_0005b0(reader,&sound,1);
    cro_target_Battle_read_0005b0(reader,&variant,1);
    cro_target_Battle_read_0005b0(reader,&volume,1);
    cro_target_Battle_read_0005b0(reader,&pan,1);
    cro_target_Battle_read_0005b0(reader,&position,1);
    cro_target_Battle_read_0005b0(reader,&pitch,1);
    cro_target_Battle_read_0005b0(reader,&range,1);
    float base=1.0f,value=static_cast<float>(pitch);
    if(pitch<0){base=0.5f;value=static_cast<float>(pitch+127)*base;}
    float new_pitch=base+value/127.0f;
    float new_pan=static_cast<float>(pan)/127.0f,new_volume=static_cast<float>(volume)/127.0f,new_range=static_cast<float>(range)/127.0f;
    cro_target_Battle_selectsound_07372c(field<void *>(state,272+4*channel),sound);
    field<unsigned char>(field<void *>(state,272+4*channel),156)=0;
    float offset=cro_target_Battle_panoffset_039718(state,position);
    sound=cro_target_Battle_soundid_06d118(state,sound,0);
    if(!method<Check>(state,292)(state)){
        cro_target_Battle_sound_000dc0(sound,0,channel,variant==-1?0:variant);
        cro_target_Battle_volume_000f58(sound,0,channel,new_volume);
        cro_target_Battle_pitch_000f60(sound,channel,new_pitch);
        cro_target_Battle_pan_000f68(sound,channel,new_pan+offset);
        cro_target_Battle_range_000f70(sound,channel,new_range);
    }
}

extern "C" void battle_capture_reverse_actor_read_slot_effect(void *incoming_reader, void *incoming_state, const CommandArgs *incoming_args)
{
    const CommandArgs *args = incoming_args;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    int duration=args->end-args->start;
    int selection;
    cro_target_Battle_read_0005b0(reader,&selection,1);
    if(!duration)duration=40;
    int count=1;
    if(selection==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selection,i);
        cro_target_Battle_effect_076c0c(field<void *>(state,216),slot,duration);
        if(field<unsigned char>(state,620)==2)cro_target_Battle_extra_0af508(field<void *>(state,216),slot);
    }
    if(!method<Check>(state,292)(state)){
        switch(field<unsigned char>(state,620)){
        case 1:cro_target_Battle_sound_000dc0(0xc0021,0,-1,0);break;
        case 2:cro_target_Battle_sound_000dc0(0xc001f,0,-1,0);break;
        case 3:cro_target_Battle_sound_000dc0(0xc0020,0,-1,0);break;
        }
    }
}

extern "C" void battle_capture_reverse_presentation_bind_model(void *incoming_state, void *incoming_model)
{
    void *model = incoming_model;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();

    cro_target_Battle_bind_000ff0(field<void *>(state,624),field<void *>(model,4));
    cro_target_Battle_bind_000fd8(field<void *>(state,588),field<void *>(model,4));
    if(field<void *>(model,4764))cro_target_Battle_bind_000ff0(field<void *>(state,652),field<void *>(field<void *>(model,4764),4));
    if(cro_target_Battle_auxiliary_000ff8(model)){
        ++field<int>(state,700);
        cro_target_Battle_bind_001000(field<void *>(state,696),field<void *>(cro_target_Battle_auxiliary_000ff8(model),4));
    }
    typedef void (*Register)(void *,void *);
    for(unsigned i=0;i<32;++i){
        void *element=cro_target_Battle_element_000880(field<void *>(model,4592),i);
        if(element){
            void *manager=field<void *>(field<void *>(field<void *>(state,132),176),912);
            field<void *>(manager,360+4*field<int>(element,124))=element;
            method<Register>(manager,16)(manager,element);
        }
    }
}


extern "C" void battle_stage_actor_spawn_group(void *incoming_reader, void *incoming_state, const CommandArgs *incoming_args)
{
    void *reader = incoming_reader;
    void *state = incoming_state;
    const CommandArgs *args = incoming_args;
    __schedule_barrier();

    int duration=args->end-args->start;
    int resource,selection,motion,type;
    int group=args->selector;
    cro_target_Battle_read_0005b0(reader,&resource,1);
    cro_target_Battle_read_0005b0(reader,&selection,1);
    cro_target_Battle_read_0005b0(reader,&motion,1);
    cro_target_Battle_read_0005b0(reader,&type,1);
    type=type==0?5:type-1;
    void *heap=method<Query>(state,324)(state);
    int count=1;
    if(selection==1)count=cro_target_Battle_count_070790(state,1);
    void **actors=static_cast<void **>(cro_target_Battle_array_000798(count*4,heap));
    void *scene=field<void *>(state,220);
    void *groups=field<void *>(state,340);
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
                        method<Action>(actor,4)(actor);
                        field<void ***>(groups,4)[i][j]=0;
                    }
                }
            }
            if(!active&&field<void ***>(groups,4)[i]){
                cro_target_Battle_deletearray_0008e8(field<void ***>(groups,4)[i]);
                field<void ***>(groups,4)[i]=0;
            }
        }
    }
    groups=field<void *>(state,340);
    for(int i=0;i<field<int>(groups,16);++i){
        if(!field<void ***>(groups,4)[i]){
            field<void ***>(groups,4)[i]=actors;
            field<int *>(groups,8)[i]=count;
            field<int *>(groups,12)[i]=group;
            break;
        }
    }
    for(int i=0;i<count;++i){
        void *actor=cro_target_Battle_allocate_000210(708,heap);
        if(actor){
            void *parent=field<void *>(field<void *>(state,176),1212);
            actor=cro_target_Battle_actor_0792c4(actor,state,parent?static_cast<char *>(parent)+128:0);
        }
        actors[i]=actor;
        cro_target_Battle_attach_000800(field<void *>(state,220),actor,64);
        void *model=cro_target_Battle_resource_000f20(field<void *>(state,236),87,resource,0);
        typedef void (*Initialize)(void *,void *,void *,void *);
        method<Initialize>(actors[i],224)(actors[i],model,heap,field<void *>(state,104));
        method<Set>(actors[i],232)(actors[i],motion);
        method<Set>(actors[i],120)(actors[i],static_cast<unsigned char>(type));
        if(duration)cro_target_Battle_interpolate_000988(field<void *>(state,224),heap,actors[i],duration);
    }
}


extern "C" void battle_sequence_body_actor_positional_sound(void *incoming_reader, void *incoming_state, const CommandArgs *incoming_args)
{
    void *state = incoming_state;
    void *reader = incoming_reader;
    const CommandArgs *args = incoming_args;
    __schedule_barrier();

    unsigned channel=args->selector;
    __schedule_barrier();
    int sound,variant,volume,pan,position,pitch,range;
    cro_target_Battle_read_0005b0(reader,&sound,1);
    cro_target_Battle_read_0005b0(reader,&variant,1);
    cro_target_Battle_read_0005b0(reader,&volume,1);
    cro_target_Battle_read_0005b0(reader,&pan,1);
    cro_target_Battle_read_0005b0(reader,&position,1);
    cro_target_Battle_read_0005b0(reader,&pitch,1);
    cro_target_Battle_read_0005b0(reader,&range,1);
    float base=1.0f,value=static_cast<float>(pitch);
    if(pitch<0){base=0.5f;value=static_cast<float>(pitch+127)*base;}
    float new_pitch=base+value/127.0f;
    float new_pan=static_cast<float>(pan)/127.0f,new_volume=static_cast<float>(volume)/127.0f,new_range=static_cast<float>(range)/127.0f;
    cro_target_Battle_selectsound_07372c(field<void *>(state,272+4*channel),sound);
    field<unsigned char>(field<void *>(state,272+4*channel),156)=0;
    float offset=cro_target_Battle_panoffset_039718(state,position);
    sound=cro_target_Battle_soundid_06d118(state,sound,0);
    if(!method<Check>(state,292)(state)){
        cro_target_Battle_sound_000dc0(sound,0,channel,variant==-1?0:variant);
        cro_target_Battle_volume_000f58(sound,0,channel,new_volume);
        cro_target_Battle_pitch_000f60(sound,channel,new_pitch);
        cro_target_Battle_pan_000f68(sound,channel,new_pan+offset);
        cro_target_Battle_range_000f70(sound,channel,new_range);
    }
}

extern "C" void battle_evaluate_if_actor_positional_sound(void *reader,void *state,const CommandArgs *args)
{
    unsigned channel=args->selector;
    int sound,variant,volume,pan,position,pitch,range;
    cro_target_Battle_read_0005b0(reader,&sound,1);
    cro_target_Battle_read_0005b0(reader,&variant,1);
    cro_target_Battle_read_0005b0(reader,&volume,1);
    cro_target_Battle_read_0005b0(reader,&pan,1);
    cro_target_Battle_read_0005b0(reader,&position,1);
    cro_target_Battle_read_0005b0(reader,&pitch,1);
    cro_target_Battle_read_0005b0(reader,&range,1);
    float base=1.0f,value=static_cast<float>(pitch);
    const bool condition = (pitch<0);
    __schedule_barrier();
    if(condition){base=0.5f;value=static_cast<float>(pitch+127)*base;}
    float new_pitch=base+value/127.0f;
    float new_pan=static_cast<float>(pan)/127.0f,new_volume=static_cast<float>(volume)/127.0f,new_range=static_cast<float>(range)/127.0f;
    cro_target_Battle_selectsound_07372c(field<void *>(state,272+4*channel),sound);
    field<unsigned char>(field<void *>(state,272+4*channel),156)=0;
    float offset=cro_target_Battle_panoffset_039718(state,position);
    sound=cro_target_Battle_soundid_06d118(state,sound,0);
    if(!method<Check>(state,292)(state)){
        cro_target_Battle_sound_000dc0(sound,0,channel,variant==-1?0:variant);
        cro_target_Battle_volume_000f58(sound,0,channel,new_volume);
        cro_target_Battle_pitch_000f60(sound,channel,new_pitch);
        cro_target_Battle_pan_000f68(sound,channel,new_pan+offset);
        cro_target_Battle_range_000f70(sound,channel,new_range);
    }
}


extern "C" void battle_volatile_repeated_actor_spawn_group(void *reader,void *state,const CommandArgs *args)
{
    int duration=args->end-args->start;
    int resource,selection,motion,type;
    int group=args->selector;
    cro_target_Battle_read_0005b0(reader,&resource,1);
    cro_target_Battle_read_0005b0(reader,&selection,1);
    cro_target_Battle_read_0005b0(reader,&motion,1);
    cro_target_Battle_read_0005b0(reader,&type,1);
    type=type==0?5:type-1;
    void *heap=method<Query>(state,324)(state);
    int count=1;
    if(selection==1)count=cro_target_Battle_count_070790(state,1);
    void **actors=static_cast<void **>(cro_target_Battle_array_000798(count*4,heap));
    void *scene=field<void * volatile>(state,220);
    void *groups=field<void * volatile>(state,340);
    for(int i=0;i<field<int volatile>(groups,16);++i){
        if(field<void *** volatile>(groups,4)[i]){
            bool active=false;
            for(int j=0;j<field<int * volatile>(groups,8)[i];++j){
                void *actor=field<void *** volatile>(groups,4)[i][j];
                if(method<Check>(actor,160)(actor))active=true;
                else{
                    cro_target_Battle_detach_000a50(scene,field<void *** volatile>(groups,4)[i][j]);
                    if(field<void *** volatile>(groups,4)[i][j]){
                        void *actor=field<void *** volatile>(groups,4)[i][j];
                        method<Action>(actor,4)(actor);
                        field<void *** volatile>(groups,4)[i][j]=0;
                    }
                }
            }
            if(!active&&field<void *** volatile>(groups,4)[i]){
                cro_target_Battle_deletearray_0008e8(field<void *** volatile>(groups,4)[i]);
                field<void *** volatile>(groups,4)[i]=0;
            }
        }
    }
    groups=field<void * volatile>(state,340);
    for(int i=0;i<field<int volatile>(groups,16);++i){
        if(!field<void *** volatile>(groups,4)[i]){
            field<void *** volatile>(groups,4)[i]=actors;
            field<int * volatile>(groups,8)[i]=count;
            field<int *>(groups,12)[i]=group;
            break;
        }
    }
    for(int i=0;i<count;++i){
        void *actor=cro_target_Battle_allocate_000210(708,heap);
        if(actor){
            void *parent=field<void *>(field<void *>(state,176),1212);
            actor=cro_target_Battle_actor_0792c4(actor,state,parent?static_cast<char *>(parent)+128:0);
        }
        actors[i]=actor;
        cro_target_Battle_attach_000800(field<void * volatile>(state,220),actor,64);
        void *model=cro_target_Battle_resource_000f20(field<void *>(state,236),87,resource,0);
        typedef void (*Initialize)(void *,void *,void *,void *);
        method<Initialize>(actors[i],224)(actors[i],model,heap,field<void *>(state,104));
        method<Set>(actors[i],232)(actors[i],motion);
        method<Set>(actors[i],120)(actors[i],static_cast<unsigned char>(type));
        if(duration)cro_target_Battle_interpolate_000988(field<void *>(state,224),heap,actors[i],duration);
    }
}
