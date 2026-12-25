#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };

// CRO file offset 0xc86a0.
extern "C" __value_in_regs LiveArgs battle_effect_live_notice_selected_id_id(unsigned id,unsigned previous,unsigned slot,unsigned other)
{
    unsigned expected=306;
    unsigned offset=id-expected;
    LiveArgs args={id,expected,offset,other};
    return args;
}
