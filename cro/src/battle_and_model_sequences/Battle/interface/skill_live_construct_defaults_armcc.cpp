#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned clear;
__global_reg(2) unsigned enabled;

// CRO file offset 0x52b68.
extern "C" void battle_skill_live_construct_defaults_position(void *owner,unsigned char *settings)
{
    field<unsigned short>(settings,58)=clear; settings[64]=clear; settings[65]=clear;
}

// CRO file offset 0x52bc8.
extern "C" void battle_skill_live_construct_defaults_enabled(unsigned char *settings)
{
    settings[34]=enabled;
}
