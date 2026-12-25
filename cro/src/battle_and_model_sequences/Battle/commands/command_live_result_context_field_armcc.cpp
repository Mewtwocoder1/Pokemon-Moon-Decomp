#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *state;
__global_reg(5) unsigned value;

// CRO file offset 0x6a28.
extern "C" void battle_command_live_result_context_field_result()
{
    field<unsigned>(state,3208)=value;
}
