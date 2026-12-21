#include "battle_scene_actor_commands_armcc.cpp"

// CRO file offset 0x465f8. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_update_scene_model_visibility_layout_capture_0465f8(void * incoming_state)
{
    void * state = incoming_state;
    __schedule_barrier();
    if (!method<Query>(state,160)(state)) return;
    unsigned outside=0, clipped=0;
    if (!cro_target_Battle_checkactorstate_000df0(state,0) && !cro_target_Battle_checkactorstate_000df0(state,1)) {
        void *owner=field<void *>(state,180);
        SceneVector position=*cro_target_Battle_getsceneposition_07705c(field<void *>(owner,180));
        cro_target_Battle_getsceneorigin_076a20(field<void *>(field<void *>(state,180),180));
        float scale=cro_target_Battle_getcamerascale_072248(field<void *>(field<void *>(state,180),180));
        outside=cro_target_Battle_checkactorviewbounds_072938(state,&position,scale);
        void *camera=cro_target_Battle_getcameracontext_071d24(field<void *>(field<void *>(state,180),176));
        SceneBounds bounds={0,0,0,1,0,0,0,1};
        if (cro_target_Battle_getactorbounds_000df8(field<void *>(state,160),&bounds,-1)) {
            float radius=bounds.max_x>bounds.max_z?bounds.max_x:bounds.max_z;
            float minimum=bounds.min_x<bounds.min_z?bounds.min_x:bounds.min_z;
            minimum=-minimum;
            if (radius<=minimum) radius=minimum;
            bounds.max_x=radius;
            bounds.max_z=radius;
            bounds.min_x=-radius;
            bounds.min_z=-radius;
            SceneVector origin={0,0,0};
            method<PairFunction>(state,36)(state,&origin);
            bounds.min_x+=origin.x;
            bounds.min_y+=origin.y;
            bounds.min_z+=origin.z;
            bounds.min_w+=1.0f;
            bounds.max_x+=origin.x;
            bounds.max_y+=origin.y;
            bounds.max_z+=origin.z;
            bounds.max_w+=1.0f;
            if (!cro_target_Battle_checkcamerabounds_071ab4(camera,&bounds)) clipped=1;
        }
    }
    unsigned hidden=outside|clipped;
    if (hidden==field<signed char>(state,221)) return;
    field<Byte>(state,221)=hidden!=0;
    cro_target_Battle_updateactorhidden_0702d8(state);
}


