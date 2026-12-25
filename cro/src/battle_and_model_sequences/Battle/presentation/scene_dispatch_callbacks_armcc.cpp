#include "../../../background_imports.hpp"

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
typedef void (*IndexedAction)(void *, unsigned);
typedef void (*PairAction)(void *, unsigned, unsigned);
struct SceneVector { float x, y, z; };
struct SceneQueryData {
    Byte type, group, selection, enabled;
    Byte reserved[24];
    unsigned mode;
};
struct SceneModeArguments {
    unsigned first, second, third;
    Byte mode, enabled;
};
struct SpecialMoveEntry { unsigned move, message; void *data; };
extern "C" unsigned cro_target_Battle_compareactors_076348(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_resetaction_078664(void *);
extern "C" void cro_target_Battle_playactoranimation_076fbc(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_startaction_0785c4(void *, unsigned);
extern "C" unsigned cro_target_Battle_checkanimation_078044(void *, unsigned);
extern "C" void cro_target_Battle_startmessage_0782a8(void *, unsigned);
extern "C" unsigned cro_target_Battle_checkactorresource_000990(void *);
extern "C" void *cro_target_Battle_getactorresource_000998(void *);
extern "C" void cro_target_Battle_advancescene_077e28(void *, unsigned);
extern "C" void cro_target_Battle_queryselection_0afdec(void *, Byte *, Byte *, Byte *);
extern "C" Half cro_target_Battle_getselectionvalue_091068(void *, Byte);
extern "C" void cro_target_Battle_startviewquery_0531ec(void *, void *, void *, unsigned);
extern "C" void cro_target_Battle_preparesceneactors_07af34(void *, unsigned);
extern "C" unsigned cro_target_Battle_pollactorquery_075444(void *);
extern "C" void cro_target_Battle_finishactorquery_074fc0(void *, unsigned);
extern "C" void cro_target_Battle_resetactorstatus_076d54(void *, unsigned);
extern "C" void cro_target_Battle_resetviewslot_074f28(void *, unsigned);
extern "C" void cro_target_Battle_resetviewselection_07704c(void *, unsigned);
extern "C" void cro_target_Battle_prepareselection_074f10(void *);
extern "C" void cro_target_Battle_refreshviewgroup_077b90(void *, unsigned);
extern "C" unsigned cro_target_Battle_checkviewready_03eca0(void *);
extern "C" unsigned cro_target_Battle_pollscene_075530(void *);
extern "C" void cro_target_Battle_beginactorload_079bdc(void *);
extern "C" void cro_target_Battle_updateslots_074564(void *);
extern "C" void cro_target_Battle_resetactoroption_0006d8(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_setactoroption_0009a0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_resetactorslot_075958(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_finishactorload_077d0c(void *);
extern "C" void cro_target_Battle_resetactor_0754f0(void *, unsigned);
extern "C" void cro_target_Battle_setactorselection_074580(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_getparticipantkind_07b618(void *);
extern "C" unsigned cro_target_Battle_getactorvariant_0008d0(unsigned);
extern "C" void cro_target_Battle_refreshsceneselection_076f58(void *);
extern "C" void cro_target_Battle_resetview_076f2c(void *);
extern "C" void cro_target_Battle_updatesceneposition_09a26c(void *, unsigned);
extern "C" int cro_target_Battle_getscenecounter_0298c8(void *);
extern "C" void cro_target_Battle_queryactorposition_079be8(void *, unsigned, SceneVector *, int *);
extern "C" unsigned cro_target_Battle_getactorstatus_0009d8(void *);
extern "C" unsigned cro_target_Battle_checkactorstatus_0009e0(void *);
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_allocateheap_000270(void *, int, unsigned, unsigned, unsigned, const char *);
extern "C" void *cro_target_Battle_allocate_000210(unsigned, void *);
extern "C" void *cro_target_Battle_constructcamera_000780(void *, void *);
extern "C" void cro_target_Battle_preparecamera_03c764(void *);
extern "C" void cro_target_Battle_prepareview_0affb4(void *);
extern "C" unsigned cro_target_Battle_checkviewconfiguration_073ae8(void *);
extern "C" void cro_target_Battle_activateview_0b07a8(void *);
extern "C" void cro_target_Battle_randomizesceneorder_039890(void *);
extern "C" unsigned cro_target_Battle_pollview_0af98c(void *);
extern "C" unsigned cro_target_Battle_pollviewconfiguration_0b06f4(void *);
extern "C" void cro_target_Battle_updatescene_07548c(void *);
extern "C" void cro_target_Battle_refreshactors_077198(void *);
extern "C" void cro_target_Battle_refreshcamera_077c44(void *);
extern "C" void cro_target_Battle_resetscene_077c18(void *);
extern "C" unsigned cro_target_Battle_getmovetarget_000390(unsigned);
extern "C" Byte *cro_target_Battle_getmovetable_0001e0(unsigned);
extern "C" void *cro_target_Battle_getscenetarget_0769b0(void *, unsigned);
extern "C" unsigned cro_target_Battle_gettargetresult_0737cc(void *);
extern "C" void cro_target_Battle_notifyview_0dbb24(void *);
extern "C" void cro_target_Battle_setviewmode_000940(void *, unsigned);
extern "C" void cro_target_Battle_beginviewmode_000970(void *);
extern "C" unsigned cro_target_Battle_pollviewmode_000978(void *);
extern "C" void cro_target_Battle_setviewarguments_000480(void *, const SceneModeArguments *);
extern "C" unsigned cro_target_Battle_checkviewmode_000450(void *);
extern "C" void cro_target_Battle_finishviewmode_000458(void *);
extern "C" unsigned cro_address_Battle_038290, cro_address_Battle_038a24, cro_address_Battle_038cc0, cro_address_Battle_039e68, cro_address_Battle_039fac, cro_address_Battle_03ae88, cro_address_Battle_03b178, cro_address_Battle_03b3f0;
extern "C" const unsigned cro_address_Battle_03a220[];
extern "C" const Byte cro_address_Battle_037f78[];
extern "C" const SpecialMoveEntry cro_address_Battle_03b184[];

// Batch source.
// CRO file offset 0x36dd8. Test whether the requested scene command is applicable.
extern "C" unsigned battle_test_scene_command(void *state, int command)
{
    typedef SceneQueryData *(*DescriptorQuery)(void *);
    switch (command) {
    case 10: return method<Query>(state,124)(state)==0;
    case 11: return method<Query>(state,124)(state)==1;
    case 12: return method<Query>(state,124)(state)==2;
    case 13: return method<Query>(state,124)(state)!=0;
    case 20: return cro_target_Battle_compareactors_076348(state,field<Byte>(state,534),field<Byte>(state,536))!=0;
    case 21: return cro_target_Battle_compareactors_076348(state,field<Byte>(state,534),field<Byte>(state,536))==0;
    case 22: return cro_target_Battle_compareactors_076348(state,field<Byte>(state,536),field<Byte>(state,534))!=0;
    case 23: return cro_target_Battle_compareactors_076348(state,field<Byte>(state,536),field<Byte>(state,534))==0;
    case 30: return field<Byte>(state,534)==0;
    case 31: return field<Byte>(state,534)==1;
    case 32: return field<Byte>(state,534)==2;
    case 33: return field<Byte>(state,534)==3;
    case 40: return field<Byte>(state,667)==0;
    case 41: return field<Byte>(state,667)!=0;
    case 50:
        if (!method<DescriptorQuery>(state,40)(state)) return 1;
        if (method<DescriptorQuery>(state,40)(state)->enabled!=1) return 1;
        if (field<Byte>(state,533)==2 || field<Byte>(state,533)==3 || field<Byte>(state,533)==4) return 0;
        return method<DescriptorQuery>(state,40)(state)->mode!=1;
    case 51:
        if (!method<DescriptorQuery>(state,40)(state)) return 0;
        if (method<DescriptorQuery>(state,40)(state)->enabled!=1 || field<Byte>(state,533)!=2) return 0;
        return method<DescriptorQuery>(state,40)(state)->mode!=1;
    case 52:
        if (!method<DescriptorQuery>(state,40)(state)) return 0;
        if (method<DescriptorQuery>(state,40)(state)->enabled!=1) return 0;
        if (field<Byte>(state,533)!=3 && field<Byte>(state,533)!=4) return 0;
        return method<DescriptorQuery>(state,40)(state)->mode!=1;
    case 53:
        if (!method<DescriptorQuery>(state,40)(state)) return 0;
        if (method<DescriptorQuery>(state,40)(state)->enabled!=1) return 0;
        if (field<Byte>(state,533)==2 || field<Byte>(state,533)==3 || field<Byte>(state,533)==4) return 0;
        return method<DescriptorQuery>(state,40)(state)->mode==1;
    case 54:
        if (!method<DescriptorQuery>(state,40)(state)) return 0;
        if (method<DescriptorQuery>(state,40)(state)->enabled!=1 || field<Byte>(state,533)!=2) return 0;
        return method<DescriptorQuery>(state,40)(state)->mode==1;
    case 55:
        if (!method<DescriptorQuery>(state,40)(state)) return 0;
        if (method<DescriptorQuery>(state,40)(state)->enabled!=1) return 0;
        if (field<Byte>(state,533)!=3 && field<Byte>(state,533)!=4) return 0;
        return method<DescriptorQuery>(state,40)(state)->mode==1;
    case 80: return method<Query>(state,28)(state)==1;
    case 81: return method<Query>(state,28)(state)!=1;
    case 90: return 0;
    default: return 1;
    }
}

// CRO file offset 0x38044. Choose an animation from the participant species and form.
extern "C" void battle_choose_species_scene_animation(void *state, unsigned slot)
{
    if (cro_address_Battle_038290!=3327) cro_address_Battle_038290=3327;
    cro_target_Battle_resetaction_078664(state);
    field<Byte>(state,534)=slot;
    field<Byte>(state,535)=slot;
    field<Byte>(state,536)=slot;
    void *participant=method<IndexedPointerQuery>(state,44)(state,slot);
    const volatile Half &species=field<volatile Half>(participant,12);
    if (species==681) {
        if (field<Byte>(participant,569)) {
            if (field<Byte>(state,724)==1) cro_target_Battle_playactoranimation_076fbc(state,slot,120,1);
            else cro_target_Battle_playactoranimation_076fbc(state,slot,25,1);
        } else {
            if (field<Byte>(state,724)==1) cro_target_Battle_playactoranimation_076fbc(state,slot,121,1);
            else cro_target_Battle_playactoranimation_076fbc(state,slot,26,1);
        }
    } else if (species==382) cro_target_Battle_playactoranimation_076fbc(state,slot,107,0);
    else if (species==383) cro_target_Battle_playactoranimation_076fbc(state,slot,108,0);
    else if (species==746) {
        if (field<Byte>(participant,569)==1) cro_target_Battle_playactoranimation_076fbc(state,slot,114,0);
        else cro_target_Battle_playactoranimation_076fbc(state,slot,115,0);
    } else if (species==778) cro_target_Battle_playactoranimation_076fbc(state,slot,117,1);
    else if (species==774) {
        if (field<Byte>(participant,569)>6) cro_target_Battle_playactoranimation_076fbc(state,slot,116,1);
        else cro_target_Battle_playactoranimation_076fbc(state,slot,7,0);
    } else if (species==658) cro_target_Battle_playactoranimation_076fbc(state,slot,112,0);
    else if (species==718) cro_target_Battle_playactoranimation_076fbc(state,slot,113,0);
    else cro_target_Battle_playactoranimation_076fbc(state,slot,7,0);
}

// CRO file offset 0x387ec. Poll the scene actor animation through its load and completion phases.
extern "C" unsigned battle_poll_scene_actor_animation_load(void *state)
{
    if (cro_address_Battle_038a24!=2735) cro_address_Battle_038a24=2735;
    void *actor;
    switch (field<unsigned>(state,588)) {
    case 0:
        if (field<unsigned>(state,600)==0 || field<unsigned>(state,600)==60)
            cro_target_Battle_startmessage_0782a8(state,984);
        else cro_target_Battle_startaction_0785c4(state,field<unsigned>(state,600));
        ++field<unsigned>(state,588);
        // Fall through to the readiness phase.
    case 1:
        if (!cro_target_Battle_checkanimation_078044(state,0)) return 0;
        actor=field<void *>(state,240+4*field<Byte>(state,534));
        method<IndexedAction>(actor,136)(actor,0);
        method<Action>(actor,228)(actor);
        ++field<unsigned>(state,588);
        return 0;
    case 2:
        actor=field<void *>(state,240+4*field<Byte>(state,534));
        if (!cro_target_Battle_checkactorresource_000990(field<void *>(actor,160))) return 0;
        if (field<void *>(actor,200)) {
            void *resource=cro_target_Battle_getactorresource_000998(field<void *>(actor,200));
            if (!method<Query>(resource,12)(resource)) return 0;
        }
        if (field<unsigned>(field<void *>(field<void *>(state,176),1212),720)) return 0;
        method<Action>(actor,220)(actor);
        cro_target_Battle_advancescene_077e28(state,0);
        ++field<unsigned>(state,588);
        return 0;
    case 3: return 1;
    case 255:
        actor=field<void *>(state,240+4*field<Byte>(state,534));
        method<IndexedAction>(actor,136)(actor,0);
        method<Action>(actor,228)(actor);
        ++field<unsigned>(state,588);
        // Fall through to the alternate completion phase.
    case 256:
        actor=field<void *>(state,240+4*field<Byte>(state,534));
        if (!cro_target_Battle_checkactorresource_000990(field<void *>(actor,160))) return 0;
        if (field<void *>(actor,200)) {
            void *resource=cro_target_Battle_getactorresource_000998(field<void *>(actor,200));
            if (!method<Query>(resource,12)(resource)) return 0;
        }
        if (field<unsigned>(field<void *>(field<void *>(state,176),1212),720)) return 0;
        method<Action>(actor,220)(actor);
        field<unsigned>(state,588)=3;
        return 1;
    default: return 0;
    }
}

// CRO file offset 0x38bbc. Poll slot selection and populate the packed selection record.
extern "C" unsigned battle_poll_packed_scene_selection(Byte *state)
{
    if (cro_address_Battle_038cc0!=1692) cro_address_Battle_038cc0=1692;
    Byte flag=0;
    cro_target_Battle_queryselection_0afdec(field<void *>(state,216),state+532,state+576,&flag);
    if (state[532]==2) {
        *field<unsigned *>(state,572)&=~15u;
        return 1;
    }
    if (static_cast<unsigned>(state[532]-10)>3) return 0;
    unsigned value=*field<unsigned *>(state,572);
    value=(value&~240u)|64;
    *field<unsigned *>(state,572)=value;
    value=(value&~15u)|1;
    *field<unsigned *>(state,572)=value;
    unsigned selection=cro_target_Battle_getselectionvalue_091068(field<void *>(state,568),state[532]-10);
    value=*field<unsigned *>(state,572);
    value=(value&~0xffff00u)|(selection<<8);
    *field<unsigned *>(state,572)=value;
    value&=~0x1000000u;
    *field<unsigned *>(state,572)=value;
    value=(value&~0x2000000u)|((state[576]<<25)&0x2000000u);
    *field<unsigned *>(state,572)=value;
    value=(value&~0x4000000u)|(flag<<26);
    *field<unsigned *>(state,572)=value;
    return 1;
}

// CRO file offset 0x38cc8. Advance the scene actor query and reset all view slots.
extern "C" unsigned battle_poll_scene_actor_query_reset(void *state)
{
    int count=2;
    if (method<Query>(state,124)(state)==1 || method<Query>(state,124)(state)==2) count=4;
    const unsigned zero=0;
    switch (field<unsigned>(state,588)) {
    case 0:
        field<unsigned>(state,596)=zero;
        field<unsigned>(state,588)=1;
        return 0;
    case 1: {
        int index=field<int>(state,596);
        if (index>=count) {
            field<unsigned>(state,588)=3;
            return 0;
        }
        if (!field<void *>(state,240+4*index)) {
            ++field<unsigned>(state,596);
            return 0;
        }
        void *heap=method<PointerQuery>(state,324)(state);
        cro_target_Battle_startviewquery_0531ec(field<void *>(state,232),heap,state,static_cast<Byte>(field<unsigned>(state,596)));
        ++field<unsigned>(state,588);
        return 0;
    }
    case 2:
        if (!field<Byte>(state,565)) {
            field<unsigned>(state,588)=1;
            ++field<unsigned>(state,596);
        }
        return 0;
    case 3:
        cro_target_Battle_preparesceneactors_07af34(state,0);
        field<Byte>(state,368)=zero;
        ++field<unsigned>(state,588);
        // Fall through to the poll.
    case 4:
        if (!cro_target_Battle_pollactorquery_075444(state)) return 0;
        cro_target_Battle_finishactorquery_074fc0(state,0);
        ++field<unsigned>(state,588);
        // Fall through to message selection.
    case 5:
        if (field<Byte>(state,724)!=1) {
            field<unsigned>(state,588)=7;
            return 0;
        }
        cro_target_Battle_startmessage_0782a8(state,924);
        ++field<unsigned>(state,588);
        // Fall through to animation polling.
    case 6:
        if (!cro_target_Battle_checkanimation_078044(state,0)) return 0;
        ++field<unsigned>(state,588);
        // Fall through to actor reset.
    case 7:
        for (int index=0; index<4; ++index) {
            void *&actor=field<void *>(state,240+4*index);
            if (actor) {
                method<IndexedAction>(actor,136)(actor,1);
                field<Byte>(actor,224)=zero;
                cro_target_Battle_resetactorstatus_076d54(actor,0);
            }
        }
        for (int index=0; index<4; ++index) {
            void *actor=field<void *>(state,256+4*index);
            if (actor) {
                method<IndexedAction>(actor,136)(actor,1);
                cro_target_Battle_resetviewslot_074f28(state,index);
            }
        }
        if (field<unsigned>(state,784))
            cro_target_Battle_resetviewselection_07704c(state,0);
        cro_target_Battle_prepareselection_074f10(state);
        cro_target_Battle_refreshviewgroup_077b90(field<void *>(state,216),0);
        cro_target_Battle_refreshviewgroup_077b90(field<void *>(state,216),1);
        ++field<unsigned>(state,588);
        return 0;
    case 8:
        if (cro_target_Battle_checkviewready_03eca0(field<void *>(state,216)) && cro_target_Battle_pollscene_075530(state)) return 1;
        return 0;
    default: return 0;
    }
}


// CRO file offset 0x39258. Poll the actor load and apply the view update.
extern "C" unsigned battle_poll_scene_actor_configuration(void *state)
{
    void *actor=field<void *>(state,240+4*field<Byte>(state,534));
    switch (field<unsigned>(state,588)) {
    case 0:
        cro_target_Battle_beginactorload_079bdc(actor);
        ++field<unsigned>(state,588);
        // Fall through to actor readiness.
    case 1: {
        if (!method<Query>(actor,212)(actor)) return 0;
        cro_target_Battle_updateslots_074564(state);
        unsigned parameter=method<IndexedQuery>(state,312)(state,field<Byte>(state,534));
        typedef void (*Configure)(void *, unsigned, unsigned, unsigned);
        method<Configure>(actor,216)(actor,parameter,field<unsigned>(state,112+4*field<Byte>(state,534)),1);
        method<IndexedAction>(actor,224)(actor,0);
        method<IndexedAction>(actor,136)(actor,1);
        cro_target_Battle_resetactoroption_0006d8(actor,0,0);
        cro_target_Battle_setactoroption_0009a0(actor,1,0);
        cro_target_Battle_resetactorslot_075958(state,1,0);
        cro_target_Battle_resetactorslot_075958(state,3,0);
        ++field<unsigned>(state,588);
        // Fall through to the message.
    }
    case 2:
        cro_target_Battle_startmessage_0782a8(state,1052);
        ++field<unsigned>(state,588);
        // Fall through to the animation poll.
    case 3:
        if (!cro_target_Battle_checkanimation_078044(state,0)) return 0;
        cro_target_Battle_finishactorload_077d0c(field<void *>(state,216));
        cro_target_Battle_resetactor_0754f0(field<void *>(state,216),field<Byte>(state,534));
        cro_target_Battle_setactorselection_074580(field<void *>(state,216),field<Byte>(state,534),0);
        ++field<unsigned>(state,588);
        // Fall through to completion.
    case 4: return 1;
    default: return 0;
    }
}

// CRO file offset 0x39bd4. Advance the multi-phase scene transition animations.
extern "C" unsigned battle_poll_scene_transition_sequence(void *state)
{
    if (cro_address_Battle_039e68!=4803) cro_address_Battle_039e68=4803;
    switch (field<unsigned>(state,588)) {
    case 0:
        if (field<Byte>(state,665)) {
            cro_target_Battle_startaction_0785c4(state,36);
            field<unsigned>(state,588)=field<int>(state,660)>0?6:7;
        } else {
            cro_target_Battle_startaction_0785c4(state,27);
            field<unsigned>(state,588)=field<int>(state,660)>0?1:5;
        }
        return 0;
    case 1:
        if (cro_target_Battle_checkanimation_078044(state,1)) {
            cro_target_Battle_startaction_0785c4(state,28);
            field<unsigned>(state,588)=field<int>(state,660)>1?2:5;
        }
        return 0;
    case 2:
        if (cro_target_Battle_checkanimation_078044(state,1)) {
            cro_target_Battle_startaction_0785c4(state,29);
            field<unsigned>(state,588)=field<int>(state,660)>2?3:5;
        }
        return 0;
    case 3:
        if (cro_target_Battle_checkanimation_078044(state,1)) {
            cro_target_Battle_startaction_0785c4(state,30);
            field<unsigned>(state,588)=field<Byte>(state,664)?4:5;
        }
        return 0;
    case 4:
        if (cro_target_Battle_checkanimation_078044(state,1)) {
            cro_target_Battle_startaction_0785c4(state,31);
            field<unsigned>(state,588)=8;
        }
        return 0;
    case 5:
        if (cro_target_Battle_checkanimation_078044(state,1)) {
            cro_target_Battle_startaction_0785c4(state,field<unsigned>(state,660)+32);
            field<unsigned>(state,588)=9;
        }
        return 0;
    case 6:
        if (cro_target_Battle_checkanimation_078044(state,1)) {
            cro_target_Battle_startaction_0785c4(state,37);
            field<unsigned>(state,588)=8;
        }
        return 0;
    case 7:
        if (cro_target_Battle_checkanimation_078044(state,1)) {
            cro_target_Battle_startaction_0785c4(state,38);
            field<unsigned>(state,588)=9;
        }
        return 0;
    case 8:
        if (cro_target_Battle_checkanimation_078044(state,1)) {
            field<Byte>(state,564)=1;
            return 1;
        }
        return 0;
    case 9:
        if (!cro_target_Battle_checkanimation_078044(state,0)) return 0;
        cro_target_Battle_resetactorslot_075958(state,field<Byte>(state,535),0);
        {
            void *actor=field<void *>(state,240+4*field<Byte>(state,535));
            method<IndexedAction>(actor,136)(actor,1);
        }
        cro_target_Battle_advancescene_077e28(state,0);
        return 1;
    default: return 0;
    }
}

// CRO file offset 0x39ed8. Initialize selection and update the scene when the view mode matches.
extern "C" void battle_initialize_actor_selection_update(void *state, unsigned slot, unsigned mode, unsigned position)
{
    if (cro_address_Battle_039fac!=1785) cro_address_Battle_039fac=1785;
    unsigned actor=method<IndexedQuery>(state,360)(state,slot);
    cro_target_Battle_resetaction_078664(state);
    field<Byte>(state,534)=actor;
    field<unsigned>(state,548)=method<IndexedQuery>(state,188)(state,actor);
    void *participant=method<IndexedPointerQuery>(state,44)(state,actor);
    field<unsigned>(state,556)=cro_target_Battle_getactorvariant_0008d0(cro_target_Battle_getparticipantkind_07b618(participant));
    field<unsigned>(state,588)=0;
    cro_target_Battle_resetactor_0754f0(field<void *>(state,216),actor);
    cro_target_Battle_refreshsceneselection_076f58(field<void *>(state,216));
    cro_target_Battle_resetview_076f2c(field<void *>(state,216));
    if (method<Query>(state,156)(state)==mode)
        cro_target_Battle_updatesceneposition_09a26c(field<void *>(state,216),position);
}

// CRO file offset 0x3a0f8. Poll the callback and advance the actor animation counter.
extern "C" void battle_poll_scene_actor_counter(Byte *state)
{
    unsigned function=field<unsigned>(state,648);
    int adjustment=field<int>(state,652);
    if (function || (adjustment&1)) {
        Byte *object=state+(adjustment>>1);
        Query callback;
        if (adjustment&1) callback=field<Query>(field<void *>(object,0),function);
        else callback=reinterpret_cast<Query>(function);
        if (callback(object)) {
            field<unsigned>(state,648)=cro_address_Battle_03a220[32];
            field<unsigned>(state,652)=cro_address_Battle_03a220[33];
        }
    }
    int current=cro_target_Battle_getscenecounter_0298c8(field<void *>(state,184));
    field<int>(state,624)=current;
    if (field<Byte>(field<void *>(state,184),16)) return;
    int threshold=field<int>(state,632);
    if (!(threshold==1 && current==0) && threshold<=current && !state[629]) {
        state[629]=1;
        void *actor=field<void *>(state,240+4*state[534]);
        if (actor && method<Query>(actor,160)(actor)) {
            method<PairAction>(actor,240)(actor,field<unsigned>(state,636),1);
            cro_target_Battle_setactoroption_0009a0(actor,0,0);
            field<unsigned>(actor,172)=0;
        }
    } else if (state[628]) {
        if (threshold<0) ++field<int>(state,632);
        else state[628]=0;
    }
}

// CRO file offset 0x3a5cc. Average eligible actor positions and calculate the target yaw.
extern "C" void battle_average_scene_actor_positions(void *state, SceneVector *average, SceneVector *rotation, unsigned target, unsigned same_group)
{
    int count=0;
    average->x=average->y=average->z=0;
    rotation->x=rotation->y=rotation->z=0;
    for (int index=0; index<4; ++index) {
        unsigned slot=static_cast<Byte>(index);
        if (method<Query>(state,124)(state)==2) {
            if ((target==slot)!=(same_group!=0)) continue;
            if (!method<IndexedQuery>(state,144)(state,slot)) continue;
        } else {
            if (!method<IndexedQuery>(state,144)(state,slot)) continue;
            unsigned target_group=method<IndexedQuery>(state,376)(state,target);
            unsigned actor_group=method<IndexedQuery>(state,376)(state,slot);
            if ((target_group==actor_group)!=(same_group!=0)) continue;
        }
        SceneVector position={0,0,0};
        int angle;
        cro_target_Battle_queryactorposition_079be8(state,slot,&position,&angle);
        average->x+=position.x;
        average->y+=position.y;
        average->z+=position.z;
        ++count;
    }
    if (count>1) {
        average->x/=static_cast<float>(count);
        average->y/=static_cast<float>(count);
        average->z/=static_cast<float>(count);
    }
    SceneVector position={0,0,0};
    int angle;
    cro_target_Battle_queryactorposition_079be8(state,target,&position,&angle);
    if (same_group) rotation->y=angle;
    else rotation->y=(angle+180)%360;
}

// CRO file offset 0x3abfc. Initialize the scene camera and effect resources by phase.
extern "C" unsigned battle_poll_scene_camera_initialization(void *state)
{
    if (cro_address_Battle_03ae88!=1456) cro_address_Battle_03ae88=1456;
    if (field<Byte>(state,701)==1) return 1;
    const unsigned one=1;
    switch (field<unsigned>(state,528)) {
    case 0:
        for (int index=0; index<4; ++index) {
            void *actor=field<void *>(state,240+4*static_cast<Byte>(index));
            if (method<Query>(actor,160)(actor) && method<Query>(actor,132)(actor) && !field<Byte>(actor,219) && field<Byte>(actor,218)==1) {
                void *&entry=field<void *>(state,240+4*index);
                if (cro_target_Battle_getactorstatus_0009d8(entry) && cro_target_Battle_getactorstatus_0009d8(entry)!=static_cast<unsigned>(-1)) {
                    if (!cro_target_Battle_checkactorstatus_0009e0(field<void *>(entry,160))) return 0;
                    cro_target_Battle_assert_000188(0,0,0,0);
                    cro_target_Battle_setactoroption_0009a0(entry,0,0);
                    return 0;
                }
            }
        }
        ++field<unsigned>(state,528);
        // Fall through to resource allocation.
    case 1: {
        void *heap=cro_target_Battle_allocateheap_000270(method<PointerQuery>(state,324)(state),-2,20480,0,0,"WaitCamera");
        field<void *>(state,84)=heap;
        void *camera=cro_target_Battle_allocate_000210(44,heap);
        if (camera) camera=cro_target_Battle_constructcamera_000780(camera,field<void *>(state,84));
        field<void *>(state,88)=camera;
        field<void *>(state,92)=cro_target_Battle_allocateheap_000270(method<PointerQuery>(state,324)(state),-2,393216,0,0,"SickEffect");
        cro_target_Battle_preparecamera_03c764(field<void *>(state,180));
        cro_target_Battle_prepareview_0affb4(field<void *>(state,216));
        field<Byte>(state,700)=one;
        field<Byte>(state,699)=one;
        if (cro_target_Battle_checkviewconfiguration_073ae8(state))
            cro_target_Battle_activateview_0b07a8(field<void *>(state,216));
        cro_target_Battle_randomizesceneorder_039890(state);
        ++field<unsigned>(state,528);
        // Fall through to resource polling.
    }
    case 2:
        if (!cro_target_Battle_pollview_0af98c(field<void *>(state,216)) || !cro_target_Battle_pollviewconfiguration_0b06f4(field<void *>(state,216))) return 0;
        ++field<unsigned>(state,528);
        // Fall through to completion.
    case 3:
        cro_target_Battle_updatescene_07548c(field<void *>(state,216));
        cro_target_Battle_refreshactors_077198(field<void *>(state,216));
        cro_target_Battle_refreshcamera_077c44(field<void *>(state,216));
        cro_target_Battle_resetscene_077c18(field<void *>(state,216));
        field<Byte>(state,701)=one;
        return 1;
    default: return 0;
    }
}

// CRO file offset 0x3af84. Initialize the selected move message and camera position.
extern "C" void battle_initialize_actor_move_message(void *state, unsigned source, unsigned target, unsigned move, unsigned parameter, SceneVector position)
{
    if (cro_address_Battle_03b178!=3718) cro_address_Battle_03b178=3718;
    if (method<Query>(state,288)(state)) return;
    unsigned actor=method<IndexedQuery>(state,360)(state,source);
    cro_target_Battle_resetaction_078664(state);
    field<Byte>(state,534)=actor;
    if (cro_target_Battle_getmovetarget_000390(move)==1 || cro_target_Battle_getmovetarget_000390(move)==2) {
        if (method<IndexedQuery>(state,360)(state,target)!=field<Byte>(state,534)) {
            field<Byte>(state,535)=method<IndexedQuery>(state,360)(state,target);
            field<Byte>(state,536)=method<IndexedQuery>(state,360)(state,target);
        }
    }
    field<unsigned>(state,548)=method<IndexedQuery>(state,188)(state,actor);
    field<Byte>(state,724)=1;
    field<Half>(state,736)=parameter;
    field<SceneVector>(state,740)=position;
    field<void *>(state,732)=cro_target_Battle_getmovetable_0001e0(move);
    field<Byte>(state,752)=actor;
    unsigned message=reinterpret_cast<unsigned>(cro_target_Battle_getmovetable_0001e0(move)+925);
    unsigned result=cro_target_Battle_gettargetresult_0737cc(cro_target_Battle_getscenetarget_0769b0(state,field<unsigned>(state,548)));
    if (!method<IndexedQuery>(state,92)(state,result)) message=943;
    else if (move-622>35) {
        for (int index=0; index<11; ++index) {
            if (cro_address_Battle_03b184[index].move==move) {
                field<Byte>(state,726)=1;
                message=cro_address_Battle_03b184[index].message;
            }
        }
    }
    cro_target_Battle_startmessage_0782a8(state,message);
    cro_target_Battle_resetview_076f2c(field<void *>(state,216));
    cro_target_Battle_refreshsceneselection_076f58(field<void *>(state,216));
    cro_target_Battle_notifyview_0dbb24(method<PointerQuery>(state,64)(state));
    field<unsigned>(state,588)=0;
}

// CRO file offset 0x3b340. Initialize all selected actor slots and the scene phase.
extern "C" void battle_initialize_scene_actor_slots(void *state, unsigned, unsigned slot, unsigned flag)
{
    if (cro_address_Battle_03b3f0!=2424) cro_address_Battle_03b3f0=2424;
    if (cro_address_Battle_03b3f0!=2346) cro_address_Battle_03b3f0=2346;
    cro_target_Battle_resetaction_078664(state);
    field<Byte>(state,534)=method<IndexedQuery>(state,360)(state,slot);
    field<Byte>(state,535)=method<IndexedQuery>(state,360)(state,slot);
    field<Byte>(state,536)=method<IndexedQuery>(state,360)(state,slot);
    field<Byte>(state,620)=flag;
    field<unsigned>(state,588)=0;
    if (method<Query>(state,288)(state)) field<unsigned>(state,588)=100;
}

// CRO file offset 0x37dc4. Dispatch the view mode setup through its asynchronous phases.
extern "C" void battle_poll_scene_view_mode(void *state)
{
    const unsigned zero=0, one=1;
    switch (field<unsigned>(state,780)) {
    case 1:
        cro_target_Battle_setviewmode_000940(field<void *>(state,188),0);
        cro_target_Battle_beginviewmode_000970(field<void *>(state,188));
        ++field<unsigned>(state,780);
        // Fall through to the mode poll.
    case 2:
        if (!cro_target_Battle_pollviewmode_000978(field<void *>(state,188))) return;
        ++field<unsigned>(state,780);
        // Fall through to the argument setup.
    case 3: {
        SceneModeArguments arguments;
        arguments.mode=zero;
        arguments.first=one;
        arguments.second=one;
        arguments.third=one;
        arguments.enabled=one;
        unsigned selection=field<unsigned>(state,784);
        if (selection) {
            Byte values[8];
            for (unsigned index=0; index<8; ++index) values[index]=cro_address_Battle_037f78[index];
            arguments.first=values[selection];
            arguments.second=zero;
            arguments.third=zero;
            arguments.enabled=zero;
        } else {
            typedef SceneQueryData *(*DescriptorQuery)(void *);
            if (method<DescriptorQuery>(state,40)(state)) {
                arguments.first=method<DescriptorQuery>(state,40)(state)->type;
                arguments.second=method<DescriptorQuery>(state,40)(state)->group;
                arguments.third=method<DescriptorQuery>(state,40)(state)->selection;
                arguments.mode=method<DescriptorQuery>(state,40)(state)->mode;
                arguments.enabled=method<DescriptorQuery>(state,40)(state)->enabled;
            } else {
                arguments.mode=zero;
                arguments.first=one;
                arguments.second=one;
                arguments.third=one;
                arguments.enabled=one;
            }
        }
        cro_target_Battle_setviewarguments_000480(field<void *>(state,188),&arguments);
        ++field<unsigned>(state,780);
        // Fall through to the completion poll.
    }
    case 4:
        if (!cro_target_Battle_checkviewmode_000450(field<void *>(state,188))) return;
        cro_target_Battle_finishviewmode_000458(field<void *>(state,188));
        cro_target_Battle_setviewmode_000940(field<void *>(state,188),1);
        field<unsigned>(state,780)=zero;
        return;
    default: return;
    }
}


extern "C" void battle_capture_reverse_choose_species_scene_animation(void *incoming_state, unsigned incoming_slot)
{
    unsigned slot = incoming_slot;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();

    if (cro_address_Battle_038290!=3327) cro_address_Battle_038290=3327;
    cro_target_Battle_resetaction_078664(state);
    field<Byte>(state,534)=slot;
    field<Byte>(state,535)=slot;
    field<Byte>(state,536)=slot;
    void *participant=method<IndexedPointerQuery>(state,44)(state,slot);
    const volatile Half &species=field<volatile Half>(participant,12);
    if (species==681) {
        if (field<Byte>(participant,569)) {
            if (field<Byte>(state,724)==1) cro_target_Battle_playactoranimation_076fbc(state,slot,120,1);
            else cro_target_Battle_playactoranimation_076fbc(state,slot,25,1);
        } else {
            if (field<Byte>(state,724)==1) cro_target_Battle_playactoranimation_076fbc(state,slot,121,1);
            else cro_target_Battle_playactoranimation_076fbc(state,slot,26,1);
        }
    } else if (species==382) cro_target_Battle_playactoranimation_076fbc(state,slot,107,0);
    else if (species==383) cro_target_Battle_playactoranimation_076fbc(state,slot,108,0);
    else if (species==746) {
        if (field<Byte>(participant,569)==1) cro_target_Battle_playactoranimation_076fbc(state,slot,114,0);
        else cro_target_Battle_playactoranimation_076fbc(state,slot,115,0);
    } else if (species==778) cro_target_Battle_playactoranimation_076fbc(state,slot,117,1);
    else if (species==774) {
        if (field<Byte>(participant,569)>6) cro_target_Battle_playactoranimation_076fbc(state,slot,116,1);
        else cro_target_Battle_playactoranimation_076fbc(state,slot,7,0);
    } else if (species==658) cro_target_Battle_playactoranimation_076fbc(state,slot,112,0);
    else if (species==718) cro_target_Battle_playactoranimation_076fbc(state,slot,113,0);
    else cro_target_Battle_playactoranimation_076fbc(state,slot,7,0);
}

extern "C" void battle_capture_reverse_initialize_actor_move_message(void *incoming_state, unsigned incoming_source, unsigned incoming_target, unsigned incoming_move, unsigned incoming_parameter, SceneVector incoming_position)
{
    SceneVector position = incoming_position;
    __schedule_barrier();
    unsigned parameter = incoming_parameter;
    __schedule_barrier();
    unsigned move = incoming_move;
    __schedule_barrier();
    unsigned target = incoming_target;
    __schedule_barrier();
    unsigned source = incoming_source;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();

    if (cro_address_Battle_03b178!=3718) cro_address_Battle_03b178=3718;
    if (method<Query>(state,288)(state)) return;
    unsigned actor=method<IndexedQuery>(state,360)(state,source);
    cro_target_Battle_resetaction_078664(state);
    field<Byte>(state,534)=actor;
    if (cro_target_Battle_getmovetarget_000390(move)==1 || cro_target_Battle_getmovetarget_000390(move)==2) {
        if (method<IndexedQuery>(state,360)(state,target)!=field<Byte>(state,534)) {
            field<Byte>(state,535)=method<IndexedQuery>(state,360)(state,target);
            field<Byte>(state,536)=method<IndexedQuery>(state,360)(state,target);
        }
    }
    field<unsigned>(state,548)=method<IndexedQuery>(state,188)(state,actor);
    field<Byte>(state,724)=1;
    field<Half>(state,736)=parameter;
    field<SceneVector>(state,740)=position;
    field<void *>(state,732)=cro_target_Battle_getmovetable_0001e0(move);
    field<Byte>(state,752)=actor;
    unsigned message=reinterpret_cast<unsigned>(cro_target_Battle_getmovetable_0001e0(move)+925);
    unsigned result=cro_target_Battle_gettargetresult_0737cc(cro_target_Battle_getscenetarget_0769b0(state,field<unsigned>(state,548)));
    if (!method<IndexedQuery>(state,92)(state,result)) message=943;
    else if (move-622>35) {
        for (int index=0; index<11; ++index) {
            if (cro_address_Battle_03b184[index].move==move) {
                field<Byte>(state,726)=1;
                message=cro_address_Battle_03b184[index].message;
            }
        }
    }
    cro_target_Battle_startmessage_0782a8(state,message);
    cro_target_Battle_resetview_076f2c(field<void *>(state,216));
    cro_target_Battle_refreshsceneselection_076f58(field<void *>(state,216));
    cro_target_Battle_notifyview_0dbb24(method<PointerQuery>(state,64)(state));
    field<unsigned>(state,588)=0;
}


extern "C" unsigned battle_stage_poll_scene_actor_query_reset(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    int count=2;
    if (method<Query>(state,124)(state)==1 || method<Query>(state,124)(state)==2) count=4;
    const unsigned zero=0;
    switch (field<unsigned>(state,588)) {
    case 0:
        field<unsigned>(state,596)=zero;
        field<unsigned>(state,588)=1;
        return 0;
    case 1: {
        int index=field<int>(state,596);
        if (index>=count) {
            field<unsigned>(state,588)=3;
            return 0;
        }
        if (!field<void *>(state,240+4*index)) {
            ++field<unsigned>(state,596);
            return 0;
        }
        void *heap=method<PointerQuery>(state,324)(state);
        cro_target_Battle_startviewquery_0531ec(field<void *>(state,232),heap,state,static_cast<Byte>(field<unsigned>(state,596)));
        ++field<unsigned>(state,588);
        return 0;
    }
    case 2:
        if (!field<Byte>(state,565)) {
            field<unsigned>(state,588)=1;
            ++field<unsigned>(state,596);
        }
        return 0;
    case 3:
        cro_target_Battle_preparesceneactors_07af34(state,0);
        field<Byte>(state,368)=zero;
        ++field<unsigned>(state,588);
        // Fall through to the poll.
    case 4:
        if (!cro_target_Battle_pollactorquery_075444(state)) return 0;
        cro_target_Battle_finishactorquery_074fc0(state,0);
        ++field<unsigned>(state,588);
        // Fall through to message selection.
    case 5:
        if (field<Byte>(state,724)!=1) {
            field<unsigned>(state,588)=7;
            return 0;
        }
        cro_target_Battle_startmessage_0782a8(state,924);
        ++field<unsigned>(state,588);
        // Fall through to animation polling.
    case 6:
        if (!cro_target_Battle_checkanimation_078044(state,0)) return 0;
        ++field<unsigned>(state,588);
        // Fall through to actor reset.
    case 7:
        for (int index=0; index<4; ++index) {
            void *&actor=field<void *>(state,240+4*index);
            if (actor) {
                method<IndexedAction>(actor,136)(actor,1);
                field<Byte>(actor,224)=zero;
                cro_target_Battle_resetactorstatus_076d54(actor,0);
            }
        }
        for (int index=0; index<4; ++index) {
            void *actor=field<void *>(state,256+4*index);
            if (actor) {
                method<IndexedAction>(actor,136)(actor,1);
                cro_target_Battle_resetviewslot_074f28(state,index);
            }
        }
        if (field<unsigned>(state,784))
            cro_target_Battle_resetviewselection_07704c(state,0);
        cro_target_Battle_prepareselection_074f10(state);
        cro_target_Battle_refreshviewgroup_077b90(field<void *>(state,216),0);
        cro_target_Battle_refreshviewgroup_077b90(field<void *>(state,216),1);
        ++field<unsigned>(state,588);
        return 0;
    case 8:
        if (cro_target_Battle_checkviewready_03eca0(field<void *>(state,216)) && cro_target_Battle_pollscene_075530(state)) return 1;
        return 0;
    default: return 0;
    }
}

extern "C" unsigned battle_stage_poll_scene_camera_initialization(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    if (cro_address_Battle_03ae88!=1456) cro_address_Battle_03ae88=1456;
    if (field<Byte>(state,701)==1) return 1;
    const unsigned one=1;
    switch (field<unsigned>(state,528)) {
    case 0:
        for (int index=0; index<4; ++index) {
            void *actor=field<void *>(state,240+4*static_cast<Byte>(index));
            if (method<Query>(actor,160)(actor) && method<Query>(actor,132)(actor) && !field<Byte>(actor,219) && field<Byte>(actor,218)==1) {
                void *&entry=field<void *>(state,240+4*index);
                if (cro_target_Battle_getactorstatus_0009d8(entry) && cro_target_Battle_getactorstatus_0009d8(entry)!=static_cast<unsigned>(-1)) {
                    if (!cro_target_Battle_checkactorstatus_0009e0(field<void *>(entry,160))) return 0;
                    cro_target_Battle_assert_000188(0,0,0,0);
                    cro_target_Battle_setactoroption_0009a0(entry,0,0);
                    return 0;
                }
            }
        }
        ++field<unsigned>(state,528);
        // Fall through to resource allocation.
    case 1: {
        void *heap=cro_target_Battle_allocateheap_000270(method<PointerQuery>(state,324)(state),-2,20480,0,0,"WaitCamera");
        field<void *>(state,84)=heap;
        void *camera=cro_target_Battle_allocate_000210(44,heap);
        if (camera) camera=cro_target_Battle_constructcamera_000780(camera,field<void *>(state,84));
        field<void *>(state,88)=camera;
        field<void *>(state,92)=cro_target_Battle_allocateheap_000270(method<PointerQuery>(state,324)(state),-2,393216,0,0,"SickEffect");
        cro_target_Battle_preparecamera_03c764(field<void *>(state,180));
        cro_target_Battle_prepareview_0affb4(field<void *>(state,216));
        field<Byte>(state,700)=one;
        field<Byte>(state,699)=one;
        if (cro_target_Battle_checkviewconfiguration_073ae8(state))
            cro_target_Battle_activateview_0b07a8(field<void *>(state,216));
        cro_target_Battle_randomizesceneorder_039890(state);
        ++field<unsigned>(state,528);
        // Fall through to resource polling.
    }
    case 2:
        if (!cro_target_Battle_pollview_0af98c(field<void *>(state,216)) || !cro_target_Battle_pollviewconfiguration_0b06f4(field<void *>(state,216))) return 0;
        ++field<unsigned>(state,528);
        // Fall through to completion.
    case 3:
        cro_target_Battle_updatescene_07548c(field<void *>(state,216));
        cro_target_Battle_refreshactors_077198(field<void *>(state,216));
        cro_target_Battle_refreshcamera_077c44(field<void *>(state,216));
        cro_target_Battle_resetscene_077c18(field<void *>(state,216));
        field<Byte>(state,701)=one;
        return 1;
    default: return 0;
    }
}

extern "C" unsigned battle_stage_poll_scene_actor_animation_load(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    if (cro_address_Battle_038a24!=2735) cro_address_Battle_038a24=2735;
    void *actor;
    switch (field<unsigned>(state,588)) {
    case 0:
        if (field<unsigned>(state,600)==0 || field<unsigned>(state,600)==60)
            cro_target_Battle_startmessage_0782a8(state,984);
        else cro_target_Battle_startaction_0785c4(state,field<unsigned>(state,600));
        ++field<unsigned>(state,588);
        // Fall through to the readiness phase.
    case 1:
        if (!cro_target_Battle_checkanimation_078044(state,0)) return 0;
        actor=field<void *>(state,240+4*field<Byte>(state,534));
        method<IndexedAction>(actor,136)(actor,0);
        method<Action>(actor,228)(actor);
        ++field<unsigned>(state,588);
        return 0;
    case 2:
        actor=field<void *>(state,240+4*field<Byte>(state,534));
        if (!cro_target_Battle_checkactorresource_000990(field<void *>(actor,160))) return 0;
        if (field<void *>(actor,200)) {
            void *resource=cro_target_Battle_getactorresource_000998(field<void *>(actor,200));
            if (!method<Query>(resource,12)(resource)) return 0;
        }
        if (field<unsigned>(field<void *>(field<void *>(state,176),1212),720)) return 0;
        method<Action>(actor,220)(actor);
        cro_target_Battle_advancescene_077e28(state,0);
        ++field<unsigned>(state,588);
        return 0;
    case 3: return 1;
    case 255:
        actor=field<void *>(state,240+4*field<Byte>(state,534));
        method<IndexedAction>(actor,136)(actor,0);
        method<Action>(actor,228)(actor);
        ++field<unsigned>(state,588);
        // Fall through to the alternate completion phase.
    case 256:
        actor=field<void *>(state,240+4*field<Byte>(state,534));
        if (!cro_target_Battle_checkactorresource_000990(field<void *>(actor,160))) return 0;
        if (field<void *>(actor,200)) {
            void *resource=cro_target_Battle_getactorresource_000998(field<void *>(actor,200));
            if (!method<Query>(resource,12)(resource)) return 0;
        }
        if (field<unsigned>(field<void *>(field<void *>(state,176),1212),720)) return 0;
        method<Action>(actor,220)(actor);
        field<unsigned>(state,588)=3;
        return 1;
    default: return 0;
    }
}


extern "C" unsigned battle_case_order_poll_scene_transition_sequence(void *state)
{
    if (cro_address_Battle_039e68!=4803) cro_address_Battle_039e68=4803;
    switch (field<unsigned>(state,588)) {
    case 9:
        if (!cro_target_Battle_checkanimation_078044(state,0)) return 0;
        cro_target_Battle_resetactorslot_075958(state,field<Byte>(state,535),0);
        {
            void *actor=field<void *>(state,240+4*field<Byte>(state,535));
            method<IndexedAction>(actor,136)(actor,1);
        }
        cro_target_Battle_advancescene_077e28(state,0);
        return 1;
    
case 8:
        if (cro_target_Battle_checkanimation_078044(state,1)) {
            field<Byte>(state,564)=1;
            return 1;
        }
        return 0;
    
case 7:
        if (cro_target_Battle_checkanimation_078044(state,1)) {
            cro_target_Battle_startaction_0785c4(state,38);
            field<unsigned>(state,588)=9;
        }
        return 0;
    
case 6:
        if (cro_target_Battle_checkanimation_078044(state,1)) {
            cro_target_Battle_startaction_0785c4(state,37);
            field<unsigned>(state,588)=8;
        }
        return 0;
    
case 5:
        if (cro_target_Battle_checkanimation_078044(state,1)) {
            cro_target_Battle_startaction_0785c4(state,field<unsigned>(state,660)+32);
            field<unsigned>(state,588)=9;
        }
        return 0;
    
case 4:
        if (cro_target_Battle_checkanimation_078044(state,1)) {
            cro_target_Battle_startaction_0785c4(state,31);
            field<unsigned>(state,588)=8;
        }
        return 0;
    
case 3:
        if (cro_target_Battle_checkanimation_078044(state,1)) {
            cro_target_Battle_startaction_0785c4(state,30);
            field<unsigned>(state,588)=field<Byte>(state,664)?4:5;
        }
        return 0;
    
case 2:
        if (cro_target_Battle_checkanimation_078044(state,1)) {
            cro_target_Battle_startaction_0785c4(state,29);
            field<unsigned>(state,588)=field<int>(state,660)>2?3:5;
        }
        return 0;
    
case 1:
        if (cro_target_Battle_checkanimation_078044(state,1)) {
            cro_target_Battle_startaction_0785c4(state,28);
            field<unsigned>(state,588)=field<int>(state,660)>1?2:5;
        }
        return 0;
    
case 0:
        if (field<Byte>(state,665)) {
            cro_target_Battle_startaction_0785c4(state,36);
            field<unsigned>(state,588)=field<int>(state,660)>0?6:7;
        } else {
            cro_target_Battle_startaction_0785c4(state,27);
            field<unsigned>(state,588)=field<int>(state,660)>0?1:5;
        }
        return 0;
    
default: return 0;
    }
}


extern "C" unsigned battle_volatile_fields_poll_scene_actor_animation_load(void *state)
{
    if (cro_address_Battle_038a24!=2735) cro_address_Battle_038a24=2735;
    void *actor;
    switch (field<unsigned>(state,588)) {
    case 0:
        if (field<unsigned>(state,600)==0 || field<unsigned>(state,600)==60)
            cro_target_Battle_startmessage_0782a8(state,984);
        else cro_target_Battle_startaction_0785c4(state,field<unsigned>(state,600));
        ++field<unsigned>(state,588);
        // Fall through to the readiness phase.
    case 1:
        if (!cro_target_Battle_checkanimation_078044(state,0)) return 0;
        actor=field<void *>(state,240+4*field<Byte volatile>(state,534));
        method<IndexedAction>(actor,136)(actor,0);
        method<Action>(actor,228)(actor);
        ++field<unsigned>(state,588);
        return 0;
    case 2:
        actor=field<void *>(state,240+4*field<Byte volatile>(state,534));
        if (!cro_target_Battle_checkactorresource_000990(field<void * volatile>(actor,160))) return 0;
        if (field<void * volatile>(actor,200)) {
            void *resource=cro_target_Battle_getactorresource_000998(field<void * volatile>(actor,200));
            if (!method<Query>(resource,12)(resource)) return 0;
        }
        if (field<unsigned>(field<void *>(field<void * volatile>(state,176),1212),720)) return 0;
        method<Action>(actor,220)(actor);
        cro_target_Battle_advancescene_077e28(state,0);
        ++field<unsigned>(state,588);
        return 0;
    case 3: return 1;
    case 255:
        actor=field<void *>(state,240+4*field<Byte volatile>(state,534));
        method<IndexedAction>(actor,136)(actor,0);
        method<Action>(actor,228)(actor);
        ++field<unsigned>(state,588);
        // Fall through to the alternate completion phase.
    case 256:
        actor=field<void *>(state,240+4*field<Byte volatile>(state,534));
        if (!cro_target_Battle_checkactorresource_000990(field<void * volatile>(actor,160))) return 0;
        if (field<void * volatile>(actor,200)) {
            void *resource=cro_target_Battle_getactorresource_000998(field<void * volatile>(actor,200));
            if (!method<Query>(resource,12)(resource)) return 0;
        }
        if (field<unsigned>(field<void *>(field<void * volatile>(state,176),1212),720)) return 0;
        method<Action>(actor,220)(actor);
        field<unsigned>(state,588)=3;
        return 1;
    default: return 0;
    }
}
