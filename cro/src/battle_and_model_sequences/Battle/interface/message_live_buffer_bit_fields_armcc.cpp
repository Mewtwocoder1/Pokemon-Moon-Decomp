#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned shifted_state;
__global_reg(1) unsigned index;
__global_reg(2) unsigned next_index;

// CRO file offset 0x85654.
extern "C" void battle_message_live_buffer_bit_fields_clear_index()
{
    shifted_state=index+(shifted_state>>23);
}

// CRO file offset 0x85678.
extern "C" void battle_message_live_buffer_bit_fields_shift()
{
    shifted_state<<=13;
}

// CRO file offset 0x8567c.
extern "C" void battle_message_live_buffer_bit_fields_clear_next()
{
    shifted_state=next_index+(shifted_state>>23);
}
