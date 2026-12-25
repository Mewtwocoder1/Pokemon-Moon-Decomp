#include "../../../Battle/presentation/scene_phase_armcc.cpp"
__global_reg(3) BattleRenderScene *render_scene;
__global_reg(2) unsigned enabled;

// CRO file offset 0x40574.
extern "C" void battle_scene_mark_render_ready()
{
    render_scene->ready=enabled;
}
