#include "battle_actor_render_updates_armcc.cpp"

// CRO file offset 0x3f57c. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_update_actor_camera_visibility_layout_fields_03f57c(Byte *state)
{
    if (!method<Query>(state,160)(state)) return;
    unsigned outside=0, clipped=0;
    unsigned mode=field<unsigned>(state,748);
    __schedule_barrier();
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
    unsigned hidden=outside|clipped;
    if (hidden==field<signed char>(state,1661)) return;
    if (hidden) {
        state[1661]=1;
        cro_target_Battle_settransitionvisibility_000b48(state,0);
    } else {
        state[1661]=0;
        if (state[1660]) cro_target_Battle_settransitionvisibility_000b48(state,1);
        else cro_target_Battle_settransitionvisibility_000b48(state,0);
    }
}

// CRO file offset 0x3ef80. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_configure_actor_render_resources_layout_fields_03ef80(Byte *state)
{
    if (!state[800]) return;
    void *owner=field<void *>(state,776);
    unsigned slot=field<unsigned>(state,780);
    __schedule_barrier();
    cro_target_Battle_updateactorresource_000b50(field<void *>(owner,196),field<void *>(owner,128+slot*4),field<unsigned>(state,788));
    __schedule_barrier();
    if (state[792]==1) {
        if (!field<unsigned>(state,812)) {
            owner=field<void *>(state,776);
            slot=field<unsigned>(state,780);
            cro_target_Battle_prepareactorparameters_000b58(field<void *>(state,1656),field<void *>(owner,128+slot*4),&field<ActorModelParameters>(state,1616));
        }
        owner=field<void *>(state,776);
        slot=field<unsigned>(state,780);
        unsigned appearance=field<unsigned>(state,808);
        void *heap=method<IndexedPointerQuery>(owner,316)(owner,slot);
        owner=field<void *>(state,776);
        slot=field<unsigned>(state,780);
        cro_target_Battle_updateactorappearance_000b60(field<void *>(owner,196),field<void *>(owner,128+slot*4),heap,appearance);
        owner=field<void *>(state,776);
        slot=field<unsigned>(state,780);
        appearance=field<unsigned>(state,808);
        heap=method<IndexedPointerQuery>(owner,316)(owner,slot);
        owner=field<void *>(state,776);
        slot=field<unsigned>(state,780);
        cro_target_Battle_updateactormodel_000b68(field<void *>(state,1656),field<void *>(owner,128+slot*4),heap,&field<ActorModelParameters>(state,1616),appearance);
    }
    ActorLoadRequest request;
    request.alternate_id=-1;
    __schedule_barrier();
    request.parameters=0;
    request.resource_id=field<unsigned>(state,788);
    if (state[792]==1) request.parameters=&field<ActorModelParameters>(state,1616);
    if (field<int>(state,796)!=-1) {
        request.alternate_id=field<int>(state,796);
        cro_target_Battle_copymemory_0001b0(request.alternate_data,static_cast<Byte *>(field<void *>(state,1612))+20,32);
        owner=field<void *>(state,776);
        slot=field<unsigned>(state,780);
        cro_target_Battle_updateactorresource_000b50(field<void *>(owner,196),field<void *>(owner,128+slot*4),field<unsigned>(state,796));
    }
    field<void *>(state,676)=field<void *>(state,1656);
    owner=field<void *>(state,776);
    slot=field<unsigned>(state,780);
    void *heap=method<IndexedPointerQuery>(owner,316)(owner,slot);
    owner=field<void *>(state,776);
    slot=field<unsigned>(state,780);
    typedef void (*Configure)(void *, ActorLoadRequest *, void *, void *);
    method<Configure>(state,256)(state,&request,heap,field<void *>(owner,128+slot*4));
    request.alternate_id=-1;
    request.resource_id=120;
    request.parameters=0;
    owner=field<void *>(state,776);
    slot=field<unsigned>(state,780);
    heap=method<IndexedPointerQuery>(owner,316)(owner,slot);
    owner=field<void *>(state,776);
    slot=field<unsigned>(state,780);
    cro_target_Battle_initializeactorrequest_000b70(state+832,&request,heap,field<void *>(owner,128+slot*4));
    cro_target_Battle_setactorcallback_000b78(field<void *>(state,696),cro_address_Battle_03f32c);
    unsigned value=field<unsigned>(field<void *>(state,1612),56);
    field<unsigned>(state,884)=value;
    field<unsigned>(state,888)=value;
    field<unsigned>(state,892)=value;
    method<Action>(state+832,152)(state+832);
    int count=cro_target_Battle_getactorpartcount_000b80(cro_target_Battle_getactorresource_000998(state+832));
    for (int index=0; index<count; ++index) {
        cro_target_Battle_beginactorpart_000b88(field<void *>(cro_target_Battle_getactorresource_000998(state+832),4));
        cro_target_Battle_configureactorpart_000b90(cro_target_Battle_getactorresource_000998(state+832),index,6);
        void *part=field<void *>(cro_target_Battle_getactorresource_000998(state+832),4);
        void *entries=field<void *>(part,232);
        void *resource=field<void *>(entries,688*index+40);
        void *model=field<void *>(resource,728);
        method<Action>(model,52)(model);
        cro_target_Battle_finishactorpart_000b98(field<void *>(cro_target_Battle_getactorresource_000998(state+832),4));
    }
    count=cro_target_Battle_getactorpartcount_000b80(field<void *>(state,696));
    for (int index=0; index<count; ++index)
        cro_target_Battle_setactorpartslot_000ba0(field<void *>(state,696),index,field<unsigned>(state,780)+2);
    if (field<void *>(state,692)) {
        for (int entry=0; entry<14; ++entry) {
            Byte *base=field<Byte *>(state,692);
            unsigned offset=192*static_cast<Byte>(entry)+276;
            if (!cro_target_Battle_checkactorpart_000ba8(base+offset)) continue;
            Byte *part=base+offset;
            if (!part) continue;
            count=cro_target_Battle_getactorpartcount_000b80(part);
            for (int index=0; index<count; ++index)
                cro_target_Battle_setactorpartslot_000ba0(part,index,field<unsigned>(state,780)+2);
        }
    }
    if (field<void *>(state,736)) {
        count=cro_target_Battle_getactorpartcount_000b80(field<void *>(state,736));
        for (int index=0; index<count; ++index)
            cro_target_Battle_setactorpartslot_000ba0(field<void *>(state,736),index,field<unsigned>(state,780)+2);
    }
}
