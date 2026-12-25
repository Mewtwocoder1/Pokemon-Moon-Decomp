#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned mode;

// CRO file offset 0x8fba0.
extern "C" bool battle_participant_live_mode_id_compare_type()
{
    return mode==16||mode==17||mode==18;
}
