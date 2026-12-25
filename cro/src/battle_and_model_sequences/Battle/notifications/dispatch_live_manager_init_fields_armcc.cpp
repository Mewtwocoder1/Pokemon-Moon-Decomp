#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *owner;

// CRO file offset 0x87dc4.
extern "C" void battle_dispatch_live_manager_init_fields_owner(unsigned char *resource)
{
    owner=resource-328;
}

// CRO file offset 0x87e08.
extern "C" void battle_dispatch_live_manager_init_fields_manager(void *manager)
{
    field<void *>(owner,820)=manager;
}
