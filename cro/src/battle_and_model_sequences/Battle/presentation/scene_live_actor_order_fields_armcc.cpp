#include "../../../leaf_fields.hpp"
using cro::field;
struct ActorOrderArgs { unsigned index; void *record; unsigned other,key; };
__global_reg(3) const unsigned *keys;
__global_reg(5) unsigned char *entry;
__global_reg(4) unsigned order;

// CRO file offset 0x398f4.
extern "C" __value_in_regs ActorOrderArgs battle_scene_live_actor_order_fields_key(unsigned index,void *record,unsigned other)
{
    ActorOrderArgs args={index,record,other,keys[index]}; return args;
}

// CRO file offset 0x3990c.
extern "C" void battle_scene_live_actor_order_fields_position()
{
    order=entry[452];
}

// CRO file offset 0x39918.
extern "C" void battle_scene_live_actor_order_fields_new_position(void *state,unsigned index,unsigned previous,unsigned updated)
{
    entry[452]=updated;
}
