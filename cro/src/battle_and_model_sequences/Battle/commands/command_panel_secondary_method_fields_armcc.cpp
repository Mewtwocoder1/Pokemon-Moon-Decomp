#include "../../../Battle/presentation/scene_panel_armcc.cpp"

// CRO file offset 0xa3350.
extern "C" void battle_delete_command_panel_method_fields(SceneCommandPanel *view)
{
    const Byte *methods = cro_address_Battle_0a33ac;
    unsigned index = 0;
    const unsigned zero = 0;
    view->methods = methods;
    view->secondary_methods = methods + 108;
    for (; index < 4; ++index) {
        unsigned char *slot = reinterpret_cast<unsigned char *>(view) + index * 4;
        SceneActorResource *resource = field<SceneActorResource *>(slot,368);
        if (resource) {
            resource->methods->release(resource);
            field<SceneActorResource *>(slot,368) = reinterpret_cast<SceneActorResource *>(zero);
        }
    }
    cro_target_Battle_commandcleanup_001448(view);
    __nop();
    cro_target_Battle_commandcleanupdraw_001450(view);
    __nop();
    SceneCommandPanel *owner = cro_target_Battle_commandbasedtor_001460(view);
    __nop();
    cro_target_Battle_actorfree_000208(owner);
}

// CRO file offset 0xa33cc.
extern "C" SceneCommandPanel * battle_destroy_command_panel_method_fields(SceneCommandPanel *view)
{
    const Byte *methods = cro_address_Battle_0a341c;
    unsigned index = 0;
    const unsigned zero = 0;
    view->methods = methods;
    view->secondary_methods = methods + 108;
    for (; index < 4; ++index) {
        unsigned char *slot = reinterpret_cast<unsigned char *>(view) + index * 4;
        SceneActorResource *resource = field<SceneActorResource *>(slot,368);
        if (resource) {
            resource->methods->release(resource);
            field<SceneActorResource *>(slot,368) = reinterpret_cast<SceneActorResource *>(zero);
        }
    }
    cro_target_Battle_commandcleanup_001448(view);
    __nop();
    cro_target_Battle_commandcleanupdraw_001450(view);
    return cro_target_Battle_commandbasedtor_001460(view);
}
