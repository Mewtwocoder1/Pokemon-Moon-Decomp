#include "../../../leaf_fields.hpp"
__global_reg(2) unsigned char *participant_state;

// CRO file offsets 0x8a558, 0x8a614 and 0x8a678.
extern "C" unsigned battle_participant_read_selected_count()
{
    return participant_state[2724];
}
