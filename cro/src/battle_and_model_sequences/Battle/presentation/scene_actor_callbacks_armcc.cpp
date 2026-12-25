#include "../../../leaf_fields.hpp"
#include <math.h>
typedef unsigned char Byte;
typedef unsigned short Half;
using cro::field;
template <typename T> inline T method(void *object, unsigned offset)
{
    return field<T>(field<void *>(object, 0), offset);
}
typedef unsigned (*Query)(void *);
typedef unsigned (*IndexedQuery)(void *, unsigned);
typedef void (*IndexedAction)(void *, unsigned);
typedef void (*VectorAction)(void *, float, float, float);
struct SceneVector { float x, y, z; };
extern "C" void cro_target_Battle_scenetransition_062854(void *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_resetaction_078664(void *);
extern "C" void cro_target_Battle_startaction_0785c4(void *, unsigned);
extern "C" SceneVector *cro_target_Battle_getsceneposition_07705c(void *);
extern "C" SceneVector *cro_target_Battle_getsceneorigin_076a20(void *);
extern "C" float cro_target_Battle_angle_000960(float, float);
extern "C" unsigned cro_target_Battle_getscenecategory_0afd2c(void *);
extern "C" void cro_target_Battle_setactoractive_076a64(void *, unsigned);
extern "C" void cro_target_Battle_setactorvisibility_07614c(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_resetviewmode_076020(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_setactorenabled_075b30(void *, unsigned);
extern "C" void cro_target_Battle_resetactorslot_075958(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_resetview_076f2c(void *);
extern "C" unsigned cro_target_Battle_querytransition_000980(unsigned);
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_scenequery_0af520(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_checkanimation_078044(void *, unsigned);
extern "C" void cro_target_Battle_advancescene_077e28(void *, unsigned);
extern "C" unsigned cro_target_Battle_pollscene_075530(void *);
extern "C" void cro_target_Battle_resetactor_0754f0(void *, unsigned);
extern "C" void cro_target_Battle_resetscene_077c18(void *);
extern "C" void cro_target_Battle_refreshscene_0754b8(void *);
extern "C" void cro_target_Battle_updatescene_07548c(void *);
extern "C" void *cro_target_Battle_getscenesound_000558();
extern "C" void cro_target_Battle_startscenesound_0008c8(void *, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_pollscenesound_0008e0(void *, unsigned);
extern "C" unsigned cro_target_Battle_queryslot_08f6ac(void *, unsigned, unsigned);
extern "C" void *cro_target_Battle_getsceneview_076a34(void *);
extern "C" void cro_target_Battle_enableview_074668(void *, unsigned);
extern "C" void cro_target_Battle_closeview_067c2c(void *);
extern "C" void cro_target_Battle_setviewclosed_0745e4(void *, unsigned);
extern "C" unsigned cro_target_Battle_randomvalue_0009b0(unsigned);
extern "C" void *cro_target_Battle_allocate_000210(unsigned, void *);
extern "C" void *cro_target_Battle_constructsceneactor_0792c4(void *, void *, void *);
extern "C" void cro_target_Battle_configureactor_0009b8(void *, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_attachactor_000800(void *, void *, unsigned);
extern "C" void cro_target_Battle_clearslots_08c068(void *, unsigned);
extern "C" Byte *cro_target_Battle_getmovetable_0001e0(unsigned);
extern "C" void cro_target_Battle_preparemessage_0755ac(void *);
extern "C" unsigned cro_target_Battle_pollselection_0b058c(void *);
extern "C" unsigned cro_target_Battle_pollactorselection_0af650(void *);
extern "C" void *cro_target_Battle_constructsceneeffect_0009c8(void *, void *, void *);
extern "C" void cro_target_Battle_setsceneeffect_0009d0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_prepareselection_074f10(void *);
extern "C" void cro_target_Battle_startmessage_0782a8(void *, unsigned);
extern "C" void cro_target_Battle_resetselection_073b48(void *);
extern "C" void cro_target_Battle_notifyselection_0dbbd8(void *);
extern "C" unsigned cro_address_Battle_036998, cro_address_Battle_036aec, cro_address_Battle_036d50, cro_address_Battle_03803c, cro_address_Battle_038338, cro_address_Battle_038538, cro_address_Battle_0385e0, cro_address_Battle_038780, cro_address_Battle_038b8c, cro_address_Battle_038bb4, cro_address_Battle_039bc8, cro_address_Battle_03a028, cro_address_Battle_03a0a8, cro_address_Battle_03a9a8, cro_address_Battle_03ab18, cro_address_Battle_03af0c, cro_address_Battle_03b318;
extern "C" const float cro_address_Battle_0397b4[], cro_address_Battle_0397b8[], cro_address_Battle_0397bc[];
struct SpecialMoveEntry { unsigned move, parameter; void *message; };
extern "C" const SpecialMoveEntry cro_address_Battle_039bd0[];

// Batch source.
// CRO file offset 0x36944. Save transition position and invoke the scene transition.
extern "C" void battle_start_positioned_scene_transition(void *state, unsigned position, unsigned animation, unsigned slot, unsigned direction, float weight)
{
    if (cro_address_Battle_036998 != 1926) cro_address_Battle_036998 = 1926;
    field<float>(state,584) = weight;
    field<unsigned>(state,580) = position;
    cro_target_Battle_scenetransition_062854(field<void *>(state,216),position,direction^1,animation,static_cast<Byte>(slot),0);
}

// CRO file offset 0x36a50. Begin a scene action when the requested actor is ready.
extern "C" void battle_start_ready_scene_actor_action(void *state, unsigned actor, unsigned participant, unsigned action)
{
    if (cro_address_Battle_036aec != 3013) cro_address_Battle_036aec = 3013;
    cro_target_Battle_resetaction_078664(state);
    field<Byte>(state,534) = actor;
    field<Byte>(state,535) = participant;
    field<Byte>(state,536) = participant;
    field<unsigned>(state,588) = 0;
    void *&selected = field<void *>(state,240+actor*4);
    if (selected && method<Query>(selected,160)(selected) && method<Query>(selected,132)(selected)) {
        cro_target_Battle_startaction_0785c4(state,action);
        return;
    }
    field<unsigned>(state,588) = 255;
}

// CRO file offset 0x36b10. Interpolate the position along the scene's view direction.
extern "C" void battle_interpolate_scene_view_position(void *state, SceneVector *output, float distance)
{
    void *camera = field<void *>(state,180);
    SceneVector *position = cro_target_Battle_getsceneposition_07705c(camera);
    camera = field<void *>(state,180);
    SceneVector base = field<SceneVector>(camera,84);
    SceneVector current = { position->x+base.x, position->y+base.y, position->z+base.z };
    SceneVector *origin = cro_target_Battle_getsceneorigin_076a20(camera);
    base = field<SceneVector>(field<void *>(state,180),84);
    SceneVector delta = { current.x-(origin->x+base.x), current.y-(origin->y+base.y), current.z-(origin->z+base.z) };
    float length = sqrtf(delta.x*delta.x + delta.y*delta.y + delta.z*delta.z);
    float ratio = distance/length;
    output->x = current.x - delta.x*ratio;
    output->y = current.y - delta.y*ratio;
    output->z = current.z - delta.z*ratio;
}

// CRO file offset 0x36bcc. Calculate pitch and yaw from the view direction.
extern "C" void battle_calculate_scene_view_angles(void *state, SceneVector *output)
{
    const SceneVector *position = cro_target_Battle_getsceneposition_07705c(field<void *>(state,180));
    const SceneVector *origin = cro_target_Battle_getsceneorigin_076a20(field<void *>(state,180));
    float x = position->x-origin->x, y = position->y-origin->y, z = position->z-origin->z;
    output->x = cro_target_Battle_angle_000960(y,sqrtf(x*x+z*z))*1.40625f;
    output->y = cro_target_Battle_angle_000960(x,z)*1.40625f;
    output->z = 0;
}

// CRO file offset 0x36cc4. Translate the scene category into a view selection.
extern "C" unsigned battle_translate_scene_category(void *state, Byte *selection)
{
    if (cro_address_Battle_036d50 != 4122) cro_address_Battle_036d50 = 4122;
    *selection = 0;
    unsigned category = cro_target_Battle_getscenecategory_0afd2c(field<void *>(state,216));
    switch (category) {
    case 2: *selection = 4; return 1;
    case 10: case 11: case 12: case 13: *selection = category-10; return 2;
    case 14: *selection = 4; return 3;
    default: return 0;
    }
}

// CRO file offset 0x37324. Reset all ready actors and their view modes.
extern "C" void battle_reset_scene_actor_visibility(void *state)
{
    for (int index=0; index<4; ++index) {
        void *actor = field<void *>(state,240+4*static_cast<Byte>(index));
        if (method<Query>(actor,160)(actor)) {
            cro_target_Battle_setactoractive_076a64(actor,0);
            cro_target_Battle_setactorvisibility_07614c(actor,1,1);
        }
    }
    for (int index=0; index<4; ++index) {
        void *&view = field<void *>(state,256+4*index);
        field<Byte>(view,802) = 0;
        cro_target_Battle_resetviewmode_076020(view,4,1);
    }
}

// CRO file offset 0x37fc0. Enable or disable an actor and reset its slot.
extern "C" void battle_change_scene_actor_enabled(void *state, unsigned slot, unsigned enabled)
{
    if (cro_address_Battle_03803c != 2830) cro_address_Battle_03803c = 2830;
    void *&actor = field<void *>(state,240+4*slot);
    if (enabled == 1) {
        cro_target_Battle_setactorenabled_075b30(actor,1);
        method<IndexedAction>(actor,136)(actor,1);
        cro_target_Battle_resetactorslot_075958(state,slot,0);
    } else if (enabled == 0)
        cro_target_Battle_setactorenabled_075b30(actor,0);
}

// CRO file offset 0x38298. Initialize the transition state and its duration.
extern "C" void battle_initialize_scene_transition(void *state, unsigned slot, unsigned transition, unsigned parameter, unsigned first, unsigned second)
{
    if (cro_address_Battle_038338 != 4772) cro_address_Battle_038338 = 4772;
    cro_target_Battle_resetaction_078664(state);
    cro_target_Battle_resetview_076f2c(field<void *>(state,216));
    field<Byte>(state,535) = slot;
    field<Byte>(state,536) = slot;
    field<Byte>(state,534) = 0;
    field<unsigned>(state,548) = 0;
    unsigned duration = cro_target_Battle_querytransition_000980(transition);
    field<unsigned>(state,556) = duration;
    if (!duration) {
        field<unsigned>(state,556) = 4;
        cro_target_Battle_assert_000188(0,0,0,0);
    }
    field<unsigned>(state,588) = 0;
    field<unsigned>(state,592) = 0;
    field<unsigned>(state,656) = transition;
    field<unsigned>(state,660) = parameter;
    field<Byte>(state,664) = first;
    field<Byte>(state,665) = second;
}

// CRO file offset 0x38514. Forward a scene query.
extern "C" unsigned battle_forward_scene_query_38514(void *state, unsigned first, unsigned second)
{
    if (cro_address_Battle_038538 != 4112) cro_address_Battle_038538 = 4112;
    return cro_target_Battle_scenequery_0af520(field<void *>(state,216),first,second);
}

// CRO file offset 0x38548. Poll the scene transition by phase.
extern "C" unsigned battle_poll_scene_transition_38548(void *state)
{
    if (cro_address_Battle_0385e0 != 5396) cro_address_Battle_0385e0 = 5396;
    switch (field<unsigned>(state,588)) {
    case 0:
        if (cro_address_Battle_0385e0 != 2909) cro_address_Battle_0385e0 = 2909;
        if (cro_target_Battle_checkanimation_078044(state,0)) {
            cro_target_Battle_advancescene_077e28(state,0);
            return 1;
        }
        break;
    case 100:
        if (cro_target_Battle_pollscene_075530(state)) return 1;
        break;
    }
    return 0;
}

// CRO file offset 0x38704. Start the selected actor animation.
extern "C" void battle_start_selected_scene_actor_animation(void *state, unsigned slot)
{
    if (cro_address_Battle_038780 != 3232) cro_address_Battle_038780 = 3232;
    cro_target_Battle_resetaction_078664(state);
    field<Byte>(state,534) = slot;
    void *actor = field<void *>(state,240+4*slot);
    unsigned phase;
    if (method<Query>(actor,132)(actor) || field<Byte>(field<void *>(state,240+4*field<Byte>(state,534)),219)) {
        cro_target_Battle_startaction_0785c4(state,49);
        phase = 0;
    } else phase = 100;
    field<unsigned>(state,588) = phase;
}

// CRO file offset 0x38ad0. Reset scene actors and wait for completion of the audio cue.
extern "C" unsigned battle_poll_scene_reset_audio(void *state)
{
    if (cro_address_Battle_038b8c != 4222) cro_address_Battle_038b8c = 4222;
    switch (field<unsigned>(state,588)) {
    case 0:
        for (int index=0; index<4; ++index)
            cro_target_Battle_resetactor_0754f0(field<void *>(state,216),static_cast<Byte>(index));
        cro_target_Battle_resetscene_077c18(field<void *>(state,216));
        cro_target_Battle_refreshscene_0754b8(field<void *>(state,216));
        cro_target_Battle_updatescene_07548c(field<void *>(state,216));
        cro_target_Battle_advancescene_077e28(state,0);
        cro_target_Battle_startscenesound_0008c8(cro_target_Battle_getscenesound_000558(),0,1,2);
        field<unsigned>(state,588) = 1;
        break;
    case 1:
        return cro_target_Battle_pollscenesound_0008e0(cro_target_Battle_getscenesound_000558(),0);
    }
    return 0;
}

// CRO file offset 0x38b94. Forward a byte slot query.
extern "C" unsigned battle_forward_scene_slot_query(void *state, unsigned, const Byte *slot)
{
    if (cro_address_Battle_038bb4 != 2691) cro_address_Battle_038bb4 = 2691;
    return cro_target_Battle_queryslot_08f6ac(state,*slot,0);
}

// CRO file offset 0x39158. Close or update the scene view according to its phase.
extern "C" int battle_close_scene_view(void *state)
{
    void *view = cro_target_Battle_getsceneview_076a34(field<void *>(state,216));
    cro_target_Battle_enableview_074668(view,0);
    switch (field<Byte>(view,168)) {
    case 0: cro_target_Battle_closeview_067c2c(view); return 2;
    case 1: field<Byte>(view,168)=4; cro_target_Battle_setviewclosed_0745e4(view,1); return 1;
    case 2: field<Byte>(view,168)=4; cro_target_Battle_setviewclosed_0745e4(view,1); return 0;
    default: return -1;
    }
}

// CRO file offset 0x39718. Read the selected actor's weight from the scene table.
extern "C" float battle_read_scene_actor_weight(void *state, unsigned selection)
{
    Byte slot = field<Byte>(state,534);
    if (!selection) return 0;
    if (selection == 2) slot = field<Byte>(state,536);
    switch (method<Query>(state,124)(state)) {
    case 0: return cro_address_Battle_0397b4[slot];
    case 1: case 2: return cro_address_Battle_0397b8[slot];
    case 3: return cro_address_Battle_0397bc[slot];
    default: return 0;
    }
}

// CRO file offset 0x39890. Randomize the four scene actor order entries.
extern "C" void battle_randomize_scene_actor_order(void *state)
{
    unsigned values[4];
    Byte *order = static_cast<Byte *>(state)+452;
    for (int index=0; index<4; ++index) {
        values[index] = cro_target_Battle_randomvalue_0009b0(100);
        order[index] = index;
    }
    for (int index=0; index<3; ++index) {
        for (int other=0; other<4-index; ++other) {
            if (values[index]>values[other]) {
                unsigned temp=values[other];
                values[other]=values[index];
                values[index]=temp;
                Byte previous=order[other];
                order[other]=order[index];
                order[index]=previous;
            }
        }
    }
    field<Byte>(state,460)=1;
    field<unsigned>(state,464)=0;
}

// CRO file offset 0x39950. Allocate and configure a scene render actor.
extern "C" void battle_construct_scene_render_actor(void *state, void *entry)
{
    unsigned group = field<unsigned>(state,364);
    typedef void *(*HeapQuery)(void *, unsigned);
    void *actor = cro_target_Battle_allocate_000210(708,method<HeapQuery>(state,328)(state,group));
    if (actor) {
        Byte *parent = field<Byte *>(field<void *>(state,176),1212);
        actor = cro_target_Battle_constructsceneactor_0792c4(actor,state,parent?parent+128:0);
    }
    field<void *>(entry,24)=actor;
    void *heap=method<HeapQuery>(state,328)(state,group);
    typedef void (*Setup)(void *, void *, void *, void *);
    method<Setup>(actor,224)(actor,field<void *>(entry,0),heap,field<void *>(state,104));
    actor=field<void *>(entry,24);
    method<IndexedAction>(actor,232)(actor,2);
    cro_target_Battle_configureactor_0009b8(field<void *>(entry,24),field<void *>(state,104),field<unsigned>(entry,4),0);
    actor=field<void *>(entry,24);
    typedef void (*PairAction)(void *, unsigned, unsigned);
    method<PairAction>(actor,244)(actor,1,0);
    actor=field<void *>(entry,24);
    method<VectorAction>(actor,20)(actor,0,0,5.0f);
    actor=field<void *>(entry,24);
    method<VectorAction>(actor,92)(actor,0,180.0f,0);
    actor=field<void *>(entry,24);
    method<VectorAction>(actor,52)(actor,0.12f,0.12f,0.12f);
    cro_target_Battle_attachactor_000800(field<void *>(state,220),field<void *>(entry,24),64);
}

// CRO file offset 0x39ae8. Initialize the move message and its optional special data.
extern "C" void battle_initialize_scene_move_message(void *state, unsigned first, unsigned second, unsigned move, unsigned flag, unsigned variant, unsigned target, unsigned mode)
{
    if (cro_address_Battle_039bc8 != 2257) cro_address_Battle_039bc8 = 2257;
    field<Byte>(state,612)=first;
    field<Byte>(state,613)=second;
    field<Half>(state,614)=move;
    field<Byte>(state,616)=flag;
    field<Byte>(state,617)=variant;
    field<Byte>(state,618)=target;
    field<Byte>(state,619)=mode;
    field<Byte>(state,620)=0;
    cro_target_Battle_clearslots_08c068(static_cast<Byte *>(state)+536,255);
    field<Byte>(state,725)=0;
    field<Byte>(state,726)=0;
    field<void *>(state,728)=0;
    Byte *table=cro_target_Battle_getmovetable_0001e0(field<Half>(state,614));
    field<void *>(state,732)=table;
    unsigned id=field<Half>(state,614);
    if (id-622<=35) {
        field<Byte>(state,725)=1;
        field<void *>(state,728)=table+944;
    } else {
        for (int index=0; index<11; ++index) {
            if (cro_address_Battle_039bd0[index].move==id) {
                field<Byte>(state,725)=1;
                field<Byte>(state,726)=1;
                field<void *>(state,728)=cro_address_Battle_039bd0[index].message;
            }
        }
    }
    field<unsigned>(state,588)=0;
    cro_target_Battle_preparemessage_0755ac(state);
}

// CRO file offset 0x39fb4. Poll selection and translate its result.
extern "C" unsigned battle_poll_scene_selection_39fb4(void *state)
{
    if (cro_address_Battle_03a028 != 1635) cro_address_Battle_03a028 = 1635;
    unsigned selection=cro_target_Battle_pollselection_0b058c(field<void *>(state,216));
    if (selection) {
        field<Byte>(state,532)=selection;
        field<unsigned>(state,568)=0;
        field<unsigned>(state,572)=0;
        switch (selection) {
        case 3:return 1; case 4:return 2; case 5:return 4; case 6:return 3;
        }
    }
    return 0;
}

// CRO file offset 0x3a030. Poll actor selection and store the selected actor nibble.
extern "C" unsigned battle_poll_scene_actor_selection(void *state)
{
    if (cro_address_Battle_03a0a8 != 1744) cro_address_Battle_03a0a8 = 1744;
    unsigned result=cro_target_Battle_pollactorselection_0af650(field<void *>(state,216));
    if (result==2) return 2;
    result-=10;
    if (result>5) return 0;
    unsigned actor=method<IndexedQuery>(state,364)(state,static_cast<Byte>(result));
    unsigned *output=field<unsigned *>(state,572);
    *output=(*output&~240)|((actor<<4)&240);
    return 1;
}

// CRO file offset 0x3a50c. Allocate and configure the scene effect.
extern "C" void battle_allocate_scene_effect(void *state, unsigned enable)
{
    if (field<void *>(state,772))
        cro_target_Battle_assert_000188(0,0,0,0);
    typedef void *(*HeapQuery)(void *);
    void *effect=cro_target_Battle_allocate_000210(20,method<HeapQuery>(state,324)(state));
    if (effect)
        effect=cro_target_Battle_constructsceneeffect_0009c8(effect,method<HeapQuery>(state,324)(state),field<void *>(state,8));
    field<void *>(state,772)=effect;
    if (enable) cro_target_Battle_setsceneeffect_0009d0(effect,2,1);
    else cro_target_Battle_setsceneeffect_0009d0(effect,2,0);
}

// CRO file offset 0x3a8d8. Poll the selected actor's pending scene animation.
extern "C" unsigned battle_poll_pending_actor_animation(void *state)
{
    if (cro_address_Battle_03a9a8 != 3892) cro_address_Battle_03a9a8 = 3892;
    if (method<Query>(state,288)(state)) return 1;
    switch (field<unsigned>(state,588)) {
    case 255: return 1;
    case 0:
        if (cro_target_Battle_checkanimation_078044(state,0)) {
            void *actor=field<void *>(state,240+4*field<Byte>(state,534));
            if (!field<Byte>(actor,224)) return 1;
            field<Byte>(actor,224)=0;
            cro_target_Battle_startaction_0785c4(state,53);
            ++field<unsigned>(state,588);
        }
        break;
    case 1:
        if (cro_target_Battle_checkanimation_078044(state,0)) return 1;
        break;
    }
    return 0;
}

// CRO file offset 0x3aa0c. Prepare an eligible actor for its selection message.
extern "C" void battle_prepare_scene_actor_selection(void *state, unsigned slot)
{
    if (cro_address_Battle_03ab18 != 3832) cro_address_Battle_03ab18 = 3832;
    if (method<Query>(state,288)(state)) return;
    const unsigned unavailable=255;
    if (!field<Byte>(state,724)) {
        field<unsigned>(state,588)=unavailable;
        return;
    }
    if (slot==4) slot=field<Byte>(state,752);
    else slot=method<IndexedQuery>(state,360)(state,slot);
    cro_target_Battle_resetaction_078664(state);
    field<Byte>(state,534)=slot;
    field<Byte>(state,535)=slot;
    field<Byte>(state,536)=slot;
    field<unsigned>(state,548)=method<IndexedQuery>(state,188)(state,slot);
    cro_target_Battle_prepareselection_074f10(state);
    void *actor=field<void *>(state,240+4*slot);
    if (method<Query>(actor,160)(actor)) {
        field<Byte>(state,756)=0;
        cro_target_Battle_startmessage_0782a8(state,924);
        field<unsigned>(state,588)=0;
    } else {
        field<unsigned>(state,588)=unavailable;
        cro_target_Battle_resetselection_073b48(state);
    }
    typedef void *(*NotifyQuery)(void *);
    cro_target_Battle_notifyselection_0dbbd8(method<NotifyQuery>(state,64)(state));
}

// CRO file offset 0x3aea4. Finish the scene callback when its animation becomes ready.
extern "C" unsigned battle_finish_ready_scene_callback(void *state)
{
    if (cro_address_Battle_03af0c != 3808) cro_address_Battle_03af0c = 3808;
    if (method<Query>(state,288)(state)) return 1;
    if (cro_target_Battle_checkanimation_078044(state,1)) {
        cro_target_Battle_refreshscene_0754b8(field<void *>(state,216));
        field<unsigned>(state,760)=field<unsigned>(state,548);
        field<Byte>(state,756)=1;
        return 1;
    }
    return 0;
}

// CRO file offset 0x3b22c. Fill free actor target slots and update the scene phase.
extern "C" void battle_fill_scene_actor_target_slots(void *state, unsigned count, unsigned flag, const Byte *targets)
{
    if (cro_address_Battle_03b318 != 2380) cro_address_Battle_03b318 = 2380;
    cro_target_Battle_resetaction_078664(state);
    if (!field<Byte>(state,619)) {
        field<Byte>(state,534)=method<IndexedQuery>(state,372)(state,targets[0]);
        field<Byte>(state,535)=method<IndexedQuery>(state,372)(state,targets[0]);
        cro_target_Battle_clearslots_08c068(static_cast<Byte *>(state)+536,255);
    }
    unsigned used=0;
    for (int index=0; index<6; ++index) {
        if (field<Byte>(state,536+index)==255) {
            field<Byte>(state,536+index)=method<IndexedQuery>(state,372)(state,targets[used]);
            if (++used>=count) break;
        }
    }
    field<Byte>(state,620)=flag;
    field<unsigned>(state,588)=0;
    if (method<Query>(state,288)(state)) field<unsigned>(state,588)=100;
}

extern "C" Byte *cro_target_Battle_getresource_000958(void *, unsigned);
extern "C" void cro_target_Battle_attachviewactor_000988(void *, void *, void *, unsigned);
extern "C" void cro_target_Battle_finishviewreset_0755c4(void *);
extern "C" void cro_target_Battle_refreshactors_077198(void *);
extern "C" void cro_target_Battle_beginactorload_079bdc(void *);
extern "C" void cro_target_Battle_updateslots_074564(void *);
extern "C" void cro_target_Battle_resetactoroption_0006d8(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_setactoroption_0009a0(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_checkactoroption_0008d8(void *, unsigned);
extern "C" unsigned cro_address_Battle_0384c0, cro_address_Battle_039150, cro_address_Battle_039710;

// CRO file offset 0x3684c. Find a scene resource record by ID and variant.
extern "C" Byte *battle_find_scene_resource_variant(Byte *state, unsigned id, unsigned variant)
{
    const unsigned signature=17991;
    Byte *fallback=0;
    Byte *table=cro_target_Battle_getresource_000958(state+708,1);
    int count=field<Half>(table,0)==signature?field<Half>(table,4):0;
    for (int index=id-1; index<count; ++index) {
        table=cro_target_Battle_getresource_000958(state+708,1);
        Byte *record=0;
        if (field<Half>(table,0)==signature && field<Half>(table,4)>index)
            record=table+8+field<Half>(table,6)*index;
        unsigned record_id=field<unsigned>(record,0);
        if (record_id==id) {
            unsigned record_variant=field<Half>(record,38);
            if (record_variant==variant) return record;
            if (!record_variant) fallback=record;
        }
        if (record_id>id) {
            if (!fallback) cro_target_Battle_assert_000188(0,0,0,0);
            return fallback;
        }
    }
    if (!fallback) cro_target_Battle_assert_000188(0,0,0,0);
    return 0;
}

// CRO file offset 0x3838c. Detach scene actors and poll the reset queue.
extern "C" unsigned battle_poll_scene_actor_queue_reset(void *state)
{
    if (cro_address_Battle_0384c0 != 5005) cro_address_Battle_0384c0 = 5005;
    if (!field<Byte>(state,564)) {
        cro_target_Battle_advancescene_077e28(state,0);
        return 1;
    }
    switch (field<unsigned>(state,588)) {
    case 0:
        cro_target_Battle_advancescene_077e28(state,0);
        for (int group=0; group<32; ++group) {
            void *queue=field<void *>(state,340);
            if (field<int>(queue,16)>group) {
                void **actors=field<void ***>(queue,4)[group];
                int count=field<int *>(queue,8)[group];
                if (actors && count>0) {
                    for (int index=0; index<count; ++index) {
                        void *actor=actors[index];
                        method<IndexedAction>(actor,136)(actor,0);
                        typedef void *(*HeapQuery)(void *);
                        void *heap=method<HeapQuery>(state,324)(state);
                        cro_target_Battle_attachviewactor_000988(field<void *>(state,224),heap,actor,0);
                    }
                }
            }
        }
        ++field<unsigned>(state,588);
        break;
    case 1:
        if (!field<unsigned>(field<void *>(state,224),56)) {
            field<Byte>(state,564)=0;
            cro_target_Battle_finishviewreset_0755c4(state);
            return 1;
        }
        break;
    }
    return 0;
}

// CRO file offset 0x3903c. Swap the selected scene actors and their associated slot state.
extern "C" unsigned battle_swap_scene_actor_slots(void *state)
{
    if (cro_address_Battle_039150 != 3663) cro_address_Battle_039150 = 3663;
    switch (field<unsigned>(state,588)) {
    case 0: {
        void *first=field<void *>(state,240+4*field<Byte>(state,534));
        void *second=field<void *>(state,240+4*field<Byte>(state,535));
        field<void *>(state,240+4*field<Byte>(state,534))=second;
        field<void *>(state,240+4*field<Byte>(state,535))=first;
        unsigned first_slot=field<unsigned>(first,184);
        second=field<void *>(state,240+4*field<Byte>(state,534));
        unsigned second_slot=field<unsigned>(second,184);
        field<unsigned>(second,184)=first_slot;
        field<unsigned>(field<void *>(state,240+4*field<Byte>(state,535)),184)=second_slot;
        Byte *first_entry=static_cast<Byte *>(state)+first_slot*4;
        Byte *second_entry=static_cast<Byte *>(state)+second_slot*4;
        unsigned value=field<unsigned>(first_entry,32);
        field<unsigned>(first_entry,32)=field<unsigned>(second_entry,32);
        field<unsigned>(second_entry,32)=value;
        value=field<unsigned>(first_entry,112);
        field<unsigned>(first_entry,112)=field<unsigned>(second_entry,112);
        field<unsigned>(second_entry,112)=value;
        for (int index=0; index<2; ++index) {
            Byte *slot=static_cast<Byte *>(state)+534+index;
            cro_target_Battle_resetactorslot_075958(state,*slot,0);
            void *actor=field<void *>(state,240+4 * (*slot));
            method<IndexedAction>(actor,136)(actor,1);
            cro_target_Battle_resetactor_0754f0(field<void *>(state,216),*slot);
        }
        cro_target_Battle_refreshactors_077198(field<void *>(state,216));
        ++field<unsigned>(state,588);
        return 0;
    }
    case 1: return 1;
    default: return 0;
    }
}

// CRO file offset 0x39544. Poll the selected actor's load, configuration and message phases.
extern "C" unsigned battle_poll_scene_actor_load(void *state)
{
    if (cro_address_Battle_039710 != 1808) cro_address_Battle_039710 = 1808;
    void *actor=field<void *>(state,240+4*field<Byte>(state,534));
    switch (field<unsigned>(state,588)) {
    case 0:
        cro_target_Battle_beginactorload_079bdc(actor);
        ++field<unsigned>(state,588);
        // Fall through to the actor readiness check.
    case 1:
        if (!method<Query>(actor,212)(actor)) return 0;
        cro_target_Battle_updateslots_074564(state);
        unsigned parameter;
        parameter=method<IndexedQuery>(state,312)(state,field<Byte>(state,534));
        typedef void (*Configure)(void *, unsigned, unsigned, unsigned);
        method<Configure>(actor,216)(actor,parameter,field<unsigned>(state,112+4*field<Byte>(state,534)),1);
        method<IndexedAction>(actor,224)(actor,0);
        method<IndexedAction>(actor,136)(actor,0);
        cro_target_Battle_resetactoroption_0006d8(actor,0,0);
        cro_target_Battle_setactoroption_0009a0(actor,1,0);
        cro_target_Battle_resetactorslot_075958(state,field<Byte>(state,534),0);
        if (method<Query>(state,288)(state)) {
            method<IndexedAction>(actor,136)(actor,1);
            field<unsigned>(state,588)=3;
        } else {
            if (cro_target_Battle_checkactoroption_0008d8(actor,6))
                cro_target_Battle_startmessage_0782a8(state,989);
            else cro_target_Battle_startmessage_0782a8(state,988);
            ++field<unsigned>(state,588);
        }
        return 0;
    case 2:
        if (cro_target_Battle_checkanimation_078044(state,0)) {
            cro_target_Battle_refreshactors_077198(field<void *>(state,216));
            ++field<unsigned>(state,588);
        }
        return 0;
    case 3: return 1;
    default: return 0;
    }
}


extern "C" void battle_capture_start_selected_scene_actor_animation(void *incoming_state, unsigned incoming_slot)
{
    void *state = incoming_state;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();

    if (cro_address_Battle_038780 != 3232) cro_address_Battle_038780 = 3232;
    cro_target_Battle_resetaction_078664(state);
    field<Byte>(state,534) = slot;
    void *actor = field<void *>(state,240+4*slot);
    unsigned phase;
    if (method<Query>(actor,132)(actor) || field<Byte>(field<void *>(state,240+4*field<Byte>(state,534)),219)) {
        cro_target_Battle_startaction_0785c4(state,49);
        phase = 0;
    } else phase = 100;
    field<unsigned>(state,588) = phase;
}

extern "C" void battle_capture_reverse_fill_scene_actor_target_slots(void *incoming_state, unsigned incoming_count, unsigned incoming_flag, const Byte *incoming_targets)
{
    const Byte *targets = incoming_targets;
    __schedule_barrier();
    unsigned flag = incoming_flag;
    __schedule_barrier();
    unsigned count = incoming_count;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();

    if (cro_address_Battle_03b318 != 2380) cro_address_Battle_03b318 = 2380;
    cro_target_Battle_resetaction_078664(state);
    if (!field<Byte>(state,619)) {
        field<Byte>(state,534)=method<IndexedQuery>(state,372)(state,targets[0]);
        field<Byte>(state,535)=method<IndexedQuery>(state,372)(state,targets[0]);
        cro_target_Battle_clearslots_08c068(static_cast<Byte *>(state)+536,255);
    }
    unsigned used=0;
    for (int index=0; index<6; ++index) {
        if (field<Byte>(state,536+index)==255) {
            field<Byte>(state,536+index)=method<IndexedQuery>(state,372)(state,targets[used]);
            if (++used>=count) break;
        }
    }
    field<Byte>(state,620)=flag;
    field<unsigned>(state,588)=0;
    if (method<Query>(state,288)(state)) field<unsigned>(state,588)=100;
}

extern "C" Byte *battle_capture_reverse_find_scene_resource_variant(Byte *incoming_state, unsigned incoming_id, unsigned incoming_variant)
{
    unsigned variant = incoming_variant;
    __schedule_barrier();
    unsigned id = incoming_id;
    __schedule_barrier();
    Byte *state = incoming_state;
    __schedule_barrier();

    const unsigned signature=17991;
    Byte *fallback=0;
    Byte *table=cro_target_Battle_getresource_000958(state+708,1);
    int count=field<Half>(table,0)==signature?field<Half>(table,4):0;
    for (int index=id-1; index<count; ++index) {
        table=cro_target_Battle_getresource_000958(state+708,1);
        Byte *record=0;
        if (field<Half>(table,0)==signature && field<Half>(table,4)>index)
            record=table+8+field<Half>(table,6)*index;
        unsigned record_id=field<unsigned>(record,0);
        if (record_id==id) {
            unsigned record_variant=field<Half>(record,38);
            if (record_variant==variant) return record;
            if (!record_variant) fallback=record;
        }
        if (record_id>id) {
            if (!fallback) cro_target_Battle_assert_000188(0,0,0,0);
            return fallback;
        }
    }
    if (!fallback) cro_target_Battle_assert_000188(0,0,0,0);
    return 0;
}


extern "C" unsigned battle_stage_poll_scene_actor_queue_reset(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    if (cro_address_Battle_0384c0 != 5005) cro_address_Battle_0384c0 = 5005;
    if (!field<Byte>(state,564)) {
        cro_target_Battle_advancescene_077e28(state,0);
        return 1;
    }
    switch (field<unsigned>(state,588)) {
    case 0:
        cro_target_Battle_advancescene_077e28(state,0);
        for (int group=0; group<32; ++group) {
            void *queue=field<void *>(state,340);
            if (field<int>(queue,16)>group) {
                void **actors=field<void ***>(queue,4)[group];
                int count=field<int *>(queue,8)[group];
                if (actors && count>0) {
                    for (int index=0; index<count; ++index) {
                        void *actor=actors[index];
                        method<IndexedAction>(actor,136)(actor,0);
                        typedef void *(*HeapQuery)(void *);
                        void *heap=method<HeapQuery>(state,324)(state);
                        cro_target_Battle_attachviewactor_000988(field<void *>(state,224),heap,actor,0);
                    }
                }
            }
        }
        ++field<unsigned>(state,588);
        break;
    case 1:
        if (!field<unsigned>(field<void *>(state,224),56)) {
            field<Byte>(state,564)=0;
            cro_target_Battle_finishviewreset_0755c4(state);
            return 1;
        }
        break;
    }
    return 0;
}

extern "C" void battle_stage_start_positioned_scene_transition(void *incoming_state, unsigned incoming_position, unsigned incoming_animation, unsigned incoming_slot, unsigned incoming_direction, float incoming_weight)
{
    unsigned animation = incoming_animation;
    void *state = incoming_state;
    unsigned position = incoming_position;
    unsigned slot = incoming_slot;
    unsigned direction = incoming_direction;
    float weight = incoming_weight;
    __schedule_barrier();

    if (cro_address_Battle_036998 != 1926) cro_address_Battle_036998 = 1926;
    field<float>(state,584) = weight;
    field<unsigned>(state,580) = position;
    cro_target_Battle_scenetransition_062854(field<void *>(state,216),position,direction^1,animation,static_cast<Byte>(slot),0);
}

extern "C" unsigned battle_stage_poll_pending_actor_animation(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    if (cro_address_Battle_03a9a8 != 3892) cro_address_Battle_03a9a8 = 3892;
    if (method<Query>(state,288)(state)) return 1;
    switch (field<unsigned>(state,588)) {
    case 255: return 1;
    case 0:
        if (cro_target_Battle_checkanimation_078044(state,0)) {
            void *actor=field<void *>(state,240+4*field<Byte>(state,534));
            if (!field<Byte>(actor,224)) return 1;
            field<Byte>(actor,224)=0;
            cro_target_Battle_startaction_0785c4(state,53);
            ++field<unsigned>(state,588);
        }
        break;
    case 1:
        if (cro_target_Battle_checkanimation_078044(state,0)) return 1;
        break;
    }
    return 0;
}


extern "C" void battle_schedule_initialize_scene_move_message(void *incoming_state, unsigned incoming_first, unsigned incoming_second, unsigned incoming_move, unsigned incoming_flag, unsigned incoming_variant, unsigned incoming_target, unsigned incoming_mode)
{
    unsigned mode = incoming_mode;
    unsigned target = incoming_target;
    unsigned variant = incoming_variant;
    unsigned flag = incoming_flag;
    unsigned move = incoming_move;
    unsigned second = incoming_second;
    unsigned first = incoming_first;
    void *state = incoming_state;
    __schedule_barrier();

    if (cro_address_Battle_039bc8 != 2257) cro_address_Battle_039bc8 = 2257;
    field<Byte>(state,612)=first;
    field<Byte>(state,613)=second;
    field<Half>(state,614)=move;
    field<Byte>(state,616)=flag;
    field<Byte>(state,617)=variant;
    field<Byte>(state,618)=target;
    field<Byte>(state,619)=mode;
    field<Byte>(state,620)=0;
    cro_target_Battle_clearslots_08c068(static_cast<Byte *>(state)+536,255);
    field<Byte>(state,725)=0;
    field<Byte>(state,726)=0;
    field<void *>(state,728)=0;
    Byte *table=cro_target_Battle_getmovetable_0001e0(field<Half>(state,614));
    field<void *>(state,732)=table;
    unsigned id=field<Half>(state,614);
    if (id-622<=35) {
        field<Byte>(state,725)=1;
        field<void *>(state,728)=table+944;
    } else {
        for (int index=0; index<11; ++index) {
            if (cro_address_Battle_039bd0[index].move==id) {
                field<Byte>(state,725)=1;
                field<Byte>(state,726)=1;
                field<void *>(state,728)=cro_address_Battle_039bd0[index].message;
            }
        }
    }
    field<unsigned>(state,588)=0;
    cro_target_Battle_preparemessage_0755ac(state);
}


extern "C" void battle_branch_order_initialize_scene_move_message(void *state, unsigned first, unsigned second, unsigned move, unsigned flag, unsigned variant, unsigned target, unsigned mode)
{
    if (cro_address_Battle_039bc8 != 2257) cro_address_Battle_039bc8 = 2257;
    field<Byte>(state,612)=first;
    field<Byte>(state,613)=second;
    field<Half>(state,614)=move;
    field<Byte>(state,616)=flag;
    field<Byte>(state,617)=variant;
    field<Byte>(state,618)=target;
    field<Byte>(state,619)=mode;
    field<Byte>(state,620)=0;
    cro_target_Battle_clearslots_08c068(static_cast<Byte *>(state)+536,255);
    field<Byte>(state,725)=0;
    field<Byte>(state,726)=0;
    field<void *>(state,728)=0;
    Byte *table=cro_target_Battle_getmovetable_0001e0(field<Half>(state,614));
    field<void *>(state,732)=table;
    unsigned id=field<Half>(state,614);
    if (!(id-622<=35)) {
        for (int index=0; index<11; ++index) {
            if (cro_address_Battle_039bd0[index].move==id) {
                field<Byte>(state,725)=1;
                field<Byte>(state,726)=1;
                field<void *>(state,728)=cro_address_Battle_039bd0[index].message;
            }
        }
    } else {
        field<Byte>(state,725)=1;
        field<void *>(state,728)=table+944;
    }
    field<unsigned>(state,588)=0;
    cro_target_Battle_preparemessage_0755ac(state);
}

extern "C" void battle_branch_order_prepare_scene_actor_selection(void *state, unsigned slot)
{
    if (cro_address_Battle_03ab18 != 3832) cro_address_Battle_03ab18 = 3832;
    if (method<Query>(state,288)(state)) return;
    const unsigned unavailable=255;
    if (!field<Byte>(state,724)) {
        field<unsigned>(state,588)=unavailable;
        return;
    }
    if (slot==4) slot=field<Byte>(state,752);
    else slot=method<IndexedQuery>(state,360)(state,slot);
    cro_target_Battle_resetaction_078664(state);
    field<Byte>(state,534)=slot;
    field<Byte>(state,535)=slot;
    field<Byte>(state,536)=slot;
    field<unsigned>(state,548)=method<IndexedQuery>(state,188)(state,slot);
    cro_target_Battle_prepareselection_074f10(state);
    void *actor=field<void *>(state,240+4*slot);
    if (!(method<Query>(actor,160)(actor))) {
        field<unsigned>(state,588)=unavailable;
        cro_target_Battle_resetselection_073b48(state);
    } else {
        field<Byte>(state,756)=0;
        cro_target_Battle_startmessage_0782a8(state,924);
        field<unsigned>(state,588)=0;
    }
    typedef void *(*NotifyQuery)(void *);
    cro_target_Battle_notifyselection_0dbbd8(method<NotifyQuery>(state,64)(state));
}


extern "C" void battle_volatile_fields_fill_scene_actor_target_slots(void *state, unsigned count, unsigned flag, const Byte *targets)
{
    if (cro_address_Battle_03b318 != 2380) cro_address_Battle_03b318 = 2380;
    cro_target_Battle_resetaction_078664(state);
    if (!field<Byte volatile>(state,619)) {
        field<Byte volatile>(state,534)=method<IndexedQuery>(state,372)(state,targets[0]);
        field<Byte volatile>(state,535)=method<IndexedQuery>(state,372)(state,targets[0]);
        cro_target_Battle_clearslots_08c068(static_cast<Byte *>(state)+536,255);
    }
    unsigned used=0;
    for (int index=0; index<6; ++index) {
        if (field<Byte>(state,536+index)==255) {
            field<Byte>(state,536+index)=method<IndexedQuery>(state,372)(state,targets[used]);
            if (++used>=count) break;
        }
    }
    field<Byte volatile>(state,620)=flag;
    field<unsigned>(state,588)=0;
    if (method<Query>(state,288)(state)) field<unsigned>(state,588)=100;
}

extern "C" unsigned battle_volatile_fields_poll_scene_actor_selection(void *state)
{
    if (cro_address_Battle_03a0a8 != 1744) cro_address_Battle_03a0a8 = 1744;
    unsigned result=cro_target_Battle_pollactorselection_0af650(field<void * volatile>(state,216));
    if (result==2) return 2;
    result-=10;
    if (result>5) return 0;
    unsigned actor=method<IndexedQuery>(state,364)(state,static_cast<Byte>(result));
    unsigned *output=field<unsigned * volatile>(state,572);
    *output=(*output&~240)|((actor<<4)&240);
    return 1;
}

extern "C" void battle_field_order_calculate_scene_view_angles(void *state, SceneVector *output)
{
    const SceneVector *position = cro_target_Battle_getsceneposition_07705c(field<void *>(state,180));
    const SceneVector *origin = cro_target_Battle_getsceneorigin_076a20(field<void *>(state,180));
    __schedule_barrier();
    float x = position->x-origin->x, y = position->y-origin->y, z = position->z-origin->z;
    output->x = cro_target_Battle_angle_000960(y,sqrtf(x*x+z*z))*1.40625f;
    output->y = cro_target_Battle_angle_000960(x,z)*1.40625f;
    output->z = 0;
}

extern "C" unsigned battle_volatile_fields_poll_scene_selection_39fb4(void *state)
{
    if (cro_address_Battle_03a028 != 1635) cro_address_Battle_03a028 = 1635;
    unsigned selection=cro_target_Battle_pollselection_0b058c(field<void * volatile>(state,216));
    if (selection) {
        field<Byte volatile>(state,532)=selection;
        field<unsigned>(state,568)=0;
        field<unsigned>(state,572)=0;
        switch (selection) {
        case 3:return 1; case 4:return 2; case 5:return 4; case 6:return 3;
        }
    }
    return 0;
}
