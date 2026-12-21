#include "battle_action_effect_commands_armcc.cpp"

extern "C" void battle_volatile_fields_allocate_effect_packet(void *queue,void *heap,void *context,int mode,void *actor)
{
    void *payload=field<void *>(cro_target_Battle_packet_000ed8(queue,cro_address_Battle_057204,48,48),16);
    field<void * volatile>(payload,0)=context;field<unsigned char volatile>(payload,4)=mode;field<void * volatile>(payload,8)=actor;
    field<int volatile>(payload,12)=0;field<int volatile>(payload,32)=0;field<int volatile>(payload,40)=0;
    Vector position={0,0,0};
    cro_target_Battle_position_074b40(field<void * volatile>(payload,8),15,&position);
    position.x=0;position.z=0;
    field<float volatile>(payload,28)=position.y;
    void *first=cro_target_Battle_allocate_000210(64,heap);
    if(first){Vector zero={0,0,0};first=cro_target_Battle_construct_06fef8(first,&position,&zero,7,heap);}
    field<void * volatile>(payload,16)=first;
    Vector scale={0.01f,0.01f,0.01f};Vector one={1,1,1};
    void *second=cro_target_Battle_allocate_000210(64,heap);
    if(second)second=cro_target_Battle_construct_06fef8(second,&scale,&one,7,heap);
    field<void * volatile>(payload,20)=second;
    float color[4]={1,1,1,1};
    cro_target_Battle_setcolor_001180(field<void *>(field<void * volatile>(payload,8),160),color,1);
}

extern "C" void battle_volatile_fields_background_plane_animate(void *reader,void *state,Command *command)
{
    int duration=command->end-command->start;
    Vector position={0,0,0};
    float factor;
    cro_target_Battle_read_000ee8(reader,&position,1);
    cro_target_Battle_read_000f18(reader,&factor,1);
    Transform transform={position,factor};
    void *plane=field<void * volatile>(state,352);
    if(duration){
        void *heap=method<Query>(state,324)(state);
        Transform original;
        cro_target_Battle_lookup_0011b8(&original,plane,"BG_PlaneMT",0);
        cro_target_Battle_interpolate_0010f0(field<void * volatile>(state,224),heap,plane,"BG_PlaneMT",0,&original,&transform,duration);
    }else cro_target_Battle_settransform_0010e8(plane,0,0,&transform);
}
