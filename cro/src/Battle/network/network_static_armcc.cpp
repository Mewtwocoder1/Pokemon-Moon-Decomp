// Shared network state, reconstructed from loader-bound globals in Battle.cro.
#include <stdint.h>
#include <stddef.h>

#define dag_inheritance_guard cro_address_Battle_0e2960
#define dag_hash_guard cro_address_Battle_0e2968
#define dag_hash cro_address_Battle_0e296c
#define dag_hash_for_inheritance cro_address_Battle_0e296c_for_inheritance
#define dag_inheritance cro_address_Battle_0e2980
#define resource_inheritance_guard cro_address_Battle_0e2984
#define resource_hash_guard cro_address_Battle_0e2988
#define resource_hash cro_address_Battle_0e298c
#define resource_hash_for_inheritance cro_address_Battle_0e298c_for_inheritance
#define resource_inheritance cro_address_Battle_0e29ac
#define animation_inheritance_guard cro_address_Battle_0e29b0
#define animation_hash_guard cro_address_Battle_0e29b4
#define animation_hash cro_address_Battle_0e29b8
#define animation_hash_for_inheritance cro_address_Battle_0e29b8_for_inheritance
#define animation_inheritance cro_address_Battle_0e2a40
#define guard_acquire cro_target_Battle_guardacquire_000948
#define guard_release cro_target_Battle_guardrelease_000950
#define generate_inheritance cro_target_Battle_generateinheritance_001f78
#include "../../scenegraph_initializer.hpp"

struct SharedNetGame;
struct SharedNetGameMethods {
    void (*reserved)(SharedNetGame *);
    void (*destroy)(SharedNetGame *);
};
struct SharedNetGame {
    const SharedNetGameMethods *methods;
};

struct NetworkSessionHeader {
    SharedNetGame *game;
    void *session;
    unsigned char local_id;
    unsigned char field_009;
    unsigned char field_00a;
    unsigned char field_00b;
    unsigned short field_00c;
    unsigned char field_00e;
    unsigned char field_00f;
    unsigned char field_010;
    unsigned char field_011;
    unsigned char field_012;
    unsigned char timing_active;
    unsigned char field_014;
    unsigned char field_015;
    unsigned char field_016;
    unsigned char mode;
    unsigned field_018;
    int timing_id;
};

struct NetworkTrainerPacket {
    unsigned char data[186];
    unsigned char slot;
    unsigned char reserved[5];
};

union NetworkTrainerFlags {
    unsigned words[5];
    unsigned char bytes[20];
};

struct NetworkGlobalState;
struct NetworkTransferRecord {
    unsigned char data[6000];
    unsigned short size;
    unsigned short command;
    unsigned char pending;
    unsigned char reserved_1775[3];
    unsigned capacity;
    unsigned char slot;
    unsigned char reserved_177d[3];
    NetworkGlobalState *owner;
};

struct NetworkPeerSlot {
    unsigned char id;
    unsigned char field_001;
    unsigned char active;
};

struct NetworkGameOwner {
    const unsigned char *primary_methods;
    const unsigned char *secondary_methods;
    const unsigned char *third_methods;
    unsigned char mode;
    unsigned field_010;
    unsigned field_014;
    SharedNetGame *game;
    unsigned field_01c;
    unsigned field_020;
    unsigned field_024;
    unsigned field_028;
    unsigned field_02c;
    struct { unsigned low, high; } time;
    unsigned field_038;
    unsigned field_03c;
};

struct NetworkAuxState {
    unsigned fields[15];
    NetworkPeerSlot peers[4];
    unsigned char field_048;
    unsigned char field_049;
    unsigned char peer_limit;
    unsigned char reserved_04b[5];
    NetworkGameOwner owner;
    void *peer_buffers[4];
    union {
        unsigned word;
        unsigned char bytes[4];
    } peer_ready;
    unsigned char field_0a4;
    void *receive_buffer;
    void *send_buffer;
    void *field_0b0;
};

struct NetworkGlobalState {
    NetworkSessionHeader header;
    NetworkTrainerPacket trainers[4];
    NetworkTrainerFlags trainer_flags;
    NetworkTransferRecord local_record;
    NetworkTransferRecord peer_records[4];
    NetworkAuxState aux;
};

typedef char NetworkTransferSize[(sizeof(NetworkTransferRecord) == 6020) ? 1 : -1];
typedef char NetworkOwnerOffset[(offsetof(NetworkGlobalState, aux.owner) == 31000) ? 1 : -1];
typedef char NetworkBuffersOffset[(offsetof(NetworkGlobalState, aux.peer_buffers) == 31064) ? 1 : -1];
typedef void (*NetworkTransferConstructor)(NetworkTransferRecord *);
typedef void (*NetworkGlobalDestructor)(NetworkGlobalState *);

extern "C" float cro_address_Battle_0e2944;
extern "C" NetworkGlobalState cro_address_Battle_0e2940;
extern "C" NetworkTransferRecord cro_address_Battle_0e294c[4];
extern "C" unsigned char cro_address_Battle_0e2950[];
extern "C" NetworkGlobalState cro_address_Battle_0e2940_for_exit;
extern "C" const unsigned char cro_address_Battle_0e2954[];
extern "C" void cro_address_Battle_0e2948(NetworkTransferRecord *);
extern "C" void cro_address_Battle_0e295c(NetworkGlobalState *);
extern "C" const unsigned char cro_address_Battle_0e2958[];
extern "C" void cro_target_Battle_networkclear_000628(void *, unsigned);
extern "C" void cro_target_Battle_networkarrayctor_000238(NetworkTransferRecord *, NetworkTransferConstructor, unsigned, unsigned);
extern "C" void cro_target_Battle_networkatexit_001f70(NetworkGlobalState *, NetworkGlobalDestructor, const void *);

