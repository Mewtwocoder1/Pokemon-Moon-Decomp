#include "battle_actor_render_updates_armcc.cpp"

// CRO file offsets 0x3f5a4, 0x3f79c and 0x3f7a4. Read the visibility gate and check the current hidden flag.
extern "C" void battle_update_actor_visibility_with_tail(Byte *state)
{
    if (!method<Query>(state,160)(state)) return;
    unsigned outside=0;
    unsigned clipped=0;
    __schedule_barrier();
    unsigned mode=field<unsigned>(state,748);
    if (!state[804] && (mode==4 || mode==5 || mode==2)) {
        SceneVector position=*cro_target_Battle_getsceneposition_07705c(field<void *>(field<void *>(state,776),180));
        float distance=cro_target_Battle_prepareactorcontext_072248(field<void *>(field<void *>(state,776),180));
        outside=cro_target_Battle_checkconfiguredviewbounds_072770(state,&position,distance);
        void *camera=cro_target_Battle_getcameracontext_071d24(field<void *>(field<void *>(state,776),176));
        void *configuration=field<void *>(state,1612);
        if (field<float>(configuration,64)!=0 || field<float>(configuration,76)!=0) {
            SceneBounds bounds={0,0,0,1,0,0,0,1};
            bounds.max_x=field<float>(configuration,72);
            bounds.max_y=field<float>(configuration,76);
            bounds.max_z=field<float>(configuration,80);
            bounds.max_w=0;
            bounds.min_x=field<float>(configuration,60);
            bounds.min_y=field<float>(configuration,64);
            bounds.min_z=field<float>(configuration,68);
            bounds.min_w=0;
            float radius=bounds.max_x>bounds.max_z?bounds.max_x:bounds.max_z;
            float minimum=bounds.min_x<bounds.min_z?bounds.min_x:bounds.min_z;
            minimum=-minimum;
            if (radius<=minimum) radius=minimum;
            bounds.max_x=radius;
            bounds.max_z=radius;
            bounds.min_x=-radius;
            bounds.min_z=-radius;
            SceneVector *origin=static_cast<SceneVector *>(method<PointerQuery>(state,12)(state));
            bounds.min_x+=origin->x;
            bounds.min_y+=origin->y;
            bounds.min_z+=origin->z;
            bounds.min_w+=1.0f;
            bounds.max_x+=origin->x;
            bounds.max_y+=origin->y;
            bounds.max_z+=origin->z;
            bounds.max_w+=1.0f;
            if (!cro_target_Battle_checkcamerabounds_071ab4(camera,&bounds)) clipped=1;
        }
    }
    Byte *tail = state + 1536;
    __schedule_barrier();
    unsigned hidden=outside|clipped;
    if (hidden==field<volatile signed char>(tail,125)) return;
    __schedule_barrier();
    if (hidden) {
        tail[125]=1;
        cro_target_Battle_settransitionvisibility_000b48(state,0);
    } else {
        tail[125]=0;
        if (field<volatile Byte>(tail,124)) cro_target_Battle_settransitionvisibility_000b48(state,1);
        else cro_target_Battle_settransitionvisibility_000b48(state,0);
    }
}
