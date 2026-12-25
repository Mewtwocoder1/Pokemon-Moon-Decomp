#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned value;
__global_reg(2) unsigned other;

// CRO file offset 0xaca64.
extern "C" void battle_message_live_packed_fivebit_selection_value()
{
    value=other&31;
}
