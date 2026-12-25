#include "../../../leaf_fields.hpp"
typedef unsigned char Byte;
typedef unsigned short Half;
using cro::field;
extern "C" unsigned cro_target_Battle_testmove_0885ac(void *, unsigned);
extern "C" unsigned cro_target_Battle_readgroupmember_080a10(void *, unsigned);
extern "C" unsigned cro_target_Battle_getparticipantgroup_089270(void *);
extern "C" unsigned cro_target_Battle_getparticipantindex_08966c(void *);
extern "C" unsigned cro_target_Battle_checkanimation_078044(void *, unsigned);
extern "C" void cro_target_Battle_startsceneaction_0743c4(void *, unsigned);
extern "C" void cro_target_Battle_setsceneparameter_0afb70(void *, unsigned, unsigned);
extern "C" Byte *cro_target_Battle_getresource_000958(void *, unsigned);
extern "C" void cro_target_Battle_setsceneactor_0790ec(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_setsceneanimation_0af904(void *, unsigned);
extern "C" void cro_target_Battle_setactorselection_074580(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_setactorstate_0af2d4(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_prepareglobalresource_000568();
extern "C" void *cro_target_Battle_getglobalresource_000278();
extern "C" void *cro_target_Battle_getresourcefirst_000640(void *, unsigned);
extern "C" void *cro_target_Battle_getresourcesecond_001220(void *, unsigned);
extern "C" void *cro_target_Battle_getresourcethird_000630(void *, unsigned);
extern "C" unsigned cro_target_Battle_resolveanimation_0909b0(unsigned, unsigned);
extern "C" void cro_target_Battle_setanimation_054e04(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_resetparticipant_08a10c(void *);
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_queryparticipant_02548c(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_deallocate_000208(void *);
extern "C" void cro_target_Battle_appendmessage_07d70c(void *, unsigned, Half);
extern "C" void cro_target_Battle_appendparticipant_07d678(void *, unsigned);
extern "C" unsigned cro_target_Battle_readmessageparameter_085a08(Byte);
extern "C" unsigned cro_target_Battle_getparticipantbyindex_089ad8(void *, unsigned);
extern "C" void cro_target_Battle_activateactor_076a64(void *, unsigned);
extern "C" Byte *cro_target_Battle_constructbase_0010b8(Byte *);
extern "C" Byte *cro_target_Battle_initializegroup_0717e4(Byte *);
extern "C" Byte *cro_target_Battle_initializegroupstate_072bbc(Byte *);
extern "C" unsigned cro_address_Battle_03953c, cro_address_Battle_03aa04, cro_address_Battle_03a384, cro_address_Battle_03850c, cro_address_Battle_03922c, cro_address_Battle_03a3dc;
extern "C" void *cro_address_Battle_05b170[3], *cro_address_Battle_02cfa4[2];
extern "C" const Byte cro_address_Battle_04f45c[];

// Batch source.
// CRO file offset 0x10d98. Store the move selected for the participant.
extern "C" void battle_store_participant_selected_move(void *state, void *participant, unsigned move)
{
    if (cro_target_Battle_testmove_0885ac(participant, move) || move == 165)
        field<Half>(field<void *>(state,12),1332) = move;
}

// CRO file offset 0x5daa0. Check whether the group slot is empty.
extern "C" unsigned battle_check_empty_group_slot(void *state, void *group, Byte *output)
{
    *output = 1;
    return cro_target_Battle_readgroupmember_080a10(group, field<Byte>(state,2686)) == 0;
}

// CRO file offset 0x39500. Start a scene action and record its parameters.
extern "C" void battle_start_scene_action_39500(void *state, unsigned selection, unsigned action, unsigned parameter)
{
    if (cro_address_Battle_03953c != 1665) cro_address_Battle_03953c = 1665;
    field<unsigned>(state,568) = selection;
    field<Byte>(state,576) = 0;
    field<unsigned>(state,572) = parameter;
    cro_target_Battle_startsceneaction_0743c4(field<void *>(state,216),action);
}

// CRO file offset 0x3a9c8. Test whether the scene animation may proceed.
extern "C" unsigned battle_check_scene_animation_3a9c8(void *state)
{
    if (cro_address_Battle_03aa04 != 4337) cro_address_Battle_03aa04 = 4337;
    if (field<Byte>(state,509) == 1 || cro_target_Battle_checkanimation_078044(state,1)) return 1;
    return 0;
}

// CRO file offset 0x110b0. Mark the participant index in the active group.
extern "C" void battle_mark_active_group_participant(void *state, void *participant)
{
    if (field<Byte>(state,2686) == cro_target_Battle_getparticipantgroup_089270(participant))
        field<Byte>(field<void *>(state,12),1137 + cro_target_Battle_getparticipantindex_08966c(participant)) = 1;
}

// CRO file offset 0x3a344. Set the scene parameters and dispatch the action.
extern "C" void battle_set_scene_parameter_3a344(void *state, unsigned selection, unsigned action, unsigned parameter, float position)
{
    if (cro_address_Battle_03a384 != 1627) cro_address_Battle_03a384 = 1627;
    field<unsigned>(state,568) = selection;
    field<float>(state,572) = position;
    cro_target_Battle_setsceneparameter_0afb70(field<void *>(state,216),action,parameter);
}

// CRO file offset 0x37f7c. Return a record from the resource table.
extern "C" Byte *battle_find_scene_resource_record(Byte *state, int index)
{
    Byte *resource = cro_target_Battle_getresource_000958(state+708,2);
    Byte *record = 0;
    if (field<Half>(resource,0) == 17991 && field<Half>(resource,4) > index)
        record = resource + 8 + field<Half>(resource,6)*index;
    return record;
}

// CRO file offset 0x384c8. Set an actor before dispatching an animation.
extern "C" void battle_set_scene_actor_animation(void *state, unsigned actor, unsigned animation)
{
    if (cro_address_Battle_03850c != 1906) cro_address_Battle_03850c = 1906;
    cro_target_Battle_setsceneactor_0790ec(field<void *>(state,216),actor,0);
    cro_target_Battle_setsceneanimation_0af904(field<void *>(state,216),animation);
}

// CRO file offset 0x391e4. Set the actor selection and state.
extern "C" void battle_set_scene_actor_state(void *state, unsigned actor, unsigned mode)
{
    if (cro_address_Battle_03922c != 4732) cro_address_Battle_03922c = 4732;
    cro_target_Battle_setactorselection_074580(field<void *>(state,216),static_cast<Byte>(actor),0);
    cro_target_Battle_setactorstate_0af2d4(field<void *>(state,216),static_cast<Byte>(actor),mode);
}

// CRO file offset 0x5b128. Initialize the three global resource handles.
extern "C" void battle_initialize_global_resource_handles()
{
    cro_target_Battle_prepareglobalresource_000568();
    void *resource = cro_target_Battle_getglobalresource_000278();
    if (resource) {
        cro_address_Battle_05b170[0] = cro_target_Battle_getresourcefirst_000640(resource,0);
        cro_address_Battle_05b170[1] = cro_target_Battle_getresourcesecond_001220(resource,0);
        cro_address_Battle_05b170[2] = cro_target_Battle_getresourcethird_000630(resource,0);
    }
}

// CRO file offset 0x3a38c. Resolve and dispatch a scene animation.
extern "C" void battle_resolve_scene_animation(void *state, unsigned selection, unsigned actor, unsigned animation)
{
    if (cro_address_Battle_03a3dc != 1735) cro_address_Battle_03a3dc = 1735;
    field<unsigned>(state,572) = animation;
    unsigned resolved = cro_target_Battle_resolveanimation_0909b0(animation,actor);
    cro_target_Battle_setanimation_054e04(field<void *>(state,216),selection,actor,resolved);
}

// CRO file offset 0xc9d4. Reset active participant records.
extern "C" void battle_reset_active_participant_records(void *state)
{
    field<unsigned>(state,4) = 0;
    field<Byte>(state,0) = 39;
    for (unsigned index=0; index<4; ++index) {
        Byte *record = static_cast<Byte *>(state) + 12*index;
        if (record[6036] != 255)
            cro_target_Battle_resetparticipant_08a10c(field<void *>(record,6028));
    }
}

// CRO file offset 0x49e30. Clear all sixteen view counter flags.
extern "C" void *battle_clear_view_counter_flags(void *state)
{
    for (unsigned index=1; index<=16; ++index) {
        if (index-1 <= 15)
            field<Byte>(state,56*(index-1)+52) = 0;
        else
            cro_target_Battle_assert_000188(0,0,0,0);
    }
    return state;
}

// CRO file offset 0x121cc. Query the active view's participant.
extern "C" unsigned battle_query_active_view_participant(void *state, unsigned slot, unsigned group, unsigned mode)
{
    void *view = field<void *>(state,2696);
    if (!view) view = field<void *>(state,2700);
    if (view) return cro_target_Battle_queryparticipant_02548c(field<void *>(view,16),slot,group,mode);
    cro_target_Battle_assert_000188(0,0,0,0);
    return 7;
}

// CRO file offset 0x2b1a0. Append an entry to the bounded participant list.
extern "C" void battle_append_bounded_participant(Byte *list, Byte participant, Half value, Byte flag)
{
    if (list[25] < list[26]) {
        list[list[25]] = participant;
        list[5+list[25]] = 0;
        field<Half>(list,10+2*list[25]) = value;
        list[20+list[25]] = flag;
        ++list[25];
    } else {
        cro_target_Battle_assert_000188(0,0,0,0);
    }
}

// CRO file offset 0x57060. Add the appropriate message for the selected category.
extern "C" unsigned battle_append_category_message(void *message, void *participant, unsigned category)
{
    unsigned text;
    switch (category) {
        case 4: text = 348; break;
        case 5: text = 324; break;
        case 9: text = 432; break;
        case 10: text = 1444; break;
        default: return 0;
    }
    cro_target_Battle_appendmessage_07d70c(message,2,text);
    cro_target_Battle_appendparticipant_07d678(message,field<Byte>(participant,25));
    return 0;
}

// CRO file offset 0x57328. Check the participants listed in the message parameters.
extern "C" unsigned battle_message_lists_participant(void *state, unsigned participant)
{
    unsigned count = cro_target_Battle_readmessageparameter_085a08(5);
    for (unsigned index=0; index<count; ++index) {
        Byte slot = cro_target_Battle_readmessageparameter_085a08(index+6);
        if (cro_target_Battle_getparticipantbyindex_089ad8(field<void *>(state,4),slot) == participant) return 1;
    }
    return 0;
}

// CRO file offset 0x2cf34. Release the allocated AI participant records.
extern "C" void battle_release_ai_participant_records()
{
    void **records = static_cast<void **>(cro_address_Battle_02cfa4[1]);
    if (records) {
        for (unsigned index=0; index<4; ++index) {
            if (static_cast<void **>(cro_address_Battle_02cfa4[1])[index]) {
                cro_target_Battle_deallocate_000208(static_cast<void **>(cro_address_Battle_02cfa4[1])[index]);
                static_cast<void **>(cro_address_Battle_02cfa4[1])[index] = 0;
            }
        }
        cro_target_Battle_deallocate_000208(cro_address_Battle_02cfa4[1]);
        cro_address_Battle_02cfa4[1] = 0;
    }
}

struct SceneActor;
struct SceneActorMethods { void *reserved[40]; unsigned (*ready)(SceneActor *); };
struct SceneActor { SceneActorMethods *methods; };

// CRO file offset 0x369e0. Activate ready scene actors and set their view flags.
extern "C" void battle_activate_ready_scene_actors(void *state)
{
    for (int index=0; index<4; ++index) {
        SceneActor *actor = field<SceneActor *>(state,240+4*static_cast<Byte>(index));
        if (actor->methods->ready(actor)) cro_target_Battle_activateactor_076a64(actor,1);
    }
    for (unsigned index=0; index<4; ++index)
        field<Byte>(field<void *>(state,256+4*index),802) = 1;
}

// CRO file offset 0x4f3ec. Construct the scene group container.
extern "C" Byte *battle_construct_scene_group_container(Byte *storage, unsigned parameter)
{
    Byte *base = cro_target_Battle_constructbase_0010b8(storage);
    field<const Byte *>(base,0) = cro_address_Battle_04f45c;
    field<const Byte *>(base,128) = cro_address_Battle_04f45c+76;
    field<unsigned>(base,132) = parameter;
    base = cro_target_Battle_initializegroup_0717e4(base+140);
    base = cro_target_Battle_initializegroupstate_072bbc(base+64);
    base = cro_target_Battle_initializegroup_0717e4(base+48);
    base = cro_target_Battle_initializegroupstate_072bbc(base+64);
    base = cro_target_Battle_initializegroup_0717e4(base+48);
    base = cro_target_Battle_initializegroupstate_072bbc(base+64);
    base = cro_target_Battle_initializegroup_0717e4(base+48);
    base = cro_target_Battle_initializegroupstate_072bbc(base+64);
    base = cro_target_Battle_initializegroupstate_072bbc(base+188);
    return base-728;
}



extern "C" void battle_volatile_fields_set_scene_actor_state(void *state, unsigned actor, unsigned mode)
{
    if (cro_address_Battle_03922c != 4732) cro_address_Battle_03922c = 4732;
    cro_target_Battle_setactorselection_074580(field<void * volatile>(state,216),static_cast<Byte>(actor),0);
    cro_target_Battle_setactorstate_0af2d4(field<void * volatile>(state,216),static_cast<Byte>(actor),mode);
}

extern "C" void battle_volatile_fields_set_scene_actor_animation(void *state, unsigned actor, unsigned animation)
{
    if (cro_address_Battle_03850c != 1906) cro_address_Battle_03850c = 1906;
    cro_target_Battle_setsceneactor_0790ec(field<void * volatile>(state,216),actor,0);
    cro_target_Battle_setsceneanimation_0af904(field<void * volatile>(state,216),animation);
}

extern "C" Byte *battle_volatile_fields_construct_scene_group_container(Byte *storage, unsigned parameter)
{
    Byte *base = cro_target_Battle_constructbase_0010b8(storage);
    field<const Byte * volatile>(base,0) = cro_address_Battle_04f45c;
    field<const Byte * volatile>(base,128) = cro_address_Battle_04f45c+76;
    field<unsigned>(base,132) = parameter;
    base = cro_target_Battle_initializegroup_0717e4(base+140);
    base = cro_target_Battle_initializegroupstate_072bbc(base+64);
    base = cro_target_Battle_initializegroup_0717e4(base+48);
    base = cro_target_Battle_initializegroupstate_072bbc(base+64);
    base = cro_target_Battle_initializegroup_0717e4(base+48);
    base = cro_target_Battle_initializegroupstate_072bbc(base+64);
    base = cro_target_Battle_initializegroup_0717e4(base+48);
    base = cro_target_Battle_initializegroupstate_072bbc(base+64);
    base = cro_target_Battle_initializegroupstate_072bbc(base+188);
    return base-728;
}
