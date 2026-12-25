#include "../../../leaf_fields.hpp"
using cro::field;
struct TrainerArgs { void *state,*record,*heap,*profile; };
__global_reg(2) unsigned char *state;
__global_reg(1) unsigned char *profile;

// CRO file offset 0x88fe8.
extern "C" __value_in_regs TrainerArgs battle_trainer_live_profile_arguments_profile(void *state,void *record,void *heap)
{
    TrainerArgs args={state,record,heap,field<void *>(::state,2604)}; return args;
}

// CRO file offset 0x88fec.
extern "C" __value_in_regs TrainerArgs battle_trainer_live_profile_arguments_record(void *owner)
{
    TrainerArgs args={owner,state+2752,0,0}; return args;
}

// CRO file offset 0x89010.
extern "C" __value_in_regs TrainerArgs battle_trainer_live_profile_arguments_second_profile(void *owner,void *record,void *heap)
{
    TrainerArgs args={owner,record,heap,field<void *>(profile,720)}; return args;
}
