#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };

// CRO file offset 0x3a354.
extern "C" __value_in_regs LiveArgs battle_scene_live_selected_resource_id_id(unsigned owner,unsigned previous,unsigned *id,unsigned mode)
{
    unsigned expected=1627;
    if(*id!=expected) *id=expected;
    LiveArgs args={owner,expected,reinterpret_cast<unsigned>(id),mode};
    return args;
}
