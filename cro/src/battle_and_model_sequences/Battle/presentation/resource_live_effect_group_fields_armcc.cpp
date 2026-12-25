#include "../../../leaf_fields.hpp"
using cro::field;
struct ResourceGroups;
__global_reg(5) unsigned char *resource_owner;
__global_reg(3) ResourceGroups *resource_groups;
__global_reg(7) void *resource_list;
__global_reg(8) void *empty_actor;
__global_reg(2) unsigned actor_index;

// CRO file offsets 0x5403c, 0x5d200 and 0x75840.
extern "C" void battle_resource_capture_effect_groups()
{
    resource_groups=field<ResourceGroups *>(resource_owner,348);
}

// CRO file offsets 0x75648, 0x75748 and 0x75844.
extern "C" void battle_resource_capture_list()
{
    resource_list=field<void *>(resource_owner,220);
}

// CRO file offsets 0x54128, 0x57aa4 and 0x5d2ec.
extern "C" void battle_resource_clear_released_group(void **actors)
{
    actors[actor_index]=empty_actor;
}
