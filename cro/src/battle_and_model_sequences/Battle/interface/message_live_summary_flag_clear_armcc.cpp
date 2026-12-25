#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
struct SummaryFrame { unsigned char preceding[30]; unsigned char flag; };

// CRO file offset 0x65e88.
extern "C" __value_in_regs LiveArgs battle_message_live_summary_flag_clear_flag(unsigned owner,unsigned first,unsigned second,unsigned third,unsigned clear)
{
    volatile SummaryFrame frame; frame.flag=clear; LiveArgs args={owner,first,second,third}; return args;
}
