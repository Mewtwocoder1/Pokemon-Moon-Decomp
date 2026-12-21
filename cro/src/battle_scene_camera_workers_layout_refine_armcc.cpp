#include "battle_scene_camera_workers_armcc.cpp"

// CRO file offset 0x3ce68. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_resolve_scene_camera_transform_layout_capture_03ce68(void * incoming_state)
{
    void * state = incoming_state;
    __schedule_barrier();
    field<float>(state,116)=0;
    field<float>(state,120)=0;
    field<float>(state,124)=0;
    field<float>(state,132)=1;
    field<float>(state,136)=1;
    field<float>(state,140)=1;
    field<Byte>(state,144)=0;
    field<Byte>(state,24)=0;
    SceneVector primary={0,0,0};
    const CameraTableEntry &entry=cro_address_Battle_03d118[field<unsigned>(state,20)];
    unsigned source_position=entry.source_position, target_position=entry.target_position;
    SceneVector positions[2];
    if (field<Byte>(state,0)!=255) {
        unsigned slot=field<Byte>(state,0);
        void *actor=field<void *>(field<void *>(state,32),240+4*slot);
        cro_target_Battle_getactorposition_07309c(&positions[0],state,slot,source_position);
        field<SceneVector>(state,116)=positions[0];
        field<float>(state,128)=(360.0f-method<FloatQuery>(actor,88)(actor))*3.14159274f*0.0055555557f;
        if (cro_target_Battle_testactorview_073068(field<void *>(field<void *>(state,32),216),slot)!=1) field<Byte>(state,144)=1;
        if (field<Byte>(state,25)) {
            cro_target_Battle_getactorposition_07309c(&positions[0],state,field<Byte>(state,0),source_position);
            primary=positions[0];
        }
    }
    if (field<int>(state,4)!=-1) {
        unsigned slot=field<unsigned>(state,4);
        void *actor=field<void *>(field<void *>(state,32),256+4*slot);
        cro_target_Battle_getviewactorposition_072eb0(&positions[0],state,slot,source_position);
        field<SceneVector>(state,116)=positions[0];
        field<float>(state,128)=(360.0f-method<FloatQuery>(actor,88)(actor))*3.14159274f*0.0055555557f;
        if (cro_target_Battle_testactorview_073068(field<void *>(field<void *>(state,32),216),static_cast<Byte>(slot))!=1) field<Byte>(state,144)=1;
        if (field<Byte>(state,25)) {
            cro_target_Battle_getviewactorposition_072eb0(&positions[0],state,field<unsigned>(state,4),source_position);
            primary=positions[0];
        }
    }
    if (field<Byte>(state,8)!=255) {
        cro_target_Battle_getactorposition_07309c(&positions[0],state,field<Byte>(state,8),target_position);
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
    void *controller=field<void *>(state,32);
    unsigned config=method<Query>(controller,120)(controller);
    controller=field<void *>(state,32);
    unsigned mode=method<Query>(controller,124)(controller);
    float weight;
    if (!config && mode==0) weight=chosen.weights[4];
    else if (!config && mode==1) weight=chosen.weights[5];
    else weight=chosen.weights[mode];
    field<float>(state,132)=weight;
    field<float>(state,136)=weight;
    field<float>(state,140)=weight;
    field<Byte>(state,24)=cro_address_Battle_03d118[field<unsigned>(state,20)].camera_flag;
}
