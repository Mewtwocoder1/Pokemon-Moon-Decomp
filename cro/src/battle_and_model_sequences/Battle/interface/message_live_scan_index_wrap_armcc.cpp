#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) int index;
__global_reg(5) int count;

// CRO file offset 0x66a7c.
extern "C" void battle_message_live_scan_index_wrap_wrap()
{
    if(count<=index) index=0;
}
