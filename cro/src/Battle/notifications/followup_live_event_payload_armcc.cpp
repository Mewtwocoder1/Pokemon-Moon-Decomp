#include "../moves/move_followup_armcc.cpp"
__global_reg(4) const FollowMove *move;
__global_reg(6) unsigned modifier;
__global_reg(8) unsigned event_mode;
__global_reg(1) FollowState *state;
__global_reg(7) FollowTargets *targets;

// CRO file offsets 0x20fc0, 0x21004, 0x210c8 and 0x210e8.
extern "C" void battle_followup_call_live_event(FollowActor *actor,void *context,unsigned event_id)
{
    cro_target_Battle_followupevent_07d218(state,actor,targets,context,move,modifier,event_mode,event_id);
}
