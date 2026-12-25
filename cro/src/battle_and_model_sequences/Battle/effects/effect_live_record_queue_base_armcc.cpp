#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(2) unsigned char *state;

// CRO file offset 0x813c8.
extern "C" __value_in_regs LiveArgs battle_effect_live_record_queue_base_base(unsigned event,unsigned unused,unsigned first,unsigned second)
{
    LiveArgs args={event,reinterpret_cast<unsigned>(state+9216),first,second}; return args;
}
