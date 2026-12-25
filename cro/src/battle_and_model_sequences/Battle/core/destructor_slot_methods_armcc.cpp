#include "../../../Battle/presentation/scene_panel_armcc.cpp"

// CRO file offset 0xa2cf4.
extern "C" void battle_delete_command_slot_with_text(SceneCommandSlot *slot, void *initial_buffer)
{
    void *text = initial_buffer;
    const Byte *methods = cro_address_Battle_0a2d68;
    slot->methods = methods;
    if (text) {
        SceneActorResource *resource = static_cast<SceneActorResource *>(text);
        resource->methods->release(resource);
        slot->text_control = 0;
    }
    if (slot->helper) {
        SceneActorResource *resource = static_cast<SceneActorResource *>(slot->helper);
        resource->methods->release(resource);
        slot->helper = 0;
    }
    if (slot->child) {
        void *child = cro_target_Battle_rosterchilddtor_001b80(slot->child);
        __nop();
        __nop();
        cro_target_Battle_actorfree_000208(child);
        slot->child = 0;
    }
    cro_target_Battle_actorfree_000208(slot);
}
