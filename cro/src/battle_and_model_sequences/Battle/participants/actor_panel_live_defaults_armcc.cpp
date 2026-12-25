#include "../../../Battle/presentation/scene_panel_armcc.cpp"
__global_reg(1) SceneActorPanel *actor_panel;
__global_reg(3) unsigned default_value;
__global_reg(4) unsigned enabled;

// CRO file offset 0xa15a0.
extern "C" void battle_actor_panel_initialize_live_defaults()
{
    actor_panel->buttons[0]=reinterpret_cast<SceneActorButton *>(default_value);
    actor_panel->buttons[1]=reinterpret_cast<SceneActorButton *>(default_value);
    actor_panel->helper=reinterpret_cast<void *>(default_value);
    actor_panel->archive=reinterpret_cast<void *>(default_value);
    actor_panel->icon_helper=reinterpret_cast<void *>(default_value);
    actor_panel->active_button=reinterpret_cast<SceneActorButton *>(default_value);
    actor_panel->phase=default_value;
    field<Byte>(actor_panel,440)=enabled;
    actor_panel->pane_mode=enabled;
    actor_panel->selection=default_value;
    actor_panel->preferred=enabled;
}
