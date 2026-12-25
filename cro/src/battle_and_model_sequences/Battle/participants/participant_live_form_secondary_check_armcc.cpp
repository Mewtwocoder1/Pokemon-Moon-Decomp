#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned first;
__global_reg(5) unsigned second;

// CRO file offset 0x8d790.
extern "C" bool battle_participant_live_form_secondary_check_form()
{
    return first==31||second==31;
}
