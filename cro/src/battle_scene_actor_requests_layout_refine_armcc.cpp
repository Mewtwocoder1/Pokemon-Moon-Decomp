#include "battle_scene_actor_requests_armcc.cpp"

// CRO file offset 0x705f0. Preserve the recovered layout and stage its local field operations.
extern "C" void * battle_create_participant_scene_layout_staged_0705f0(SceneActorConfiguration * incoming_configuration, void * incoming_scene, void * incoming_control, unsigned incoming_slot, unsigned incoming_kind)
{
    SceneActorConfiguration * configuration = incoming_configuration;
    void * scene = incoming_scene;
    void * control = incoming_control;
    unsigned slot = incoming_slot;
    unsigned kind = incoming_kind;
    __schedule_barrier();

    unsigned alternate=configuration->mode!=0 && kind==0;
    __schedule_barrier();
    void *type=cro_target_Battle_getactormode_070780(configuration->mode);
    void *defaultActor=cro_target_Battle_getdefaultactorslot_0706c8(type,alternate,slot,configuration->heap);
    void *storage=cro_target_Battle_allocate_000210(5680,configuration->heap);
    if(storage) {
        storage=cro_target_Battle_constructscene_00c3fc(storage,configuration->second,field<void *>(scene,16),configuration->third,
            configuration->fifth,defaultActor,configuration->orientations[slot],configuration->seeds[slot],control,
            configuration->mode,slot,kind,static_cast<Byte>(configuration->control),0,configuration->first,configuration->heap);
    }
    return storage;
}
