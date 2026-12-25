#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *command;
__global_reg(7) unsigned clear;
__global_reg(4) unsigned default_kind;
__global_reg(3) unsigned kind;

// CRO file offset 0x86174.
extern "C" void battle_stage_live_notice_default_fields_clear(unsigned enabled)
{
    if(enabled) command[2]=clear;
}

// CRO file offset 0x86198.
extern "C" void battle_stage_live_notice_default_fields_default()
{
    if(kind<=1){command[0]=default_kind;command[2]=clear;}
}
