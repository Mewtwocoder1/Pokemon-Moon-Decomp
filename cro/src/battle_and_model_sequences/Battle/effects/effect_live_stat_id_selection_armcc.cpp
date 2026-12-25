#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned stat;

// CRO file offset 0x829f8.
extern "C" void battle_effect_live_stat_id_selection_first()
{
    stat=43;
}

// CRO file offset 0x82a20.
extern "C" void battle_effect_live_stat_id_selection_second()
{
    stat=44;
}
