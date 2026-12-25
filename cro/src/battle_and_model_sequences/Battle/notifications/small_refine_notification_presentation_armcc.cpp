#include "notification_presentation_armcc.cpp"

// CRO file offset 0x7734c. battle_update_notification_effect source with original operation scheduling.
extern "C" void battle_refine_07734c_rescheduled(NotificationPresentation *state)
{
    union {
        ResourceLoad resource;
        DisplayEffect effect;
    } request;
    Byte *control_block=reinterpret_cast<Byte *>(state)+256;
    const Byte *selected_slots=state->selected_slots;
    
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
