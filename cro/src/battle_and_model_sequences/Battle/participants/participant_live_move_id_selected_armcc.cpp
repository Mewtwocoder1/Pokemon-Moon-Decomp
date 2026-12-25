#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *selection;
__global_reg(3) unsigned char *candidate;

// CRO file offset 0x8e5fc.
extern "C" void battle_participant_live_move_id_selected_selection(unsigned active)
{
    if(active) selection=candidate;
}
