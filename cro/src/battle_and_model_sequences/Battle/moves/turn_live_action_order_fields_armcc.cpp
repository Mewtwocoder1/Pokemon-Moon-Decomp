#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned index;
__global_reg(1) unsigned record_words;
__global_reg(4) unsigned *records;
__global_reg(8) void *record;

// CRO file offset 0x1597c.
extern "C" void battle_turn_live_action_order_fields_record_words()
{
    record_words=index+index*4;
}

// CRO file offset 0x15980.
extern "C" void battle_turn_live_action_order_fields_record()
{
    record=records+record_words;
}

// CRO file offset 0x15a10.
extern "C" void battle_turn_live_action_order_fields_actor()
{
    record=reinterpret_cast<void *>(records[record_words]);
}
