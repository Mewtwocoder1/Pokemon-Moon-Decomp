#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };

// CRO file offset 0x3ac0c.
extern "C" __value_in_regs LiveArgs battle_scene_live_motion_message_limit_limit(unsigned *pointer,unsigned previous,unsigned slot,unsigned mode)
{
    unsigned limit=1456;
    if(*pointer!=limit) *pointer=limit;
    LiveArgs args={reinterpret_cast<unsigned>(pointer),limit,slot,mode};
    return args;
}
