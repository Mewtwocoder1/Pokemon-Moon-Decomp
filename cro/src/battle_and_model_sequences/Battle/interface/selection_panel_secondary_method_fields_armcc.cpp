#include "../../../Battle/presentation/scene_panel_armcc.cpp"

// CRO file offset 0x9b05c.
extern "C" void battle_delete_selection_panel_method_fields(void *helper, SceneSelectionPanel *panel)
{
    const Byte *methods = cro_address_Battle_09b0c8;
    unsigned index = 0;
    panel->methods = methods;
    panel->secondary_methods = methods + 104;
    if (helper) {
        scene_virtual<SceneObjectTick>(helper,4)(helper);
        panel->helper = 0;
    }
    for (; index < 2; ++index) {
        unsigned char *slot = reinterpret_cast<unsigned char *>(panel) + index * 4;
        if (field<void *>(slot,184)) {
            cro_target_Battle_panelfree_000208(field<void *>(slot,184));
            field<void *>(slot,184) = 0;
        }
    }
    cro_target_Battle_selectionpanelcleanup_001448(panel);
    __nop();
    cro_target_Battle_selectionpanelcleanupdraw_001450(panel);
    __nop();
    SceneSelectionPanel *base = cro_target_Battle_selectionpanelbasedtor_001460(panel);
    __nop();
    cro_target_Battle_panelfree_000208(base);
}

// CRO file offset 0x9b0ec.
extern "C" void battle_destroy_selection_panel_method_fields(SceneSelectionPanel *panel)
{
    const Byte *methods = cro_address_Battle_09b14c;
    void *helper = panel->helper;
    unsigned index = 0;
    panel->methods = methods;
    panel->secondary_methods = methods + 104;
    if (helper) {
        scene_virtual<SceneObjectTick>(helper,4)(helper);
        panel->helper = 0;
    }
    for (; index < 2; ++index) {
        unsigned char *slot = reinterpret_cast<unsigned char *>(panel) + index * 4;
        if (field<void *>(slot,184)) {
            cro_target_Battle_panelfree_000208(field<void *>(slot,184));
            field<void *>(slot,184) = 0;
        }
    }
    cro_target_Battle_selectionpanelcleanup_001448(panel);
    __nop();
    cro_target_Battle_selectionpanelcleanupdraw_001450(panel);
    cro_target_Battle_selectionpanelbasedtor_001460(panel);
}
