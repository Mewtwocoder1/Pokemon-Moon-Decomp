#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *actor;

// CRO file offset 0x90554.
extern "C" unsigned battle_participant_live_status_byte_status()
{
    return actor[487];
}
