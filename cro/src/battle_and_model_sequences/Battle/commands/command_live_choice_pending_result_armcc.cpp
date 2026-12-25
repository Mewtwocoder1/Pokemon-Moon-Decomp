#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *state;
__global_reg(4) unsigned pending;

// CRO file offset 0x47bc.
extern "C" void battle_command_live_choice_pending_result_pending()
{
    field<unsigned>(state,3068)=pending;
}
