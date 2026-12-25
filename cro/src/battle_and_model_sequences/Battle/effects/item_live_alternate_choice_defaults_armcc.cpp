#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned clear;

// CRO file offset 0x628b4.
extern "C" void battle_item_live_alternate_choice_defaults_values(void *command,unsigned char *state)
{
    field<unsigned>(state,880)=clear; field<unsigned>(state,884)=clear; field<unsigned>(state,892)=clear; field<unsigned>(state,896)=clear;
}
