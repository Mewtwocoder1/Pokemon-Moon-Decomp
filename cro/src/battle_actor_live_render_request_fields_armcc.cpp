#include "battle_actor_render_updates_armcc.cpp"
__global_reg(2) Byte *actor_state;
__global_reg(1) void *actor_parts;
__global_reg(5) Byte *current_part;
struct ActorResourceArguments { void *resource; void *owner; ActorModelParameters *parameters; };

extern "C" unsigned battle_actor_read_live_resource_ready()
{
    return field<unsigned>(actor_state,812);
}

extern "C" __value_in_regs ActorResourceArguments battle_actor_capture_live_parameters(void *resource,void *owner)
{
    ActorResourceArguments args={resource,owner,&field<ActorModelParameters>(actor_state,1616)};
    return args;
}

extern "C" unsigned battle_actor_read_live_resource_id()
{
    return field<unsigned>(actor_state,788);
}

extern "C" int battle_actor_read_live_alternate_id()
{
    return field<int>(actor_state,796);
}

extern "C" void battle_actor_store_live_resource(void *resource)
{
    field<void *>(actor_state,676)=resource;
}

extern "C" void battle_actor_store_live_render_scale(unsigned value)
{
    field<unsigned>(actor_state,884)=value;
    field<unsigned>(actor_state,888)=value;
    field<unsigned>(actor_state,892)=value;
}

extern "C" void battle_actor_capture_live_part_array()
{
    actor_parts=field<void *>(actor_state,692);
}

extern "C" unsigned battle_actor_read_live_part_slot()
{
    return field<unsigned>(actor_state,780);
}
