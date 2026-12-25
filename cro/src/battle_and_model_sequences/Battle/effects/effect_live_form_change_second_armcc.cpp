#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned form;
__global_reg(3) unsigned char *actor;

// CRO file offset 0xd913c.
extern "C" void battle_effect_live_form_change_second_form()
{
    form=actor[569];
}
