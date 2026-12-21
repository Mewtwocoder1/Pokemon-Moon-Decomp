#include "battle_controller_bootstrap_armcc.cpp"

// CRO file offset 0xe9d8. Preserve the recovered layout and stage its argument captures.
extern "C" void * battle_notification_scene_construct_layout_capture_00e9d8(void * incoming_state, void * incoming_first, void * incoming_context, void * incoming_second, void * incoming_config, void * incoming_heap, unsigned incoming_initial)
{
    void * state = incoming_state;
    __schedule_barrier();
    void * context = incoming_context;
    __schedule_barrier();
    void * first = incoming_first;
    __schedule_barrier();
    void * second = incoming_second;
    __schedule_barrier();
    void * config = incoming_config;
    __schedule_barrier();
    void * heap = incoming_heap;
    __schedule_barrier();
    unsigned initial = incoming_initial;
    __schedule_barrier();
    field<Byte>(state,0)=41;
    field<unsigned>(state,4)=0;
    field<void *>(state,6144)=config;
    field<void *>(state,8)=first;
    field<void *>(state,12)=second;
    field<void *>(state,16)=0;
    field<void *>(state,6152)=0;
    field<Half>(state,6156)=1;
    field<Byte>(state,6285)=0;
    void *resource=cro_target_Battle_allocate_000210(16,heap);
    if(resource)resource=cro_target_Battle_construct_000260(resource,32,heap);
    field<void *>(state,6288)=resource;
    cro_target_Battle_prepare_089bf0(context);
    for(unsigned i=0;i<4;++i){
        field<Byte>(state,6036+12*i)=255;
        field<Half>(state,6272+2*i)=initial;
    }
    void *view=cro_target_Battle_allocate_000210(0x2768,heap);
    void *viewData=&field<Byte>(state,20);
    if(view)view=cro_target_Battle_construct_026498(view,state,field<void *>(state,8),field<void *>(state,12),viewData,heap);
    field<void *>(state,16)=view;
    field<void *>(state,6160)=cro_target_Battle_lookup_0ddc6c(view);
    void *auxiliary=cro_target_Battle_allocate_000210(8,heap);
    if(auxiliary)auxiliary=cro_target_Battle_construct_050448(auxiliary);
    field<void *>(state,6148)=auxiliary;
    void *args[]={field<void *>(state,6144),field<void *>(state,6148),field<void *>(state,16),viewData,
        &field<Byte>(state,6076),&field<Byte>(state,6028),&field<Byte>(state,6172),&field<Byte>(state,6281),
        &field<Byte>(state,6285),&field<Byte>(state,6280),&field<Byte>(state,6164),field<void *>(state,6160),&field<Byte>(state,6272)};
    void *scene=cro_target_Battle_allocate_000210(68,heap);
    if(scene)scene=cro_target_Battle_construct_04c078(scene,args);
    field<void *>(state,6152)=scene;
    field<Byte>(state,0)=0;
    field<unsigned>(state,4)=0;
    return state;
}
