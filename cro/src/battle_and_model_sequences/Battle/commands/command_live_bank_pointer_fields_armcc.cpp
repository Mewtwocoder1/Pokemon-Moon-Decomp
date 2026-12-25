#include "../../../leaf_fields.hpp"
using cro::field;
struct BankArgs { unsigned char *base; unsigned mode,flags,index; };
__global_reg(2) unsigned char *bank;
__global_reg(1) unsigned char *state;

// CRO file offset 0x873cc.
extern "C" __value_in_regs BankArgs battle_command_live_bank_pointer_fields_queue_record(unsigned char *base,unsigned mode,unsigned flags,unsigned index,void *record)
{
    field<void *>(state,3656)=record; BankArgs args={base,mode,flags,index}; return args;
}
