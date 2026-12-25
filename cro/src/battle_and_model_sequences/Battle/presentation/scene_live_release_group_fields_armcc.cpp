#include "../../../leaf_fields.hpp"
using cro::field;
struct ResourceRefreshArgs { void *renderer,*context,*allocator; };
__global_reg(5) unsigned char *owner;
__global_reg(3) void *groups;

// CRO file offset 0x75644.
extern "C" void battle_scene_live_release_group_fields_primary()
{
    groups=field<void *>(owner,344);
}

// CRO file offset 0x75744.
extern "C" void battle_scene_live_release_group_fields_secondary()
{
    groups=field<void *>(owner,340);
}

// CRO file offset 0x75944.
extern "C" __value_in_regs ResourceRefreshArgs battle_scene_live_release_group_fields_refresh()
{
    owner+=148; void *context=field<void *>(owner,0); owner+=88; void *renderer=field<void *>(owner,0); ResourceRefreshArgs args={renderer,context,field<void *>(owner,60)}; return args;
}
