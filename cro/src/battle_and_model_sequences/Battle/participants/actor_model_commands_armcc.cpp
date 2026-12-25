#include "../../../leaf_fields.hpp"
using cro::field;
template<class T> inline T method(void *object,unsigned offset){return field<T>(field<void *>(object,0),offset);}
typedef void (*Action)(void *);
typedef int (*Check)(void *);
typedef void *(*Query)(void *);
typedef void (*Pair)(void *,void *);
typedef void (*SetFlags)(void *,int,int);
struct Vector {float x,y,z;};
struct CommandArgs {int unused,start,end,selector;};
struct ModelMove {unsigned char slot,comparison,padding[2];unsigned method;Vector position;unsigned parameters[5];unsigned char flags;};
struct TargetBinding {int command,index;};
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" void cro_target_Battle_read_000ee8(void *,Vector *,int);
extern "C" void cro_target_Battle_read_000e80(void *,unsigned char *,int);
extern "C" void cro_target_Battle_read_0005b0(void *,int *,int);
extern "C" void **cro_target_Battle_targets_06c9e4(void *,int,int *);
extern "C" void **cro_target_Battle_targets_06c8f0(void *,int,int *);
extern "C" void cro_target_Battle_rotate_000f28(void *,void *,void *,void *,Vector *,int,int);
extern "C" void cro_target_Battle_scale_000ef0(void *,void *,void *,void *,Vector *,int,int);
extern "C" int cro_target_Battle_slot_07b448(void *,int,int);
extern "C" int cro_target_Battle_comparison_06ae28(void *,int);
extern "C" int cro_target_Battle_mirror_076348(void *,int,int);
extern "C" int cro_target_Battle_count_070790(void *,int);
extern "C" void cro_target_Battle_resolve_073bb0(void *,ModelMove *,Vector *,Vector *,Vector *,int);
extern "C" void cro_target_Battle_movement_049d6c(void *,void *,void *,void *,Vector *,int);
extern "C" int cro_target_Battle_motion_07b390(void *,int,int,unsigned,int);
extern "C" void cro_target_Battle_set_0009a0(void *,int,int);
extern "C" void cro_target_Battle_motion_0700dc(void *,int);
extern "C" void cro_target_Battle_motion_076d5c(void *,int);
extern "C" void *cro_target_Battle_lookup_0769b0(void *,int);
extern "C" int cro_target_Battle_stat_0907fc(void *,int);
extern "C" void cro_target_Battle_flag_080b94(int,int);
extern "C" void *cro_target_Battle_allocate_000210(unsigned,void *);
extern "C" void *cro_target_Battle_construct_055c9c(void *);
extern "C" void cro_target_Battle_register_000f08(void *,void *);
extern "C" void *cro_target_Battle_slot_0627b4(void *,unsigned);
extern "C" void *cro_target_Battle_heap_000270(void *,int,unsigned,int,int,const char *);
extern "C" void *cro_target_Battle_allocator_0006f0(void *);
extern "C" void cro_target_Battle_pool_0006f8(void *,void *,void *,unsigned,unsigned);
extern "C" void cro_target_Battle_frame_06a73c(void *,int);
extern "C" int cro_target_Battle_loaded_0a30dc(void *);
extern "C" void cro_target_Battle_poll_000700(void *);
extern "C" int cro_target_Battle_pressed_0006b0(void *,int,int);
extern "C" void cro_target_Battle_cancel_06a708(void *);
extern "C" void cro_target_Battle_confirm_06a6e4(void *);
extern "C" int cro_target_Battle_up_06a6b4(void *);
extern "C" int cro_target_Battle_down_06a684(void *);
extern "C" int cro_target_Battle_left_06a654(void *);
extern "C" int cro_target_Battle_right_06a624(void *);
extern "C" int cro_target_Battle_soundenabled_06eb28(void *);
extern "C" void cro_target_Battle_sound_000dc0(unsigned,int,int,int);
extern "C" const unsigned char cro_address_Battle_05540c[];
extern "C" void cro_target_Battle_config_06a5a0(void *,void *,int);
extern "C" void cro_target_Battle_config_06a444(void *,void *,int);
extern "C" void cro_target_Battle_config_06a3c0(void *,void *,int);
extern "C" int cro_target_Battle_config_06a51c(void *,int,void *);
// Batch source.
// CRO file offset 0x541fc. Rotate auxiliary actor group.
extern "C" void battle_auxiliary_actor_rotation(void *reader,void *state,const CommandArgs *args)
{
    int duration=args->end-args->start,selector=args->selector;
    Vector rotation={0,0,0};unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&rotation,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **actors=cro_target_Battle_targets_06c9e4(field<void *>(state,348),selector,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];Vector result=rotation;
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
// CRO file offset 0x54368. Apply participant camera-relative offset.
extern "C" void battle_actor_camera_offset(void *reader,void *state)
{
    Vector position={0,0,0};unsigned char mirror;int key;
    cro_target_Battle_read_000ee8(reader,&position,1);
    cro_target_Battle_read_000e80(reader,&mirror,1);
    cro_target_Battle_read_0005b0(reader,&key,1);
    int slot=cro_target_Battle_slot_07b448(state,key,0);
    int comparison=cro_target_Battle_comparison_06ae28(state,key);
    if(mirror&&cro_target_Battle_mirror_076348(state,slot,comparison))position.x=-position.x;
    void *camera=field<void *>(field<void *>(state,176),916);
    field<float>(camera,264)=position.x;field<float>(camera,268)=position.y;field<float>(camera,272)=position.z;
}
// CRO file offset 0x54430. Scale secondary actor group.
extern "C" void battle_secondary_actor_scale(void *reader,void *state,const CommandArgs *args)
{
    int duration=args->end-args->start,selector=args->selector;
    Vector scale={0,0,0};unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&scale,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **actors=cro_target_Battle_targets_06c8f0(field<void *>(state,344),selector,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];Vector result=scale;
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
// CRO file offset 0x545e8. Queue selected model movement.
extern "C" void battle_actor_resolved_movement(void *reader,void *state,const CommandArgs *args)
{
    int duration=args->end-args->start;
    void *heap=method<Query>(state,324)(state);
    Vector position={0,0,0};int selection,method_id;
    cro_target_Battle_read_0005b0(reader,&selection,1);
    cro_target_Battle_read_0005b0(reader,&method_id,1);
    cro_target_Battle_read_000ee8(reader,&position,1);
    int count=1;if(selection==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selection,i);
        void *actor=field<void *>(state,240+4*slot);
        ModelMove move;
        move.position.x=0;move.position.y=0;move.position.z=0;
        move.method=method_id;
        move.position=position;
        move.parameters[0]=100;move.parameters[1]=1;move.parameters[2]=0;move.parameters[3]=0;move.parameters[4]=1;move.flags=0;
        move.slot=slot;move.comparison=cro_target_Battle_comparison_06ae28(state,slot);
        move.position=position;
        Vector resolved={0,0,0},rotation={0,0,0},scale={0,0,0};
        cro_target_Battle_resolve_073bb0(state,&move,&resolved,&rotation,&scale,1);
        cro_target_Battle_movement_049d6c(field<void *>(state,232),heap,state,actor,&resolved,duration);
    }
}
// CRO file offset 0x5479c. Select participant model motion.
extern "C" void battle_actor_select_motion(void *reader,void *state)
{
    int selection,motion,enabled;
    cro_target_Battle_read_0005b0(reader,&selection,1);
    cro_target_Battle_read_0005b0(reader,&motion,1);
    cro_target_Battle_read_0005b0(reader,&enabled,1);
    int count=1;if(selection==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selection,i);
        void *actor=field<void *>(state,240+4*slot);
        if(motion>=30){
            int id=cro_target_Battle_motion_07b390(state,field<int>(actor,188),field<int>(actor,192),field<unsigned short>(state,614),motion-30);
            motion=id==10?0:id+8;
        }
        if(motion)method<SetFlags>(actor,240)(actor,motion,1);
        else method<SetFlags>(actor,240)(actor,motion,0);
        if(enabled)cro_target_Battle_set_0009a0(actor,1,0);
        else if(motion!=17)field<int>(actor,172)=0;
    }
}
// CRO file offset 0x548f0. Rotate selected participants.
extern "C" void battle_actor_participant_rotation(void *reader,void *state,const CommandArgs *args)
{
    int duration=args->end-args->start;Vector rotation={0,0,0};
    int selection;unsigned char relative,mirror;
    cro_target_Battle_read_0005b0(reader,&selection,1);
    cro_target_Battle_read_000ee8(reader,&rotation,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    cro_target_Battle_read_000e80(reader,&mirror,1);
    void *heap=method<Query>(state,324)(state);
    int count=1;if(selection==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selection,i);
        int comparison=cro_target_Battle_comparison_06ae28(state,selection);
        void *actor=field<void *>(state,240+4*slot);
        Vector result=rotation;
        if(relative){
            if(mirror&&cro_target_Battle_mirror_076348(state,slot,comparison)){
                result.x=-result.x;result.y=-result.y;result.z=-result.z;
            }
            Vector *current=static_cast<Vector *>(method<Query>(actor,84)(actor));
            result.x+=current->x;result.y+=current->y;result.z+=current->z;
        }
        if(duration){
            void *current=method<Query>(actor,84)(actor);
            cro_target_Battle_rotate_000f28(field<void *>(state,224),heap,actor,current,&result,duration,0);
        }else method<Pair>(actor,96)(actor,&result);
    }
}
// CRO file offset 0x54ae8. Apply species-filtered actor motion.
extern "C" void battle_actor_species_motion(void *reader,void *state)
{
    int selection,motion;unsigned char filtered;
    cro_target_Battle_read_0005b0(reader,&selection,1);
    cro_target_Battle_read_0005b0(reader,&motion,1);
    cro_target_Battle_read_000e80(reader,&filtered,1);
    int count=1;if(selection==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selection,i);
        void *actor=field<void *>(state,240+4*slot);
        if(!filtered||field<int>(actor,188)==25||field<int>(actor,188)==725||field<int>(actor,188)==726||
           field<int>(actor,188)==727||field<int>(actor,188)==728||field<int>(actor,188)==729||field<int>(actor,188)==730||
           field<int>(actor,188)==722||field<int>(actor,188)==723||field<int>(actor,188)==724){
            if(motion==31){__nop();cro_target_Battle_motion_076d5c(actor,motion);__nop();__nop();}
            else cro_target_Battle_motion_0700dc(actor,motion);
        }
    }
}
// CRO file offset 0x54c18. Rotate a selected actor.
extern "C" void battle_actor_single_rotation(void *reader,void *state,const CommandArgs *args)
{
    int duration=args->end-args->start;
    Vector rotation={0,0,0};int selector;unsigned char relative;
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_000ee8(reader,&rotation,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    void *actor=cro_target_Battle_lookup_0769b0(state,selector);
    if(actor){
        if(relative){
            Vector *current=static_cast<Vector *>(method<Query>(actor,84)(actor));
            rotation.x+=current->x;rotation.y+=current->y;rotation.z+=current->z;
        }
        if(duration){
            void *current=method<Query>(actor,84)(actor);
            cro_target_Battle_rotate_000f28(field<void *>(state,224),heap,actor,current,&rotation,duration,0);
        }else method<Pair>(actor,96)(actor,&rotation);
    }
}
// CRO file offset 0x54e04. Create target selection frame.
extern "C" void battle_target_frame_create(void *state,unsigned slot,int selection,unsigned short id)
{
    if(field<void *>(state,1040))cro_target_Battle_assert_000188(0,0,0,0);
    void *owner=field<void *>(state,12);
    void *frame=cro_target_Battle_allocate_000210(56,field<void *>(owner,4));
    if(frame)frame=cro_target_Battle_construct_055c9c(frame);
    cro_target_Battle_register_000f08(owner,frame);
    field<void *>(frame,20)=owner;field<void *>(state,1040)=frame;
    if(!field<void *>(state,1040))cro_target_Battle_assert_000188(0,0,0,0);
    field<void *>(state,272)=field<void *>(field<void *>(state,4),12);
    field<void *>(state,280)=field<void *>(field<void *>(field<void *>(state,4),176),1216);
    field<void *>(state,260)=field<void *>(state,1272);
    field<void *>(state,264)=field<void *>(state,1276);
    field<void *>(state,276)=field<void *>(state,1064);
    field<unsigned char>(state,284)=slot;field<unsigned short>(state,292)=id;field<int>(state,288)=selection;
    field<void *>(state,296)=field<void *>(cro_target_Battle_slot_0627b4(field<void *>(state,1064),static_cast<unsigned char>(slot)),4);
    field<void *>(state,268)=field<void *>(state,1276);
    void *config=static_cast<char *>(state)+260;
    frame=field<void *>(state,1040);
    if(!config)cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(config,12))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(config,16))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(config,0))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(config,4))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(config,20))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(config,28))cro_target_Battle_assert_000188(0,0,0,0);
    field<void *>(frame,28)=config;
    field<unsigned char>(config,40)=0;field<unsigned char>(config,41)=255;field<unsigned char>(config,42)=255;
    void *heap=cro_target_Battle_heap_000270(field<void *>(field<void *>(frame,28),0),-2,4096,0,0,"BtlvUITargetSelectFrame");
    field<void *>(frame,36)=heap;
    void *allocator=cro_target_Battle_allocate_000210(36,heap);
    if(allocator)allocator=cro_target_Battle_allocator_0006f0(allocator);
    field<void *>(frame,32)=allocator;
    cro_target_Battle_pool_0006f8(allocator,field<void *>(field<void *>(frame,28),0),field<void *>(field<void *>(frame,28),4),153600,512000);
    cro_target_Battle_frame_06a73c(frame,1);
}
// CRO file offset 0x55094. Advance target selection frame.
extern "C" int battle_target_frame_update(void *state)
{
    if(field<unsigned char>(state,44)==1)cro_target_Battle_frame_06a73c(state,2);
    if(field<unsigned char>(state,44)==2&&cro_target_Battle_loaded_0a30dc(field<void *>(state,40)))cro_target_Battle_frame_06a73c(state,3);
    bool advance=true;
    if(field<unsigned char>(state,44)==3){
        if(field<unsigned char>(field<void *>(state,40),364)==2)cro_target_Battle_frame_06a73c(state,4);
        else advance=false;
    }
    if(advance){
        if(field<unsigned char>(state,44)==5&&!method<Check>(field<void *>(state,40),32)(field<void *>(state,40))&&!field<unsigned char>(state,52)){
            if(field<unsigned char>(state,44)<=3)cro_target_Battle_frame_06a73c(state,7);
            else cro_target_Battle_frame_06a73c(state,6);
            field<unsigned char>(state,52)=1;
        }
        if(field<unsigned char>(state,44)==6){
            if(field<unsigned char>(field<void *>(state,40),364)==4)cro_target_Battle_frame_06a73c(state,7);
            else advance=false;
        }
        if(advance&&field<unsigned char>(state,44)==7)return 2;
    }
    if(field<void *>(state,40))cro_target_Battle_poll_000700(field<void *>(state,40));return 0;
}
// CRO file offset 0x551b8. Handle target selection navigation.
extern "C" int battle_target_frame_navigation(void *state,void *panel,void *input)
{
    if(field<unsigned char>(state,44)!=4)return 0;
    if(cro_target_Battle_pressed_0006b0(input,32,0)){cro_target_Battle_cancel_06a708(panel);return 1;}
    if(cro_target_Battle_pressed_0006b0(input,16,0)){cro_target_Battle_confirm_06a6e4(panel);return 1;}
    if(cro_target_Battle_pressed_0006b0(input,4,0)){
        if(cro_target_Battle_up_06a6b4(panel)&&cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),16)))
            cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
        return 1;
    }
    if(cro_target_Battle_pressed_0006b0(input,8,0)){
        if(cro_target_Battle_down_06a684(panel)&&cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),16)))
            cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
        return 1;
    }
    if(cro_target_Battle_pressed_0006b0(input,1,0)){
        if(cro_target_Battle_left_06a654(panel)&&cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),16)))
            cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
        return 1;
    }
    if(cro_target_Battle_pressed_0006b0(input,2,0)){
        if(cro_target_Battle_right_06a624(panel)&&cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),16)))
            cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
        return 1;
    }
    return 0;
}
// CRO file offset 0x55378. Dispatch target selection command.
extern "C" int battle_target_frame_command(void *state,void *panel,int command)
{
    if(field<unsigned char>(state,44)!=4)return 0;
    if(!command)field<unsigned char>(field<void *>(state,28),42)=field<unsigned char>(panel,365);
    else{
        TargetBinding bindings[4];
        bindings[0]=field<TargetBinding>(cro_address_Battle_05540c,0);bindings[1]=field<TargetBinding>(cro_address_Battle_05540c,8);
        bindings[2]=field<TargetBinding>(cro_address_Battle_05540c,16);bindings[3]=field<TargetBinding>(cro_address_Battle_05540c,24);
        for(int i=0;i<4;++i){
            if(bindings[i].command==command){
                int index=bindings[i].index;
                field<unsigned char>(field<void *>(state,28),41)=field<int>(panel,208+48*index);
                field<unsigned char>(field<void *>(state,28),42)=index;
                break;
            }
        }
    }
    cro_target_Battle_frame_06a73c(state,5);return 1;
}
// CRO file offset 0x557ac. Configure target group availability.
extern "C" void battle_target_group_configure(void *state,void *config,int mode,int slot)
{
    if(!config)cro_target_Battle_assert_000188(0,0,0,0);
    if(mode==0||mode==1||mode==3||mode==6){cro_target_Battle_config_06a5a0(state,config,slot);return;}
    if(mode==4||mode==12||mode==2){cro_target_Battle_config_06a444(state,config,slot);return;}
    if(mode==11||mode==8){
        field<unsigned char>(config,72)=1;field<int>(config,76)=0;field<unsigned char>(config,228)=0;
        field<unsigned char>(config,120)=1;field<int>(config,124)=0;field<unsigned char>(config,229)=1;
        field<unsigned char>(config,168)=1;field<int>(config,172)=0;field<unsigned char>(config,230)=2;
        field<unsigned char>(config,216)=1;field<int>(config,220)=0;field<unsigned char>(config,231)=3;
        field<unsigned char>(config,32)=cro_target_Battle_config_06a51c(state,slot==-1?2:static_cast<signed char>(slot),config);
    }
    if(mode==9||mode==14||mode==10||mode==13||mode==5||mode==7)cro_target_Battle_config_06a3c0(state,config,slot);
}


