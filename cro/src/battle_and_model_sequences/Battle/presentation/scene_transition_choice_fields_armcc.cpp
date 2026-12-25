#include "../../../Battle/presentation/scene_resources_armcc.cpp"

struct PendingSceneChoice { unsigned selected; unsigned invalid; SceneTransitionState *state; };

// CRO file offset 0x8bdc0.
extern "C" __value_in_regs PendingSceneChoice battle_consume_pending_scene_choice(SceneTransitionState *state)
{
    const unsigned slot=field<Byte>(state,609);
    field<Byte>(state,608)=0;
    if (slot==255) {
        PendingSceneChoice result={slot,255,state};
        return result;
    }
    SceneChoiceItem *item=field<SceneChoiceItem *>(state,240+slot*4);
    if (!item || !item->methods->available(item)) {
        PendingSceneChoice result={slot,255,state};
        return result;
    }
    const unsigned selected=field<Byte>(state,609);
    PendingSceneChoice result={selected,255,state};
    __schedule_barrier();
    state->target=selected;
    field<volatile Byte>(state,609)=result.invalid;
    state->auxiliary=selected;
    state->fallback=selected;
    return result;
}
