#include "../../../Battle/presentation/scene_panel_armcc.cpp"
__global_reg(1) SceneManager *manager;
__global_reg(2) Byte *resource_extension;
__global_reg(3) Byte *indexed_resource_extension;
__global_reg(5) unsigned released;

// CRO file offset 0x9a684.
extern "C" void battle_scene_capture_manager_extension()
{
    resource_extension=reinterpret_cast<Byte *>(manager)+81920;
}

extern "C" void *battle_scene_read_manager_extension_resource()
{
    return field<void *>(resource_extension,408);
}

extern "C" void battle_scene_clear_manager_extension_resource()
{
    field<void *>(resource_extension,408)=reinterpret_cast<void *>(released);
}

extern "C" void battle_scene_capture_indexed_manager_extension(Byte *resource)
{
    indexed_resource_extension=resource+81920;
}

// CRO file offsets 0x9a6f8–0x9a8cc.
extern "C" void battle_scene_clear_released_manager_fields()
{
    field<void *>(manager,124)=reinterpret_cast<void *>(released);
    field<void *>(manager,104)=reinterpret_cast<void *>(released);
    field<void *>(manager,108)=reinterpret_cast<void *>(released);
    field<void *>(manager,88)=reinterpret_cast<void *>(released);
}
