#include "../../../leaf_fields.hpp"
using cro::field;
struct StreamArgs { unsigned value,command; };
__global_reg(1) unsigned char *cursor;

// CRO file offset 0xe050c.
extern "C" __value_in_regs StreamArgs battle_command_live_selection_stream_next(unsigned value)
{
    StreamArgs args={value,*++cursor}; return args;
}