extern "C" void battle_capture_actor_resolved_movement(void *incoming_reader, void *incoming_state, const CommandArgs *incoming_args)
{
    void *reader = incoming_reader;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    const CommandArgs *args = incoming_args;
    __schedule_barrier();

    int duration=args->end-args->start;
    void *heap=method<Query>(state,324)(state);
    Vector position={0,0,0};int selection,method_id;
    cro_target_Battle_read_0005b0(reader,&selection,1);
    cro_target_Battle_read_0005b0(reader,&method_id,1);
    cro_target_Battle_read_000ee8(reader,&position,1);
    int count=1;if(selection==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selection,i);
        void *actor=field<void *>(state,240+4*slot);
        ModelMove move;
        move.position.x=0;move.position.y=0;move.position.z=0;
        move.method=method_id;
        move.position=position;
        move.parameters[0]=100;move.parameters[1]=1;move.parameters[2]=0;move.parameters[3]=0;move.parameters[4]=1;move.flags=0;
        move.slot=slot;move.comparison=cro_target_Battle_comparison_06ae28(state,slot);
        move.position=position;
        Vector resolved={0,0,0},rotation={0,0,0},scale={0,0,0};
        cro_target_Battle_resolve_073bb0(state,&move,&resolved,&rotation,&scale,1);
        cro_target_Battle_movement_049d6c(field<void *>(state,232),heap,state,actor,&resolved,duration);
    }
}

