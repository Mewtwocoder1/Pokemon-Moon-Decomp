#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(6) void **resource;
__global_reg(4) void **other_resource;
__global_reg(5) int *reference_count;
__global_reg(7) int *other_reference_count;

// CRO file offsets 0x58484 and 0x5965c.
extern "C" void battle_resource_clear_released_reference(unsigned remaining)
{
    if(!remaining) *resource=0;
}
