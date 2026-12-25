#include "../../../Battle/network/network_static_armcc.cpp"

// CRO file offset 0xa9fc8. Check the fourth peer's active flag.
extern "C" int battle_find_active_network_peer(const NetworkPeerSlot *peers, unsigned id)
{
    if (peers[0].active && peers[0].id == id)
        return 0;
    if (peers[1].active && peers[1].id == id)
        return 1;
    if (peers[2].active && peers[2].id == id)
        return 2;
    if (peers[3].active && peers[3].id == id)
        return 3;
    return -1;
}
