#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(3) unsigned position_z;
__global_reg(2) signed char mode;
struct EffectRecordArguments { void *context; float *position; float *rotation; unsigned count; };

// CRO file offsets 0x59518 and 0x59530.
extern "C" __value_in_regs EffectRecordArguments battle_effect_store_live_vector_fields(void *context,float *position,float *rotation,unsigned count,unsigned char *actor)
{
    field<unsigned>(actor,320)=position_z;
    field<signed char>(actor,336)=mode;
    EffectRecordArguments args={context,position,rotation,count};
    return args;
}