extern "C" void battle_capture_secondary_actor_scale(void *incoming_reader, void *incoming_state, const CommandArgs *incoming_args)
{
    void *reader = incoming_reader;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    const CommandArgs *args = incoming_args;
    __schedule_barrier();

    int duration=args->end-args->start,selector=args->selector;
    Vector scale={0,0,0};unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&scale,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **actors=cro_target_Battle_targets_06c8f0(field<void *>(state,344),selector,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];Vector result=scale;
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

extern "C" int battle_capture_target_frame_navigation(void *incoming_state, void *incoming_panel, void *incoming_input)
{
    void *state = incoming_state;
    __schedule_barrier();
    void *panel = incoming_panel;
    __schedule_barrier();
    void *input = incoming_input;
    __schedule_barrier();

    if(field<unsigned char>(state,44)!=4)return 0;
    if(cro_target_Battle_pressed_0006b0(input,32,0)){cro_target_Battle_cancel_06a708(panel);return 1;}
    if(cro_target_Battle_pressed_0006b0(input,16,0)){cro_target_Battle_confirm_06a6e4(panel);return 1;}
    if(cro_target_Battle_pressed_0006b0(input,4,0)){
        if(cro_target_Battle_up_06a6b4(panel)&&cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),16)))
            cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
        return 1;
    }
    if(cro_target_Battle_pressed_0006b0(input,8,0)){
        if(cro_target_Battle_down_06a684(panel)&&cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),16)))
            cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
        return 1;
    }
    if(cro_target_Battle_pressed_0006b0(input,1,0)){
        if(cro_target_Battle_left_06a654(panel)&&cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),16)))
            cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
        return 1;
    }
    if(cro_target_Battle_pressed_0006b0(input,2,0)){
        if(cro_target_Battle_right_06a624(panel)&&cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),16)))
            cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
        return 1;
    }
    return 0;
}

