#include "battle_scene_camera_workers_armcc.cpp"

// CRO file offset 0x3c9a8. battle_request_selected_camera_resources source with original operation scheduling.
extern "C" void battle_refine_03c9a8_staged(void *state)
{
    unsigned entry=cro_target_Battle_selectcameraentry_03cd2c(state);
    __schedule_barrier();
    unsigned key=cro_address_Battle_03cab8[entry].data[0];
    __schedule_barrier();
    CameraRequest request;
    request.key=~0u;
    __schedule_barrier();
    request.priority=255;
    __schedule_barrier();
    request.mode=0;
    __schedule_barrier();
    request.type=16;
    __schedule_barrier();
    request.destination=0;
    __schedule_barrier();
    request.reserved[0]=0;
    __schedule_barrier();
    request.reserved[1]=0;
    __schedule_barrier();
    request.context=0;
    __schedule_barrier();
    request.first=0;
    __schedule_barrier();
    request.trailing[1]=0;
    __schedule_barrier();
    request.second=0;
    __schedule_barrier();
    request.flags=0;
    __schedule_barrier();
    request.trailing[0]=0;
    __schedule_barrier();
    request.trailing[2]=0;
    __schedule_barrier();
    request.resource=87;
    __schedule_barrier();
    request.size=128;
    __schedule_barrier();
    void *controller=field<void *>(state,32);
    __schedule_barrier();
    request.context=method<PointerQuery>(controller,336)(controller);
    __schedule_barrier();
    controller=field<void *>(state,32);
    __schedule_barrier();
    void *context=method<PointerQuery>(controller,336)(controller);
    __schedule_barrier();
    request.first=method<PointerQuery>(context,52)(context);
    __schedule_barrier();
    controller=field<void *>(state,32);
    __schedule_barrier();
    context=method<PointerQuery>(controller,336)(controller);
    request.second=method<PointerQuery>(context,52)(context);
    request.destination=&field<void *>(state,200);
    request.key=key;
    cro_target_Battle_submitcameraresource_000738(field<void *>(field<void *>(state,32),12),&request);
    request.destination=&field<void *>(state,204);
    request.key=926;
    cro_target_Battle_submitcameraresource_000738(field<void *>(field<void *>(state,32),12),&request);
}
