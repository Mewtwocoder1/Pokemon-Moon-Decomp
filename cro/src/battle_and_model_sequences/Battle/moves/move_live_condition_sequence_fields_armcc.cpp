#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned char *state;
__global_reg(2) unsigned sequence;

// CRO file offset 0x1e4cc.
extern "C" unsigned battle_move_live_condition_sequence_fields_sequence()
{
    return field<unsigned>(state,3636);
}

// CRO file offset 0x1e4d8.
extern "C" void battle_move_live_condition_sequence_fields_store_sequence(unsigned sequence)
{
    field<unsigned>(state,3636)=sequence;
}

// CRO file offset 0x1e4e0.
extern "C" void battle_move_live_condition_sequence_fields_read_sequence()
{
    sequence=field<unsigned>(state,3636);
}
