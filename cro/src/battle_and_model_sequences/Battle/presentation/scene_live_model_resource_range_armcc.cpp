#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) unsigned size;
__global_reg(3) void *resource;
__global_reg(5) unsigned char *model;

// CRO file offset 0x4c458.
extern "C" void battle_scene_live_model_resource_range_span(unsigned start,unsigned unused1,unsigned unused2,unsigned end)
{
    size=end-start;
}

// CRO file offset 0x4c510.
extern "C" void battle_scene_live_model_resource_range_resource()
{
    resource=field<void *>(model,340);
}
