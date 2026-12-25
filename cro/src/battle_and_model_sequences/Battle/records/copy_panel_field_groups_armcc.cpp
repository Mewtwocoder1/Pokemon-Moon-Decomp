#include "../../../Battle/notifications/responder_view_armcc.cpp"

// CRO file offsets 0xa6418 and 0xa641c. Initialize both copy panel channels.
extern "C" BattleCopyPanel *battle_initialize_copy_panel_channels(BattleCopyPanel *owner,
    void *empty_channel, const BattleCopyPanelConfiguration *configuration)
{
    if (!configuration->context)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    owner->primary_channel = empty_channel;
    owner->secondary_channel = empty_channel;
    cro_target_Battle_panelcopy_000490(&owner->context, configuration, 29);
    return owner;
}
