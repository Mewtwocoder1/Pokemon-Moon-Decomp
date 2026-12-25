#include "../../../leaf_fields.hpp"
using cro::field;
struct EffectLiveStackChainFlagsFrame { unsigned char preceding_0[24]; unsigned char flag; };
__global_reg(7) unsigned clear;

// CRO file offset 0x1a56c.
extern "C" void battle_effect_live_stack_chain_flags_flag()
{
    volatile EffectLiveStackChainFlagsFrame frame; frame.flag=clear;
}
