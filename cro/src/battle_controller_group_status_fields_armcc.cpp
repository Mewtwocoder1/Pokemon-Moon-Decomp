#include "battle_command_selection_armcc.cpp"

struct GroupStatusPayload { unsigned status; unsigned zero; unsigned kind; CommandState *state; };

// CRO file offsets 0xb8a8, 0xb8b8.
extern "C" __value_in_regs GroupStatusPayload battle_publish_group_status_fields(CommandState *state, void *region)
{
    unsigned status = state->manager?cro_target_Battle_groupready_0af2f0(state->manager, state->actorIndex):cro_target_Battle_defaultgroupstatus_08f140(state->battle);
    field<Half>(region, 232) = status;
    __schedule_barrier();
    GroupStatusPayload result = {status, 0, 41, state};
    field<Half>(region, 172) = result.zero;
    field<Byte>(state, 2734) = result.kind;
    field<Byte>(state, 2735) = result.zero;
    field<void *>(state, 2736)=&field<Half>(region, 232);
    field<unsigned>(state, 2740) = 2;
    return result;
}
