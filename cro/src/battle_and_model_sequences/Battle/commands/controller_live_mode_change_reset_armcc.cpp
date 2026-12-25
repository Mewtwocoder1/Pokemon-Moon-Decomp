#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *state;

// CRO file offset 0xe99c.
extern "C" void battle_controller_live_mode_change_reset_clear(unsigned mode,unsigned clear,unsigned previous)
{
    if(mode!=previous) field<unsigned>(state,4)=clear;
}
