#include "../../../Battle/presentation/scene_panel_armcc.cpp"

// CRO file offset 0x9aedc. Shared zero initialization of panel element pointers.
extern "C" SceneSelectionPanel *battle_construct_selection_panel_typed_capture_forward(SceneSelectionPanel *incoming_panel, const SceneSelectionPanelConfiguration *incoming_configuration)
{
    SceneSelectionPanel * panel = incoming_panel;
    __schedule_barrier();
    const SceneSelectionPanelConfiguration * configuration = incoming_configuration;
    __schedule_barrier();
    ScenePanelContext *context = configuration->context;
    SceneSelectionPanel *owner = cro_target_Battle_selectionpanelbasector_000758(panel, context, context->parameter, context->parameter);
    const Byte *methods = cro_address_Battle_09b038;
    owner->methods = methods;
    owner->secondary_methods = methods + 104;
    SceneSelectionPanelConfiguration *stored = &field<SceneSelectionPanelConfiguration>(owner, 132);
    stored->context = 0;
    stored->archive_context = 0;
    stored->listener = 0;
    stored->resource = 0;
    stored->parameters[0] = 0;
    stored->parameters[3] = 0;
    stored->parameters[4] = 0;
    stored->option = 0;
    stored->parameters[5] = 1;
    cro_target_Battle_selectionpanelfill_076000(&stored->parameters[1], ~0u);
    if (!configuration->context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->archive_context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->parameters[3])
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->parameters[4])
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->parameters[0])
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    owner->initialized = 0;
    owner->helper_phase = 0;
    owner->elements[0] = 0;
    owner->elements[1] = 0;
    owner->phase = 0;
    owner->helper = 0;
    cro_target_Battle_selectioncopy_000490(stored, configuration, 41);
    return owner;
}
