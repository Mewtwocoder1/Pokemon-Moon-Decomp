#include "../../../Battle/network/network_static_armcc.cpp"
extern "C" unsigned battle_read_network_transfer_mode(const void *state);
extern "C" unsigned battle_read_network_peer_active(const void *peer);

extern "C" unsigned battle_poll_network_peer_transfers_access_variant_95()
{
    NetworkGlobalState &state = cro_address_Battle_0ab1d0;
    if (battle_read_network_transfer_mode(&state) != 2) {
        cro_target_Battle_networkassert_000188(0, 0, 0, 0);
        return 0;
    }
    if (!state.header.game)
        return 1;
    const unsigned char *aux = reinterpret_cast<const unsigned char *>(&state) + 30720;
    __schedule_barrier();
    __schedule_barrier();
    const NetworkPeerSlot *peers = reinterpret_cast<const NetworkPeerSlot *>(aux + 260);
    __schedule_barrier();
    unsigned ready = 1;
    __schedule_barrier();
    unsigned i = 0;
    do {
        if (i < 4 && battle_read_network_peer_active(&peers[i]) &&
            !cro_target_Battle_receivetransfer_0651a4(&state.peer_records[i], state.header.game, 5))
            ready = false;
        ++i;
    } while (i < 4);
    return ready;
}
