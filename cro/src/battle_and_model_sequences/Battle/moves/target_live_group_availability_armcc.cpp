#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *config;

// CRO file offset 0x55840.
extern "C" void battle_target_live_group_availability_availability(void *state,unsigned clear,unsigned active)
{
    config[72]=active; config[120]=active; config[168]=active;
}
