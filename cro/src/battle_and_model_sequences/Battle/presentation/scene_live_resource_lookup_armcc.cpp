#include "../participants/actor_render_updates_armcc.cpp"
__global_reg(5) unsigned resource_count;
__global_reg(6) void **resource_entries;
__global_reg(7) const void *selected_entry;
struct ResourceLookupArguments { unsigned index; SceneResourceArray *array; unsigned remainder; };
struct ResourceLookupValue { unsigned index; SceneResourceArray *array; int id; };

// CRO file offsets 0x40094 and 0x40164.
extern "C" __value_in_regs ResourceLookupArguments battle_scene_capture_resource_remainder(unsigned index,SceneResourceArray *array)
{
    ResourceLookupArguments args={index,array,resource_count&1};
    return args;
}

// CRO file offsets 0x400a8 and 0x40178.
extern "C" void battle_scene_capture_indexed_resource(unsigned index)
{
    selected_entry=resource_entries[index];
}

// CRO file offset 0x400e0.
extern "C" void battle_scene_select_indexed_resource(unsigned index,void *,void **entries)
{
    resource_entries=static_cast<void **>(entries[index]);
}

// CRO file offset 0x400f0.
extern "C" void battle_scene_read_resource_id(unsigned index)
{
    resource_entries=reinterpret_cast<void **>(reinterpret_cast<int *>(resource_entries)[index]);
}

// CRO file offsets 0x40100 and 0x401d0.
extern "C" void battle_scene_capture_offset_resource(unsigned,void *,unsigned offset)
{
    selected_entry=field<void *>(resource_entries,offset);
}

// CRO file offset 0x401f8.
extern "C" void *battle_scene_read_indexed_resource(unsigned index)
{
    return resource_entries[index];
}
