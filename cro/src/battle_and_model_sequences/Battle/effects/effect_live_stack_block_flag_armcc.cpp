#include "../../../leaf_fields.hpp"
using cro::field;
struct EffectLiveStackBlockFlagFrame { unsigned char preceding_0[8]; unsigned char blocked; };

// CRO file offset 0x1842c.
extern "C" unsigned battle_effect_live_stack_block_flag_blocked(unsigned first,unsigned second,unsigned third,unsigned fourth,EffectLiveStackBlockFlagFrame frame)
{
    unsigned mode=first; if(mode==4) mode=(*reinterpret_cast<volatile unsigned char *>(&frame.blocked)); return mode;
}
