#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" const unsigned short cro_address_Battle_0abee0[];
extern "C" unsigned cro_address_Battle_0abee4[];
__global_reg(3) const unsigned short *ids;
__global_reg(4) unsigned *archives;

// CRO file offset 0xabe98.
extern "C" void battle_message_live_archive_mapping_ids()
{
    ids=cro_address_Battle_0abee0;
}

// CRO file offset 0xabe9c.
extern "C" void battle_message_live_archive_mapping_archives()
{
    archives=cro_address_Battle_0abee4;
}
