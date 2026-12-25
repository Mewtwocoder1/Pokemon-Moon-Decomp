#include "../../../Battle/presentation/scene_panel_armcc.cpp"

// CRO file offset 0xa19a0. Initialize the position panel resource and phase fields.
extern "C" ScenePositionPanel *battle_initialize_position_panel_fields(ScenePositionPanel *view, const ScenePositionPanelRequest *configuration)
{
    ScenePanelContext *context = configuration->context;
    ScenePositionPanel *owner = cro_target_Battle_positionbasector_000758(view, context, context->parameter, context->parameter);
    const Byte *methods = cro_address_Battle_0a1cbc;
    owner->methods = methods;
    owner->secondary_methods = methods + 100;
    ScenePositionPanelRequest *request = &owner->configuration;
    __schedule_barrier();
    request->type = 0;
    request->selection_id = 0;
    request->alternate_id = 0;
    request->variant = 0;
    request->appearance = 0;
    request->appearance_variant = 0;
    owner->position[0] = 0.0f;
    owner->position[1] = 0.0f;
    owner->position[2] = 0.0f;
    owner->first_resource = 0;
    owner->second_resource = 0;
    owner->active = 0;
    owner->animation = 65535;
    if (!configuration->context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->message_context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->archive_resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->text_buffer)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->icon_context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    owner->phase = 0;
    cro_target_Battle_selectioncopy_000490(&owner->configuration, configuration, 54);
    const unsigned *defaults = cro_address_Battle_0a1cc8;
    ScenePanelTextDefaults text;
    text.resource = owner->configuration.archive_resource;
    text.options[0] = defaults[22];
    text.options[1] = defaults[23];
    ScenePanelLayoutDefaults layout;
    layout.options[0] = defaults[24];
    layout.options[1] = defaults[25];
    layout.options[2] = defaults[26];
    layout.resource = owner->configuration.archive_resource;
    layout.tail = defaults[28];
    cro_target_Battle_positioninitialize_001488(owner, owner->configuration.context, 0, 32, &text, 1, &layout, 1,
        owner->configuration.layout_id, owner->configuration.archive_id, 0, 8);
    void *handle = cro_target_Battle_positionlayout_000d90(owner);
    if (!handle)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *archive = cro_target_Battle_positionarchive_000650(owner, 0);
    if (!archive)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    owner->first_resource = cro_target_Battle_panelloadentry_000550(archive, 28);
    owner->second_resource = cro_target_Battle_panelloadentry_000550(archive, 27);
    cro_target_Battle_panelanimate_0004c8(handle, 0, 23, 1, 1);
    const unsigned move = owner->configuration.selection_id;
    union Scratch {
        ScenePositionLookup types[31];
        unsigned icons[18];
        unsigned variants[3];
    } scratch;
    if (owner->configuration.use_alternate) {
        cro_target_Battle_rosterformatmove_001b88(handle, 0, move);
        cro_target_Battle_choicedetailbind_001580(handle, cro_target_Battle_navigationtextentry_001b30(archive, 16), 2);
        cro_target_Battle_panelanimate_0004c8(handle, 0, 22, 1, 1);
        if (!owner->configuration.alternate_context)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_positionprepare_001c08(handle, 0, owner->configuration.alternate_context, 0, 0);
        cro_target_Battle_choicedetailbind_001580(handle, cro_target_Battle_navigationtextentry_001b30(archive, 29), 3);
        unsigned type = cro_target_Battle_positionlookup_0003c0(owner->configuration.alternate_id);
        cro_target_Battle_selectioncopy_000490(scratch.types, cro_address_Battle_0a1ccc, 248);
        unsigned value = ~0u;
        for (unsigned index = 0; index < 31; ++index) {
            if (scratch.types[index].key == type) {
                value = scratch.types[index].value;
                break;
            }
        }
        void *caption = cro_target_Battle_navigationtextentry_001b30(archive, 35);
        if (!caption)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        if (value != ~0u)
            cro_target_Battle_positioncaption_001ad8(owner, caption, value);
        else {
            static const unsigned short empty[2] = {0, 0};
            cro_target_Battle_positiontext_001c18(handle, caption, empty);
        }
    } else {
        cro_target_Battle_rosterformatmove_001b88(handle, 0, move);
        cro_target_Battle_choicedetailbind_001580(handle, cro_target_Battle_navigationtextentry_001b30(archive, 16), 2);
        cro_target_Battle_panelanimate_0004c8(handle, 0, 21, 1, 1);
    }
    cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 18), 9);
    cro_target_Battle_positionnumber_001c10(owner, cro_target_Battle_navigationtextentry_001b30(archive, 20), 12, configuration->appearance, 2, 0, 0, 0);
    cro_target_Battle_positionnumber_001c10(owner, cro_target_Battle_navigationtextentry_001b30(archive, 22), 12, configuration->appearance_variant, 2, 0, 0, 0);
    cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 2), 34);
    scratch.variants[0] = defaults[0];
    scratch.variants[1] = defaults[1];
    scratch.variants[2] = defaults[2];
    if (owner->configuration.variant >= 3)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_panelanimate_0004c8(handle, 0, scratch.variants[owner->configuration.variant], 1, 1);
    cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 4), 35);
    if (configuration->resource > 1)
        cro_target_Battle_positionnumber_001c10(owner, cro_target_Battle_navigationtextentry_001b30(archive, 8), 13, configuration->resource, 3, 0, 0, 0);
    else
        cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 8), 86);
    cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 6), 36);
    if (configuration->detail > 0 && cro_target_Battle_positionspecial_000398(owner->configuration.selection_id) != 1)
        cro_target_Battle_positionnumber_001c10(owner, cro_target_Battle_navigationtextentry_001b30(archive, 10), 13, configuration->detail, 3, 0, 0, 0);
    else
        cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 10), 86);
    cro_target_Battle_positiontextbuffer_001c20(owner, cro_target_Battle_navigationtextentry_001b30(archive, 12), configuration->text_buffer);
    if (!owner->configuration.use_alternate) {
        cro_target_Battle_selectioncopy_000490(scratch.icons, cro_address_Battle_0a2038, 72);
        if (configuration->type >= 18)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_panelanimate_0004c8(handle, 0, scratch.icons[configuration->type], 1, 1);
    }
    void *panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    void *entry = cro_target_Battle_panelentry_000658(archive, 26);
    if (!entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *icon = cro_target_Battle_rostericon_000530(archive, entry, 43, panel);
    cro_target_Battle_positionicon_001618(owner->configuration.icon_context, configuration->type, icon);
    cro_target_Battle_positionattach_0014b0(owner, &owner->secondary_methods);
    cro_target_Battle_positionvisibility_001468(owner, 0);
    return owner;
}