// CRO file offset 0xe2598. Initialize the shared network state and its inheritance records.
extern "C" void battle_initialize_network_state()
{
    cro_address_Battle_0e2944 = 0.69813174f;
    NetworkGlobalState &state = cro_address_Battle_0e2940;
    volatile NetworkSessionHeader &header = state.header;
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

// CRO file offset 0xa9d38. Reset the transfer record's control fields.
extern "C" NetworkTransferRecord *battle_initialize_network_transfer(NetworkTransferRecord *record)
{
    const unsigned offset = offsetof(NetworkTransferRecord, pending);
    const unsigned slots = 4;
    __schedule_barrier();
    const unsigned slot_offset = offset | (slots << 1);
    const unsigned capacity_offset = offset + slots;
    volatile unsigned char *base = reinterpret_cast<volatile unsigned char *>(record);
    base[offset] = 0;
    base[slot_offset] = slots;
    *reinterpret_cast<volatile unsigned *>(base + capacity_offset) = 40;
    record->size = 0;
    record->command = 0;
    return record;
}

extern "C" void cro_target_Battle_networkclose_0006c8(SharedNetGame *);
extern "C" void cro_target_Battle_networkfree_000208(void *);
extern "C" const unsigned char cro_address_Battle_0ab2dc[];
extern "C" const unsigned char cro_address_Battle_0ab0c8[];

static __forceinline void close_network_game(SharedNetGame *&game)
{
    if (game) {
        cro_target_Battle_networkclose_0006c8(game);
        if (game) {
            game->methods->destroy(game);
            game = 0;
        }
    }
}

static __forceinline void restore_network_methods(NetworkGameOwner *owner, const unsigned char *methods)
{
    struct MethodTables {
        const unsigned char *primary;
        const unsigned char *secondary;
        const unsigned char *third;
    };
    const unsigned char *primary = methods;
    const unsigned char *secondary = primary + 28;
    __schedule_barrier();
    const unsigned char *third = secondary + 12;
    const MethodTables tables = {primary, secondary, third};
    __builtin_memcpy(owner, &tables, sizeof(tables));
}

// CRO file offset 0xab284. Release the global network game's owned session.
extern "C" NetworkGlobalState *battle_destroy_network_state(NetworkGlobalState *state)
{
    NetworkGameOwner *owner = &state->aux.owner;
    restore_network_methods(owner, cro_address_Battle_0ab2dc);
    close_network_game(owner->game);
    return reinterpret_cast<NetworkGlobalState *>(
        reinterpret_cast<uintptr_t>(owner) - offsetof(NetworkGlobalState, aux.owner));
}

// CRO file offset 0xab074. Release and delete a stand-alone network game owner.
extern "C" void battle_delete_network_owner(NetworkGameOwner *owner)
{
    restore_network_methods(owner, cro_address_Battle_0ab0c8);
    close_network_game(owner->game);
    cro_target_Battle_networkfree_000208(owner);
}

extern "C" NetworkGlobalState cro_address_Battle_0a9d28;
extern "C" NetworkGameOwner cro_address_Battle_0a9d2c;
extern "C" void *cro_address_Battle_0a9d30;
extern "C" void *cro_address_Battle_0a9d34;
extern "C" void cro_target_Battle_unregistermigration_001ce0();
extern "C" void *cro_target_Battle_connectionmanager_001cc0();
extern "C" void cro_target_Battle_unregisterpeerconnection_001ce8(void *);
extern "C" void *cro_target_Battle_errormanager_001898();
extern "C" void cro_target_Battle_unregistererror_001cf0(void *);
extern "C" void cro_target_Battle_networkfreearray_0008e8(void *);

// CRO file offset 0xa9c20. Unregister the network listeners and release session buffers.
extern "C" void battle_release_network_session()
{
    cro_target_Battle_unregistermigration_001ce0();
    if (cro_target_Battle_connectionmanager_001cc0())
        cro_target_Battle_unregisterpeerconnection_001ce8(cro_target_Battle_connectionmanager_001cc0());
    __nop();
    const bool has_error_manager = cro_target_Battle_errormanager_001898() != 0;
    __nop();
    if (has_error_manager) {
        void *manager = cro_target_Battle_errormanager_001898();
        __nop();
        __nop();
        cro_target_Battle_unregistererror_001cf0(manager);
    }
    NetworkGlobalState &state = cro_address_Battle_0a9d28;
    close_network_game(state.header.game);
    close_network_game(cro_address_Battle_0a9d2c.game);
    for (unsigned i = 0; i < 4; ++i) {
        void *&buffer = state.aux.peer_buffers[i];
        if (buffer) {
            cro_target_Battle_networkfreearray_0008e8(buffer);
            buffer = 0;
        }
    }
    if (cro_address_Battle_0a9d30) {
        cro_target_Battle_networkfree_000208(cro_address_Battle_0a9d30);
        cro_address_Battle_0a9d30 = 0;
    }
    if (cro_address_Battle_0a9d34) {
        cro_target_Battle_networkfree_000208(cro_address_Battle_0a9d34);
        cro_address_Battle_0a9d34 = 0;
    }
}

extern "C" NetworkGlobalState cro_address_Battle_0ab1d0;
extern "C" void cro_target_Battle_networkassert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_receivetransfer_0651a4(NetworkTransferRecord *, SharedNetGame *, unsigned);

// CRO file offset 0xab128. Check whether every active peer's transfer is ready.
extern "C" unsigned battle_poll_network_peer_transfers()
{
    NetworkGlobalState &state = cro_address_Battle_0ab1d0;
    if (state.header.mode != 2) {
        cro_target_Battle_networkassert_000188(0, 0, 0, 0);
        return 0;
    }
    if (!state.header.game)
        return 1;
    const NetworkPeerSlot *peers = state.aux.peers;
    unsigned ready = 1;
    __schedule_barrier();
    for (unsigned i = 0; i < 4; ++i) {
        if (i < 4 && peers[i].active &&
            !cro_target_Battle_receivetransfer_0651a4(&state.peer_records[i], state.header.game, 5))
            ready = false;
    }
    return ready;
}

extern "C" NetworkGlobalState cro_address_Battle_0ab280;
extern "C" void cro_target_Battle_serializetrainer_001d78(const void *, NetworkTrainerPacket *);
extern "C" unsigned cro_target_Battle_sendtrainer_001d00(SharedNetGame *, NetworkTrainerPacket *, int, unsigned);

// CRO file offset 0xab1d8. Serialize the local trainer and queue its packet.
extern "C" unsigned battle_send_network_trainer(const void *trainer, unsigned slot)
{
    NetworkGlobalState &state = cro_address_Battle_0ab280;
    const unsigned mode = state.header.mode;
    if (mode != 0 && mode != 2 && mode != 3)
        cro_target_Battle_networkassert_000188(0, 0, 0, 0);
    if (!state.header.game)
        return 1;
    NetworkTrainerPacket *packet = &state.trainers[slot];
    if (!state.trainer_flags.bytes[slot]) {
        packet->slot = static_cast<unsigned char>(slot);
        cro_target_Battle_serializetrainer_001d78(trainer, packet);
        state.trainer_flags.bytes[slot] = 1;
    }
    const unsigned sent = cro_target_Battle_sendtrainer_001d00(state.header.game, packet, sizeof(*packet), 6);
    if (sent)
        state.header.mode = 3;
    return sent;
}

struct NetworkPeerSelection {
    NetworkPeerSlot slots[4];
    unsigned char count;
    unsigned char priority;
    unsigned char leader;
};

struct NetworkPacketBuffers {
    unsigned char sequence;
    unsigned char reserved[3];
    unsigned char *receive;
    unsigned char *send;
};

struct NetworkHeapProvider {
    unsigned reserved;
    void *heap;
};

struct NetworkErrorRecord {
    unsigned words[2];
};

struct NetworkEventFlags {
    unsigned char reserved[1128];
    unsigned char flags;
};

struct NetworkEventOwner {
    unsigned char reserved[12];
    NetworkEventFlags *status;
};

struct NetworkMigrationListener {
    unsigned char reserved[12];
    unsigned char failed;
    NetworkPeerSelection *peers;
    NetworkGlobalState *state;
    SharedNetGame *timer_game;
    unsigned phase;
    unsigned requested;
    unsigned completed;
    unsigned delay;
    unsigned reserved_02c;
    int64_t started;
    unsigned dummy_sends;
};

typedef char MigrationTickOffset[(offsetof(NetworkMigrationListener, started) == 48) ? 1 : -1];

extern "C" NetworkGlobalState cro_address_Battle_0a9eac;
extern "C" NetworkPeerSelection cro_address_Battle_0a9eb0;
extern "C" NetworkPacketBuffers cro_address_Battle_0a9eb4;
extern "C" void cro_target_Battle_clearpayload_001678(void *, unsigned);
extern "C" void cro_target_Battle_copypayload_0001b0(void *, const void *, unsigned);
extern "C" unsigned cro_target_Battle_sendtargetednetwork_001cf8(
    SharedNetGame *, const void *, unsigned, unsigned char, unsigned char);
extern "C" unsigned cro_target_Battle_sendnetwork_001d00(
    SharedNetGame *, const void *, unsigned, unsigned char);

static __forceinline int network_peer_index(const NetworkPeerSlot *peers, unsigned id)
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

static __forceinline void reset_transfer_control(NetworkTransferRecord &record)
{
    volatile NetworkTransferRecord &control = record;
    control.pending = 0;
    control.capacity = 40;
    control.slot = 4;
}

// CRO file offset 0xa9da8. Send a migration payload to the selected peer.
extern "C" unsigned battle_send_peer_migration_payload(unsigned id, const void *payload, unsigned length)
{
    NetworkGlobalState &state = cro_address_Battle_0a9eac;
    if (!state.header.game)
        return 1;
    const int peer = network_peer_index(cro_address_Battle_0a9eb0.slots, id);
    if (peer < 0)
        return 1;
    NetworkPacketBuffers &buffers = cro_address_Battle_0a9eb4;
    buffers.send[1] = buffers.sequence;
    buffers.send[0] = state.header.local_id;
    cro_target_Battle_clearpayload_001678(buffers.send + 4, sizeof(state.local_record.data));
    cro_target_Battle_copypayload_0001b0(buffers.send + 4, payload, length);
    return cro_target_Battle_sendtargetednetwork_001cf8(
        state.header.game, buffers.send, length + 4, 7, static_cast<unsigned char>(1 << peer));
}

extern "C" NetworkGlobalState cro_address_Battle_0a9f40;
extern "C" NetworkGameOwner cro_address_Battle_0a9f44;
extern "C" unsigned cro_target_Battle_networkinitialized_000698(SharedNetGame *);
extern "C" SharedNetGame *cro_target_Battle_allocatenetworkgame_000210(unsigned, void *);
extern "C" SharedNetGame *cro_target_Battle_constructnetworkgame_000660(SharedNetGame *);
extern "C" void cro_target_Battle_initializenetworkgame_000668(SharedNetGame *);

// CRO file offset 0xa9ebc. Ensure the auxiliary network game is initialized.
extern "C" unsigned battle_ensure_auxiliary_network_game()
{
    SharedNetGame *game = cro_address_Battle_0a9f40.header.game;
    if (game) {
        if (!cro_target_Battle_networkinitialized_000698(game))
            return 0;
        NetworkGameOwner &owner = cro_address_Battle_0a9f44;
        if (!owner.game && owner.field_014) {
            const NetworkHeapProvider *provider =
                reinterpret_cast<const NetworkHeapProvider *>(owner.field_014);
            SharedNetGame *auxiliary = cro_target_Battle_allocatenetworkgame_000210(1056, provider->heap);
            if (auxiliary)
                auxiliary = cro_target_Battle_constructnetworkgame_000660(auxiliary);
            owner.game = auxiliary;
            cro_target_Battle_initializenetworkgame_000668(auxiliary);
        }
        if (!owner.game)
            return 0;
        const bool initialized = cro_target_Battle_networkinitialized_000698(owner.game) != 0;
        __nop();
        if (!initialized)
            return 0;
    }
    return 1;
}

extern "C" NetworkGlobalState cro_address_Battle_0aa080;
extern "C" NetworkPeerSelection cro_address_Battle_0aa084;
extern "C" unsigned char *cro_address_Battle_0aa088;

// CRO file offset 0xa9f48. Send the network leader's migration reply.
extern "C" unsigned battle_send_leader_migration_reply(const void *payload, unsigned length)
{
    NetworkGlobalState &state = cro_address_Battle_0aa080;
    if (!state.header.game)
        return 0;
    const int peer = network_peer_index(cro_address_Battle_0aa084.slots, state.header.field_00b);
    if (peer < 0)
        return 0;
    cro_target_Battle_clearpayload_001678(cro_address_Battle_0aa088 + 4, sizeof(state.local_record.data));
    cro_target_Battle_copypayload_0001b0(cro_address_Battle_0aa088 + 4, payload, length);
    const unsigned sent = cro_target_Battle_sendtargetednetwork_001cf8(
        state.header.game, cro_address_Battle_0aa088, length + 4, 8, static_cast<unsigned char>(1 << peer));
    __nop();
    if (sent) {
        reset_transfer_control(state.local_record);
        state.header.field_011 = 0;
        cro_address_Battle_0aa088[0] = 40;
    }
    return sent;
}

extern "C" NetworkGlobalState cro_address_Battle_0aa0cc;

// CRO file offset 0xaa090. Send the local network identity.
extern "C" unsigned battle_send_local_network_identity(unsigned id)
{
    NetworkGlobalState &state = cro_address_Battle_0aa0cc;
    if (!state.header.game)
        return 1;
    unsigned short *packet = reinterpret_cast<unsigned short *>(&state.aux.fields[14]);
    packet[0] = static_cast<unsigned short>(id);
    packet[1] = 101;
    state.header.field_00a = static_cast<unsigned char>(id);
    return cro_target_Battle_sendnetwork_001d00(state.header.game, packet, 4, 1);
}

extern "C" unsigned cro_target_Battle_networkmode_001d08();
extern "C" void cro_target_Battle_constructnetworkerror_001d10(NetworkErrorRecord *);
extern "C" void cro_target_Battle_setnetworkerrorresult_001d18(NetworkErrorRecord *, unsigned);
extern "C" unsigned cro_target_Battle_isenterbattlespot_001d20();
extern "C" void cro_target_Battle_setnotnetworkerror_001d28(NetworkErrorRecord *);
extern "C" void cro_target_Battle_storenetworkerror_001d30(void *, NetworkErrorRecord *);
extern "C" void cro_target_Battle_destroynetworkerror_001d38(NetworkErrorRecord *);

static __forceinline void report_network_migration_error()
{
    NetworkErrorRecord error;
    cro_target_Battle_constructnetworkerror_001d10(&error);
    cro_target_Battle_setnetworkerrorresult_001d18(&error, 4);
    if (cro_target_Battle_isenterbattlespot_001d20())
        cro_target_Battle_setnotnetworkerror_001d28(&error);
    cro_target_Battle_storenetworkerror_001d30(cro_target_Battle_errormanager_001898(), &error);
    cro_target_Battle_destroynetworkerror_001d38(&error);
}

// CRO file offset 0xaa0d0. Flag the network event and report an online migration error.
extern "C" void battle_report_network_event_error(NetworkEventOwner *owner)
{
    owner->status->flags |= 1;
    __schedule_barrier();
    if (cro_target_Battle_networkmode_001d08() == 2 && cro_target_Battle_errormanager_001898())
        report_network_migration_error();
}

extern "C" NetworkTransferRecord *cro_target_Battle_findnetworkrecord_06535c(unsigned);

// CRO file offset 0xaa168. Return the size and address of a pending peer record.
extern "C" unsigned battle_query_pending_peer_record(unsigned id, NetworkTransferRecord **output)
{
    NetworkTransferRecord *record = cro_target_Battle_findnetworkrecord_06535c(id);
    if (!record)
        return 0;
    struct TransferTail {
        unsigned char reserved[112];
        unsigned short size;
        unsigned short command;
        unsigned char pending;
    };
    const volatile TransferTail *tail = reinterpret_cast<const volatile TransferTail *>(
        reinterpret_cast<const unsigned char *>(record) + 5888);
    __schedule_barrier();
    if (!tail->pending)
        record = 0;
    *output = record;
    return tail->pending ? tail->size : 0;
}

extern "C" NetworkGlobalState cro_address_Battle_0aa264;
extern "C" NetworkGlobalState cro_address_Battle_0aa3e8;

static __forceinline void reset_all_network_transfers(NetworkGlobalState &state)
{
    #pragma unroll(0)
    for (unsigned i = 0; i < 4; ++i)
        reset_transfer_control(state.peer_records[i]);
    reset_transfer_control(state.local_record);
    state.header.mode = 0;
    state.header.field_011 = 0;
}

// CRO file offset 0xaa1cc. Clear the transfer mode and pending records.
extern "C" void battle_reset_network_transfers()
{
    NetworkGlobalState &state = cro_address_Battle_0aa264;
    state.header.mode = 0;
    reset_all_network_transfers(state);
}

// CRO file offset 0xaa34c. Clear transfer records and cached trainer-send flags.
extern "C" void battle_reset_network_transfers_and_trainers()
{
    NetworkGlobalState &state = cro_address_Battle_0aa3e8;
    reset_all_network_transfers(state);
    state.trainer_flags.words[0] = 0;
}

extern "C" NetworkGlobalState cro_address_Battle_0aa2e4;

static __forceinline NetworkTransferRecord *find_network_transfer(NetworkGlobalState &state, unsigned id)
{
    #pragma unroll(0)
    for (int i = 0; i < 4; ++i) {
        NetworkTransferRecord *record = &state.peer_records[i];
        if (record->slot == id)
            return record;
    }
    return 0;
}

// CRO file offset 0xaa26c. Retrieve a pending record by network slot.
extern "C" NetworkTransferRecord *battle_find_pending_network_slot(unsigned id)
{
    NetworkTransferRecord *record = find_network_transfer(cro_address_Battle_0aa2e4, id);
    if (!record) {
        cro_target_Battle_networkassert_000188(0, 0, 0, 0);
        return 0;
    }
    return record->pending ? record : 0;
}

extern "C" NetworkGlobalState cro_address_Battle_0aa448;

// CRO file offset 0xaa3f0. Retrieve a pending transfer in the status-exchange phase.
extern "C" NetworkTransferRecord *battle_find_network_status_transfer(unsigned id)
{
    if (cro_address_Battle_0aa448.header.mode != 2) {
        cro_target_Battle_networkassert_000188(0, 0, 0, 0);
        return 0;
    }
    __nop();
    NetworkTransferRecord *record = cro_target_Battle_findnetworkrecord_06535c(id);
    const bool found = record != 0;
    __nop();
    if (!found)
        return 0;
    return record->pending ? record : 0;
}

extern "C" NetworkGlobalState cro_address_Battle_0aa65c;
extern "C" unsigned char cro_address_Battle_0aa660;
extern "C" NetworkPeerSelection cro_address_Battle_0aa66c;

static __forceinline void choose_network_leader(NetworkPeerSelection &selection)
{
    if (selection.slots[0].active && selection.priority == selection.slots[0].field_001)
        selection.leader = selection.slots[0].id;
    else if (selection.slots[1].active && selection.priority == selection.slots[1].field_001)
        selection.leader = selection.slots[1].id;
    else if (selection.slots[2].active && selection.priority == selection.slots[2].field_001)
        selection.leader = selection.slots[2].id;
    else if (selection.slots[3].active && selection.priority == selection.slots[3].field_001)
        selection.leader = selection.slots[3].id;
}

// CRO file offset 0xaa48c. Process peer identity replies and choose the highest-priority leader.
extern "C" unsigned battle_poll_network_identity_exchange()
{
    NetworkGlobalState &state = cro_address_Battle_0aa65c;
    if (!state.header.game || cro_address_Battle_0aa660 == state.header.field_00f)
        return 1;
    NetworkTransferRecord &record = state.peer_records[state.header.field_00a];
    if (!cro_target_Battle_receivetransfer_0651a4(&record, state.header.game, 1))
        return 0;
    const unsigned sender = record.capacity;
    const volatile NetworkTransferRecord *received = record.pending ? &record : 0;
    const unsigned id = *reinterpret_cast<const volatile unsigned short *>(received->data) & 255;
    reinterpret_cast<unsigned char *>(&state)[24 + sender] = id;
    if (id == state.header.field_00a)
        state.header.local_id = static_cast<unsigned char>(sender);

    const unsigned peer_id = *reinterpret_cast<const volatile unsigned short *>(received->data) & 255;
    const unsigned priority = *reinterpret_cast<const volatile unsigned short *>(received->data + 2) & 255;
    NetworkPeerSelection &selection = cro_address_Battle_0aa66c;
    if (static_cast<int>(sender) < 4 && !selection.slots[sender].active) {
        selection.slots[sender].field_001 = priority;
        selection.slots[sender].id = peer_id;
        selection.slots[sender].active = 1;
        if (selection.priority < priority)
            selection.priority = priority;
        ++selection.count;
    }
    unsigned done = 0;
    if (selection.count == state.header.field_00f) {
        if (selection.leader == 4)
            choose_network_leader(selection);
        state.header.field_00b = selection.leader;
        done = 1;
    }
    reset_transfer_control(record);
    return done;
}

extern "C" NetworkPeerSelection cro_address_Battle_0aa6e4;

// CRO file offset 0xaa670. Check whether an ID belongs to an active peer.
extern "C" unsigned battle_is_active_network_peer(unsigned id)
{
    const NetworkPeerSlot *peers = cro_address_Battle_0aa6e4.slots;
    return (peers[0].active && peers[0].id == id) ||
           (peers[1].active && peers[1].id == id) ||
           (peers[2].active && peers[2].id == id) ||
           (peers[3].active && peers[3].id == id);
}

extern "C" NetworkGlobalState cro_address_Battle_0aa798;
extern "C" unsigned cro_target_Battle_partyserializedsize_000308();
extern "C" void cro_target_Battle_serializeparty_000310(const void *, void *);

// CRO file offset 0xaa6e8. Serialize and send the local party.
extern "C" unsigned battle_send_network_party(const void *party)
{
    NetworkGlobalState &state = cro_address_Battle_0aa798;
    const unsigned mode = state.header.mode;
    if (mode != 0 && mode != 1)
        cro_target_Battle_networkassert_000188(0, 0, 0, 0);
    if (!state.header.game)
        return 1;
    const unsigned length = cro_target_Battle_partyserializedsize_000308();
    if (length <= sizeof(state.local_record.data)) {
        const unsigned char sent_flag = 1;
        if (!state.header.field_015) {
            cro_target_Battle_serializeparty_000310(party, state.local_record.data);
            state.header.field_015 = sent_flag;
        }
        const unsigned sent = cro_target_Battle_sendnetwork_001d00(state.header.game, state.local_record.data, length, 3);
        if (sent)
            state.header.mode = sent_flag;
        return sent;
    }
    cro_target_Battle_networkassert_000188(0, 0, 0, 0);
    return 0;
}

extern "C" NetworkGlobalState cro_address_Battle_0aa874;
extern "C" unsigned char cro_address_Battle_0aa87c;

// CRO file offset 0xaa7a0. Poll all active peers for migration replies.
extern "C" unsigned battle_poll_network_migration_replies()
{
    NetworkGlobalState &state = cro_address_Battle_0aa874;
    unsigned received = 0;
    const NetworkPeerSlot *peers = state.aux.peers;
    for (unsigned i = 0; i < 4; ++i) {
        NetworkTransferRecord &record = state.peer_records[i];
        const bool ready = cro_target_Battle_receivetransfer_0651a4(&record, state.header.game, 8) != 0;
        __nop();
        if (ready) {
            const unsigned sender = record.capacity;
            if (sender < 4 && peers[sender].active)
                ++received;
        }
    }
    unsigned active = 0;
    if (peers[0].active) ++active;
    if (peers[1].active) ++active;
    if (peers[2].active) ++active;
    if (peers[3].active) ++active;
    if (active > received)
        return 0;
    ++cro_address_Battle_0aa87c;
    return 1;
}

extern "C" NetworkGlobalState cro_address_Battle_0aa96c;
extern "C" NetworkGlobalState cro_address_Battle_0aab98;

static __forceinline unsigned receive_network_slot(NetworkGlobalState &state, unsigned id, unsigned command)
{
    if (find_network_transfer(state, id))
        return 1;
    #pragma unroll(0)
    for (int index = 0; index < 4; ++index) {
        NetworkTransferRecord *record = &state.peer_records[index];
        __schedule_barrier();
        if (!record->pending) {
            if (!record)
                break;
            const bool ready = cro_target_Battle_receivetransfer_0651a4(record, state.header.game, command) != 0;
            __nop();
            if (!ready)
                return 0;
            return record->slot == id;
        }
    }
    cro_target_Battle_networkassert_000188(0, 0, 0, 0);
    return 0;
}

// CRO file offset 0xaa880. Receive the requested peer's command-four transfer.
extern "C" unsigned battle_receive_network_peer_command(unsigned id)
{
    return receive_network_slot(cro_address_Battle_0aa96c, id, 4);
}

// CRO file offset 0xaaaac. Receive the requested peer's trainer transfer.
extern "C" unsigned battle_receive_network_peer_trainer(unsigned id)
{
    return receive_network_slot(cro_address_Battle_0aab98, id, 6);
}

extern "C" NetworkGlobalState cro_address_Battle_0aaa04;
extern "C" unsigned cro_target_Battle_receivenetwork_001d50(
    SharedNetGame *, int *, void *, int, unsigned char *, unsigned short *);

struct NetworkStatusPacket {
    unsigned words[4];
};

// CRO file offset 0xaa978. Receive and cache a sixteen-byte status packet.
extern "C" unsigned battle_receive_network_status_packet(NetworkStatusPacket *output)
{
    NetworkGlobalState &state = cro_address_Battle_0aaa04;
    if (!state.header.game)
        return 1;
    if (!state.header.field_00e) {
        unsigned char command;
        int sender;
        const bool received = cro_target_Battle_receivenetwork_001d50(
            state.header.game, &sender, &state.trainer_flags.words[1], sizeof(*output), &command, 0) != 0;
        __nop();
        if (!received)
            return 0;
        if (command != 2)
            return 0;
        state.header.field_00e = 1;
    }
    __builtin_memcpy(output, &state.trainer_flags.words[1], sizeof(*output));
    return 1;
}

extern "C" NetworkGlobalState cro_address_Battle_0aaaa4;
extern "C" unsigned cro_target_Battle_statusserializedsize_001d58();
extern "C" void cro_target_Battle_serializestatus_001d60(const void *, void *);

// CRO file offset 0xaaa08. Serialize and send the local save status.
extern "C" unsigned battle_send_network_save_status(const void *status)
{
    NetworkGlobalState &state = cro_address_Battle_0aaaa4;
    const unsigned mode = state.header.mode;
    if (mode != 0 && mode != 2)
        cro_target_Battle_networkassert_000188(0, 0, 0, 0);
    if (!state.header.game)
        return 1;
    const unsigned length = cro_target_Battle_statusserializedsize_001d58();
    if (length > sizeof(state.local_record.data))
        return 1;
    if (!state.header.field_016) {
        cro_target_Battle_serializestatus_001d60(status, state.local_record.data);
        state.header.field_016 = 1;
    }
    const unsigned sent = cro_target_Battle_sendnetwork_001d00(state.header.game, state.local_record.data, length, 5);
    if (sent)
        state.header.mode = 2;
    return sent;
}

extern "C" NetworkGlobalState cro_address_Battle_0aac34;

// CRO file offset 0xaaba4. Send an already-packed command-four message.
extern "C" unsigned battle_send_network_packed_command(const unsigned *packet)
{
    NetworkGlobalState &state = cro_address_Battle_0aac34;
    const unsigned mode = state.header.mode;
    if (mode != 0 && mode != 1)
        cro_target_Battle_networkassert_000188(0, 0, 0, 0);
    if (!state.header.game)
        return 1;
    const unsigned length = (packet[0] >> 8) + 8;
    if (length <= sizeof(state.local_record.data)) {
        const unsigned sent = cro_target_Battle_sendnetwork_001d00(state.header.game, packet, length, 4);
        if (sent)
            state.header.mode = 1;
        return sent;
    }
    cro_target_Battle_networkassert_000188(0, 0, 0, 0);
    return 0;
}

extern "C" NetworkGlobalState cro_address_Battle_0aace4;

// CRO file offset 0xaac3c. Poll party transfer completion for all active peers.
extern "C" unsigned battle_poll_network_party_transfers()
{
    NetworkGlobalState &state = cro_address_Battle_0aace4;
    if (state.header.mode != 1) {
        cro_target_Battle_networkassert_000188(0, 0, 0, 0);
        return 0;
    }
    if (!state.header.game)
        return 1;
    const NetworkPeerSlot *peers = state.aux.peers;
    unsigned ready = 1;
    __schedule_barrier();
    for (unsigned i = 0; i < 4; ++i) {
        if (i < 4 && peers[i].active &&
            !cro_target_Battle_receivetransfer_0651a4(&state.peer_records[i], state.header.game, 3))
            ready = 0;
    }
    return ready;
}

extern "C" void *cro_address_Battle_0aadac;
extern "C" unsigned char cro_address_Battle_0aadb0;
extern "C" unsigned cro_target_Battle_peerdisconnected_001d68(SharedNetGame *, unsigned);

// CRO file offset 0xaad14. Count connected peers, promote the sole survivor, and flag migration.
extern "C" void battle_on_network_peer_disconnect(NetworkMigrationListener *listener)
{
    if (!listener->peers || !listener->state)
        return;
    unsigned connected = 0;
    for (unsigned i = 0; i < 4; ++i) {
        if (!cro_target_Battle_peerdisconnected_001d68(listener->state->header.game, i))
            ++connected;
    }
    if (connected <= 1 && cro_address_Battle_0aadac)
        cro_address_Battle_0aadb0 = 1;
    ++listener->requested;
    NetworkEventFlags *status = static_cast<NetworkEventFlags *>(listener->state->aux.field_0b0);
    status->flags |= 16;
}

extern "C" void cro_target_Battle_networkdummysend_001d70();
extern "C" void cro_target_Battle_networktimingstart_001848(SharedNetGame *, int);
extern "C" unsigned cro_target_Battle_networktimingend_001850(SharedNetGame *, int);
extern "C" int64_t cro_target_Battle_networksystemtick_000688();

// CRO file offset 0xaadb8. Advance the migration listener's delayed synchronization and timeout.
extern "C" void battle_update_network_migration(NetworkMigrationListener *listener)
{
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

extern "C" NetworkGlobalState cro_address_Battle_065450;
extern "C" NetworkPeerSelection cro_address_Battle_06545c;

// CRO file offset 0x6535c.
extern "C" NetworkTransferRecord *battle_find_peer_transfer_record(unsigned id)
{
    NetworkGlobalState &state = cro_address_Battle_065450;
#pragma unroll(0)
    for (int i = 0; i < 4; ++i)
        if (state.peer_records[i].slot == id)
            return &state.peer_records[i];
    int index = network_peer_index(cro_address_Battle_06545c.slots, id);
    if (index < 0)
        index = 40;
#pragma unroll(0)
    for (int i = 0; i < 4; ++i)
        if (*reinterpret_cast<const unsigned char *>(&state.peer_records[i].capacity) == static_cast<unsigned>(index))
            return &state.peer_records[i];
    return 0;
}

extern "C" unsigned cro_target_Battle_receivelocalcommand_001440(
    SharedNetGame *, unsigned *, unsigned char *, unsigned, unsigned, unsigned short *);

// CRO file offset 0x651a4.
extern "C" int battle_receive_transfer_record(NetworkTransferRecord *record, SharedNetGame *game, unsigned command)
{
    if (!record->pending &&
        cro_target_Battle_receivelocalcommand_001440(game, &record->capacity, record->data, 6000, command, &record->size)) {
        record->command = command;
        record->pending = 1;
        if (command == 4) {
            record->slot = record->data[0];
        } else if (command == 6) {
            record->slot = record->data[186];
        } else if (command == 7 || command == 8) {
            unsigned char *destination = 0;
            if (command == 7) {
                if (static_cast<unsigned char *>(record->owner->aux.receive_buffer)[0] != 40)
                    cro_target_Battle_networkassert_000188(0, 0, 0, 0);
                static_cast<unsigned char *>(record->owner->aux.receive_buffer)[1] = record->data[1];
                static_cast<unsigned char *>(record->owner->aux.receive_buffer)[0] = record->data[0];
                destination = static_cast<unsigned char *>(record->owner->aux.receive_buffer);
            } else {
                NetworkGlobalState *owner = record->owner;
                if (record->data[1] == owner->aux.field_0a4 && record->data[0] == owner->header.local_id) {
                    destination = static_cast<unsigned char *>(owner->aux.send_buffer);
                } else {
                    record->pending = 0;
                    record->capacity = 40;
                    record->slot = 4;
                    return static_cast<signed char>(record->pending);
                }
            }
            record->size -= 4;
            cro_target_Battle_copypayload_0001b0(destination + 4, record->data + 4, record->size);
            cro_target_Battle_networkclear_000628(record, 6000);
            cro_target_Battle_copypayload_0001b0(record, destination + 4, record->size);
        }
    }
    return static_cast<signed char>(record->pending);
}

struct NetworkSessionPartySource {
    unsigned char reserved[124];
    void *party[4];
};
struct NetworkMessageBuffer {
    unsigned char capacity;
    unsigned char sequence;
    unsigned char reserved[2];
    unsigned char data[6000];
};
extern "C" NetworkGlobalState cro_address_Battle_0a9bd8;
extern "C" unsigned char cro_address_Battle_0a9bdc;
extern "C" NetworkMessageBuffer *cro_address_Battle_0a9bf0;
extern "C" NetworkMessageBuffer *cro_address_Battle_0a9bf4;
extern "C" NetworkGameOwner cro_address_Battle_0a9bf8;
extern "C" NetworkGlobalState *cro_address_Battle_0a9bfc;
extern "C" NetworkSessionPartySource *cro_address_Battle_0a9c00;
extern "C" unsigned cro_target_Battle_networkneedsinit_001cc8(void *);
extern "C" unsigned cro_target_Battle_networkpeerlimit_001cd0(SharedNetGame *);
extern "C" void *cro_target_Battle_networkallocatebuffer_000798(unsigned, void *);
extern "C" unsigned cro_target_Battle_networkpartyvalid_000290(void *);
extern "C" void cro_target_Battle_networkregistererror_001cd8(void *, NetworkGameOwner *);
extern "C" NetworkMessageBuffer *cro_target_Battle_networkmessageallocate_000210(unsigned, void *);

static __forceinline NetworkMessageBuffer *allocate_network_message(void *heap)
{
    NetworkMessageBuffer *buffer = cro_target_Battle_networkmessageallocate_000210(sizeof(NetworkMessageBuffer), heap);
    if (buffer) {
        buffer->capacity = 40;
        buffer->sequence = 0;
        cro_target_Battle_clearpayload_001678(buffer->data, sizeof(buffer->data));
    }
    return buffer;
}

// CRO file offset 0xa9944. Initialize the shared network session, peer transfer records and message buffers.
extern "C" void battle_initialize_live_network_session(unsigned id, void *heap, NetworkSessionPartySource *party_source)
{
    NetworkGlobalState &state = cro_address_Battle_0a9bd8;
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
    state.header.timing_active = 0;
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

extern "C" NetworkGlobalState cro_address_Battle_060918;
extern "C" NetworkGlobalState cro_address_Battle_0609b0;

// CRO file offset 0x608c0. Return the pending local transfer size and record.
extern "C" unsigned battle_query_local_network_transfer(NetworkTransferRecord **output)
{
    NetworkGlobalState &state = cro_address_Battle_060918;
    if (!state.header.field_011)
        cro_target_Battle_networkassert_000188(0, 0, 0, 0);
    NetworkTransferRecord *record = &state.local_record;
    struct TransferTail {
        unsigned char reserved[112];
        unsigned short size;
        unsigned short command;
        unsigned char pending;
    };
    const volatile TransferTail *tail = reinterpret_cast<const volatile TransferTail *>(reinterpret_cast<const unsigned char *>(record) + 5888);
    if (!tail->pending)
        record = 0;
    *output = record;
    return tail->pending ? tail->size : 0;
}

// CRO file offset 0x6091c. Reset the shared local and peer transfer control fields.
extern "C" void battle_clear_shared_network_transfers()
{
    reset_all_network_transfers(cro_address_Battle_0609b0);
}

struct NetworkTransferTailWindow {
    unsigned char payload_end[112];
    unsigned short size;
    unsigned short command;
    unsigned char pending;
    unsigned char padding[3];
    unsigned capacity;
    unsigned char slot;
    unsigned char padding_end[3];
    NetworkGlobalState *owner;
};

// CRO file offset 0x651a4. Receive one transfer message and replace the staged payload.
extern "C" int battle_receive_staged_transfer(NetworkTransferRecord *record, SharedNetGame *game, unsigned command)
{
    NetworkTransferTailWindow *tail = reinterpret_cast<NetworkTransferTailWindow *>(record->data + 5888);
    if (!tail->pending && cro_target_Battle_receivelocalcommand_001440(game, &record->capacity, record->data, 6000, command, &record->size)) {
        tail->command = command;
        record->pending = 1;
        unsigned char *slot = &record->slot;
        if (command == 4) {
            *slot = record->data[0];
        } else if (command == 6) {
            *slot = record->data[186];
        } else {
            NetworkGlobalState **owner_slot = &record->owner;
            void **buffer;
            if (command == 7) {
                if (static_cast<unsigned char *>((*owner_slot)->aux.receive_buffer)[0] != 40)
                    cro_target_Battle_networkassert_000188(0, 0, 0, 0);
                static_cast<unsigned char *>((*owner_slot)->aux.receive_buffer)[1] = record->data[1];
                static_cast<unsigned char *>((*owner_slot)->aux.receive_buffer)[0] = record->data[0];
                buffer = &(*owner_slot)->aux.receive_buffer;
            } else if (command == 8) {
                NetworkGlobalState *owner = *owner_slot;
                if (record->data[1] != owner->aux.field_0a4 || record->data[0] != owner->header.local_id) {
                    record->pending = 0;
                    record->capacity = 40;
                    *slot = 4;
                    return static_cast<signed char>(tail->pending);
                }
                buffer = &owner->aux.send_buffer;
            } else {
                return static_cast<signed char>(tail->pending);
            }
            NetworkTransferRecord *source = record;
            unsigned char *destination = static_cast<unsigned char *>(*buffer);
            unsigned short length = tail->size - 4;
            tail->size = length;
            cro_target_Battle_copypayload_0001b0(destination + 4, source->data + 4, length);
            cro_target_Battle_networkclear_000628(source, 6000);
            cro_target_Battle_copypayload_0001b0(source, destination + 4, tail->size);
        }
    }
    return static_cast<signed char>(tail->pending);
}

#ifdef NON_MATCHING
// CRO file offset 0x6535c. Look up a transfer by its slot or its recorded peer index.
extern "C" NetworkTransferRecord *battle_lookup_transfer_record(unsigned id)
{
    NetworkGlobalState *state = &cro_address_Battle_065450;
#pragma unroll(0)
    for (int i = 0; i < 4; ++i) {
        NetworkTransferRecord *record = &state->peer_records[i];
        if (record->slot == id)
            return record;
    }
    NetworkPeerSlot *slots = cro_address_Battle_06545c.slots;
    unsigned index;
    if (slots[0].active && slots[0].id == id)
        index = 0;
    else if (slots[1].active && slots[1].id == id)
        index = 1;
    else if (slots[2].active && slots[2].id == id)
        index = 2;
    else if (slots[3].active && slots[3].id == id)
        index = 3;
    else
        index = 40;
#pragma unroll(0)
    for (int i = 0; i < 4; ++i) {
        NetworkTransferRecord *record = &state->peer_records[i];
        if (*reinterpret_cast<unsigned char *>(&record->capacity) == index)
            return record;
    }
    return 0;
}
#endif


extern "C" void battle_ordered_initialize_live_network_session(unsigned incoming_id, void *incoming_heap, NetworkSessionPartySource *incoming_party_source)
{
    NetworkSessionPartySource *party_source = incoming_party_source;
    __schedule_barrier();
    void *heap = incoming_heap;
    __schedule_barrier();
    unsigned id = incoming_id;
    __schedule_barrier();

    NetworkGlobalState &state = cro_address_Battle_0a9bd8;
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
    state.header.timing_active = 0;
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

extern "C" unsigned battle_ordered_send_peer_migration_payload(unsigned incoming_id, const void *incoming_payload, unsigned incoming_length)
{
    unsigned length = incoming_length;
    __schedule_barrier();
    const void *payload = incoming_payload;
    __schedule_barrier();
    unsigned id = incoming_id;
    __schedule_barrier();

    NetworkGlobalState &state = cro_address_Battle_0a9eac;
    if (!state.header.game)
        return 1;
    const int peer = network_peer_index(cro_address_Battle_0a9eb0.slots, id);
    if (peer < 0)
        return 1;
    NetworkPacketBuffers &buffers = cro_address_Battle_0a9eb4;
    buffers.send[1] = buffers.sequence;
    buffers.send[0] = state.header.local_id;
    cro_target_Battle_clearpayload_001678(buffers.send + 4, sizeof(state.local_record.data));
    cro_target_Battle_copypayload_0001b0(buffers.send + 4, payload, length);
    return cro_target_Battle_sendtargetednetwork_001cf8(
        state.header.game, buffers.send, length + 4, 7, static_cast<unsigned char>(1 << peer));
}

extern "C" int battle_ordered_receive_staged_transfer(NetworkTransferRecord *incoming_record, SharedNetGame *incoming_game, unsigned incoming_command)
{
    unsigned command = incoming_command;
    __schedule_barrier();
    SharedNetGame *game = incoming_game;
    __schedule_barrier();
    NetworkTransferRecord *record = incoming_record;
    __schedule_barrier();

    NetworkTransferTailWindow *tail = reinterpret_cast<NetworkTransferTailWindow *>(record->data + 5888);
    if (!tail->pending && cro_target_Battle_receivelocalcommand_001440(game, &record->capacity, record->data, 6000, command, &record->size)) {
        tail->command = command;
        record->pending = 1;
        unsigned char *slot = &record->slot;
        if (command == 4) {
            *slot = record->data[0];
        } else if (command == 6) {
            *slot = record->data[186];
        } else {
            NetworkGlobalState **owner_slot = &record->owner;
            void **buffer;
            if (command == 7) {
                if (static_cast<unsigned char *>((*owner_slot)->aux.receive_buffer)[0] != 40)
                    cro_target_Battle_networkassert_000188(0, 0, 0, 0);
                static_cast<unsigned char *>((*owner_slot)->aux.receive_buffer)[1] = record->data[1];
                static_cast<unsigned char *>((*owner_slot)->aux.receive_buffer)[0] = record->data[0];
                buffer = &(*owner_slot)->aux.receive_buffer;
            } else if (command == 8) {
                NetworkGlobalState *owner = *owner_slot;
                if (record->data[1] != owner->aux.field_0a4 || record->data[0] != owner->header.local_id) {
                    record->pending = 0;
                    record->capacity = 40;
                    *slot = 4;
                    return static_cast<signed char>(tail->pending);
                }
                buffer = &owner->aux.send_buffer;
            } else {
                return static_cast<signed char>(tail->pending);
            }
            NetworkTransferRecord *source = record;
            unsigned char *destination = static_cast<unsigned char *>(*buffer);
            unsigned short length = tail->size - 4;
            tail->size = length;
            cro_target_Battle_copypayload_0001b0(destination + 4, source->data + 4, length);
            cro_target_Battle_networkclear_000628(source, 6000);
            cro_target_Battle_copypayload_0001b0(source, destination + 4, tail->size);
        }
    }
    return static_cast<signed char>(tail->pending);
}

extern "C" int battle_ordered_receive_transfer_record(NetworkTransferRecord *incoming_record, SharedNetGame *incoming_game, unsigned incoming_command)
{
    unsigned command = incoming_command;
    __schedule_barrier();
    SharedNetGame *game = incoming_game;
    __schedule_barrier();
    NetworkTransferRecord *record = incoming_record;
    __schedule_barrier();

    if (!record->pending &&
        cro_target_Battle_receivelocalcommand_001440(game, &record->capacity, record->data, 6000, command, &record->size)) {
        record->command = command;
        record->pending = 1;
        if (command == 4) {
            record->slot = record->data[0];
        } else if (command == 6) {
            record->slot = record->data[186];
        } else if (command == 7 || command == 8) {
            unsigned char *destination = 0;
            if (command == 7) {
                if (static_cast<unsigned char *>(record->owner->aux.receive_buffer)[0] != 40)
                    cro_target_Battle_networkassert_000188(0, 0, 0, 0);
                static_cast<unsigned char *>(record->owner->aux.receive_buffer)[1] = record->data[1];
                static_cast<unsigned char *>(record->owner->aux.receive_buffer)[0] = record->data[0];
                destination = static_cast<unsigned char *>(record->owner->aux.receive_buffer);
            } else {
                NetworkGlobalState *owner = record->owner;
                if (record->data[1] == owner->aux.field_0a4 && record->data[0] == owner->header.local_id) {
                    destination = static_cast<unsigned char *>(owner->aux.send_buffer);
                } else {
                    record->pending = 0;
                    record->capacity = 40;
                    record->slot = 4;
                    return static_cast<signed char>(record->pending);
                }
            }
            record->size -= 4;
            cro_target_Battle_copypayload_0001b0(destination + 4, record->data + 4, record->size);
            cro_target_Battle_networkclear_000628(record, 6000);
            cro_target_Battle_copypayload_0001b0(record, destination + 4, record->size);
        }
    }
    return static_cast<signed char>(record->pending);
}

extern "C" unsigned battle_ordered_send_network_trainer(const void *incoming_trainer, unsigned incoming_slot)
{
    unsigned slot = incoming_slot;
    __schedule_barrier();
    const void *trainer = incoming_trainer;
    __schedule_barrier();

    NetworkGlobalState &state = cro_address_Battle_0ab280;
    const unsigned mode = state.header.mode;
    if (mode != 0 && mode != 2 && mode != 3)
        cro_target_Battle_networkassert_000188(0, 0, 0, 0);
    if (!state.header.game)
        return 1;
    NetworkTrainerPacket *packet = &state.trainers[slot];
    if (!state.trainer_flags.bytes[slot]) {
        packet->slot = static_cast<unsigned char>(slot);
        cro_target_Battle_serializetrainer_001d78(trainer, packet);
        state.trainer_flags.bytes[slot] = 1;
    }
    const unsigned sent = cro_target_Battle_sendtrainer_001d00(state.header.game, packet, sizeof(*packet), 6);
    if (sent)
        state.header.mode = 3;
    return sent;
}


extern "C" void battle_capture_initialize_live_network_session(unsigned incoming_id, void *incoming_heap, NetworkSessionPartySource *incoming_party_source)
{
    unsigned id = incoming_id;
    __schedule_barrier();
    void *heap = incoming_heap;
    __schedule_barrier();
    NetworkSessionPartySource *party_source = incoming_party_source;
    __schedule_barrier();

    NetworkGlobalState &state = cro_address_Battle_0a9bd8;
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
    state.header.timing_active = 0;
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


extern "C" void battle_stage_update_network_migration(NetworkMigrationListener *incoming_listener)
{
    NetworkMigrationListener *listener = incoming_listener;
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

extern "C" unsigned battle_stage_send_peer_migration_payload(unsigned incoming_id, const void *incoming_payload, unsigned incoming_length)
{
    const void *payload = incoming_payload;
    unsigned length = incoming_length;
    unsigned id = incoming_id;
    __schedule_barrier();

    NetworkGlobalState &state = cro_address_Battle_0a9eac;
    if (!state.header.game)
        return 1;
    const int peer = network_peer_index(cro_address_Battle_0a9eb0.slots, id);
    if (peer < 0)
        return 1;
    NetworkPacketBuffers &buffers = cro_address_Battle_0a9eb4;
    buffers.send[1] = buffers.sequence;
    buffers.send[0] = state.header.local_id;
    cro_target_Battle_clearpayload_001678(buffers.send + 4, sizeof(state.local_record.data));
    cro_target_Battle_copypayload_0001b0(buffers.send + 4, payload, length);
    return cro_target_Battle_sendtargetednetwork_001cf8(
        state.header.game, buffers.send, length + 4, 7, static_cast<unsigned char>(1 << peer));
}

extern "C" unsigned battle_stage_send_network_party(const void *incoming_party)
{
    const void *party = incoming_party;
    __schedule_barrier();

    NetworkGlobalState &state = cro_address_Battle_0aa798;
    const unsigned mode = state.header.mode;
    if (mode != 0 && mode != 1)
        cro_target_Battle_networkassert_000188(0, 0, 0, 0);
    if (!state.header.game)
        return 1;
    const unsigned length = cro_target_Battle_partyserializedsize_000308();
    if (length <= sizeof(state.local_record.data)) {
        const unsigned char sent_flag = 1;
        if (!state.header.field_015) {
            cro_target_Battle_serializeparty_000310(party, state.local_record.data);
            state.header.field_015 = sent_flag;
        }
        const unsigned sent = cro_target_Battle_sendnetwork_001d00(state.header.game, state.local_record.data, length, 3);
        if (sent)
            state.header.mode = sent_flag;
        return sent;
    }
    cro_target_Battle_networkassert_000188(0, 0, 0, 0);
    return 0;
}

extern "C" unsigned battle_stage_query_local_network_transfer(NetworkTransferRecord **incoming_output)
{
    NetworkTransferRecord **output = incoming_output;
    __schedule_barrier();

    NetworkGlobalState &state = cro_address_Battle_060918;
    if (!state.header.field_011)
        cro_target_Battle_networkassert_000188(0, 0, 0, 0);
    NetworkTransferRecord *record = &state.local_record;
    struct TransferTail {
        unsigned char reserved[112];
        unsigned short size;
        unsigned short command;
        unsigned char pending;
    };
    const volatile TransferTail *tail = reinterpret_cast<const volatile TransferTail *>(reinterpret_cast<const unsigned char *>(record) + 5888);
    if (!tail->pending)
        record = 0;
    *output = record;
    return tail->pending ? tail->size : 0;
}

extern "C" NetworkTransferRecord *battle_stage_initialize_network_transfer(NetworkTransferRecord *incoming_record)
{
    NetworkTransferRecord *record = incoming_record;
    __schedule_barrier();

    const unsigned offset = offsetof(NetworkTransferRecord, pending);
    const unsigned slots = 4;
    __schedule_barrier();
    const unsigned slot_offset = offset | (slots << 1);
    const unsigned capacity_offset = offset + slots;
    volatile unsigned char *base = reinterpret_cast<volatile unsigned char *>(record);
    base[offset] = 0;
    base[slot_offset] = slots;
    *reinterpret_cast<volatile unsigned *>(base + capacity_offset) = 40;
    record->size = 0;
    record->command = 0;
    return record;
}

extern "C" unsigned battle_stage_send_network_packed_command(const unsigned *incoming_packet)
{
    const unsigned *packet = incoming_packet;
    __schedule_barrier();

    NetworkGlobalState &state = cro_address_Battle_0aac34;
    const unsigned mode = state.header.mode;
    if (mode != 0 && mode != 1)
        cro_target_Battle_networkassert_000188(0, 0, 0, 0);
    if (!state.header.game)
        return 1;
    const unsigned length = (packet[0] >> 8) + 8;
    if (length <= sizeof(state.local_record.data)) {
        const unsigned sent = cro_target_Battle_sendnetwork_001d00(state.header.game, packet, length, 4);
        if (sent)
            state.header.mode = 1;
        return sent;
    }
    cro_target_Battle_networkassert_000188(0, 0, 0, 0);
    return 0;
}

extern "C" NetworkTransferRecord *battle_schedule_find_pending_network_slot(unsigned id)
{
    NetworkTransferRecord *record = find_network_transfer(cro_address_Battle_0aa2e4, id);
    __schedule_barrier();
    if (!record) {
        cro_target_Battle_networkassert_000188(0, 0, 0, 0);
        return 0;
    }
    return record->pending ? record : 0;
}


extern "C" void battle_sequence_body_delete_network_owner(NetworkGameOwner *incoming_owner)
{
    NetworkGameOwner *owner = incoming_owner;
    __schedule_barrier();

    restore_network_methods(owner, cro_address_Battle_0ab0c8);
    __schedule_barrier();
    close_network_game(owner->game);
    cro_target_Battle_networkfree_000208(owner);
}
