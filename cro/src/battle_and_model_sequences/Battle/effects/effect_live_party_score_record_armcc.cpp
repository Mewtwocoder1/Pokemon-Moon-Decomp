#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *record;
__global_reg(3) unsigned char *records;
__global_reg(1) unsigned index;

// CRO file offset 0x2aa30.
extern "C" void battle_effect_live_party_score_record_record()
{
    record=records+16*index;
}
