#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(1) unsigned offset;

// CRO file offset 0x83ff0.
extern "C" __value_in_regs LiveArgs battle_effect_live_record_word_lookup_record(unsigned owner,const unsigned char *records,unsigned first,unsigned second)
{
    LiveArgs args={owner,field<unsigned>(records,offset),first,second}; return args;
}
