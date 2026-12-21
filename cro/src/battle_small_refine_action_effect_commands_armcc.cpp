#include "battle_action_effect_commands_armcc.cpp"

// CRO file offset 0x570d0. battle_allocate_effect_packet source with original operation scheduling.
extern "C" void battle_refine_0570d0_captured(void * incoming_queue, void * incoming_heap, void * incoming_context, int incoming_mode, void * incoming_actor)
{
    void * queue = incoming_queue;
    __schedule_barrier();
    void * heap = incoming_heap;
    __schedule_barrier();
    void * context = incoming_context;
    __schedule_barrier();
    int mode = incoming_mode;
    __schedule_barrier();
    void * actor = incoming_actor;
    __schedule_barrier();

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
