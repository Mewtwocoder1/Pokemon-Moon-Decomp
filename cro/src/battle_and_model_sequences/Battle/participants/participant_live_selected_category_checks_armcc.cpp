#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned category;
__global_reg(1) unsigned char *state;
__global_reg(3) unsigned clear;

// CRO file offset 0x8fba8.
extern "C" void battle_participant_live_selected_category_checks_category()
{
    if(category==16||category==17||category==18) state[536]=clear;
}