extern "C" void battle_capture_reverse_actor_participant_rotation(void *incoming_reader, void *incoming_state, const CommandArgs *incoming_args)
{
    const CommandArgs *args = incoming_args;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    int duration=args->end-args->start;Vector rotation={0,0,0};
    int selection;unsigned char relative,mirror;
    cro_target_Battle_read_0005b0(reader,&selection,1);
    cro_target_Battle_read_000ee8(reader,&rotation,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    cro_target_Battle_read_000e80(reader,&mirror,1);
    void *heap=method<Query>(state,324)(state);
    int count=1;if(selection==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selection,i);
        int comparison=cro_target_Battle_comparison_06ae28(state,selection);
        void *actor=field<void *>(state,240+4*slot);
        Vector result=rotation;
        if(relative){
            if(mirror&&cro_target_Battle_mirror_076348(state,slot,comparison)){
                result.x=-result.x;result.y=-result.y;result.z=-result.z;
            }
            Vector *current=static_cast<Vector *>(method<Query>(actor,84)(actor));
            result.x+=current->x;result.y+=current->y;result.z+=current->z;
        }
        if(duration){
            void *current=method<Query>(actor,84)(actor);
            cro_target_Battle_rotate_000f28(field<void *>(state,224),heap,actor,current,&result,duration,0);
        }else method<Pair>(actor,96)(actor,&result);
    }
}

