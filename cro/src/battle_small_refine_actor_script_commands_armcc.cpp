#include "battle_actor_script_commands_armcc.cpp"

// CRO file offset 0x4c744. battle_actor_stop_interpolation source with original operation scheduling.
extern "C" void battle_refine_04c744_captured(void *, void * incoming_state, const CommandArgs * incoming_args)
{
    void * state = incoming_state;
    __schedule_barrier();
    const CommandArgs * args = incoming_args;
    __schedule_barrier();

    int selector=args->selector;
    void *heap=method<Query>(state,324)(state);
    int count;
    void **actors=cro_target_Battle_targets_06dc18(field<void *>(state,340),selector,&count);
    for(int i=0;i<count;++i)cro_target_Battle_interpolate_000988(field<void *>(state,224),heap,actors[i],0);
}
