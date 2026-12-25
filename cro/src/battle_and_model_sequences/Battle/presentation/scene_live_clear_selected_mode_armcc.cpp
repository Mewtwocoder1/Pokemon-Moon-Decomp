#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(1) unsigned char *state;

// CRO file offset 0x6c69c.
extern "C" __value_in_regs LiveArgs battle_scene_live_clear_selected_mode_mode(unsigned mode,unsigned selected,unsigned slot,unsigned result)
{
    if(selected==3) state[45]=mode;
    LiveArgs args={mode,selected,slot,result};
    return args;
}
