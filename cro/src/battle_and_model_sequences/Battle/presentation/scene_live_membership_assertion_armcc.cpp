#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" void cro_target_Battle_assert_0001b8(unsigned,unsigned,unsigned);
__global_reg(6) unsigned bit;
__global_reg(4) unsigned shift;

// CRO file offset 0x77810.
extern "C" void battle_scene_live_membership_assertion_check(unsigned flags)
{
    if(!(flags&(bit<<shift))) cro_target_Battle_assert_0001b8(0,0,0);
}
