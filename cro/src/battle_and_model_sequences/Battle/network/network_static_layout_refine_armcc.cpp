#include "../../../Battle/network/network_static_armcc.cpp"

// CRO file offset 0xe2598. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_initialize_network_state_layout_fields_0e2598()
{
    cro_address_Battle_0e2944 = 0.69813174f;
    __schedule_barrier();
    NetworkGlobalState &state = cro_address_Battle_0e2940;
    __schedule_barrier();
    volatile NetworkSessionHeader &header = state.header;
    __schedule_barrier();
    header.game = 0;
    header.session = 0;
    header.local_id = 0;
    header.field_009 = 0;
    header.field_00a = 0;
    header.field_00b = 0;
    header.field_00c = 0;
    header.field_00e = 0;
    header.field_00f = 0;
    header.field_010 = 0;
    header.field_011 = 0;
    header.field_012 = 0;
    header.timing_active = 0;
    header.field_014 = 0;
    header.field_015 = 0;
    header.field_016 = 0;
    header.mode = 0;
    header.field_018 = 0;
    header.timing_id = 0;
    cro_target_Battle_networkclear_000628(state.trainers, sizeof(state.trainers));
    volatile NetworkTrainerFlags &flags = state.trainer_flags;
    flags.words[0] = 0;
    flags.words[1] = 0;
    flags.words[2] = 0;
    flags.words[3] = 0;
    flags.words[4] = 0;
    volatile NetworkTransferRecord &record = state.local_record;
    __schedule_barrier();
    record.pending = 0;
    record.slot = 4;
    record.capacity = 40;
    record.size = 0;
    record.command = 0;
    cro_target_Battle_networkarrayctor_000238(cro_address_Battle_0e294c, cro_address_Battle_0e2948, sizeof(NetworkTransferRecord), 4);

    // The relocation binds an interior address in the auxiliary state.
    struct AuxiliaryPrefix {
        unsigned char reserved[200];
        NetworkAuxState aux;
    };
    const uintptr_t anchor = reinterpret_cast<uintptr_t>(cro_address_Battle_0e2950);
    const uintptr_t next_word = anchor + sizeof(unsigned);
    volatile AuxiliaryPrefix *prefix = reinterpret_cast<volatile AuxiliaryPrefix *>(next_word - 252);
    __schedule_barrier();
    volatile NetworkAuxState *aux = &prefix->aux;
    volatile unsigned *fields = prefix->aux.fields;
    fields[0] = 0;
    fields[1] = 0;
    fields[2] = 0;
    fields[3] = 0;
    fields[4] = 0;
    fields[5] = 0;
    fields[6] = 0;
    fields[7] = 0;
    fields[8] = 0;
    fields[9] = 0;
    fields[10] = 0;
    fields[11] = 0;
    fields[12] = 0;
    fields[13] = 0;
    fields[14] = 0;
    aux->field_048 = 0;
    aux->field_049 = 0;
    aux->peer_limit = 4;
    aux->peers[0].active = 0;
    aux->peers[1].active = 0;
    aux->peers[2].active = 0;
    aux->peers[3].active = 0;
    volatile NetworkGameOwner &owner = aux->owner;
    const unsigned char *methods = cro_address_Battle_0e2954;
    owner.primary_methods = methods;
    owner.secondary_methods = methods + 28;
    owner.third_methods = methods + 40;
    owner.mode = 0;
    owner.field_010 = 0;
    owner.field_014 = 0;
    owner.game = 0;
    owner.field_01c = 0;
    owner.field_020 = 0;
    owner.field_024 = 0;
    owner.field_028 = 0;
    owner.field_038 = 0;
    const unsigned zero_time[2] = {0, 0};
    __builtin_memcpy(&const_cast<NetworkGameOwner &>(owner).time, zero_time, sizeof(zero_time));
    aux->peer_buffers[0] = 0;
    aux->peer_buffers[1] = 0;
    aux->peer_buffers[2] = 0;
    aux->peer_buffers[3] = 0;
    aux->peer_ready.word = 0;
    aux->field_0a4 = 0;
    aux->receive_buffer = 0;
    aux->send_buffer = 0;
    aux->field_0b0 = 0;
    cro_target_Battle_networkatexit_001f70(&cro_address_Battle_0e2940_for_exit, cro_address_Battle_0e295c, cro_address_Battle_0e2958);
    initialize_scenegraph_inheritance();
}

