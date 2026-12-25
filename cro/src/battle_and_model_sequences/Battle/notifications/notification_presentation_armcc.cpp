// Notification presentation and actor resource state machines.
#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef signed char SignedByte;
struct Vector3 { float x,y,z; };
template<class T> __forceinline T method(void *object,unsigned offset)
{
    return field<T>(field<void *>(object,0),offset);
}
typedef unsigned (*Check)(void *);
typedef void *(*Query)(void *);
typedef void *(*IndexedQuery)(void *,unsigned);
typedef void (*Action)(void *);
typedef void (*IndexedAction)(void *,unsigned);
typedef void (*FloatAction)(void *,float);
extern "C" {
void cro_target_Battle_startactor_0736e4(void *,void *,void *,unsigned,unsigned);
void cro_target_Battle_setactor_075b30(void *,unsigned);
void cro_target_Battle_setactorflag_076d54(void *,int);
void cro_target_Battle_resetactor_074f28(void *,void *);
void cro_target_Battle_finishselection_077198(void *);
void cro_target_Battle_releaseactor_073654(void *);
void cro_target_Battle_load_000738(void *,void *);
unsigned cro_target_Battle_loaded_000740(void *,void *);
void cro_target_Battle_assert_0001b8(unsigned,unsigned,unsigned);
void *cro_target_Battle_allocate_000210(unsigned,void *);
void *cro_target_Battle_constructactor_07437c(void *,void *);
void cro_target_Battle_attachactor_000800(void *,void *,int);
void cro_target_Battle_starteffect_074128(void *,void *,unsigned,void *);
void cro_target_Battle_detachactor_000a50(void *,void *);
void cro_target_Battle_releaseresource_000288(void *);
}
struct ResourceLoad {
    unsigned mode,id;
    int variant;
    Byte priority,kind,reserved14[2];
    void *output;
    unsigned flags[2];
    void *heap;
    unsigned alignment;
    void *allocator,*other_allocator;
    Byte immediate,reserved45[3];
    unsigned args[3];
};
struct DisplayEffect {
    Byte slot,source,reserved2[2];
    int kind;
    Vector3 position;
    int duration;
    unsigned options[3];
    unsigned enabled;
    Byte immediate;
};
struct BitSlots { unsigned size; unsigned *words; };
struct NotificationPresentation {
    Byte reserved0[216];
    void *selection,*scene;
    Byte reserved224[8];
    void *actor_control;
    Byte reserved236[4];
    void *actors[4];
    Byte reserved256[40];
    BitSlots *bit_slots;
    Byte reserved300[144];
    void *resource,*effect;
    Byte selected_slots[4];
    int selected_index;
    Byte enabled,reserved461[3];
    int effect_phase,frames;
    Byte reserved472[62];
    Byte participant,partner;
    Byte reserved536[52];
    int phase;
    Byte reserved592[12];
    int pose;
    Byte reserved608[58];
    SignedByte show_extra;
};
// CRO file offset 0x771c0. Advance the actor entry and selection presentation.
extern "C" unsigned battle_advance_notification_actor(NotificationPresentation *state)
{
    int next_phase;
    switch(state->phase) {
    case 100: {
        void *heap=method<Query>(state,324)(state);
        cro_target_Battle_startactor_0736e4(state->actor_control,heap,state,state->participant,state->partner);
        state->pose=field<SignedByte>(state->actors[state->participant],218);
        ++state->phase;
        return 0;
    }
    case 101: {
        if(field<int>(state->actor_control,56)) return 0;
        cro_target_Battle_setactor_075b30(state->actors[state->participant],state->pose!=0);
        unsigned slot=state->participant;
        const SignedByte flag=state->show_extra;
        __schedule_barrier();
        cro_target_Battle_setactorflag_076d54(state->actors[slot],flag);
        {
            void *actor=state->actors[state->participant];
            method<IndexedAction>(actor,136)(actor,1);
        }
        cro_target_Battle_resetactor_074f28(state,method<IndexedQuery>(state,188)(state,state->participant));
        if(field<unsigned short>(method<IndexedQuery>(state,44)(state,state->participant),12)==718)
            cro_target_Battle_finishselection_077198(state->selection);
        next_phase=state->phase+1;
        break;
    }
    case 102:
        return 1;
    case 120:
        cro_target_Battle_releaseactor_073654(state->actors[state->participant]);
        next_phase=102;
        break;
    default:
        return 0;
    }
    state->phase=next_phase;
    return 0;
}
__forceinline int allocateBitSlot(BitSlots *slots)
{
    const unsigned size=slots->size;
    unsigned *words=slots->words;
    for(unsigned index=0;index<size;++index) {
        unsigned mask=words[index];
        if(mask==0xffffffffu) continue;
        for(int bit=0;bit<32;++bit) {
            if(!(mask&(1u<<bit))) {
                const int allocated=bit+index*32;
                words[index]=mask|(1u<<bit);
                return allocated;
            }
        }
    }
    cro_target_Battle_assert_0001b8(0,0,0);
    return -1;
}
__forceinline void *selectedActor(NotificationPresentation *state,Byte slot)
{
    return state->actors[slot];
}
// CRO file offset 0x7734c. Load, create, update and release the notification effect.
extern "C" void battle_update_notification_effect(NotificationPresentation *state)
{
    union {
        ResourceLoad resource;
        DisplayEffect effect;
    } request;
    Byte *control_block=reinterpret_cast<Byte *>(state)+256;
    const Byte *selected_slots=state->selected_slots;
    __schedule_barrier();
    switch(state->effect_phase) {
    case 0:
        if(!control_block[204]) return;
        state->effect_phase=1;
    case 1: {
        void *actor=selectedActor(state,selected_slots[state->selected_index]);
        if(!method<Check>(actor,160)(actor)) {
            state->effect_phase=6;
            state->frames=0;
            return;
        }
        unsigned category=0;
        if(method<Check>(actor,132)(actor)) category=field<Byte>(actor,261);
        if(!category) {
            state->effect_phase=6;
            state->frames=0;
            return;
        }
        ResourceLoad &load=request.resource;
        load.variant=-1;
        load.priority=255;
        load.kind=16;
        load.mode=0;
        load.output=0;
        load.flags[1]=0;
        load.flags[0]=0;
        load.heap=0;
        load.allocator=0;
        load.immediate=0;
        load.args[1]=0;
        load.other_allocator=0;
        load.args[0]=0;
        load.id=87;
        load.alignment=128;
        load.args[2]=0;
        load.heap=method<Query>(state,340)(state);
        void *allocator=method<Query>(state,340)(state);
        load.allocator=method<Query>(allocator,52)(allocator);
        allocator=method<Query>(state,340)(state);
        load.other_allocator=method<Query>(allocator,52)(allocator);
        load.output=&state->resource;
        switch(category) {
        case 1: load.variant=1280;break;
        case 2: load.variant=1276;break;
        case 3: load.variant=1279;break;
        case 4: load.variant=1278;break;
        case 5: case 6: load.variant=1277;break;
        default:break;
        }
        cro_target_Battle_load_000738(field<void *>(state,12),&load);
        ++state->effect_phase;
        return;
    }
    case 2:
        if(!cro_target_Battle_loaded_000740(field<void *>(state,12),&state->resource)) return;
        ++state->effect_phase;
    case 3: {
        Byte slot=selected_slots[state->selected_index];
        void *actor=selectedActor(state,slot);
        unsigned category=0;
        if(method<Check>(actor,160)(actor) && method<Check>(actor,132)(actor))
            category=field<Byte>(actor,261);
        const int allocated=allocateBitSlot(state->bit_slots);
        if(allocated==-1) cro_target_Battle_assert_0001b8(0,0,0);
        void *effect=cro_target_Battle_allocate_000210(220,method<Query>(state,340)(state));
        if(effect) effect=cro_target_Battle_constructactor_07437c(effect,state);
        state->effect=effect;
        typedef void (*Configure)(void *,void *,void *,int);
        method<Configure>(effect,220)(effect,state->resource,field<void *>(state,144),allocated);
        effect=state->effect;
        method<IndexedAction>(effect,232)(effect,0);
        cro_target_Battle_attachactor_000800(state->scene,state->effect,64);
        DisplayEffect &display=request.effect;
        display.position.x=0.0f;display.position.y=0.0f;display.position.z=0.0f;
        display.slot=slot;display.source=slot;
        display.duration=100;
        display.options[0]=0;display.options[1]=0;display.options[2]=0;
        display.enabled=1;display.immediate=0;
        switch(category) {
        case 1:
            display.kind=15;
            break;
        case 2:
            display.position.y=15.0f;
            display.position.z=20.0f;
            method<FloatAction>(state->effect,44)(state->effect,1.5f);
            display.kind=6;
            break;
        case 3:
            method<FloatAction>(state->effect,44)(state->effect,2.0f);
            display.kind=15;
            break;
        case 4:
            method<FloatAction>(state->effect,44)(state->effect,1.2f);
            display.kind=15;
            break;
        case 5: case 6:
            display.position.y=20.0f;
            method<FloatAction>(state->effect,44)(state->effect,1.0f);
            display.kind=15;
            break;
        default:
            break;
        }
        cro_target_Battle_starteffect_074128(state,state->effect,0,&display);
        ++state->effect_phase;
        state->frames=0;
    }
    case 4:
        if(++state->frames>80) {
            method<Action>(state->effect,236)(state->effect);
            cro_target_Battle_detachactor_000a50(state->scene,state->effect);
            state->frames=0;
            ++state->effect_phase;
        }
        return;
    case 5:
        if(++state->frames<=10) return;
        {
            BitSlots *slots=state->bit_slots;
            const int index=field<int>(state->effect,168);
            const int word=index/32;
            const int bit=index%32;
            if(!(slots->words[word]&(1u<<bit))) cro_target_Battle_assert_0001b8(0,0,0);
            slots->words[word]-=1u<<bit;
        }
        method<Action>(state->effect,228)(state->effect);
        if(state->effect) {
            method<Action>(state->effect,4)(state->effect);
            state->effect=0;
        }
        if(state->resource) {
            cro_target_Battle_releaseresource_000288(state->resource);
            state->resource=0;
        }
        state->effect_phase=7;
        return;
    case 6:
        if(++state->frames>80) state->effect_phase=7;
        if(!control_block[204]) state->effect_phase=7;
        return;
    case 7:
        if(++state->selected_index>=4) state->selected_index=0;
        state->effect_phase=0;
        return;
    default:
        return;
    }
}


