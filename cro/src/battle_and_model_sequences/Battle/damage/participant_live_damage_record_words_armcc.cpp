#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned move;
__global_reg(1) unsigned char *record;
__global_reg(4) unsigned flag;

// CRO file offset 0x7cea0.
extern "C" void battle_participant_live_damage_record_words_move()
{
    field<unsigned short>(record,8)=move;
}

// CRO file offset 0x7cec0.
extern "C" unsigned battle_participant_live_damage_record_words_flags(unsigned flags)
{
    return flags|(flag<<2);
}
