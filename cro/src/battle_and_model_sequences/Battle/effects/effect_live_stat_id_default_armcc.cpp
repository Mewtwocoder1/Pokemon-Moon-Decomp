#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned stat;

// CRO file offset 0x84540.
extern "C" void battle_effect_live_stat_id_default_stat()
{
    stat=46;
}
