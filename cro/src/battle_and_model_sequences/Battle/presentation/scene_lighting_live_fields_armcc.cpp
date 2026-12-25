#include "../camera/camera_resources_armcc.cpp"
__global_reg(3) SceneCamera *scene_camera;
__global_reg(7) unsigned initialized;
__global_reg(5) void **display_height_context;
__global_reg(8) void **display_width_context;

// CRO file offset 0x40594.
extern "C" void battle_scene_lighting_capture_display_contexts()
{
    display_height_context=&cro_address_Battle_040978;
    display_width_context=&cro_address_Battle_04097c;
}

// CRO file offset 0x40678.
extern "C" void battle_scene_lighting_mark_initialized()
{
    scene_camera->initialized=initialized;
}

// CRO file offsets 0x40728 and 0x40744.
extern "C" void battle_scene_lighting_set_manager(void *manager)
{
    scene_camera->light_manager=manager;
}

extern "C" void battle_scene_lighting_set_main_light(Light *light)
{
    scene_camera->main_light=light;
}

// CRO file offset 0x40c18.
extern "C" void battle_scene_capture_render_display()
{
    display_width_context=&cro_address_Battle_040dac;
}
