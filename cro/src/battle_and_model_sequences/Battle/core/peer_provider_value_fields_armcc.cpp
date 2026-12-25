#include "../../../Battle/notifications/event_frames_armcc.cpp"

// CRO file offset 0x88088. Read the active group flag before choosing the provider value.
extern "C" unsigned battle_select_active_peer_provider_value(const Byte *record, const Byte *group, unsigned provider_value)
{
    if (group[104])
        return provider_value;
    return field<Byte>(record, 0x1774) ? reinterpret_cast<unsigned>(record) : 0;
}
