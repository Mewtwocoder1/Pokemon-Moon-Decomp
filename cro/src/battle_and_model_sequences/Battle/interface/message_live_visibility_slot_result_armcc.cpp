#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned char *flags;
__global_reg(1) unsigned index;

// CRO file offset 0x6657c.
extern "C" void battle_message_live_visibility_slot_result_flag(unsigned active)
{
    flags[index]=active;
}
