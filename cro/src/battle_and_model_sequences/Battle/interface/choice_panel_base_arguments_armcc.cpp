#include "../../../Battle/presentation/scene_panel_armcc.cpp"

// CRO file offset 0x9db64. Read the choice scene context for the base initializer.
extern "C" void battle_initialize_choice_panel_base(SceneChoicePanel *view, ScenePanelTextDefaults *text, ScenePanelLayoutDefaults *layout)
{
    cro_target_Battle_choiceinitialize_001488(view, view->context, 0, 32, text, 1, layout, 1, view->layout_id, view->archive_id, 0, 8);
}
