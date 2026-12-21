#include "battle_controller_bootstrap_armcc.cpp"
__global_reg(1) Byte *flag_byte;
__global_reg(2) Controller *controller;

// CRO file offset 0xf438. Set the high flag if it is clear.
extern "C" void battle_controller_set_publication_flag(unsigned flags)
{
    if ((flags >> 7) == 0)
        *flag_byte = flags | 128;
}
