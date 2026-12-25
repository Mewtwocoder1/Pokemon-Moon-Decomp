#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };

// CRO file offset 0x996dc.
extern "C" __value_in_regs LiveArgs battle_widget_live_layout_registry_address_offset(unsigned value,unsigned prior,unsigned index,unsigned *manager)
{
    unsigned offset=82328;
    field<unsigned>(manager,offset)=value;
    LiveArgs args={value,offset,index,reinterpret_cast<unsigned>(manager)};
    return args;
}
