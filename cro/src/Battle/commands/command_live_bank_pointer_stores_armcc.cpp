struct BankArgs { unsigned char *base; unsigned mode,flags,index; };
__global_reg(2) unsigned char *bank;
__global_reg(1) unsigned char *state;

// CRO file offset 0x87350. Store the resolved bank entry address.
extern "C" __value_in_regs BankArgs battle_command_bind_live_bank_record(unsigned char *base,unsigned mode,unsigned flags,unsigned index,void *record)
{
    *reinterpret_cast<void **>(bank+164)=record;
    BankArgs args={base,mode,flags,index}; return args;
}

// CRO file offset 0x87388. Store the bank's move record.
extern "C" __value_in_regs BankArgs battle_command_bind_live_bank_move_record(unsigned char *base,unsigned mode,unsigned flags,unsigned index,void *record)
{
    *reinterpret_cast<void **>(state+3520)=record;
    BankArgs args={base,mode,flags,index}; return args;
}
