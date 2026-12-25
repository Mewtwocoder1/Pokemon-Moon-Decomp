#include "../../../leaf_fields.hpp"
using cro::field;
struct ActorMoveArgs { const float *position; unsigned duration,mode; };
extern "C" void cro_target_Battle_move_000f28(void *,void *,void *,const float *,ActorMoveArgs);
__global_reg(4) unsigned duration;
__global_reg(6) unsigned mode;
__global_reg(3) unsigned char *state;
__global_reg(1) void *actor;

// CRO file offset 0x96bd4.
extern "C" void battle_scene_live_actor_move_call_group_call(const float *position,void *heap,const float *start)
{
    ActorMoveArgs args={position,duration,mode};
    cro_target_Battle_move_000f28(field<void *>(state,224),heap,actor,start,args);
}
