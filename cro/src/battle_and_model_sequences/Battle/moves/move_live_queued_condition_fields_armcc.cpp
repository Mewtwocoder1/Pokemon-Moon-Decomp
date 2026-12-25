#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *record;
__global_reg(4) unsigned clear;

// CRO file offset 0x1ef34.
extern "C" unsigned battle_move_live_queued_condition_fields_pending()
{
    return record[3710];
}

// CRO file offset 0x1ef5c.
extern "C" void battle_move_live_queued_condition_fields_clear_pending()
{
    record[3710]=clear;
}