// CRO file offset 0xa9944. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_initialize_live_network_session_layout_fields_0a9944(unsigned id, void *heap, NetworkSessionPartySource *party_source)
{
    NetworkGlobalState &state = cro_address_Battle_0a9bd8;
    __schedule_barrier();
    state.header.session = heap;
    __schedule_barrier();
    if (cro_target_Battle_connectionmanager_001cc0() &&
        cro_target_Battle_networkneedsinit_001cc8(cro_target_Battle_connectionmanager_001cc0())) {
        SharedNetGame *game = cro_target_Battle_allocatenetworkgame_000210(1056, state.header.session);
        if (game)
            game = cro_target_Battle_constructnetworkgame_000660(game);
        state.header.game = game;
        state.header.field_00f = cro_target_Battle_networkpeerlimit_001cd0(game);
    }
    state.header.field_00c = id;
    state.header.timing_active = 0;
    __schedule_barrier();
    state.header.field_014 = 0;
    state.header.field_00e = 0;
    state.header.field_015 = 0;
    state.header.field_016 = 0;
    state.header.field_011 = 0;
    state.header.timing_id = -1;
    NetworkPeerSelection *peers = reinterpret_cast<NetworkPeerSelection *>(reinterpret_cast<uintptr_t>(&cro_address_Battle_0a9bdc) - 104);
    cro_address_Battle_0a9bdc = 0;
    state.header.mode = 0;
    peers->count = 0;
    peers->priority = 0;
    peers->leader = 4;
    peers->slots[0].active = 0;
    peers->slots[1].active = 0;
    peers->slots[2].active = 0;
    peers->slots[3].active = 0;
    state.local_record.pending = 0;
    state.local_record.slot = 4;
    state.local_record.capacity = 40;
    state.local_record.size = 0;
    state.local_record.command = 0;
    state.local_record.owner = &state;
    #pragma unroll(0)
    for (unsigned index = 0; index < 4; ++index) {
        NetworkTransferRecord &record = state.peer_records[index];
        record.pending = 0;
        record.slot = 4;
        record.capacity = 40;
        record.size = 0;
        record.command = 0;
        record.owner = &state;
        state.aux.peer_buffers[index] = cro_target_Battle_networkallocatebuffer_000798(1564, state.header.session);
    }
    cro_address_Battle_0a9bf0 = allocate_network_message(state.header.session);
    cro_address_Battle_0a9bf4 = allocate_network_message(state.header.session);
    state.trainer_flags.words[0] = 0;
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
            state.aux.peer_ready.bytes[index] = 0;
        }
    }
    cro_address_Battle_0a9c00 = party_source;
}

// CRO file offset 0xaadb8. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_update_network_migration_layout_capture_0aadb8(NetworkMigrationListener * incoming_listener)
{
    NetworkMigrationListener * listener = incoming_listener;
    __schedule_barrier();
    if (listener->phase == 0) {
        if (listener->requested != listener->completed)
            listener->phase = 1;
        return;
    }
    if (listener->phase == 1) {
        const unsigned delay = listener->delay++;
        if (delay > 100) {
            listener->phase = 2;
            listener->delay = 0;
            cro_target_Battle_networktimingstart_001848(listener->timer_game, listener->completed + 54);
            __nop();
            __nop();
            listener->started = cro_target_Battle_networksystemtick_000688() * 0x3e93LL;
        }
        return;
    }
    if (listener->phase != 2)
        return;
    if (listener->dummy_sends != listener->requested) {
        cro_target_Battle_networkdummysend_001d70();
        ++listener->dummy_sends;
    }
    const bool ended = cro_target_Battle_networktimingend_001850(listener->timer_game, listener->completed + 54) != 0;
    __nop();
    if (ended) {
        ++listener->completed;
        listener->phase = 0;
        for (unsigned i = 0; i < 4; ++i) {
            const bool disconnected = cro_target_Battle_peerdisconnected_001d68(listener->state->header.game, i) != 0;
            __nop();
            if (disconnected && i < 4)
                listener->peers->slots[i].active = 0;
        }
        listener->peers->leader = 4;
        choose_network_leader(*listener->peers);
        const unsigned leader = listener->peers->leader;
        listener->state->header.field_00b = leader;
        if (leader == 4)
            listener->failed = 1;
    } else {
        __nop();
        const int64_t now = cro_target_Battle_networksystemtick_000688() * 0x3e93LL;
        if (now - listener->started > 60000) {
            const bool online = cro_target_Battle_networkmode_001d08() == 2;
            __nop();
            if (!online)
                return;
            const bool manager = cro_target_Battle_errormanager_001898() != 0;
            __nop();
            if (manager)
                report_network_migration_error();
        }
    }
}
