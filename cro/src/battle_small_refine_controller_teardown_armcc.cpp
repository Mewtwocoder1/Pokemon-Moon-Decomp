#include "battle_controller_teardown_armcc.cpp"

// CRO file offset 0x125cc. battle_controller_construct source with original operation scheduling.
extern "C" void * battle_refine_0125cc_captured(void * incoming_state, void * incoming_config, void * incoming_heap, void * incoming_visualHeap, void * incoming_networkHeap, void * incoming_context, void * incoming_resource, void * incoming_owner)
{
    void * state = incoming_state;
    __schedule_barrier();
    void * config = incoming_config;
    __schedule_barrier();
    void * heap = incoming_heap;
    __schedule_barrier();
    void * visualHeap = incoming_visualHeap;
    __schedule_barrier();
    void * networkHeap = incoming_networkHeap;
    __schedule_barrier();
    void * context = incoming_context;
    __schedule_barrier();
    void * resource = incoming_resource;
    __schedule_barrier();
    void * owner = incoming_owner;
    __schedule_barrier();

    field<void *>(state,0)=heap;
    field<void *>(state,4)=visualHeap;
    field<void *>(state,8)=networkHeap;
    field<void *>(state,12)=config;
    Byte *base=static_cast<Byte *>(cro_target_Battle_initialize_000228(&field<Byte>(state,24)))-24;
    field<void *>(base,2532)=context;
    field<void *>(base,2536)=resource;
    field<void *>(base,2540)=owner;
    Byte *part=static_cast<Byte *>(cro_target_Battle_initialize_08a288(base+2632))+8;
    part=static_cast<Byte *>(cro_target_Battle_initialize_0dbd04(part))+308;
    part=static_cast<Byte *>(cro_target_Battle_initialize_0ab58c(part))+328;
    base=static_cast<Byte *>(cro_target_Battle_initialize_0dc5ac(part))-3276;
    void *first=cro_target_Battle_allocate_000210(832,heap);
    if(first)first=cro_target_Battle_construct_087d9c(first,heap);
    field<void *>(base,2616)=first;
    void *second=cro_target_Battle_allocate_000210(832,heap);
    if(second)second=cro_target_Battle_construct_087d9c(second,heap);
    field<void *>(base,2620)=second;
    void *manager=cro_target_Battle_allocate_000210(8,heap);
    if(manager)manager=cro_target_Battle_construct_0582d0(manager);
    field<void *>(base,2944)=manager;
    for(unsigned i=0;i<4;++i){
        void *entry=cro_target_Battle_allocate_000210(68,heap);
        if(entry)entry=cro_target_Battle_construct_0500b4(entry,field<void *>(base,2616));
        field<void *>(base,2928+i*4)=entry;
    }
    return base;
}
