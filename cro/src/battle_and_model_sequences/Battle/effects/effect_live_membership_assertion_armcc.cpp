#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" void cro_target_Battle_assert_0001b8(unsigned,unsigned,unsigned);
__global_reg(8) unsigned bit;
__global_reg(5) unsigned shift;

// CRO file offset 0x76260.
extern "C" void battle_effect_live_membership_assertion_check(unsigned owner,unsigned flags)
{
    if(!(flags&(bit<<shift))) cro_target_Battle_assert_0001b8(0,0,0);
}