extern "C" void battle_volatile_repeated_update_notification_effect(NotificationPresentation *state)
{
    union {
        ResourceLoad resource;
        DisplayEffect effect;
    } request;
    Byte *control_block=reinterpret_cast<Byte *>(state)+256;
    const Byte *selected_slots=state->selected_slots;
    __schedule_barrier();
    switch(state->effect_phase) {
    case 0:
        if(!control_block[204]) return;
        state->effect_phase=1;
    case 1: {
        void *actor=selectedActor(state,selected_slots[state->selected_index]);
        if(!method<Check>(actor,160)(actor)) {
            state->effect_phase=6;
            state->frames=0;
            return;
        }
        unsigned category=0;
        if(method<Check>(actor,132)(actor)) category=field<Byte volatile>(actor,261);
        if(!category) {
            state->effect_phase=6;
            state->frames=0;
            return;
        }
        ResourceLoad &load=request.resource;
        load.variant=-1;
        load.priority=255;
        load.kind=16;
        load.mode=0;
        load.output=0;
        load.flags[1]=0;
        load.flags[0]=0;
        load.heap=0;
        load.allocator=0;
        load.immediate=0;
        load.args[1]=0;
        load.other_allocator=0;
        load.args[0]=0;
        load.id=87;
        load.alignment=128;
        load.args[2]=0;
        load.heap=method<Query>(state,340)(state);
        void *allocator=method<Query>(state,340)(state);
        load.allocator=method<Query>(allocator,52)(allocator);
        allocator=method<Query>(state,340)(state);
        load.other_allocator=method<Query>(allocator,52)(allocator);
        load.output=&state->resource;
        switch(category) {
        case 1: load.variant=1280;break;
        case 2: load.variant=1276;break;
        case 3: load.variant=1279;break;
        case 4: load.variant=1278;break;
        case 5: case 6: load.variant=1277;break;
        default:break;
        }
        cro_target_Battle_load_000738(field<void * volatile>(state,12),&load);
        ++state->effect_phase;
        return;
    }
    case 2:
        if(!cro_target_Battle_loaded_000740(field<void * volatile>(state,12),&state->resource)) return;
        ++state->effect_phase;
    case 3: {
        Byte slot=selected_slots[state->selected_index];
        void *actor=selectedActor(state,slot);
        unsigned category=0;
        if(method<Check>(actor,160)(actor) && method<Check>(actor,132)(actor))
            category=field<Byte volatile>(actor,261);
        const int allocated=allocateBitSlot(state->bit_slots);
        if(allocated==-1) cro_target_Battle_assert_0001b8(0,0,0);
        void *effect=cro_target_Battle_allocate_000210(220,method<Query>(state,340)(state));
        if(effect) effect=cro_target_Battle_constructactor_07437c(effect,state);
        state->effect=effect;
        typedef void (*Configure)(void *,void *,void *,int);
        method<Configure>(effect,220)(effect,state->resource,field<void *>(state,144),allocated);
        effect=state->effect;
        method<IndexedAction>(effect,232)(effect,0);
        cro_target_Battle_attachactor_000800(state->scene,state->effect,64);
        DisplayEffect &display=request.effect;
        display.position.x=0.0f;display.position.y=0.0f;display.position.z=0.0f;
        display.slot=slot;display.source=slot;
        display.duration=100;
        display.options[0]=0;display.options[1]=0;display.options[2]=0;
        display.enabled=1;display.immediate=0;
        switch(category) {
        case 1:
            display.kind=15;
            break;
        case 2:
            display.position.y=15.0f;
            display.position.z=20.0f;
            method<FloatAction>(state->effect,44)(state->effect,1.5f);
            display.kind=6;
            break;
        case 3:
            method<FloatAction>(state->effect,44)(state->effect,2.0f);
            display.kind=15;
            break;
        case 4:
            method<FloatAction>(state->effect,44)(state->effect,1.2f);
            display.kind=15;
            break;
        case 5: case 6:
            display.position.y=20.0f;
            method<FloatAction>(state->effect,44)(state->effect,1.0f);
            display.kind=15;
            break;
        default:
            break;
        }
        cro_target_Battle_starteffect_074128(state,state->effect,0,&display);
        ++state->effect_phase;
        state->frames=0;
    }
    case 4:
        if(++state->frames>80) {
            method<Action>(state->effect,236)(state->effect);
            cro_target_Battle_detachactor_000a50(state->scene,state->effect);
            state->frames=0;
            ++state->effect_phase;
        }
        return;
    case 5:
        if(++state->frames<=10) return;
        {
            BitSlots *slots=state->bit_slots;
            const int index=field<int>(state->effect,168);
            const int word=index/32;
            const int bit=index%32;
            if(!(slots->words[word]&(1u<<bit))) cro_target_Battle_assert_0001b8(0,0,0);
            slots->words[word]-=1u<<bit;
        }
        method<Action>(state->effect,228)(state->effect);
        if(state->effect) {
            method<Action>(state->effect,4)(state->effect);
            state->effect=0;
        }
        if(state->resource) {
            cro_target_Battle_releaseresource_000288(state->resource);
            state->resource=0;
        }
        state->effect_phase=7;
        return;
    case 6:
        if(++state->frames>80) state->effect_phase=7;
        if(!control_block[204]) state->effect_phase=7;
        return;
    case 7:
        if(++state->selected_index>=4) state->selected_index=0;
        state->effect_phase=0;
        return;
    default:
        return;
    }
}
