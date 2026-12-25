#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned form;
__global_reg(2) unsigned char *actor;

// CRO file offset 0x891ac.
extern "C" void battle_participant_live_form_id_saved_form()
{
    form=actor[569];
}
