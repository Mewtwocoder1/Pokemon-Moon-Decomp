#include "battle_target_message_resources_armcc.cpp"

// CRO file offset 0x56b08. battle_schedule_group_actors source with original operation scheduling.
extern "C" void battle_refine_056b08_captured(void *, void * incoming_state, void * incoming_command)
{
    void * state = incoming_state;
    __schedule_barrier();
    void * command = incoming_command;
    __schedule_barrier();

    int group=field<int>(command,12);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **actors=cro_target_Battle_group_06c8f0(field<void *>(state,344),group,&count);
    for(int i=0;i<count;++i)cro_target_Battle_schedule_001100(field<void *>(state,224),heap,actors[i],0);
}
