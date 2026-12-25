#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *effect_actor;
struct ActorBindingArguments { void *actor; void *context; unsigned value; };

extern "C" void battle_actor_store_live_effect_source(void *,void *,void *source)
{
    field<void *>(effect_actor,160)=source;
}

extern "C" void battle_actor_store_live_effect_context(void *,void *,void *context)
{
    field<void *>(effect_actor,144)=context;
}

extern "C" __value_in_regs ActorBindingArguments battle_actor_capture_live_effect_archive(void *actor,void *context)
{
    ActorBindingArguments args={actor,context,field<unsigned>(effect_actor,1276)};
    return args;
}

extern "C" __value_in_regs ActorBindingArguments battle_actor_capture_live_effect_target(void *actor,void *context)
{
    ActorBindingArguments args={actor,context,field<unsigned>(effect_actor,1064)};
    return args;
}

extern "C" void battle_actor_store_live_effect_target(void *,void *,void *target)
{
    field<void *>(effect_actor,164)=target;
}

extern "C" void battle_actor_store_live_effect_mode(unsigned mode)
{
    effect_actor[172]=mode;
}
