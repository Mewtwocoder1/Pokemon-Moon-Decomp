#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned cro_address_Battle_07347c; extern "C" void *cro_address_Battle_073480;
__global_reg(7) unsigned *references;
__global_reg(4) void **resource;
__global_reg(5) void *clear;
__global_reg(3) unsigned char *environment;

// CRO file offset 0x73248.
extern "C" void battle_camera_live_default_resource_fields_references()
{
    references=&cro_address_Battle_07347c;
}

// CRO file offset 0x7324c.
extern "C" void battle_camera_live_default_resource_fields_resource()
{
    resource=&cro_address_Battle_073480;
}

// CRO file offset 0x732d4.
extern "C" void battle_camera_live_default_resource_fields_release(unsigned remaining)
{
    if(!remaining) *resource=clear;
}

// CRO file offset 0x7332c.
extern "C" void *battle_camera_live_default_resource_fields_children()
{
    return field<void *>(environment,524);
}
