#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned index_or_address;
__global_reg(1) unsigned char *records;

// CRO file offset 0x7bc94.
extern "C" void battle_participant_live_move_record_address_record()
{
    index_or_address=reinterpret_cast<unsigned>(records+8*index_or_address);
}
