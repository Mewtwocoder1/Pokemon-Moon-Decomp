#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned clear;

// CRO file offset 0xdd0ec.
extern "C" unsigned char *battle_command_live_clear_pair_slots_clear(unsigned char *slots)
{
    slots+=2; *slots=clear; return slots;
}
