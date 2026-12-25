#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *owner;
__global_reg(4) unsigned clear;

// CRO file offset 0x87ce8.
extern "C" void battle_dispatch_live_manager_release_fields_manager()
{
    field<unsigned>(owner,820)=clear;
}

// CRO file offset 0x87d04.
extern "C" void battle_dispatch_live_manager_release_fields_secondary()
{
    field<unsigned>(owner,816)=clear;
}
