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
// Batch source.
// CRO file offset 0x3751c. Resolve the move's target slots and prepare its scene animation.
extern "C" void battle_prepare_move_scene_targets_refined(Byte *state)
{
    const unsigned invalid=255;
    cro_target_Battle_clearslots_08c068(state+536,invalid);
    unsigned source=method<IndexedQuery>(state,360)(state,state[612]);
    unsigned target=state[613]==4?invalid:method<IndexedQuery>(state,360)(state,state[613]);
    TargetSlots selected, candidates;
    cro_target_Battle_fillpartyslots_076000(&selected,invalid);
    cro_target_Battle_fillpartyslots_076000(&candidates,invalid);
    union SlotWord { unsigned word; Byte slots[4]; } volatile slots;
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
            {
                unsigned packed=cro_address_Battle_037dc0[5];
                unsigned slot0=packed&255;
                if(slot0!=source) selected.slots[0]=slot0;
                unsigned slot1=(packed<<16)>>24;
                if(slot1!=source) selected.slots[1]=slot1;
                unsigned slot2=(packed<<8)>>24;
                if(slot2!=source) selected.slots[2]=slot2;
                unsigned slot3=packed>>24;
                if(slot3!=source) selected.slots[3]=slot3;
            }
            break;
        case 3:
            slots.word=cro_address_Battle_037dc0[6];
            state[535]=slots.slots[source];
            {
                unsigned packed=cro_address_Battle_037dc0[2];
                unsigned slot0=packed&255;
                if(slot0!=source) selected.slots[0]=slot0;
                unsigned slot1=(packed<<16)>>24;
                if(slot1!=source) selected.slots[1]=slot1;
                unsigned slot2=(packed<<8)>>24;
                if(slot2!=source) selected.slots[2]=slot2;
            }
            break;
        case 2:
            slots.word=cro_address_Battle_037dc0[7];
            state[535]=slots.slots[source];
            {
                unsigned packed=cro_address_Battle_037dc0[8];
                unsigned slot0=packed&255;
                if(slot0!=source) selected.slots[0]=slot0;
                unsigned slot1=(packed<<16)>>24;
                if(slot1!=source) selected.slots[1]=slot1;
                unsigned slot2=(packed<<8)>>24;
                if(slot2!=source) selected.slots[2]=slot2;
                unsigned slot3=packed>>24;
                if(slot3!=source) selected.slots[3]=slot3;
            }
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
            {
                unsigned packed=cro_address_Battle_037dc0[12];
                unsigned slot0=packed&255;
                if(slot0!=source) selected.slots[0]=slot0;
                unsigned slot1=(packed<<16)>>24;
                if(slot1!=source) selected.slots[1]=slot1;
                unsigned slot2=(packed<<8)>>24;
                if(slot2!=source) selected.slots[2]=slot2;
                unsigned slot3=packed>>24;
                if(slot3!=source) selected.slots[3]=slot3;
            }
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
    Byte *flags=state+512;
    if (field<Half>(flags,102)>=800) cro_target_Battle_assert_000188(0,0,0,0);
    unsigned animation;
    if (flags[212]==1 && field<unsigned>(state,728)) animation=field<unsigned>(state,728);
    else animation=cro_target_Battle_selectmoveanimation_075b38(state,field<Half>(flags,102),state[617]);
    if (field<Half>(flags,102)==620) {
        void *actor=field<void *>(state,240+4*state[534]);
        if (field<unsigned>(actor,188)==384 && field<unsigned>(actor,192)==1)
            animation=cro_target_Battle_selectmoveanimation_075b38(state,field<Half>(flags,102),1);
    }
    if(field<Half>(flags,102)!=620) {
        if (field<Half>(flags,102)==594) {
            void *actor=field<void *>(state,240+4*state[534]);
            if (field<unsigned>(actor,188)==658 && field<unsigned>(actor,192)==2)
                animation=cro_target_Battle_selectmoveanimation_075b38(state,field<Half>(flags,102),1);
            else animation=cro_target_Battle_selectmoveanimation_075b38(state,field<Half>(flags,102),0);
        }
        if (field<Half>(flags,102)==663 && field<unsigned>(field<void *>(state,240+4*state[534]),188)==727)
            animation=cro_target_Battle_selectmoveanimation_075b38(state,field<Half>(flags,102),1);
        if (field<Half>(flags,102)==662 && field<unsigned>(field<void *>(state,240+4*state[534]),188)==724)
            animation=cro_target_Battle_selectmoveanimation_075b38(state,field<Half>(flags,102),1);
        if (field<Half>(flags,102)==713 && field<unsigned>(field<void *>(state,240+4*state[534]),188)==791)
            animation=cro_target_Battle_selectmoveanimation_075b38(state,field<Half>(flags,102),1);
        if (field<Half>(flags,102)==714 && field<unsigned>(field<void *>(state,240+4*state[534]),188)==792)
            animation=cro_target_Battle_selectmoveanimation_075b38(state,field<Half>(flags,102),1);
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



extern "C" void battle_sequence_body_prepare_move_scene_targets_refined(Byte *incoming_state)
{
    Byte *state = incoming_state;
    __schedule_barrier();

    const unsigned invalid=255;
    __schedule_barrier();
    cro_target_Battle_clearslots_08c068(state+536,invalid);
    unsigned source=method<IndexedQuery>(state,360)(state,state[612]);
    unsigned target=state[613]==4?invalid:method<IndexedQuery>(state,360)(state,state[613]);
    TargetSlots selected, candidates;
    cro_target_Battle_fillpartyslots_076000(&selected,invalid);
    cro_target_Battle_fillpartyslots_076000(&candidates,invalid);
    union SlotWord { unsigned word; Byte slots[4]; } volatile slots;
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
            {
                unsigned packed=cro_address_Battle_037dc0[5];
                unsigned slot0=packed&255;
                if(slot0!=source) selected.slots[0]=slot0;
                unsigned slot1=(packed<<16)>>24;
                if(slot1!=source) selected.slots[1]=slot1;
                unsigned slot2=(packed<<8)>>24;
                if(slot2!=source) selected.slots[2]=slot2;
                unsigned slot3=packed>>24;
                if(slot3!=source) selected.slots[3]=slot3;
            }
            break;
        case 3:
            slots.word=cro_address_Battle_037dc0[6];
            state[535]=slots.slots[source];
            {
                unsigned packed=cro_address_Battle_037dc0[2];
                unsigned slot0=packed&255;
                if(slot0!=source) selected.slots[0]=slot0;
                unsigned slot1=(packed<<16)>>24;
                if(slot1!=source) selected.slots[1]=slot1;
                unsigned slot2=(packed<<8)>>24;
                if(slot2!=source) selected.slots[2]=slot2;
            }
            break;
        case 2:
            slots.word=cro_address_Battle_037dc0[7];
            state[535]=slots.slots[source];
            {
                unsigned packed=cro_address_Battle_037dc0[8];
                unsigned slot0=packed&255;
                if(slot0!=source) selected.slots[0]=slot0;
                unsigned slot1=(packed<<16)>>24;
                if(slot1!=source) selected.slots[1]=slot1;
                unsigned slot2=(packed<<8)>>24;
                if(slot2!=source) selected.slots[2]=slot2;
                unsigned slot3=packed>>24;
                if(slot3!=source) selected.slots[3]=slot3;
            }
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
            {
                unsigned packed=cro_address_Battle_037dc0[12];
                unsigned slot0=packed&255;
                if(slot0!=source) selected.slots[0]=slot0;
                unsigned slot1=(packed<<16)>>24;
                if(slot1!=source) selected.slots[1]=slot1;
                unsigned slot2=(packed<<8)>>24;
                if(slot2!=source) selected.slots[2]=slot2;
                unsigned slot3=packed>>24;
                if(slot3!=source) selected.slots[3]=slot3;
            }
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
    Byte *flags=state+512;
    if (field<Half>(flags,102)>=800) cro_target_Battle_assert_000188(0,0,0,0);
    unsigned animation;
    if (flags[212]==1 && field<unsigned>(state,728)) animation=field<unsigned>(state,728);
    else animation=cro_target_Battle_selectmoveanimation_075b38(state,field<Half>(flags,102),state[617]);
    if (field<Half>(flags,102)==620) {
        void *actor=field<void *>(state,240+4*state[534]);
        if (field<unsigned>(actor,188)==384 && field<unsigned>(actor,192)==1)
            animation=cro_target_Battle_selectmoveanimation_075b38(state,field<Half>(flags,102),1);
    }
    if(field<Half>(flags,102)!=620) {
        if (field<Half>(flags,102)==594) {
            void *actor=field<void *>(state,240+4*state[534]);
            if (field<unsigned>(actor,188)==658 && field<unsigned>(actor,192)==2)
                animation=cro_target_Battle_selectmoveanimation_075b38(state,field<Half>(flags,102),1);
            else animation=cro_target_Battle_selectmoveanimation_075b38(state,field<Half>(flags,102),0);
        }
        if (field<Half>(flags,102)==663 && field<unsigned>(field<void *>(state,240+4*state[534]),188)==727)
            animation=cro_target_Battle_selectmoveanimation_075b38(state,field<Half>(flags,102),1);
        if (field<Half>(flags,102)==662 && field<unsigned>(field<void *>(state,240+4*state[534]),188)==724)
            animation=cro_target_Battle_selectmoveanimation_075b38(state,field<Half>(flags,102),1);
        if (field<Half>(flags,102)==713 && field<unsigned>(field<void *>(state,240+4*state[534]),188)==791)
            animation=cro_target_Battle_selectmoveanimation_075b38(state,field<Half>(flags,102),1);
        if (field<Half>(flags,102)==714 && field<unsigned>(field<void *>(state,240+4*state[534]),188)==792)
            animation=cro_target_Battle_selectmoveanimation_075b38(state,field<Half>(flags,102),1);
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
