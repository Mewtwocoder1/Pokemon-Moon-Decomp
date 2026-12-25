#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *participant;
__global_reg(4) unsigned neutral;

// CRO file offset 0x8dfc0.
extern "C" void battle_participant_live_reset_stage_fields_neutral_stages()
{
    participant[490]=neutral; participant[491]=neutral; participant[492]=neutral; participant[493]=neutral;
}
