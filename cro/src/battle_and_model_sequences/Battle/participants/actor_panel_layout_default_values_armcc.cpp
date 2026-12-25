#include "../../../Battle/presentation/scene_panel_armcc.cpp"

// CRO file offset 0x9fb1c. Capture the third layout option from the defaults.
extern "C" void battle_capture_actor_panel_layout_defaults(ScenePanelLayoutDefaults *layout, void *archive, const unsigned *defaults)
{
    layout->options[0] = defaults[223];
    layout->options[1] = defaults[224];
    layout->options[2] = defaults[225];
    layout->resource = archive;
    layout->tail = defaults[227];
}
