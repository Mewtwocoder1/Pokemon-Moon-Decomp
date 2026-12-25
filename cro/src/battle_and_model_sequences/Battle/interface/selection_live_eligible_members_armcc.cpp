#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(4) unsigned char *members;
__global_reg(3) unsigned count;
__global_reg(2) unsigned member_index;

// CRO file offset 0xddaf8.
extern "C" void battle_selection_store_eligible_member(unsigned eligible)
{
    if(eligible) members[count]=member_index;
}
