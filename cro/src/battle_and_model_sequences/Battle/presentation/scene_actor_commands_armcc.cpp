#include "../../../leaf_fields.hpp"
typedef unsigned char Byte;
typedef unsigned short Half;
using cro::field;
template <typename T> inline T method(void *object, unsigned offset)
{
    return field<T>(field<void *>(object,0),offset);
}
typedef void (*Action)(void *);
typedef unsigned (*Query)(void *);
typedef void *(*PointerQuery)(void *);
typedef void (*IndexedAction)(void *, unsigned);
typedef void *(*IndexedPointerQuery)(void *, unsigned);
typedef void (*PairFunction)(void *, void *);
struct SceneVector { float x,y,z; };
struct SceneBounds { float min_x,min_y,min_z,min_w,max_x,max_y,max_z,max_w; };
struct SceneActorConfig {
    void *heap;
    Byte type, mode, group, reserved, alternate, selected, secondary;
    signed char control;
    void *first, *second, *third, *fourth, *fifth, *sixth;
    Byte padding[32];
    void *options;
};
struct SceneActorCollection {
    void *primary;
    void *actors[4];
    void *secondary[4];
    void *controls[4];
};
struct SceneCameraChannels {
    void *owner;
    void *position, *target, *distance, *angle;
};
extern "C" void *cro_target_Battle_allocate_000210(unsigned, void *);
extern "C" void *cro_target_Battle_constructsceneactorcollection_00e9d8(void *, void *, void *, void *, void *, void *, void *);
extern "C" void *cro_target_Battle_constructactorcontrol_045a4c(void *, const signed char *);
extern "C" unsigned cro_target_Battle_checkactorslot_0894e8(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_checkalternateslot_087e50(unsigned, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_createactorslot_0705f0(SceneActorConfig *, void *, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_registeractor_00c828(void *, unsigned, void *);
extern "C" void *cro_target_Battle_getactormode_070780(unsigned);
extern "C" void *cro_target_Battle_getdefaultactorslot_0706c8(void *, unsigned, unsigned, void *);
extern "C" unsigned cro_target_Battle_hasextraactors_088150(unsigned);
extern "C" void cro_target_Battle_finishselectedactor_0066c4(void *, void *);
extern "C" void cro_target_Battle_updatecameraposition_07930c(void *, const SceneVector *, const SceneVector *);
extern "C" void cro_target_Battle_updatecameraangle_07646c(void *, float);
extern "C" void cro_target_Battle_releasecamerachannels_000dd0(void *, void *);
extern "C" void cro_target_Battle_updateactortransform_000dd8(void *, unsigned);
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_setactormode_000de8(void *, unsigned);
extern "C" unsigned cro_target_Battle_checkactorstate_000df0(void *, unsigned);
extern "C" SceneVector *cro_target_Battle_getsceneposition_07705c(void *);
extern "C" SceneVector *cro_target_Battle_getsceneorigin_076a20(void *);
extern "C" float cro_target_Battle_getcamerascale_072248(void *);
extern "C" unsigned cro_target_Battle_checkactorviewbounds_072938(void *, const SceneVector *, float);
extern "C" void *cro_target_Battle_getcameracontext_071d24(void *);
extern "C" unsigned cro_target_Battle_getactorbounds_000df8(void *, SceneBounds *, int);
extern "C" unsigned cro_target_Battle_checkcamerabounds_071ab4(void *, const SceneBounds *);
extern "C" void cro_target_Battle_updateactorhidden_0702d8(void *);
extern "C" void cro_target_Battle_resetactorstate_000e00(void *);
extern "C" float cro_target_Battle_getactorparameter_000c18(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_setactorcommand_000e10(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_beginactorcommand_0701c0(void *);
extern "C" void cro_target_Battle_finishactorcommand_0700e4(void *);
extern "C" void cro_target_Battle_setactorvisibility_07614c(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_checkactoranimation_000e18(void *);
extern "C" unsigned cro_target_Battle_getactorstatus_0009d8(void *);
extern "C" unsigned cro_target_Battle_randomvalue_0009b0(unsigned);
extern "C" unsigned cro_target_Battle_checkactoroption_0008d8(void *, unsigned);
extern "C" void cro_target_Battle_resetactoroption_0006d8(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_setactoroption_0009a0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_beginactorupdate_000e20(void *);
extern "C" void cro_target_Battle_setactorweight_000e28(void *, float);
extern "C" void cro_target_Battle_finishactorupdate_000e30(void *);
extern "C" void *cro_target_Battle_constructactorbase_000e70(void *, unsigned);
extern "C" void *cro_target_Battle_constructactorresource_000860(void *, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_destroyactorbase_000e78(void *);
extern "C" void cro_target_Battle_deallocate_000208(void *);
extern "C" const Byte cro_address_Battle_047394[], cro_address_Battle_0473e4[];

// Batch source.
// CRO file offset 0x45c9c. Construct scene actors, controls and fallback resources.
extern "C" void battle_construct_scene_actor_collection(SceneActorConfig *configuration, SceneActorCollection *collection)
{
    collection->primary=0;
    for (unsigned index=0; index<4; ++index) {
        collection->actors[index]=0;
        collection->secondary[index]=0;
        collection->controls[index]=0;
    }
    void *primary=cro_target_Battle_allocate_000210(6292,configuration->heap);
    if (primary) {
        primary=cro_target_Battle_constructsceneactorcollection_00e9d8(primary,configuration->second,configuration->first,
            configuration->fourth,configuration->sixth,configuration->heap,cro::field<void *>(configuration,68));
    }
    collection->primary=primary;
    for (unsigned index=0; index<4; ++index) {
        Byte slot=index;
        signed char control;
        if (!configuration->mode && configuration->selected==slot) control=configuration->control;
        else control=1;
        void *record=cro_target_Battle_allocate_000210(8,configuration->heap);
        if (record) record=cro_target_Battle_constructactorcontrol_045a4c(record,&control);
        collection->controls[slot]=record;
    }
    for (unsigned index=0; index<4; ++index) {
        Byte slot=index;
        void *primary=collection->primary;
        void *control=collection->controls[slot];
        if (cro_target_Battle_checkactorslot_0894e8(configuration->type,configuration->group,slot)) {
            void *actor;
            if (configuration->alternate) actor=cro_target_Battle_createactorslot_0705f0(configuration,primary,control,slot,2);
            else if (configuration->selected==slot) actor=cro_target_Battle_createactorslot_0705f0(configuration,primary,control,slot,0);
            else if (configuration->secondary && cro_target_Battle_checkalternateslot_087e50(configuration->type,configuration->mode,configuration->group,slot))
                actor=cro_target_Battle_createactorslot_0705f0(configuration,primary,control,slot,1);
            else continue;
            if (actor) {
                collection->actors[slot]=actor;
                cro_target_Battle_registeractor_00c828(collection->primary,slot,field<void *>(actor,112));
            }
        }
    }
    for (unsigned index=0; index<4; ++index) {
        Byte slot=index;
        if (!collection->actors[slot] && cro_target_Battle_checkactorslot_0894e8(configuration->type,configuration->group,slot)) {
            unsigned mode=configuration->mode!=0;
            void *type=cro_target_Battle_getactormode_070780(configuration->mode);
            void *actor=cro_target_Battle_getdefaultactorslot_0706c8(type,mode,slot,configuration->heap);
            cro_target_Battle_registeractor_00c828(collection->primary,slot,actor);
        }
    }
    if (cro_target_Battle_hasextraactors_088150(configuration->type)) {
        for (unsigned index=0; index<4; ++index) {
            Byte slot=index;
            void *primary=collection->primary;
            void *actor=collection->actors[slot];
            void *control=collection->controls[slot];
            if (cro_target_Battle_checkactorslot_0894e8(configuration->type,configuration->group,slot) && !actor) {
                actor=cro_target_Battle_createactorslot_0705f0(configuration,primary,control,slot,1);
                if (actor) collection->secondary[slot]=actor;
            }
        }
    }
    if (!configuration->secondary)
        cro_target_Battle_finishselectedactor_0066c4(collection->actors[configuration->selected],collection->primary);
}

// CRO file offset 0x45fac. Apply the current camera channel values and release completed channels.
extern "C" void battle_apply_scene_camera_channels(void *state, SceneCameraChannels *channels)
{
    SceneVector first=*static_cast<SceneVector *>(method<PointerQuery>(channels->position,12)(channels->position));
    SceneVector second=*static_cast<SceneVector *>(method<PointerQuery>(channels->target,12)(channels->target));
    float distance=*static_cast<float *>(method<PointerQuery>(channels->distance,12)(channels->distance));
    float angle=*static_cast<float *>(method<PointerQuery>(channels->angle,12)(channels->angle));
    cro_target_Battle_updatecameraposition_07930c(field<void *>(channels->owner,180),&first,&second);
    field<float>(field<void *>(channels->owner,180),96)=distance;
    field<Byte>(field<void *>(channels->owner,180),56)=1;
    cro_target_Battle_updatecameraangle_07646c(field<void *>(channels->owner,180),angle);
    if (field<Byte>(channels->position,48) && field<Byte>(channels->target,48) &&
        field<Byte>(channels->distance,24) && field<Byte>(channels->angle,24)) {
        cro_target_Battle_releasecamerachannels_000dd0(field<void *>(state,0),state);
        if (channels->position) method<Action>(channels->position,4)(channels->position);
        if (channels->target) method<Action>(channels->target,4)(channels->target);
        if (channels->distance) method<Action>(channels->distance,4)(channels->distance);
        if (channels->angle) method<Action>(channels->angle,4)(channels->angle);
    }
}

// CRO file offset 0x4624c. Synchronize the primary and secondary actor transforms.
extern "C" void battle_synchronize_scene_actor_transforms(void *state, unsigned mode)
{
    if (!field<Byte>(state,219) && field<void *>(state,204) && !field<Byte>(state,222)) {
        SceneVector *source=static_cast<SceneVector *>(method<PointerQuery>(state,12)(state));
        SceneVector flattened={source->x,0,source->z};
        method<PairFunction>(state,16)(state,&flattened);
        source=static_cast<SceneVector *>(method<PointerQuery>(state,24)(state));
        flattened.x=source->x;
        flattened.y=0;
        flattened.z=source->z;
        method<PairFunction>(state,28)(state,&flattened);
        source=static_cast<SceneVector *>(method<PointerQuery>(state,84)(state));
        SceneVector rotation={0,source->y,0};
        method<PairFunction>(state,96)(state,&rotation);
    }
    if (field<unsigned>(state,188)==94 && field<unsigned>(state,192)==1) {
        SceneVector *source=static_cast<SceneVector *>(method<PointerQuery>(state,84)(state));
        SceneVector rotation={0,source->y,0};
        method<PairFunction>(state,96)(state,&rotation);
    }
    if (field<void *>(state,200)) {
        SceneVector position={0,0,0}, rotation={0,0,0};
        method<PairFunction>(state,36)(state,&position);
        method<PairFunction>(state,116)(state,&rotation);
        SceneVector scale=*static_cast<SceneVector *>(method<PointerQuery>(state,40)(state));
        SceneVector copy=position;
        void *actor=field<void *>(state,200);
        method<PairFunction>(actor,16)(actor,&copy);
        actor=field<void *>(state,200);
        method<PairFunction>(actor,96)(actor,&rotation);
        actor=field<void *>(state,200);
        copy=scale;
        method<PairFunction>(actor,48)(actor,&copy);
        if (field<void *>(state,204)) {
            copy=position;
            scale.x*=field<float>(state,208);
            scale.y*=field<float>(state,212);
            scale.z*=field<float>(state,208);
            actor=field<void *>(state,204);
            method<PairFunction>(actor,16)(actor,&copy);
            actor=field<void *>(state,204);
            method<PairFunction>(actor,96)(actor,&rotation);
            actor=field<void *>(state,204);
            copy=scale;
            method<PairFunction>(actor,48)(actor,&copy);
        }
    }
    cro_target_Battle_updateactortransform_000dd8(state,mode);
}

// CRO file offset 0x46528. Configure the scene actor model and begin the update counter.
extern "C" void battle_begin_scene_actor_model_update(void *state, unsigned flag)
{
    if (flag) cro_target_Battle_assert_000188(0,0,0,0);
    cro_target_Battle_setactormode_000de8(state,field<unsigned>(state,196));
    void *actor=field<void *>(state,200);
    if (actor) method<IndexedAction>(actor,232)(actor,field<unsigned>(state,196)+100);
    actor=field<void *>(state,204);
    if (actor) method<IndexedAction>(actor,232)(actor,12);
    void *owner=field<void *>(state,180);
    if (method<Query>(owner,284)(owner) && field<unsigned>(state,184)==1) {
        if (!field<unsigned>(state,228)) {
            field<Byte>(state,232)=0;
            void *controller=field<void *>(field<void *>(field<void *>(state,180),176),1212);
            method<PairFunction>(controller,20)(controller,state);
        }
        ++field<unsigned>(state,228);
    }
}

// CRO file offset 0x465f8. Update the actor hidden flag from camera and model bounds.
extern "C" void battle_update_scene_model_visibility(void *state)
{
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

// CRO file offset 0x468a8. Reset scene actor state and release the update counter.
extern "C" void battle_end_scene_actor_model_update(void *state)
{
    if (field<int>(state,228)>0) {
        void *controller=field<void *>(field<void *>(field<void *>(state,180),176),1212);
        method<PairFunction>(controller,24)(controller,state);
        field<unsigned>(state,228)=0;
    }
    cro_target_Battle_resetactorstate_000e00(state);
    void *actor=field<void *>(state,200);
    if (actor) method<Action>(actor,236)(actor);
    actor=field<void *>(state,204);
    if (actor) method<Action>(actor,236)(actor);
    void *owner=field<void *>(state,180);
    if (method<Query>(owner,284)(owner) && field<unsigned>(state,184)==1) {
        int count=field<int>(state,228);
        if (count>0 && --field<int>(state,228)==0) {
            void *controller=field<void *>(field<void *>(field<void *>(state,180),176),1212);
            method<PairFunction>(controller,24)(controller,state);
        }
    }
}

// CRO file offset 0x469a0. Temporarily clear the actor parameter while resetting animation flags.
extern "C" void battle_reset_actor_parameter_flags(void *state)
{
    float value=cro_target_Battle_getactorparameter_000c18(field<void *>(state,160),0,31);
    typedef void (*ParameterSetter)(void *, unsigned, unsigned, float);
    void *actor=field<void *>(state,160);
    method<ParameterSetter>(actor,72)(actor,0,31,0.0f);
    method<IndexedAction>(state,200)(state,0);
    method<IndexedAction>(state,192)(state,0);
    actor=field<void *>(state,160);
    method<ParameterSetter>(actor,72)(actor,0,31,value);
}

// CRO file offset 0x46a2c. Set the actor command or visibility and finish its update.
extern "C" void battle_set_scene_actor_command(void *state, unsigned command, unsigned value)
{
    if (!method<Query>(state,160)(state)) return;
    if (command) {
        cro_target_Battle_setactorcommand_000e10(state,command,value);
        cro_target_Battle_beginactorcommand_0701c0(state);
    } else cro_target_Battle_setactorvisibility_07614c(state,value,0);
    cro_target_Battle_finishactorcommand_0700e4(state);
}

// CRO file offset 0x46aa0. Choose an optional actor idle animation and update its model.
extern "C" void battle_choose_actor_idle_animation(void *state)
{
    if (cro_target_Battle_checkactoranimation_000e18(state) && !cro_target_Battle_getactorstatus_0009d8(state)) {
        unsigned animation=0;
        if (field<Byte>(state,223)) {
            int roll=cro_target_Battle_randomvalue_0009b0(1000);
            void *table=field<void *>(state,160);
            int first=field<short>(table,5576), second=field<short>(table,5578);
            if (first+second>roll) {
                if (second>roll && cro_target_Battle_checkactoroption_0008d8(state,2))
                    animation=2;
                else if (cro_target_Battle_checkactoroption_0008d8(state,1))
                    animation=1;
            }
        }
        if (animation) {
            cro_target_Battle_resetactoroption_0006d8(state,animation,0);
            field<unsigned>(state,172)=0;
            cro_target_Battle_setactoroption_0009a0(state,0,0);
        } else cro_target_Battle_setactorvisibility_07614c(state,1,0);
    }
    cro_target_Battle_beginactorupdate_000e20(field<void *>(state,160));
    cro_target_Battle_setactorweight_000e28(field<void *>(state,160),-1.0f);
    cro_target_Battle_finishactorupdate_000e30(field<void *>(state,160));
}

// CRO file offset 0x47300. Construct the secondary scene actor and its render resource.
extern "C" void *battle_construct_secondary_scene_actor(void *storage, void *owner, unsigned argument, unsigned, unsigned slot)
{
    void *actor=cro_target_Battle_constructactorbase_000e70(storage,argument);
    field<unsigned>(actor,196)=slot+6;
    field<const Byte *>(actor,0)=cro_address_Battle_047394;
    field<unsigned>(actor,184)=slot;
    field<void *>(actor,180)=owner;
    field<float>(actor,244)=0;
    field<float>(actor,248)=0;
    field<float>(actor,252)=0;
    void *heap=method<IndexedPointerQuery>(owner,312)(owner,slot);
    void *resource=cro_target_Battle_allocate_000210(776,heap);
    if (resource) {
        owner=field<void *>(actor,180);
        Byte *parent=field<Byte *>(field<void *>(owner,176),1212);
        resource=cro_target_Battle_constructactorresource_000860(resource,parent?parent+128:0,field<unsigned>(owner,196),field<unsigned>(owner,200));
    }
    field<void *>(actor,200)=resource;
    return actor;
}

// CRO file offset 0x4739c. Destroy the secondary scene actor and release its render resource.
extern "C" void battle_destroy_secondary_scene_actor(void *actor)
{
    void *resource=field<void *>(actor,200);
    field<const Byte *>(actor,0)=cro_address_Battle_0473e4;
    if (resource) {
        method<Action>(resource,4)(resource);
        field<void *>(actor,200)=0;
    }
    cro_target_Battle_destroyactorbase_000e78(actor);
    cro_target_Battle_deallocate_000208(actor);
}


extern "C" void battle_stage_construct_scene_actor_collection(SceneActorConfig *incoming_configuration, SceneActorCollection *incoming_collection)
{
    SceneActorConfig *configuration = incoming_configuration;
    SceneActorCollection *collection = incoming_collection;
    __schedule_barrier();

    collection->primary=0;
    for (unsigned index=0; index<4; ++index) {
        collection->actors[index]=0;
        collection->secondary[index]=0;
        collection->controls[index]=0;
    }
    void *primary=cro_target_Battle_allocate_000210(6292,configuration->heap);
    if (primary) {
        primary=cro_target_Battle_constructsceneactorcollection_00e9d8(primary,configuration->second,configuration->first,
            configuration->fourth,configuration->sixth,configuration->heap,cro::field<void *>(configuration,68));
    }
    collection->primary=primary;
    for (unsigned index=0; index<4; ++index) {
        Byte slot=index;
        signed char control;
        if (!configuration->mode && configuration->selected==slot) control=configuration->control;
        else control=1;
        void *record=cro_target_Battle_allocate_000210(8,configuration->heap);
        if (record) record=cro_target_Battle_constructactorcontrol_045a4c(record,&control);
        collection->controls[slot]=record;
    }
    for (unsigned index=0; index<4; ++index) {
        Byte slot=index;
        void *primary=collection->primary;
        void *control=collection->controls[slot];
        if (cro_target_Battle_checkactorslot_0894e8(configuration->type,configuration->group,slot)) {
            void *actor;
            if (configuration->alternate) actor=cro_target_Battle_createactorslot_0705f0(configuration,primary,control,slot,2);
            else if (configuration->selected==slot) actor=cro_target_Battle_createactorslot_0705f0(configuration,primary,control,slot,0);
            else if (configuration->secondary && cro_target_Battle_checkalternateslot_087e50(configuration->type,configuration->mode,configuration->group,slot))
                actor=cro_target_Battle_createactorslot_0705f0(configuration,primary,control,slot,1);
            else continue;
            if (actor) {
                collection->actors[slot]=actor;
                cro_target_Battle_registeractor_00c828(collection->primary,slot,field<void *>(actor,112));
            }
        }
    }
    for (unsigned index=0; index<4; ++index) {
        Byte slot=index;
        if (!collection->actors[slot] && cro_target_Battle_checkactorslot_0894e8(configuration->type,configuration->group,slot)) {
            unsigned mode=configuration->mode!=0;
            void *type=cro_target_Battle_getactormode_070780(configuration->mode);
            void *actor=cro_target_Battle_getdefaultactorslot_0706c8(type,mode,slot,configuration->heap);
            cro_target_Battle_registeractor_00c828(collection->primary,slot,actor);
        }
    }
    if (cro_target_Battle_hasextraactors_088150(configuration->type)) {
        for (unsigned index=0; index<4; ++index) {
            Byte slot=index;
            void *primary=collection->primary;
            void *actor=collection->actors[slot];
            void *control=collection->controls[slot];
            if (cro_target_Battle_checkactorslot_0894e8(configuration->type,configuration->group,slot) && !actor) {
                actor=cro_target_Battle_createactorslot_0705f0(configuration,primary,control,slot,1);
                if (actor) collection->secondary[slot]=actor;
            }
        }
    }
    if (!configuration->secondary)
        cro_target_Battle_finishselectedactor_0066c4(collection->actors[configuration->selected],collection->primary);
}

extern "C" void battle_stage_update_scene_model_visibility(void *incoming_state)
{
    void *state = incoming_state;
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

extern "C" void battle_stage_destroy_secondary_scene_actor(void *incoming_actor)
{
    void *actor = incoming_actor;
    __schedule_barrier();

    void *resource=field<void *>(actor,200);
    field<const Byte *>(actor,0)=cro_address_Battle_0473e4;
    if (resource) {
        method<Action>(resource,4)(resource);
        field<void *>(actor,200)=0;
    }
    cro_target_Battle_destroyactorbase_000e78(actor);
    cro_target_Battle_deallocate_000208(actor);
}


extern "C" void battle_volatile_fields_construct_scene_actor_collection(SceneActorConfig *configuration, SceneActorCollection *collection)
{
    collection->primary=0;
    for (unsigned index=0; index<4; ++index) {
        collection->actors[index]=0;
        collection->secondary[index]=0;
        collection->controls[index]=0;
    }
    void *primary=cro_target_Battle_allocate_000210(6292,configuration->heap);
    if (primary) {
        primary=cro_target_Battle_constructsceneactorcollection_00e9d8(primary,configuration->second,configuration->first,
            configuration->fourth,configuration->sixth,configuration->heap,cro::field<void * volatile>(configuration,68));
    }
    collection->primary=primary;
    for (unsigned index=0; index<4; ++index) {
        Byte slot=index;
        signed char control;
        if (!configuration->mode && configuration->selected==slot) control=configuration->control;
        else control=1;
        void *record=cro_target_Battle_allocate_000210(8,configuration->heap);
        if (record) record=cro_target_Battle_constructactorcontrol_045a4c(record,&control);
        collection->controls[slot]=record;
    }
    for (unsigned index=0; index<4; ++index) {
        Byte slot=index;
        void *primary=collection->primary;
        void *control=collection->controls[slot];
        if (cro_target_Battle_checkactorslot_0894e8(configuration->type,configuration->group,slot)) {
            void *actor;
            if (configuration->alternate) actor=cro_target_Battle_createactorslot_0705f0(configuration,primary,control,slot,2);
            else if (configuration->selected==slot) actor=cro_target_Battle_createactorslot_0705f0(configuration,primary,control,slot,0);
            else if (configuration->secondary && cro_target_Battle_checkalternateslot_087e50(configuration->type,configuration->mode,configuration->group,slot))
                actor=cro_target_Battle_createactorslot_0705f0(configuration,primary,control,slot,1);
            else continue;
            if (actor) {
                collection->actors[slot]=actor;
                cro_target_Battle_registeractor_00c828(collection->primary,slot,field<void * volatile>(actor,112));
            }
        }
    }
    for (unsigned index=0; index<4; ++index) {
        Byte slot=index;
        if (!collection->actors[slot] && cro_target_Battle_checkactorslot_0894e8(configuration->type,configuration->group,slot)) {
            unsigned mode=configuration->mode!=0;
            void *type=cro_target_Battle_getactormode_070780(configuration->mode);
            void *actor=cro_target_Battle_getdefaultactorslot_0706c8(type,mode,slot,configuration->heap);
            cro_target_Battle_registeractor_00c828(collection->primary,slot,actor);
        }
    }
    if (cro_target_Battle_hasextraactors_088150(configuration->type)) {
        for (unsigned index=0; index<4; ++index) {
            Byte slot=index;
            void *primary=collection->primary;
            void *actor=collection->actors[slot];
            void *control=collection->controls[slot];
            if (cro_target_Battle_checkactorslot_0894e8(configuration->type,configuration->group,slot) && !actor) {
                actor=cro_target_Battle_createactorslot_0705f0(configuration,primary,control,slot,1);
                if (actor) collection->secondary[slot]=actor;
            }
        }
    }
    if (!configuration->secondary)
        cro_target_Battle_finishselectedactor_0066c4(collection->actors[configuration->selected],collection->primary);
}

extern "C" void battle_volatile_repeated_choose_actor_idle_animation(void *state)
{
    if (cro_target_Battle_checkactoranimation_000e18(state) && !cro_target_Battle_getactorstatus_0009d8(state)) {
        unsigned animation=0;
        if (field<Byte>(state,223)) {
            int roll=cro_target_Battle_randomvalue_0009b0(1000);
            void *table=field<void * volatile>(state,160);
            int first=field<short>(table,5576), second=field<short>(table,5578);
            if (first+second>roll) {
                if (second>roll && cro_target_Battle_checkactoroption_0008d8(state,2))
                    animation=2;
                else if (cro_target_Battle_checkactoroption_0008d8(state,1))
                    animation=1;
            }
        }
        if (animation) {
            cro_target_Battle_resetactoroption_0006d8(state,animation,0);
            field<unsigned>(state,172)=0;
            cro_target_Battle_setactoroption_0009a0(state,0,0);
        } else cro_target_Battle_setactorvisibility_07614c(state,1,0);
    }
    cro_target_Battle_beginactorupdate_000e20(field<void * volatile>(state,160));
    cro_target_Battle_setactorweight_000e28(field<void * volatile>(state,160),-1.0f);
    cro_target_Battle_finishactorupdate_000e30(field<void * volatile>(state,160));
}

extern "C" void *battle_field_order_construct_secondary_scene_actor(void *storage, void *owner, unsigned argument, unsigned, unsigned slot)
{
    void *actor=cro_target_Battle_constructactorbase_000e70(storage,argument);
    field<unsigned>(actor,196)=slot+6;
    __schedule_barrier();
    field<const Byte *>(actor,0)=cro_address_Battle_047394;
    field<unsigned>(actor,184)=slot;
    field<void *>(actor,180)=owner;
    field<float>(actor,244)=0;
    field<float>(actor,248)=0;
    field<float>(actor,252)=0;
    void *heap=method<IndexedPointerQuery>(owner,312)(owner,slot);
    void *resource=cro_target_Battle_allocate_000210(776,heap);
    if (resource) {
        owner=field<void *>(actor,180);
        Byte *parent=field<Byte *>(field<void *>(owner,176),1212);
        resource=cro_target_Battle_constructactorresource_000860(resource,parent?parent+128:0,field<unsigned>(owner,196),field<unsigned>(owner,200));
    }
    field<void *>(actor,200)=resource;
    return actor;
}
