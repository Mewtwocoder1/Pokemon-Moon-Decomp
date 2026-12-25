#include "../../../Battle/presentation/scene_phase_armcc.cpp"
__global_reg(3) BattleRenderScene *render_scene;
__global_reg(2) unsigned char *render_configuration;
__global_reg(1) void **render_setup_slot;
__global_reg(5) unsigned pending;

extern "C" void battle_scene_store_live_render_link(BattleRenderLink *link)
{
    render_scene->link=link;
}

extern "C" void battle_scene_store_live_render_setup(void *setup)
{
    render_scene->render_setup=setup;
}

extern "C" void battle_scene_capture_live_render_setup_slot()
{
    render_setup_slot=&render_scene->render_setup;
}

extern "C" void battle_scene_initialize_live_render_state()
{
    render_scene->pending=pending;
}

extern "C" void battle_scene_initialize_live_configuration_mode()
{
    render_configuration[84]=pending;
}

extern "C" void battle_scene_initialize_live_configuration_enabled(unsigned enabled)
{
    render_configuration[85]=enabled;
}
