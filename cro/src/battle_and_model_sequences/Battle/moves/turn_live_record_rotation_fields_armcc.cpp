#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *record;
__global_reg(3) unsigned descriptor;

// CRO file offset 0x1e248.
extern "C" void battle_turn_live_record_rotation_fields_first_word()
{
    field<unsigned>(record,3692)=descriptor;
}

// CRO file offset 0x1e24c.
extern "C" void battle_turn_live_record_rotation_fields_remaining_words()
{
    descriptor=reinterpret_cast<unsigned>(record+3696);
}