extern "C" void battle_capture_reverse_auxiliary_actor_rotation(void *incoming_reader, void *incoming_state, const CommandArgs *incoming_args)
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
    void **actors=cro_target_Battle_targets_06c9e4(field<void *>(state,348),selector,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];Vector result=rotation;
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

extern "C" void battle_capture_reverse_actor_select_motion(void *incoming_reader, void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    int selection,motion,enabled;
    cro_target_Battle_read_0005b0(reader,&selection,1);
    cro_target_Battle_read_0005b0(reader,&motion,1);
    cro_target_Battle_read_0005b0(reader,&enabled,1);
    int count=1;if(selection==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selection,i);
        void *actor=field<void *>(state,240+4*slot);
        if(motion>=30){
            int id=cro_target_Battle_motion_07b390(state,field<int>(actor,188),field<int>(actor,192),field<unsigned short>(state,614),motion-30);
            motion=id==10?0:id+8;
        }
        if(motion)method<SetFlags>(actor,240)(actor,motion,1);
        else method<SetFlags>(actor,240)(actor,motion,0);
        if(enabled)cro_target_Battle_set_0009a0(actor,1,0);
        else if(motion!=17)field<int>(actor,172)=0;
    }
}


extern "C" void battle_schedule_secondary_actor_scale(void *reader,void *state,const CommandArgs *args)
{
    int duration=args->end-args->start,selector=args->selector;
    __schedule_barrier();
    Vector scale={0,0,0};unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&scale,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **actors=cro_target_Battle_targets_06c8f0(field<void *>(state,344),selector,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];Vector result=scale;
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

extern "C" void battle_schedule_actor_participant_rotation(void *reader,void *state,const CommandArgs *args)
{
    int duration=args->end-args->start;
    __schedule_barrier();Vector rotation={0,0,0};
    int selection;unsigned char relative,mirror;
    cro_target_Battle_read_0005b0(reader,&selection,1);
    cro_target_Battle_read_000ee8(reader,&rotation,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    cro_target_Battle_read_000e80(reader,&mirror,1);
    void *heap=method<Query>(state,324)(state);
    int count=1;if(selection==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selection,i);
        int comparison=cro_target_Battle_comparison_06ae28(state,selection);
        void *actor=field<void *>(state,240+4*slot);
        Vector result=rotation;
        if(relative){
            if(mirror&&cro_target_Battle_mirror_076348(state,slot,comparison)){
                result.x=-result.x;result.y=-result.y;result.z=-result.z;
            }
            Vector *current=static_cast<Vector *>(method<Query>(actor,84)(actor));
            result.x+=current->x;result.y+=current->y;result.z+=current->z;
        }
        if(duration){
            void *current=method<Query>(actor,84)(actor);
            cro_target_Battle_rotate_000f28(field<void *>(state,224),heap,actor,current,&result,duration,0);
        }else method<Pair>(actor,96)(actor,&result);
    }
}


extern "C" void battle_sequence_body_secondary_actor_scale(void *incoming_reader, void *incoming_state, const CommandArgs *incoming_args)
{
    void *reader = incoming_reader;
    void *state = incoming_state;
    const CommandArgs *args = incoming_args;
    __schedule_barrier();

    int duration=args->end-args->start,selector=args->selector;
    __schedule_barrier();
    Vector scale={0,0,0};unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&scale,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **actors=cro_target_Battle_targets_06c8f0(field<void *>(state,344),selector,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];Vector result=scale;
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


extern "C" void battle_volatile_fields_target_frame_create(void *state,unsigned slot,int selection,unsigned short id)
{
    if(field<void * volatile>(state,1040))cro_target_Battle_assert_000188(0,0,0,0);
    void *owner=field<void * volatile>(state,12);
    void *frame=cro_target_Battle_allocate_000210(56,field<void * volatile>(owner,4));
    if(frame)frame=cro_target_Battle_construct_055c9c(frame);
    cro_target_Battle_register_000f08(owner,frame);
    field<void * volatile>(frame,20)=owner;field<void * volatile>(state,1040)=frame;
    if(!field<void * volatile>(state,1040))cro_target_Battle_assert_000188(0,0,0,0);
    field<void * volatile>(state,272)=field<void *>(field<void * volatile>(state,4),12);
    field<void * volatile>(state,280)=field<void *>(field<void *>(field<void * volatile>(state,4),176),1216);
    field<void * volatile>(state,260)=field<void * volatile>(state,1272);
    field<void * volatile>(state,264)=field<void * volatile>(state,1276);
    field<void * volatile>(state,276)=field<void * volatile>(state,1064);
    field<unsigned char volatile>(state,284)=slot;field<unsigned short volatile>(state,292)=id;field<int volatile>(state,288)=selection;
    field<void * volatile>(state,296)=field<void *>(cro_target_Battle_slot_0627b4(field<void * volatile>(state,1064),static_cast<unsigned char>(slot)),4);
    field<void * volatile>(state,268)=field<void * volatile>(state,1276);
    void *config=static_cast<char *>(state)+260;
    frame=field<void * volatile>(state,1040);
    if(!config)cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void * volatile>(config,12))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void * volatile>(config,16))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void * volatile>(config,0))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void * volatile>(config,4))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void * volatile>(config,20))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void * volatile>(config,28))cro_target_Battle_assert_000188(0,0,0,0);
    field<void * volatile>(frame,28)=config;
    field<unsigned char volatile>(config,40)=0;field<unsigned char volatile>(config,41)=255;field<unsigned char volatile>(config,42)=255;
    void *heap=cro_target_Battle_heap_000270(field<void *>(field<void * volatile>(frame,28),0),-2,4096,0,0,"BtlvUITargetSelectFrame");
    field<void * volatile>(frame,36)=heap;
    void *allocator=cro_target_Battle_allocate_000210(36,heap);
    if(allocator)allocator=cro_target_Battle_allocator_0006f0(allocator);
    field<void * volatile>(frame,32)=allocator;
    cro_target_Battle_pool_0006f8(allocator,field<void *>(field<void * volatile>(frame,28),0),field<void *>(field<void * volatile>(frame,28),4),153600,512000);
    cro_target_Battle_frame_06a73c(frame,1);
}
