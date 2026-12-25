#include "../../../Battle/network/network_static_armcc.cpp"

// Live session header and initial identifier.
__global_reg(1) unsigned session_id;
__global_reg(4) NetworkSessionHeader *session;
__global_reg(5) unsigned reset_value;
__global_reg(7) NetworkPeerSelection *peer_selection;

// CRO file offsets 0xa9990–0xa99b4.
extern "C" void battle_network_store_session_limit(unsigned capacity)
{
    session->field_00f = capacity;
    session->field_00c = session_id;
    session->timing_active = reset_value;
    session->field_014 = reset_value;
    session->field_00e = reset_value;
    session->field_015 = reset_value;
    session->field_016 = reset_value;
    session->field_011 = reset_value;
}

// CRO file offset 0xa99c8.
extern "C" void battle_network_capture_peer_selection(unsigned char *peer_base)
{
    peer_selection = reinterpret_cast<NetworkPeerSelection *>(peer_base - 104);
}

// CRO file offsets 0xa99d0–0xa9a04.
extern "C" void battle_network_clear_peer_selection()
{
    session->mode = reset_value;
    peer_selection->count = reset_value;
    peer_selection->priority = reset_value;
    peer_selection->slots[0].active = reset_value;
    peer_selection->slots[1].active = reset_value;
    peer_selection->slots[2].active = reset_value;
    peer_selection->slots[3].active = reset_value;
}

// CRO file offset 0xa9b28.
extern "C" void battle_network_clear_trainer_flags(NetworkGlobalState *state)
{
    state->trainer_flags.words[0] = reset_value;
}
