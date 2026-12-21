// CRO 0x2a2d8. The selected three-argument dispatch handler occupies
// the final argument slot of the recovered continuation.
typedef unsigned (*BattleDispatchHandler)(void *state, void *scene, void *request);
typedef unsigned (*BattleTransitionMethod)(void *owner, unsigned selection);

extern "C" unsigned battle_resume_selected_dispatch(void *state, void *scene,
    void *request, BattleDispatchHandler handler)
{
    return handler(state, scene, request);
}

// CRO 0x76388. Tail-call the original two-argument virtual method.
extern "C" unsigned battle_resume_virtual_transition(void *owner, unsigned selection,
    BattleTransitionMethod method)
{
    return method(owner, selection);
}
