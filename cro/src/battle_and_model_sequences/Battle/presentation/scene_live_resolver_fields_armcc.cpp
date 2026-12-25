#include "../../../leaf_fields.hpp"
using cro::field;
struct ResolverArgs { void *view,*context,*request; };
__global_reg(1) unsigned char *owner;
__global_reg(6) unsigned char *configuration;
__global_reg(2) void *resource;
__global_reg(8) const unsigned *resource_ids;

// CRO file offset 0x98f2c.
extern "C" void battle_scene_live_resolver_fields_configuration()
{
    configuration=owner+132;
}

// CRO file offset 0x98f64.
extern "C" __value_in_regs ResolverArgs battle_scene_live_resolver_fields_request(void *view,void *context)
{
    ResolverArgs args={view,context,configuration+80}; return args;
}

// CRO file offset 0x98f68.
extern "C" void battle_scene_live_resolver_fields_resource()
{
    resource=field<void *>(configuration,96);
}

// CRO file offset 0x9921c.
extern "C" void battle_scene_live_resolver_fields_resource_id(unsigned id)
{
    configuration=reinterpret_cast<unsigned char *>(resource_ids[id]);
}
