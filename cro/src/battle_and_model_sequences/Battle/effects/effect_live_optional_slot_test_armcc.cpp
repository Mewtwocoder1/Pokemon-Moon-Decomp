#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(6) int previous;

// CRO file offset 0x20b00.
extern "C" __value_in_regs LiveArgs battle_effect_live_optional_slot_test_compare(unsigned owner,unsigned index,unsigned mode,unsigned other,int selected)
{
    if(selected>=0 && previous>=0 && selected>previous) mode=1;
    LiveArgs args={owner,index,mode,other};
    return args;
}
