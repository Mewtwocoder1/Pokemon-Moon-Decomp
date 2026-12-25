#include "../../../Battle/network/network_static_armcc.cpp"

// CRO file offset 0xa9a74. Initialize the network session and peer transfer records.
extern "C" void battle_initialize_network_peer_fields_at_0a9a74(NetworkGlobalState *storage, unsigned id, void *heap, NetworkSessionPartySource *party_source, unsigned empty, unsigned leader)
{
    NetworkGlobalState &state = *storage;
    state.header.session = heap;
    if (cro_target_Battle_connectionmanager_001cc0() &&
        cro_target_Battle_networkneedsinit_001cc8(cro_target_Battle_connectionmanager_001cc0())) {
        SharedNetGame *game = cro_target_Battle_allocatenetworkgame_000210(1056, state.header.session);
        if (game)
            game = cro_target_Battle_constructnetworkgame_000660(game);
        state.header.game = game;
        state.header.field_00f = cro_target_Battle_networkpeerlimit_001cd0(game);
    }
    state.header.field_00c = id;
    state.header.timing_active = empty;
    state.header.field_014 = empty;
    state.header.field_00e = empty;
    state.header.field_015 = empty;
    state.header.field_016 = empty;
    state.header.field_011 = empty;
    state.header.timing_id = -1;
    NetworkPeerSelection *peers = reinterpret_cast<NetworkPeerSelection *>(reinterpret_cast<uintptr_t>(&cro_address_Battle_0a9bdc) - 104);
    cro_address_Battle_0a9bdc = 0;
    state.header.mode = empty;
    peers->count = empty;
    peers->priority = empty;
    peers->leader = leader;
    peers->slots[0].active = empty;
    peers->slots[1].active = empty;
    peers->slots[2].active = empty;
    peers->slots[3].active = empty;
    state.local_record.pending = empty;
    state.local_record.slot = leader;
    state.local_record.capacity = 40;
    state.local_record.size = empty;
    state.local_record.command = empty;
    state.local_record.owner = &state;
    #pragma unroll(0)
    for (unsigned index = 0; index < 4; ++index) {
        NetworkTransferRecord &record = state.peer_records[index];
        record.pending = empty;
        record.slot = leader;
        record.capacity = 40;
        record.size = empty;
        record.command = empty;
        record.owner = &state;
        state.aux.peer_buffers[index] = cro_target_Battle_networkallocatebuffer_000798(1564, state.header.session);
    }
    cro_address_Battle_0a9bf0 = allocate_network_message(state.header.session);
    cro_address_Battle_0a9bf4 = allocate_network_message(state.header.session);
    state.trainer_flags.words[0] = empty;
    if (cro_target_Battle_errormanager_001898())
        cro_target_Battle_networkregistererror_001cd8(cro_target_Battle_errormanager_001898(), &cro_address_Battle_0a9bf8);
    cro_address_Battle_0a9bfc = &state;
    *reinterpret_cast<NetworkPeerSelection **>(reinterpret_cast<uintptr_t>(&cro_address_Battle_0a9bfc) - sizeof(void *)) = peers;
    #pragma unroll(0)
    for (unsigned index = 0; index < 4; ++index) {
        if (party_source->party[index] && cro_target_Battle_networkpartyvalid_000290(party_source->party[index])) {
            cro_target_Battle_serializeparty_000310(party_source->party[index], state.aux.peer_buffers[index]);
            state.aux.peer_ready.bytes[index] = 1;
        } else {
            state.aux.peer_ready.bytes[index] = empty;
        }
    }
    cro_address_Battle_0a9c00 = party_source;
}

// CRO file offset 0xa99dc. Initialize the network session and peer transfer records.
extern "C" void battle_initialize_network_peer_fields_at_0a99dc(NetworkGlobalState *storage, unsigned empty, unsigned leader, NetworkSessionPartySource *party_source, unsigned id, void *heap)
{
    NetworkGlobalState &state = *storage;
    state.header.session = heap;
    if (cro_target_Battle_connectionmanager_001cc0() &&
        cro_target_Battle_networkneedsinit_001cc8(cro_target_Battle_connectionmanager_001cc0())) {
        SharedNetGame *game = cro_target_Battle_allocatenetworkgame_000210(1056, state.header.session);
        if (game)
            game = cro_target_Battle_constructnetworkgame_000660(game);
        state.header.game = game;
        state.header.field_00f = cro_target_Battle_networkpeerlimit_001cd0(game);
    }
    state.header.field_00c = id;
    state.header.field_016 = empty;
    state.header.field_011 = empty;
    state.header.timing_id = -1;
    __schedule_barrier();
    NetworkPeerSelection *peers = reinterpret_cast<NetworkPeerSelection *>(reinterpret_cast<uintptr_t>(&cro_address_Battle_0a9bdc) - 104);
    cro_address_Battle_0a9bdc = 0;
    state.header.mode = empty;
    peers->count = empty;
    peers->leader = leader;
    state.local_record.pending = empty;
    state.local_record.slot = leader;
    state.local_record.capacity = 40;
    state.local_record.size = empty;
    state.local_record.command = empty;
    state.local_record.owner = &state;
    #pragma unroll(0)
    for (unsigned index = 0; index < 4; ++index) {
        NetworkTransferRecord &record = state.peer_records[index];
        record.pending = empty;
        record.slot = leader;
        record.capacity = 40;
        record.size = empty;
        record.command = empty;
        record.owner = &state;
        state.aux.peer_buffers[index] = cro_target_Battle_networkallocatebuffer_000798(1564, state.header.session);
    }
    cro_address_Battle_0a9bf0 = allocate_network_message(state.header.session);
    cro_address_Battle_0a9bf4 = allocate_network_message(state.header.session);
    state.trainer_flags.words[0] = empty;
    if (cro_target_Battle_errormanager_001898())
        cro_target_Battle_networkregistererror_001cd8(cro_target_Battle_errormanager_001898(), &cro_address_Battle_0a9bf8);
    cro_address_Battle_0a9bfc = &state;
    *reinterpret_cast<NetworkPeerSelection **>(reinterpret_cast<uintptr_t>(&cro_address_Battle_0a9bfc) - sizeof(void *)) = peers;
    #pragma unroll(0)
    for (unsigned index = 0; index < 4; ++index) {
        if (party_source->party[index] && cro_target_Battle_networkpartyvalid_000290(party_source->party[index])) {
            cro_target_Battle_serializeparty_000310(party_source->party[index], state.aux.peer_buffers[index]);
            state.aux.peer_ready.bytes[index] = 1;
        } else {
            state.aux.peer_ready.bytes[index] = empty;
        }
    }
    cro_address_Battle_0a9c00 = party_source;
}
