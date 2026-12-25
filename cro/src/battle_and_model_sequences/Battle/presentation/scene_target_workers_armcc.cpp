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
typedef void (*Action)(void *);
typedef void (*IndexedAction)(void *, unsigned);
struct TargetSlots { Byte slots[6]; Byte padding[2]; };
extern "C" void cro_target_Battle_clearslots_08c068(void *, unsigned);
extern "C" void cro_target_Battle_fillpartyslots_076000(void *, unsigned);
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_selectmoveanimation_075b38(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_requestanimation_076c28(void *, unsigned);
extern "C" void cro_target_Battle_notifyanimation_0dbae4(void *);
extern "C" const unsigned cro_address_Battle_037dc0[];
extern "C" void cro_target_Battle_updatescenecontroller_07359c(void *);
extern "C" void cro_target_Battle_finishscenecountdown_077dbc(void *, unsigned);
extern "C" unsigned cro_target_Battle_pollscenechannel_0009f8(unsigned);
extern "C" void cro_target_Battle_notifychannelscomplete_0dbb98(void *);
extern "C" void cro_target_Battle_updateactororder_07734c(void *);
extern "C" void cro_target_Battle_pollsceneactorcounter_03a0f8(void *);
extern "C" void cro_target_Battle_updatemodel_02a888(void *);
extern "C" void cro_target_Battle_updatequeue_000a00(void *, unsigned);
extern "C" void cro_target_Battle_updatecamera_03d5b8(void *);
extern "C" void cro_target_Battle_updateactors_000a08(void *, unsigned);
extern "C" void cro_target_Battle_updateviewcontroller_040308(void *);
extern "C" void cro_target_Battle_applyviewparameters_000a10(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_updateview_000a18(void *);
extern "C" void cro_target_Battle_updatescenepresentation_0b1dac(void *);
extern "C" void cro_target_Battle_updateactor_0465f8(void *);
extern "C" void cro_target_Battle_updateviewactor_03f57c(void *);
extern "C" void cro_target_Battle_updatescenestate_035c78(void *);
extern "C" unsigned cro_target_Battle_checkactorslot_0b2010(void *, unsigned);
extern "C" void cro_target_Battle_notifyactorstate_0dba14(void *);
extern "C" void cro_target_Battle_pollviewmode_037dc4(void *);
extern "C" void cro_target_Battle_updateactorsummary_032e34(void *);
extern "C" void cro_target_Battle_updatesceneoverlay_000a20(void *);
extern "C" void cro_target_Battle_setoverlaychannel_000a28(void *, unsigned, unsigned, unsigned, float);
extern "C" void cro_target_Battle_updateeffect_000a30(void *);
extern "C" void cro_target_Battle_finalizeactor_0464e8(void *);
extern "C" void cro_target_Battle_updatecontroller_040de8(void *);

// Batch source.
// CRO file offset 0x3751c. Resolve the move's target slots and prepare its scene animation.
extern "C" void battle_prepare_move_scene_targets(Byte *state)
{
    const unsigned invalid=255;
    cro_target_Battle_clearslots_08c068(state+536,invalid);
    unsigned source=method<IndexedQuery>(state,360)(state,state[612]);
    unsigned target=state[613]==4?invalid:method<IndexedQuery>(state,360)(state,state[613]);
    TargetSlots selected, candidates;
    cro_target_Battle_fillpartyslots_076000(&selected,invalid);
    cro_target_Battle_fillpartyslots_076000(&candidates,invalid);
    union SlotWord { unsigned word; Byte slots[4]; } slots;
    switch (state[616]) {
    default:
        cro_target_Battle_assert_000188(0,0,0,0);
        // Fall through to the single-target case.
    case 0: case 1: case 2: case 3: case 9:
        selected.slots[0]=method<IndexedQuery>(state,360)(state,state[613]);
        state[535]=method<IndexedQuery>(state,360)(state,state[613]);
        break;
    case 4:
        switch (method<Query>(state,124)(state)) {
        case 0:
            slots.word=cro_address_Battle_037dc0[0];
            state[535]=slots.slots[source];
            selected.slots[0]=state[535];
            break;
        case 1:
            slots.word=cro_address_Battle_037dc0[4];
            state[535]=slots.slots[source];
            slots.word=cro_address_Battle_037dc0[5];
            if (slots.slots[0]!=source) selected.slots[0]=slots.slots[0];
            if (slots.slots[1]!=source) selected.slots[1]=slots.slots[1];
            if (slots.slots[2]!=source) selected.slots[2]=slots.slots[2];
            if (slots.slots[3]!=source) selected.slots[3]=slots.slots[3];
            break;
        case 3:
            slots.word=cro_address_Battle_037dc0[6];
            state[535]=slots.slots[source];
            slots.word=cro_address_Battle_037dc0[2];
            if (slots.slots[0]!=source) selected.slots[0]=slots.slots[0];
            if (slots.slots[1]!=source) selected.slots[1]=slots.slots[1];
            if (slots.slots[2]!=source) selected.slots[2]=slots.slots[2];
            break;
        case 2:
            slots.word=cro_address_Battle_037dc0[7];
            state[535]=slots.slots[source];
            slots.word=cro_address_Battle_037dc0[8];
            if (slots.slots[0]!=source) selected.slots[0]=slots.slots[0];
            if (slots.slots[1]!=source) selected.slots[1]=slots.slots[1];
            if (slots.slots[2]!=source) selected.slots[2]=slots.slots[2];
            if (slots.slots[3]!=source) selected.slots[3]=slots.slots[3];
            break;
        }
        break;
    case 5:
        switch (method<Query>(state,124)(state)) {
        case 0:
            slots.word=cro_address_Battle_037dc0[1];
            state[535]=slots.slots[source];
            selected.slots[0]=state[535];
            break;
        case 1:
            slots.word=cro_address_Battle_037dc0[9];
            state[535]=slots.slots[source];
            slots.word=cro_address_Battle_037dc0[10];
            for (int index=0; index<4; ++index) {
                unsigned group=method<IndexedQuery>(state,376)(state,slots.slots[index]);
                if (group!=method<IndexedQuery>(state,376)(state,source))
                    selected.slots[index]=slots.slots[index];
            }
            break;
        case 2:
            slots.word=cro_address_Battle_037dc0[11];
            state[535]=slots.slots[source];
            slots.word=cro_address_Battle_037dc0[12];
            if (slots.slots[0]!=source) selected.slots[0]=slots.slots[0];
            if (slots.slots[1]!=source) selected.slots[1]=slots.slots[1];
            if (slots.slots[2]!=source) selected.slots[2]=slots.slots[2];
            if (slots.slots[3]!=source) selected.slots[3]=slots.slots[3];
            break;
        case 3:
            slots.word=cro_address_Battle_037dc0[13];
            state[535]=slots.slots[source];
            slots.word=cro_address_Battle_037dc0[3];
            for (int index=0; index<3; ++index) {
                unsigned group=method<IndexedQuery>(state,376)(state,slots.slots[index]);
                if (group!=method<IndexedQuery>(state,376)(state,source))
                    selected.slots[index]=slots.slots[index];
            }
            break;
        }
        break;
    case 6:
        state[535]=source;
        switch (method<Query>(state,124)(state)) {
        case 0: candidates.slots[0]=0; candidates.slots[1]=1; break;
        case 1: candidates.slots[0]=0; candidates.slots[1]=1; candidates.slots[2]=2; candidates.slots[3]=3; break;
        case 2: candidates.slots[0]=source; break;
        case 3: candidates.slots[0]=0; candidates.slots[1]=1; candidates.slots[2]=3; break;
        }
        for (int index=0; index<6; ++index) {
            unsigned slot=candidates.slots[index];
            if (slot!=invalid) {
                unsigned group=method<IndexedQuery>(state,368)(state,slot);
                if (group==method<IndexedQuery>(state,368)(state,source))
                    selected.slots[index]=candidates.slots[index];
            }
        }
        break;
    case 7:
        selected.slots[0]=target;
        state[535]=target;
        break;
    case 13:
        selected.slots[0]=state[535];
        break;
    case 8: case 10: case 11: case 12:
        state[535]=source;
        switch (method<Query>(state,124)(state)) {
        case 0: candidates.slots[0]=0; candidates.slots[1]=1; break;
        case 1: case 2: candidates.slots[0]=0; candidates.slots[1]=1; candidates.slots[2]=2; candidates.slots[3]=3; break;
        case 3: candidates.slots[0]=0; candidates.slots[1]=1; candidates.slots[2]=3; break;
        }
        for (int index=0; index<6; ++index) {
            unsigned slot=candidates.slots[index];
            if (slot==invalid) continue;
            switch (state[616]) {
            case 8: case 10:
                selected.slots[index]=slot;
                break;
            case 11: {
                unsigned group=method<IndexedQuery>(state,368)(state,slot);
                if (group!=method<IndexedQuery>(state,368)(state,source)) {
                    if (state[535]==source) state[535]=candidates.slots[index];
                    selected.slots[index]=candidates.slots[index];
                }
                break;
            }
            case 12: {
                unsigned group=method<IndexedQuery>(state,368)(state,slot);
                if (group==method<IndexedQuery>(state,368)(state,source))
                    selected.slots[index]=candidates.slots[index];
                break;
            }
            }
        }
        break;
    }
    unsigned count=0;
    for (int index=0; index<6; ++index) {
        unsigned slot=selected.slots[index];
        if (slot!=invalid) {
            void *actor=field<void *>(state,240+4*slot);
            if (actor && method<Query>(actor,160)(actor))
                state[536+count++]=selected.slots[index];
        }
    }
    if (field<Half>(state,614)>=800) cro_target_Battle_assert_000188(0,0,0,0);
    unsigned animation;
    if (state[724]==1 && field<unsigned>(state,728)) animation=field<unsigned>(state,728);
    else animation=cro_target_Battle_selectmoveanimation_075b38(state,field<Half>(state,614),state[617]);
    if (field<Half>(state,614)==620) {
        void *actor=field<void *>(state,240+4*state[534]);
        if (field<unsigned>(actor,188)==384 && field<unsigned>(actor,192)==1)
            animation=cro_target_Battle_selectmoveanimation_075b38(state,620,1);
    } else {
        if (field<Half>(state,614)==594) {
            void *actor=field<void *>(state,240+4*state[534]);
            if (field<unsigned>(actor,188)==658 && field<unsigned>(actor,192)==2)
                animation=cro_target_Battle_selectmoveanimation_075b38(state,594,1);
            else animation=cro_target_Battle_selectmoveanimation_075b38(state,594,0);
        }
        if (field<Half>(state,614)==663 && field<unsigned>(field<void *>(state,240+4*state[534]),188)==727)
            animation=cro_target_Battle_selectmoveanimation_075b38(state,663,1);
        if (field<Half>(state,614)==662 && field<unsigned>(field<void *>(state,240+4*state[534]),188)==724)
            animation=cro_target_Battle_selectmoveanimation_075b38(state,662,1);
        if (field<Half>(state,614)==713 && field<unsigned>(field<void *>(state,240+4*state[534]),188)==791)
            animation=cro_target_Battle_selectmoveanimation_075b38(state,713,1);
        if (field<Half>(state,614)==714 && field<unsigned>(field<void *>(state,240+4*state[534]),188)==792)
            animation=cro_target_Battle_selectmoveanimation_075b38(state,714,1);
    }
    field<unsigned>(state,496)=animation;
    field<unsigned>(state,492)=0;
    cro_target_Battle_requestanimation_076c28(field<void *>(state,184),animation);
    field<Byte>(field<void *>(state,184),16)=1;
    state[500]=1;
    state[628]=0;
    field<unsigned>(state,624)=0;
    field<Byte>(field<void *>(state,184),16)=1;
    cro_target_Battle_notifyanimation_0dbae4(method<PointerQuery>(state,64)(state));
}

// CRO file offset 0x3b440. Update the active scene, model timers, actors and overlays.
extern "C" void battle_update_scene_actor_phase(Byte *state)
{
    if (!state[510]) {
        cro_target_Battle_updatescenecontroller_07359c(field<void *>(state,176));
        return;
    }
    if (field<int>(state,512)>0 && --field<int>(state,512)<=0)
        cro_target_Battle_finishscenecountdown_077dbc(state,1);
    const unsigned zero=0;
    if (state[688]) {
        int channel;
        for (channel=0; channel<3; ++channel) {
            if (state[689+channel]) {
                unsigned slot=static_cast<Byte>(channel);
                if (state[692+channel]) {
                    if (!cro_target_Battle_pollscenechannel_0009f8(slot)) break;
                } else {
                    if (!cro_target_Battle_pollscenechannel_0009f8(slot)) break;
                }
            }
        }
        if (channel==3) {
            state[695]=zero;
            cro_target_Battle_notifychannelscomplete_0dbb98(method<PointerQuery>(state,64)(state));
            state[688]=zero;
            state[689]=zero;
            state[690]=zero;
            state[691]=zero;
        }
    }
    cro_target_Battle_updateactororder_07734c(state);
    cro_target_Battle_pollsceneactorcounter_03a0f8(state);
    if (!field<unsigned>(state,648) && !(field<unsigned>(state,652)&1) &&
        (!state[628] || field<int>(state,632)>=0 || field<int>(state,624)!=0)) {
        cro_target_Battle_updatemodel_02a888(field<void *>(state,184));
        cro_target_Battle_updatequeue_000a00(field<void *>(state,224),1);
        cro_target_Battle_updatecamera_03d5b8(field<void *>(state,180));
        cro_target_Battle_updatequeue_000a00(field<void *>(state,228),1);
    }
    cro_target_Battle_updatequeue_000a00(field<void *>(state,232),1);
    cro_target_Battle_updateactors_000a08(field<void *>(state,220),1);
    cro_target_Battle_updateviewcontroller_040308(field<void *>(state,176));
    unsigned parameters[3];
    typedef void (*ParameterQuery)(void *, unsigned *, unsigned *, unsigned *);
    method<ParameterQuery>(state,268)(state,&parameters[0],&parameters[1],&parameters[2]);
    cro_target_Battle_applyviewparameters_000a10(field<void *>(state,188),parameters[0],parameters[1],parameters[2]);
    cro_target_Battle_updateview_000a18(field<void *>(state,188));
    cro_target_Battle_updatescenepresentation_0b1dac(field<void *>(state,216));
    for (int index=0; index<4; ++index) {
        void *actor=field<void *>(state,240+4*index);
        if (actor) cro_target_Battle_updateactor_0465f8(actor);
    }
    for (int index=0; index<4; ++index) {
        void *actor=field<void *>(state,256+4*index);
        if (actor) cro_target_Battle_updateviewactor_03f57c(actor);
    }
    cro_target_Battle_updatescenestate_035c78(state);
    if (state[699]) {
        state[699]=zero;
        if (state[700] && !method<Query>(state,292)(state)) {
            for (int index=0; index<4; ++index) {
                Byte slot=index;
                if (!method<IndexedQuery>(state,376)(state,slot)) continue;
                void *actor=field<void *>(state,240+4*slot);
                if (!actor || !method<Query>(actor,160)(actor)) continue;
                if (cro_target_Battle_checkactorslot_0b2010(field<void *>(state,216),slot)) {
                    if (!field<Byte>(actor,240)) {
                        field<Byte>(actor,240)=1;
                        if (method<PointerQuery>(state,64)(state))
                            cro_target_Battle_notifyactorstate_0dba14(method<PointerQuery>(state,64)(state));
                    }
                } else if (field<Byte>(actor,240)) {
                    field<Byte>(actor,240)=zero;
                    if (method<PointerQuery>(state,64)(state))
                        method<PointerQuery>(state,64)(state);
                }
            }
        }
    }
    cro_target_Battle_pollviewmode_037dc4(state);
    cro_target_Battle_updateactorsummary_032e34(state);
    cro_target_Battle_updatesceneoverlay_000a20(field<void *>(state,148));
    for (int index=0; index<5; ++index)
        cro_target_Battle_setoverlaychannel_000a28(field<void *>(state,148),static_cast<Byte>(index),1,1,1.0f);
    cro_target_Battle_updatescenecontroller_07359c(field<void *>(state,176));
    if (field<void *>(state,772)) cro_target_Battle_updateeffect_000a30(field<void *>(state,772));
    for (int index=0; index<4; ++index) {
        void *actor=field<void *>(state,240+4*index);
        if (actor) cro_target_Battle_finalizeactor_0464e8(actor);
    }
}



extern "C" void battle_stage_prepare_move_scene_targets(Byte *incoming_state)
{
    Byte *state = incoming_state;
    __schedule_barrier();

    const unsigned invalid=255;
    cro_target_Battle_clearslots_08c068(state+536,invalid);
    unsigned source=method<IndexedQuery>(state,360)(state,state[612]);
    unsigned target=state[613]==4?invalid:method<IndexedQuery>(state,360)(state,state[613]);
    TargetSlots selected, candidates;
    cro_target_Battle_fillpartyslots_076000(&selected,invalid);
    cro_target_Battle_fillpartyslots_076000(&candidates,invalid);
    union SlotWord { unsigned word; Byte slots[4]; } slots;
    switch (state[616]) {
    default:
        cro_target_Battle_assert_000188(0,0,0,0);
        // Fall through to the single-target case.
    case 0: case 1: case 2: case 3: case 9:
        selected.slots[0]=method<IndexedQuery>(state,360)(state,state[613]);
        state[535]=method<IndexedQuery>(state,360)(state,state[613]);
        break;
    case 4:
        switch (method<Query>(state,124)(state)) {
        case 0:
            slots.word=cro_address_Battle_037dc0[0];
            state[535]=slots.slots[source];
            selected.slots[0]=state[535];
            break;
        case 1:
            slots.word=cro_address_Battle_037dc0[4];
            state[535]=slots.slots[source];
            slots.word=cro_address_Battle_037dc0[5];
            if (slots.slots[0]!=source) selected.slots[0]=slots.slots[0];
            if (slots.slots[1]!=source) selected.slots[1]=slots.slots[1];
            if (slots.slots[2]!=source) selected.slots[2]=slots.slots[2];
            if (slots.slots[3]!=source) selected.slots[3]=slots.slots[3];
            break;
        case 3:
            slots.word=cro_address_Battle_037dc0[6];
            state[535]=slots.slots[source];
            slots.word=cro_address_Battle_037dc0[2];
            if (slots.slots[0]!=source) selected.slots[0]=slots.slots[0];
            if (slots.slots[1]!=source) selected.slots[1]=slots.slots[1];
            if (slots.slots[2]!=source) selected.slots[2]=slots.slots[2];
            break;
        case 2:
            slots.word=cro_address_Battle_037dc0[7];
            state[535]=slots.slots[source];
            slots.word=cro_address_Battle_037dc0[8];
            if (slots.slots[0]!=source) selected.slots[0]=slots.slots[0];
            if (slots.slots[1]!=source) selected.slots[1]=slots.slots[1];
            if (slots.slots[2]!=source) selected.slots[2]=slots.slots[2];
            if (slots.slots[3]!=source) selected.slots[3]=slots.slots[3];
            break;
        }
        break;
    case 5:
        switch (method<Query>(state,124)(state)) {
        case 0:
            slots.word=cro_address_Battle_037dc0[1];
            state[535]=slots.slots[source];
            selected.slots[0]=state[535];
            break;
        case 1:
            slots.word=cro_address_Battle_037dc0[9];
            state[535]=slots.slots[source];
            slots.word=cro_address_Battle_037dc0[10];
            for (int index=0; index<4; ++index) {
                unsigned group=method<IndexedQuery>(state,376)(state,slots.slots[index]);
                if (group!=method<IndexedQuery>(state,376)(state,source))
                    selected.slots[index]=slots.slots[index];
            }
            break;
        case 2:
            slots.word=cro_address_Battle_037dc0[11];
            state[535]=slots.slots[source];
            slots.word=cro_address_Battle_037dc0[12];
            if (slots.slots[0]!=source) selected.slots[0]=slots.slots[0];
            if (slots.slots[1]!=source) selected.slots[1]=slots.slots[1];
            if (slots.slots[2]!=source) selected.slots[2]=slots.slots[2];
            if (slots.slots[3]!=source) selected.slots[3]=slots.slots[3];
            break;
        case 3:
            slots.word=cro_address_Battle_037dc0[13];
            state[535]=slots.slots[source];
            slots.word=cro_address_Battle_037dc0[3];
            for (int index=0; index<3; ++index) {
                unsigned group=method<IndexedQuery>(state,376)(state,slots.slots[index]);
                if (group!=method<IndexedQuery>(state,376)(state,source))
                    selected.slots[index]=slots.slots[index];
            }
            break;
        }
        break;
    case 6:
        state[535]=source;
        switch (method<Query>(state,124)(state)) {
        case 0: candidates.slots[0]=0; candidates.slots[1]=1; break;
        case 1: candidates.slots[0]=0; candidates.slots[1]=1; candidates.slots[2]=2; candidates.slots[3]=3; break;
        case 2: candidates.slots[0]=source; break;
        case 3: candidates.slots[0]=0; candidates.slots[1]=1; candidates.slots[2]=3; break;
        }
        for (int index=0; index<6; ++index) {
            unsigned slot=candidates.slots[index];
            if (slot!=invalid) {
                unsigned group=method<IndexedQuery>(state,368)(state,slot);
                if (group==method<IndexedQuery>(state,368)(state,source))
                    selected.slots[index]=candidates.slots[index];
            }
        }
        break;
    case 7:
        selected.slots[0]=target;
        state[535]=target;
        break;
    case 13:
        selected.slots[0]=state[535];
        break;
    case 8: case 10: case 11: case 12:
        state[535]=source;
        switch (method<Query>(state,124)(state)) {
        case 0: candidates.slots[0]=0; candidates.slots[1]=1; break;
        case 1: case 2: candidates.slots[0]=0; candidates.slots[1]=1; candidates.slots[2]=2; candidates.slots[3]=3; break;
        case 3: candidates.slots[0]=0; candidates.slots[1]=1; candidates.slots[2]=3; break;
        }
        for (int index=0; index<6; ++index) {
            unsigned slot=candidates.slots[index];
            if (slot==invalid) continue;
            switch (state[616]) {
            case 8: case 10:
                selected.slots[index]=slot;
                break;
            case 11: {
                unsigned group=method<IndexedQuery>(state,368)(state,slot);
                if (group!=method<IndexedQuery>(state,368)(state,source)) {
                    if (state[535]==source) state[535]=candidates.slots[index];
                    selected.slots[index]=candidates.slots[index];
                }
                break;
            }
            case 12: {
                unsigned group=method<IndexedQuery>(state,368)(state,slot);
                if (group==method<IndexedQuery>(state,368)(state,source))
                    selected.slots[index]=candidates.slots[index];
                break;
            }
            }
        }
        break;
    }
    unsigned count=0;
    for (int index=0; index<6; ++index) {
        unsigned slot=selected.slots[index];
        if (slot!=invalid) {
            void *actor=field<void *>(state,240+4*slot);
            if (actor && method<Query>(actor,160)(actor))
                state[536+count++]=selected.slots[index];
        }
    }
    if (field<Half>(state,614)>=800) cro_target_Battle_assert_000188(0,0,0,0);
    unsigned animation;
    if (state[724]==1 && field<unsigned>(state,728)) animation=field<unsigned>(state,728);
    else animation=cro_target_Battle_selectmoveanimation_075b38(state,field<Half>(state,614),state[617]);
    if (field<Half>(state,614)==620) {
        void *actor=field<void *>(state,240+4*state[534]);
        if (field<unsigned>(actor,188)==384 && field<unsigned>(actor,192)==1)
            animation=cro_target_Battle_selectmoveanimation_075b38(state,620,1);
    } else {
        if (field<Half>(state,614)==594) {
            void *actor=field<void *>(state,240+4*state[534]);
            if (field<unsigned>(actor,188)==658 && field<unsigned>(actor,192)==2)
                animation=cro_target_Battle_selectmoveanimation_075b38(state,594,1);
            else animation=cro_target_Battle_selectmoveanimation_075b38(state,594,0);
        }
        if (field<Half>(state,614)==663 && field<unsigned>(field<void *>(state,240+4*state[534]),188)==727)
            animation=cro_target_Battle_selectmoveanimation_075b38(state,663,1);
        if (field<Half>(state,614)==662 && field<unsigned>(field<void *>(state,240+4*state[534]),188)==724)
            animation=cro_target_Battle_selectmoveanimation_075b38(state,662,1);
        if (field<Half>(state,614)==713 && field<unsigned>(field<void *>(state,240+4*state[534]),188)==791)
            animation=cro_target_Battle_selectmoveanimation_075b38(state,713,1);
        if (field<Half>(state,614)==714 && field<unsigned>(field<void *>(state,240+4*state[534]),188)==792)
            animation=cro_target_Battle_selectmoveanimation_075b38(state,714,1);
    }
    field<unsigned>(state,496)=animation;
    field<unsigned>(state,492)=0;
    cro_target_Battle_requestanimation_076c28(field<void *>(state,184),animation);
    field<Byte>(field<void *>(state,184),16)=1;
    state[500]=1;
    state[628]=0;
    field<unsigned>(state,624)=0;
    field<Byte>(field<void *>(state,184),16)=1;
    cro_target_Battle_notifyanimation_0dbae4(method<PointerQuery>(state,64)(state));
}

extern "C" void battle_stage_update_scene_actor_phase(Byte *incoming_state)
{
    Byte *state = incoming_state;
    __schedule_barrier();

    if (!state[510]) {
        cro_target_Battle_updatescenecontroller_07359c(field<void *>(state,176));
        return;
    }
    if (field<int>(state,512)>0 && --field<int>(state,512)<=0)
        cro_target_Battle_finishscenecountdown_077dbc(state,1);
    const unsigned zero=0;
    if (state[688]) {
        int channel;
        for (channel=0; channel<3; ++channel) {
            if (state[689+channel]) {
                unsigned slot=static_cast<Byte>(channel);
                if (state[692+channel]) {
                    if (!cro_target_Battle_pollscenechannel_0009f8(slot)) break;
                } else {
                    if (!cro_target_Battle_pollscenechannel_0009f8(slot)) break;
                }
            }
        }
        if (channel==3) {
            state[695]=zero;
            cro_target_Battle_notifychannelscomplete_0dbb98(method<PointerQuery>(state,64)(state));
            state[688]=zero;
            state[689]=zero;
            state[690]=zero;
            state[691]=zero;
        }
    }
    cro_target_Battle_updateactororder_07734c(state);
    cro_target_Battle_pollsceneactorcounter_03a0f8(state);
    if (!field<unsigned>(state,648) && !(field<unsigned>(state,652)&1) &&
        (!state[628] || field<int>(state,632)>=0 || field<int>(state,624)!=0)) {
        cro_target_Battle_updatemodel_02a888(field<void *>(state,184));
        cro_target_Battle_updatequeue_000a00(field<void *>(state,224),1);
        cro_target_Battle_updatecamera_03d5b8(field<void *>(state,180));
        cro_target_Battle_updatequeue_000a00(field<void *>(state,228),1);
    }
    cro_target_Battle_updatequeue_000a00(field<void *>(state,232),1);
    cro_target_Battle_updateactors_000a08(field<void *>(state,220),1);
    cro_target_Battle_updateviewcontroller_040308(field<void *>(state,176));
    unsigned parameters[3];
    typedef void (*ParameterQuery)(void *, unsigned *, unsigned *, unsigned *);
    method<ParameterQuery>(state,268)(state,&parameters[0],&parameters[1],&parameters[2]);
    cro_target_Battle_applyviewparameters_000a10(field<void *>(state,188),parameters[0],parameters[1],parameters[2]);
    cro_target_Battle_updateview_000a18(field<void *>(state,188));
    cro_target_Battle_updatescenepresentation_0b1dac(field<void *>(state,216));
    for (int index=0; index<4; ++index) {
        void *actor=field<void *>(state,240+4*index);
        if (actor) cro_target_Battle_updateactor_0465f8(actor);
    }
    for (int index=0; index<4; ++index) {
        void *actor=field<void *>(state,256+4*index);
        if (actor) cro_target_Battle_updateviewactor_03f57c(actor);
    }
    cro_target_Battle_updatescenestate_035c78(state);
    if (state[699]) {
        state[699]=zero;
        if (state[700] && !method<Query>(state,292)(state)) {
            for (int index=0; index<4; ++index) {
                Byte slot=index;
                if (!method<IndexedQuery>(state,376)(state,slot)) continue;
                void *actor=field<void *>(state,240+4*slot);
                if (!actor || !method<Query>(actor,160)(actor)) continue;
                if (cro_target_Battle_checkactorslot_0b2010(field<void *>(state,216),slot)) {
                    if (!field<Byte>(actor,240)) {
                        field<Byte>(actor,240)=1;
                        if (method<PointerQuery>(state,64)(state))
                            cro_target_Battle_notifyactorstate_0dba14(method<PointerQuery>(state,64)(state));
                    }
                } else if (field<Byte>(actor,240)) {
                    field<Byte>(actor,240)=zero;
                    if (method<PointerQuery>(state,64)(state))
                        method<PointerQuery>(state,64)(state);
                }
            }
        }
    }
    cro_target_Battle_pollviewmode_037dc4(state);
    cro_target_Battle_updateactorsummary_032e34(state);
    cro_target_Battle_updatesceneoverlay_000a20(field<void *>(state,148));
    for (int index=0; index<5; ++index)
        cro_target_Battle_setoverlaychannel_000a28(field<void *>(state,148),static_cast<Byte>(index),1,1,1.0f);
    cro_target_Battle_updatescenecontroller_07359c(field<void *>(state,176));
    if (field<void *>(state,772)) cro_target_Battle_updateeffect_000a30(field<void *>(state,772));
    for (int index=0; index<4; ++index) {
        void *actor=field<void *>(state,240+4*index);
        if (actor) cro_target_Battle_finalizeactor_0464e8(actor);
    }
}
