#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };

// CRO file offset 0xdd6b8.
extern "C" __value_in_regs LiveArgs battle_command_live_mode_byte_compare_mode(unsigned owner,unsigned first,unsigned second,unsigned char *state)
{
    unsigned mode=state[0];
    if(mode!=0&&mode!=1) second=mode;
    LiveArgs args={owner,first,second,reinterpret_cast<unsigned>(state)};
    return args;
}
