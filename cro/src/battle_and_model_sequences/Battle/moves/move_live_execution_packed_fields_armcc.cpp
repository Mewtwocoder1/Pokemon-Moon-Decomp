#include "../../../leaf_fields.hpp"
using cro::field;
struct ExecutionArgs { unsigned first,second,third; }; typedef unsigned long long PairWords __attribute__((aligned(4)));
__global_reg(4) unsigned short move;
__global_reg(5) unsigned flags;

// CRO file offset 0x143e0.
extern "C" void battle_move_live_execution_packed_fields_move_id()
{
    move=static_cast<unsigned short>(flags);
}

// CRO file offset 0x14674.
extern "C" __value_in_regs ExecutionArgs battle_move_live_execution_packed_fields_clear_flag(unsigned state,unsigned value)
{
    ExecutionArgs args={state,value,flags&~0x00ff0000u}; return args;
}

// CRO file offset 0x14ce0.
extern "C" PairWords battle_move_live_execution_packed_fields_record()
{
    return *reinterpret_cast<const PairWords *>(flags+144);
}
