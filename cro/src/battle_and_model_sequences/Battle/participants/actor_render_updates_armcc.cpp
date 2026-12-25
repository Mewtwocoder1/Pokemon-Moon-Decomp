#include "../../../leaf_fields.hpp"
typedef unsigned char Byte;
typedef unsigned short Half;
using cro::field;
template <typename T> inline T method(void *object, unsigned offset)
{
    return field<T>(field<void *>(object,0),offset);
}
typedef unsigned (*Query)(void *);
typedef unsigned (*IndexedQuery)(void *, unsigned);
typedef void *(*PointerQuery)(void *);
typedef void *(*IndexedPointerQuery)(void *, unsigned);
typedef void (*Action)(void *);
struct SceneVector { float x,y,z; };
struct SceneBounds { float min_x,min_y,min_z,min_w,max_x,max_y,max_z,max_w; };
struct ActorModelParameters { unsigned words[10]; };
struct ActorLoadRequest {
    unsigned resource_id;
    ActorModelParameters *parameters;
    int alternate_id;
    unsigned alternate_data[8];
};
struct SceneResourceArray {
    void *methods;
    void **entries;
    unsigned *reserved;
    int *ids;
    int count;
};
extern "C" void cro_target_Battle_updateactorresource_000b50(void *, void *, unsigned);
extern "C" void cro_target_Battle_prepareactorparameters_000b58(void *, void *, ActorModelParameters *);
extern "C" void cro_target_Battle_updateactorappearance_000b60(void *, void *, void *, unsigned);
extern "C" void cro_target_Battle_updateactormodel_000b68(void *, void *, void *, ActorModelParameters *, unsigned);
extern "C" void cro_target_Battle_copymemory_0001b0(void *, const void *, unsigned);
extern "C" void cro_target_Battle_initializeactorrequest_000b70(void *, ActorLoadRequest *, void *, void *);
extern "C" unsigned cro_address_Battle_03f32c(unsigned);
extern "C" void cro_target_Battle_setactorcallback_000b78(void *, unsigned (*)(unsigned));
extern "C" void *cro_target_Battle_getactorresource_000998(void *);
extern "C" int cro_target_Battle_getactorpartcount_000b80(void *);
extern "C" void cro_target_Battle_beginactorpart_000b88(void *);
extern "C" void cro_target_Battle_configureactorpart_000b90(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_finishactorpart_000b98(void *);
extern "C" void cro_target_Battle_setactorpartslot_000ba0(void *, unsigned, short);
extern "C" unsigned cro_target_Battle_checkactorpart_000ba8(void *);
extern "C" float cro_target_Battle_prepareactorcontext_072248(void *);
extern "C" SceneVector *cro_target_Battle_getsceneposition_07705c(void *);
extern "C" unsigned cro_target_Battle_checkconfiguredviewbounds_072770(void *, const SceneVector *, float);
extern "C" void *cro_target_Battle_getcameracontext_071d24(void *);
extern "C" unsigned cro_target_Battle_checkcamerabounds_071ab4(void *, const SceneBounds *);
extern "C" void cro_target_Battle_settransitionvisibility_000b48(void *, unsigned);
extern "C" void *cro_target_Battle_allocate_000210(unsigned, void *);
extern "C" void *cro_target_Battle_constructactorparameters_000c60(void *);
extern "C" void cro_target_Battle_readactorparameters_000c68(ActorModelParameters *, void *);
extern "C" unsigned cro_target_Battle_checkappearance_000338(void *);
extern "C" void cro_target_Battle_setappearance_000c70(unsigned, unsigned, ActorModelParameters *);
extern "C" void cro_target_Battle_initializeactorvariant_000c78(void *, void *, unsigned);
extern "C" unsigned cro_target_Battle_getactormodelid_000c80(void *);
extern "C" void cro_target_Battle_loadactorresource_000c88(void *, void *, unsigned);
extern "C" unsigned cro_target_Battle_getappearanceid_000c90(void *);
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_constructactormodel_000c98(void *);
extern "C" unsigned cro_target_Battle_getactormodelcontext_000ca0(void *);
extern "C" void cro_target_Battle_initializeactormodel_000ca8(void *, void *, void *, unsigned);
extern "C" void *cro_target_Battle_findsceneresource_037f7c(void *, unsigned);
extern "C" Byte *cro_target_Battle_initializeviewresource_000ab8(Byte *);
extern "C" void cro_target_Battle_prepareglobalresource_000568();
extern "C" void *cro_target_Battle_getglobalresource_000278();
extern "C" void *cro_target_Battle_getsecondaryresource_0007b8();

// Batch source.
// CRO file offset 0x3ef80. Configure the actor's resources and assign its render parts.
extern "C" void battle_configure_actor_render_resources(Byte *state)
{
    if (!state[800]) return;
    void *owner=field<void *>(state,776);
    unsigned slot=field<unsigned>(state,780);
    cro_target_Battle_updateactorresource_000b50(field<void *>(owner,196),field<void *>(owner,128+slot*4),field<unsigned>(state,788));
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

// CRO file offset 0x3f57c. Update actor visibility using the model and camera bounds.
extern "C" void battle_update_actor_camera_visibility(Byte *state)
{
    if (!method<Query>(state,160)(state)) return;
    unsigned outside=0, clipped=0;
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

// CRO file offset 0x3f9b4. Set up an actor's appearance, resources and optional model.
extern "C" void battle_initialize_actor_render_appearance(Byte *state)
{
    const unsigned one=1, zero=0;
    state[745]=one;
    void *owner=field<void *>(state,776);
    unsigned slot=field<unsigned>(state,780);
    unsigned actor=method<IndexedQuery>(owner,180)(owner,static_cast<Byte>(slot));
    state[792]=zero;
    state[800]=one;
    owner=field<void *>(state,776);
    void *heap=method<IndexedPointerQuery>(owner,316)(owner,field<unsigned>(state,780));
    void *parameters=cro_target_Battle_allocate_000210(24,heap);
    if (parameters) parameters=cro_target_Battle_constructactorparameters_000c60(parameters);
    field<void *>(state,1608)=parameters;
    owner=field<void *>(state,776);
    if (method<Query>(owner,28)(owner)==1 && !field<unsigned>(state,780)) {
        owner=field<void *>(state,776);
        field<unsigned>(state,788)=method<Query>(owner,36)(owner)?224:5;
    } else {
        owner=field<void *>(state,776);
        void *appearance=method<IndexedPointerQuery>(owner,92)(owner,actor);
        owner=field<void *>(state,776);
        if (appearance) {
            appearance=method<IndexedPointerQuery>(owner,92)(owner,actor);
            ActorModelParameters buffer;
            cro_target_Battle_readactorparameters_000c68(&buffer,appearance);
            field<ActorModelParameters>(state,1616)=buffer;
            owner=field<void *>(state,776);
            if (method<IndexedQuery>(owner,244)(owner,524288)) {
                cro_target_Battle_setappearance_000c70(cro_target_Battle_checkappearance_000338(appearance),1,&field<ActorModelParameters>(state,1616));
            } else {
                owner=field<void *>(state,776);
                if (method<IndexedQuery>(owner,244)(owner,1048576))
                    cro_target_Battle_setappearance_000c70(cro_target_Battle_checkappearance_000338(appearance),0,&field<ActorModelParameters>(state,1616));
            }
            unsigned variant=cro_target_Battle_checkappearance_000338(appearance);
            owner=field<void *>(state,776);
            slot=field<unsigned>(state,780);
            if (variant) {
                heap=method<IndexedPointerQuery>(owner,316)(owner,slot);
                cro_target_Battle_initializeactorvariant_000c78(field<void *>(state,1608),heap,1);
                field<Half>(state,784)=one;
                field<unsigned>(state,788)=one;
            } else {
                heap=method<IndexedPointerQuery>(owner,316)(owner,slot);
                cro_target_Battle_initializeactorvariant_000c78(field<void *>(state,1608),heap,0);
                field<Half>(state,784)=zero;
                field<unsigned>(state,788)=zero;
            }
            state[792]=one;
        } else {
            unsigned variant=method<IndexedQuery>(owner,196)(owner,actor);
            field<Half>(state,784)=variant;
            owner=field<void *>(state,776);
            slot=field<unsigned>(state,780);
            heap=method<IndexedPointerQuery>(owner,316)(owner,slot);
            cro_target_Battle_initializeactorvariant_000c78(field<void *>(state,1608),heap,static_cast<Byte>(variant));
            field<unsigned>(state,788)=cro_target_Battle_getactormodelid_000c80(field<void *>(state,1608));
        }
        if (field<unsigned>(state,788)==65535) {
            field<Half>(state,784)=3;
            field<unsigned>(state,788)=46;
        }
    }
    owner=field<void *>(state,776);
    heap=method<PointerQuery>(owner,320)(owner);
    owner=field<void *>(state,776);
    cro_target_Battle_loadactorresource_000c88(field<void *>(owner,196),heap,field<unsigned>(state,788));
    if (state[792]) {
        field<unsigned>(state,808)=zero;
        owner=field<void *>(state,776);
        actor=method<IndexedQuery>(owner,180)(owner,static_cast<Byte>(field<unsigned>(state,780)));
        void *appearance=method<IndexedPointerQuery>(owner,92)(owner,actor);
        if (appearance) {
            if (cro_target_Battle_checkappearance_000338(appearance)) {
                owner=field<void *>(state,776);
                actor=method<IndexedQuery>(owner,180)(owner,static_cast<Byte>(field<unsigned>(state,780)));
                owner=field<void *>(state,776);
                appearance=method<IndexedPointerQuery>(owner,92)(owner,actor);
                unsigned variant=appearance?cro_target_Battle_getappearanceid_000c90(appearance):zero;
                field<unsigned>(state,808)=65537+(variant<<16);
            } else {
                owner=field<void *>(state,776);
                actor=method<IndexedQuery>(owner,180)(owner,static_cast<Byte>(field<unsigned>(state,780)));
                owner=field<void *>(state,776);
                appearance=method<IndexedPointerQuery>(owner,92)(owner,actor);
                unsigned variant=appearance?cro_target_Battle_getappearanceid_000c90(appearance):zero;
                field<unsigned>(state,808)=65536+(variant<<16);
            }
        }
        if (!field<unsigned>(state,808)) cro_target_Battle_assert_000188(0,0,0,0);
        owner=field<void *>(state,776);
        heap=method<IndexedPointerQuery>(owner,316)(owner,field<unsigned>(state,780));
        void *model=cro_target_Battle_allocate_000210(132,heap);
        if (model) model=cro_target_Battle_constructactormodel_000c98(model);
        field<void *>(state,1656)=model;
        unsigned context=cro_target_Battle_getactormodelcontext_000ca0(model);
        owner=field<void *>(state,776);
        slot=field<unsigned>(state,780);
        heap=method<IndexedPointerQuery>(owner,316)(owner,slot);
        owner=field<void *>(state,776);
        cro_target_Battle_initializeactormodel_000ca8(field<void *>(state,1656),field<void *>(owner,12),heap,context);
        state[801]=zero;
    } else {
        field<void *>(state,1656)=0;
        state[801]=one;
        field<unsigned>(state,808)=zero;
    }
    void *resource=cro_target_Battle_findsceneresource_037f7c(field<void *>(state,776),field<unsigned>(state,788));
    field<void *>(state,1612)=resource;
    field<int>(state,796)=-1;
    if (resource && field<int>(resource,16)!=-1) {
        field<unsigned>(state,796)=field<unsigned>(resource,16);
        owner=field<void *>(state,776);
        heap=method<PointerQuery>(owner,320)(owner);
        owner=field<void *>(state,776);
        cro_target_Battle_loadactorresource_000c88(field<void *>(owner,196),heap,field<unsigned>(state,796));
    }
}

inline int find_scene_resource(SceneResourceArray *array, int id)
{
    int count=array->count;
    int index=0;
    if (count>0) {
        int initial=count&1;
        for (; index<initial; ++index) {
            if (array->entries[index] && array->ids[index]==id)
                return index;
        }
        for (; index<count; index+=2) {
            if (array->entries[index] && array->ids[index]==id)
                return index;
            if (array->entries[index+1] && array->ids[index+1]==id)
                return index+1;
        }
    }
    return -1;
}

// CRO file offset 0x40030. Clear the current scene resource if its ID is no longer present.
extern "C" void battle_validate_scene_resource_binding(void *state)
{
    int resource_id=field<int>(state,180);
    if (resource_id==-1) return;
    if (!field<void *>(state,84)) return;
    unsigned category=field<unsigned>(state,184);
    if (category==0) {
        SceneResourceArray *array=field<SceneResourceArray *>(field<void *>(state,148),344);
        int index=find_scene_resource(array,resource_id);
        if (index!=-1 && static_cast<void *volatile *>(array->entries)[index]) return;
    } else if (category==1) {
        SceneResourceArray *array=field<SceneResourceArray *>(field<void *>(state,148),340);
        int index=find_scene_resource(array,resource_id);
        if (index!=-1 && static_cast<void *volatile *>(array->entries)[index]) return;
    }
    typedef void (*Reset)(void *, unsigned, unsigned, unsigned, unsigned, unsigned);
    method<Reset>(state,172)(state,0,0,0,0,0);
    field<int>(state,180)=-1;
}

// CRO file offset 0x3c374. Initialize the default scene camera controller.
extern "C" Byte *battle_initialize_default_scene_camera(Byte *storage, unsigned, const void *methods)
{
    field<const void *>(storage,0)=methods;
    field<void *>(storage,4)=0;
    field<void *>(storage,204)=0;
    field<void *>(storage,208)=0;
    storage[212]=0;
    storage[213]=1;
    Half *slots=reinterpret_cast<Half *>(storage+300);
    slots[0]=65535;
    slots[1]=65535;
    slots[2]=65535;
    slots[3]=65535;
    slots[4]=65535;
    for (unsigned index=0; index<14; index+=2) {
        slots[5+index]=65535;
        slots[6+index]=65535;
    }
    storage[338]=0;
    storage[339]=0;
    field<float>(storage,428)=0;
    field<float>(storage,432)=0;
    field<float>(storage,436)=0;
    Byte *base=cro_target_Battle_initializeviewresource_000ab8(storage+708)-708;
    cro_target_Battle_prepareglobalresource_000568();
    field<void *>(base,8)=cro_target_Battle_getglobalresource_000278();
    cro_target_Battle_prepareglobalresource_000568();
    field<void *>(base,12)=cro_target_Battle_getsecondaryresource_0007b8();
    field<unsigned>(base,472)=0;
    return base;
}


extern "C" void battle_stage_configure_actor_render_resources(Byte *incoming_state)
{
    Byte *state = incoming_state;
    __schedule_barrier();

    if (!state[800]) return;
    void *owner=field<void *>(state,776);
    unsigned slot=field<unsigned>(state,780);
    cro_target_Battle_updateactorresource_000b50(field<void *>(owner,196),field<void *>(owner,128+slot*4),field<unsigned>(state,788));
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

extern "C" void battle_stage_initialize_actor_render_appearance(Byte *incoming_state)
{
    Byte *state = incoming_state;
    __schedule_barrier();

    const unsigned one=1, zero=0;
    state[745]=one;
    void *owner=field<void *>(state,776);
    unsigned slot=field<unsigned>(state,780);
    unsigned actor=method<IndexedQuery>(owner,180)(owner,static_cast<Byte>(slot));
    state[792]=zero;
    state[800]=one;
    owner=field<void *>(state,776);
    void *heap=method<IndexedPointerQuery>(owner,316)(owner,field<unsigned>(state,780));
    void *parameters=cro_target_Battle_allocate_000210(24,heap);
    if (parameters) parameters=cro_target_Battle_constructactorparameters_000c60(parameters);
    field<void *>(state,1608)=parameters;
    owner=field<void *>(state,776);
    if (method<Query>(owner,28)(owner)==1 && !field<unsigned>(state,780)) {
        owner=field<void *>(state,776);
        field<unsigned>(state,788)=method<Query>(owner,36)(owner)?224:5;
    } else {
        owner=field<void *>(state,776);
        void *appearance=method<IndexedPointerQuery>(owner,92)(owner,actor);
        owner=field<void *>(state,776);
        if (appearance) {
            appearance=method<IndexedPointerQuery>(owner,92)(owner,actor);
            ActorModelParameters buffer;
            cro_target_Battle_readactorparameters_000c68(&buffer,appearance);
            field<ActorModelParameters>(state,1616)=buffer;
            owner=field<void *>(state,776);
            if (method<IndexedQuery>(owner,244)(owner,524288)) {
                cro_target_Battle_setappearance_000c70(cro_target_Battle_checkappearance_000338(appearance),1,&field<ActorModelParameters>(state,1616));
            } else {
                owner=field<void *>(state,776);
                if (method<IndexedQuery>(owner,244)(owner,1048576))
                    cro_target_Battle_setappearance_000c70(cro_target_Battle_checkappearance_000338(appearance),0,&field<ActorModelParameters>(state,1616));
            }
            unsigned variant=cro_target_Battle_checkappearance_000338(appearance);
            owner=field<void *>(state,776);
            slot=field<unsigned>(state,780);
            if (variant) {
                heap=method<IndexedPointerQuery>(owner,316)(owner,slot);
                cro_target_Battle_initializeactorvariant_000c78(field<void *>(state,1608),heap,1);
                field<Half>(state,784)=one;
                field<unsigned>(state,788)=one;
            } else {
                heap=method<IndexedPointerQuery>(owner,316)(owner,slot);
                cro_target_Battle_initializeactorvariant_000c78(field<void *>(state,1608),heap,0);
                field<Half>(state,784)=zero;
                field<unsigned>(state,788)=zero;
            }
            state[792]=one;
        } else {
            unsigned variant=method<IndexedQuery>(owner,196)(owner,actor);
            field<Half>(state,784)=variant;
            owner=field<void *>(state,776);
            slot=field<unsigned>(state,780);
            heap=method<IndexedPointerQuery>(owner,316)(owner,slot);
            cro_target_Battle_initializeactorvariant_000c78(field<void *>(state,1608),heap,static_cast<Byte>(variant));
            field<unsigned>(state,788)=cro_target_Battle_getactormodelid_000c80(field<void *>(state,1608));
        }
        if (field<unsigned>(state,788)==65535) {
            field<Half>(state,784)=3;
            field<unsigned>(state,788)=46;
        }
    }
    owner=field<void *>(state,776);
    heap=method<PointerQuery>(owner,320)(owner);
    owner=field<void *>(state,776);
    cro_target_Battle_loadactorresource_000c88(field<void *>(owner,196),heap,field<unsigned>(state,788));
    if (state[792]) {
        field<unsigned>(state,808)=zero;
        owner=field<void *>(state,776);
        actor=method<IndexedQuery>(owner,180)(owner,static_cast<Byte>(field<unsigned>(state,780)));
        void *appearance=method<IndexedPointerQuery>(owner,92)(owner,actor);
        if (appearance) {
            if (cro_target_Battle_checkappearance_000338(appearance)) {
                owner=field<void *>(state,776);
                actor=method<IndexedQuery>(owner,180)(owner,static_cast<Byte>(field<unsigned>(state,780)));
                owner=field<void *>(state,776);
                appearance=method<IndexedPointerQuery>(owner,92)(owner,actor);
                unsigned variant=appearance?cro_target_Battle_getappearanceid_000c90(appearance):zero;
                field<unsigned>(state,808)=65537+(variant<<16);
            } else {
                owner=field<void *>(state,776);
                actor=method<IndexedQuery>(owner,180)(owner,static_cast<Byte>(field<unsigned>(state,780)));
                owner=field<void *>(state,776);
                appearance=method<IndexedPointerQuery>(owner,92)(owner,actor);
                unsigned variant=appearance?cro_target_Battle_getappearanceid_000c90(appearance):zero;
                field<unsigned>(state,808)=65536+(variant<<16);
            }
        }
        if (!field<unsigned>(state,808)) cro_target_Battle_assert_000188(0,0,0,0);
        owner=field<void *>(state,776);
        heap=method<IndexedPointerQuery>(owner,316)(owner,field<unsigned>(state,780));
        void *model=cro_target_Battle_allocate_000210(132,heap);
        if (model) model=cro_target_Battle_constructactormodel_000c98(model);
        field<void *>(state,1656)=model;
        unsigned context=cro_target_Battle_getactormodelcontext_000ca0(model);
        owner=field<void *>(state,776);
        slot=field<unsigned>(state,780);
        heap=method<IndexedPointerQuery>(owner,316)(owner,slot);
        owner=field<void *>(state,776);
        cro_target_Battle_initializeactormodel_000ca8(field<void *>(state,1656),field<void *>(owner,12),heap,context);
        state[801]=zero;
    } else {
        field<void *>(state,1656)=0;
        state[801]=one;
        field<unsigned>(state,808)=zero;
    }
    void *resource=cro_target_Battle_findsceneresource_037f7c(field<void *>(state,776),field<unsigned>(state,788));
    field<void *>(state,1612)=resource;
    field<int>(state,796)=-1;
    if (resource && field<int>(resource,16)!=-1) {
        field<unsigned>(state,796)=field<unsigned>(resource,16);
        owner=field<void *>(state,776);
        heap=method<PointerQuery>(owner,320)(owner);
        owner=field<void *>(state,776);
        cro_target_Battle_loadactorresource_000c88(field<void *>(owner,196),heap,field<unsigned>(state,796));
    }
}
