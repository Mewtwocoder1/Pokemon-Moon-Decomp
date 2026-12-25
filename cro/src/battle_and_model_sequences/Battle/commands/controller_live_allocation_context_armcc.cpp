#include "../../../leaf_fields.hpp"
using cro::field;
struct AllocationArgs { void *resource; void *context; };
__global_reg(2) unsigned char *controller;

// CRO file offset 0x12690.
extern "C" __value_in_regs AllocationArgs battle_controller_capture_allocated_resource_context(void *resource,void *context)
{
    if(resource) context=field<void *>(controller,2616);
    AllocationArgs result={resource,context};
    return result;
}
