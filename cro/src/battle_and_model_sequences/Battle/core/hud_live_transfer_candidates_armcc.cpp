#include "../../../leaf_fields.hpp"
using cro::field;
struct TransferArgs { unsigned index; void *entries; unsigned size; };
__global_reg(3) unsigned char *state;

// CRO file offset 0x29828.
extern "C" __value_in_regs TransferArgs battle_hud_live_transfer_candidates_entries(unsigned index,void *entries,unsigned count)
{
    if(count>index) entries=field<void *>(state,20); TransferArgs args={index,entries,count}; return args;
}
