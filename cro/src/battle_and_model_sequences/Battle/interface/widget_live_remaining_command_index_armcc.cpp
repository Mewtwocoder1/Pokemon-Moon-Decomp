#include "../../../leaf_fields.hpp"
using cro::field;
struct IndexArgs { unsigned value,index; };
__global_reg(2) unsigned index;

// CRO file offset 0xa85fc.
extern "C" __value_in_regs IndexArgs battle_widget_live_remaining_command_index_previous(unsigned value)
{
    IndexArgs args={value,index-1}; if(!args.index) args.value=0; return args;
}
