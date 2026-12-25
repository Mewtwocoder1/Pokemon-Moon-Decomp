#include "../../../Battle/presentation/scene_panel_armcc.cpp"
__global_reg(2) SceneRosterPanel *roster_panel;
__global_reg(3) unsigned roster_default;

// CRO file offset 0x9da54. Initialize the roster state after validating configuration.
extern "C" void battle_roster_panel_initialize_live_defaults()
{
    roster_panel->animation_phase = roster_default;
    roster_panel->preference = roster_default;
    roster_panel->entry = reinterpret_cast<void *>(roster_default);
    roster_panel->secondary_number_context = reinterpret_cast<void *>(roster_default);
    roster_panel->first_result = reinterpret_cast<void *>(roster_default);
    roster_panel->overlay = reinterpret_cast<void *>(roster_default);
    roster_panel->controller = reinterpret_cast<SceneRosterController *>(roster_default);
    roster_panel->selection_phase = roster_default;
    roster_panel->panel_element = reinterpret_cast<void *>(roster_default);
    roster_panel->control_helper = reinterpret_cast<void *>(roster_default);
    roster_panel->helper = reinterpret_cast<void *>(roster_default);
    roster_panel->icon = reinterpret_cast<void *>(roster_default);
    roster_panel->number_context = reinterpret_cast<void *>(roster_default);
    roster_panel->active = roster_default;
    roster_panel->selection_ready = roster_default;
    roster_panel->phase = roster_default;
    roster_panel->icons[0] = reinterpret_cast<void *>(roster_default);
    roster_panel->icons[1] = reinterpret_cast<void *>(roster_default);
    roster_panel->second_result = reinterpret_cast<void *>(roster_default);
    roster_panel->empty_text = reinterpret_cast<void *>(roster_default);
}
