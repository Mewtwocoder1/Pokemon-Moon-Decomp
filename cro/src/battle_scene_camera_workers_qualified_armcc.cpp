#include "battle_scene_camera_workers_armcc.cpp"

extern "C" void battle_volatile_repeated_resolve_scene_camera_transform(void *state)
{
    field<float>(state,116)=0;
    field<float>(state,120)=0;
    field<float>(state,124)=0;
    field<float volatile>(state,132)=1;
    field<float volatile>(state,136)=1;
    field<float volatile>(state,140)=1;
    field<Byte volatile>(state,144)=0;
    field<Byte volatile>(state,24)=0;
    SceneVector primary={0,0,0};
    const CameraTableEntry &entry=cro_address_Battle_03d118[field<unsigned>(state,20)];
    unsigned source_position=entry.source_position, target_position=entry.target_position;
    SceneVector positions[2];
    if (field<Byte volatile>(state,0)!=255) {
        unsigned slot=field<Byte volatile>(state,0);
        void *actor=field<void *>(field<void * volatile>(state,32),240+4*slot);
        cro_target_Battle_getactorposition_07309c(&positions[0],state,slot,source_position);
        field<SceneVector>(state,116)=positions[0];
        field<float volatile>(state,128)=(360.0f-method<FloatQuery>(actor,88)(actor))*3.14159274f*0.0055555557f;
        if (cro_target_Battle_testactorview_073068(field<void *>(field<void * volatile>(state,32),216),slot)!=1) field<Byte volatile>(state,144)=1;
        if (field<Byte volatile>(state,25)) {
            cro_target_Battle_getactorposition_07309c(&positions[0],state,field<Byte volatile>(state,0),source_position);
            primary=positions[0];
        }
    }
    if (field<int>(state,4)!=-1) {
        unsigned slot=field<unsigned>(state,4);
        void *actor=field<void *>(field<void * volatile>(state,32),256+4*slot);
        cro_target_Battle_getviewactorposition_072eb0(&positions[0],state,slot,source_position);
        field<SceneVector>(state,116)=positions[0];
        field<float volatile>(state,128)=(360.0f-method<FloatQuery>(actor,88)(actor))*3.14159274f*0.0055555557f;
        if (cro_target_Battle_testactorview_073068(field<void *>(field<void * volatile>(state,32),216),static_cast<Byte>(slot))!=1) field<Byte volatile>(state,144)=1;
        if (field<Byte volatile>(state,25)) {
            cro_target_Battle_getviewactorposition_072eb0(&positions[0],state,field<unsigned>(state,4),source_position);
            primary=positions[0];
        }
    }
    if (field<Byte volatile>(state,8)!=255) {
        cro_target_Battle_getactorposition_07309c(&positions[0],state,field<Byte volatile>(state,8),target_position);
        positions[1]=positions[0];
        positions[0]=primary;
        cro_target_Battle_setcameraposition_072dfc(state,positions);
    }
    if (field<int>(state,12)!=-1) {
        cro_target_Battle_getviewactorposition_072eb0(&positions[0],state,field<unsigned>(state,12),target_position);
        positions[1]=positions[0];
        positions[0]=primary;
        cro_target_Battle_setcameraposition_072dfc(state,positions);
    }
    const CameraTableEntry &chosen=cro_address_Battle_03d118[field<unsigned>(state,20)];
    void *controller=field<void * volatile>(state,32);
    unsigned config=method<Query>(controller,120)(controller);
    controller=field<void * volatile>(state,32);
    unsigned mode=method<Query>(controller,124)(controller);
    float weight;
    if (!config && mode==0) weight=chosen.weights[4];
    else if (!config && mode==1) weight=chosen.weights[5];
    else weight=chosen.weights[mode];
    field<float volatile>(state,132)=weight;
    field<float volatile>(state,136)=weight;
    field<float volatile>(state,140)=weight;
    field<Byte volatile>(state,24)=cro_address_Battle_03d118[field<unsigned>(state,20)].camera_flag;
}

extern "C" void battle_volatile_repeated_request_selected_camera_resources(void *state)
{
    unsigned entry=cro_target_Battle_selectcameraentry_03cd2c(state);
    unsigned key=cro_address_Battle_03cab8[entry].data[0];
    CameraRequest request;
    request.key=~0u;
    request.priority=255;
    request.mode=0;
    request.type=16;
    request.destination=0;
    request.reserved[0]=0;
    request.reserved[1]=0;
    request.context=0;
    request.first=0;
    request.trailing[1]=0;
    request.second=0;
    request.flags=0;
    request.trailing[0]=0;
    request.trailing[2]=0;
    request.resource=87;
    request.size=128;
    void *controller=field<void * volatile>(state,32);
    request.context=method<PointerQuery>(controller,336)(controller);
    controller=field<void * volatile>(state,32);
    void *context=method<PointerQuery>(controller,336)(controller);
    request.first=method<PointerQuery>(context,52)(context);
    controller=field<void * volatile>(state,32);
    context=method<PointerQuery>(controller,336)(controller);
    request.second=method<PointerQuery>(context,52)(context);
    request.destination=&field<void *>(state,200);
    request.key=key;
    cro_target_Battle_submitcameraresource_000738(field<void *>(field<void * volatile>(state,32),12),&request);
    request.destination=&field<void *>(state,204);
    request.key=926;
    cro_target_Battle_submitcameraresource_000738(field<void *>(field<void * volatile>(state,32),12),&request);
}

extern "C" void battle_volatile_fields_release_scene_camera_resources(void *state)
{
    if (field<void * volatile>(state,208)) {
        cro_target_Battle_releasecameraresource_000288(field<void * volatile>(state,208));
        field<void * volatile>(state,208)=0;
    }
    if (field<void * volatile>(state,212)) {
        cro_target_Battle_releasecameraresource_000288(field<void * volatile>(state,212));
        field<void * volatile>(state,212)=0;
    }
    if (field<void * volatile>(state,200)) {
        cro_target_Battle_releasecameraresource_000288(field<void * volatile>(state,200));
        field<void * volatile>(state,200)=0;
    }
    if (field<void * volatile>(state,204)) {
        cro_target_Battle_releasecameraresource_000288(field<void * volatile>(state,204));
        field<void * volatile>(state,204)=0;
    }
    if (field<void * volatile>(state,28)) {
        void *camera=field<void * volatile>(state,28);
        method<Action>(camera,4)(camera);
        field<void * volatile>(state,28)=0;
    }
}
