#include "../commands/command_selection_armcc.cpp"
__global_reg(3) CommandState *selection_state;
__global_reg(2) unsigned selection_index;
__global_reg(4) unsigned char *actor_fields;
__global_reg(5) unsigned char *actor_list;
__global_reg(6) unsigned selected_count;
__global_reg(7) unsigned available_count;
__global_reg(8) unsigned char *eligibility;
struct RankedActorArguments { void *battle; unsigned actor; unsigned remaining; };

// CRO file offsets 0x96ec and 0x9718.
extern "C" void battle_replacement_store_selected_count(unsigned count)
{
    field<Byte>(selection_state,2724) = count;
}

extern "C" void battle_replacement_capture_selected_count()
{
    selected_count = field<Byte>(selection_state,2724);
}

// CRO file offsets 0x9870, 0x9874, 0x9878 and 0x9880.
extern "C" void battle_replacement_capture_actor_fields()
{
    actor_fields = reinterpret_cast<unsigned char *>(selection_state) + selection_index;
    actor_list = actor_fields + 2726;
}

extern "C" __value_in_regs RankedActorArguments battle_replacement_capture_rank_arguments(void *battle)
{
    RankedActorArguments args = {battle,actor_fields[2726],available_count-selection_index};
    return args;
}

// CRO file offsets 0x9828 through 0x9840.
extern "C" void battle_replacement_exchange_live_priority(unsigned current,unsigned, unsigned,unsigned best)
{
    const Byte score = eligibility[best];
    eligibility[current] = score;
    eligibility[best] = selection_index;
}

extern "C" void battle_replacement_store_previous_actor(unsigned, unsigned actor, unsigned, unsigned best)
{
    actor_fields[best] = actor;
}
