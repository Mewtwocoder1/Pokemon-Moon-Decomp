#include "../../../Battle/presentation/scene_panel_armcc.cpp"
__global_reg(2) SceneActorPanel *actor_panel;
__global_reg(4) SceneActorPanel *selected_panel;
__global_reg(5) unsigned selected_index;
__global_reg(1) SceneActorEntry *entry_base;
struct ActorChoiceArguments { unsigned button; unsigned selection; };

extern "C" __value_in_regs ActorChoiceArguments battle_actor_capture_live_panel_selection(unsigned button)
{
    ActorChoiceArguments args={button,actor_panel->selection};
    return args;
}

extern "C" void battle_actor_store_live_selection()
{
    selected_panel->selection=selected_index;
}

extern "C" void battle_actor_store_live_cursor_color(unsigned value)
{
    field<Byte>(selected_panel,440)=value;
}

extern "C" __value_in_regs ActorChoiceArguments battle_actor_capture_live_mode(unsigned button)
{
    ActorChoiceArguments args={button,actor_panel->mode};
    return args;
}
