#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };

// CRO file offset 0xf830.
extern "C" __value_in_regs LiveArgs battle_controller_live_notice_flag_test_check(unsigned char *state,unsigned mode,unsigned slot,unsigned flags)
{
    if(!(flags&8)) mode=state[3244];
    LiveArgs args={reinterpret_cast<unsigned>(state),mode,slot,flags};
    return args;
}
