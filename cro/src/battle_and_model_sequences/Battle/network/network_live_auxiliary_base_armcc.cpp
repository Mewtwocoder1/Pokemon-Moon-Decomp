#include "../../../Battle/network/network_static_armcc.cpp"

#pragma O3

namespace {
struct PeerSlots {
    NetworkPeerSlot peers[4];
    unsigned char field_048, field_049, peer_limit, reserved[5];
};

struct PeerPage {
    unsigned field;
    PeerSlots slots;
    NetworkGameOwner owner;
    void *peer_buffers[4];
    unsigned peer_ready;
    unsigned char field_0a4;
    void *receive_buffer, *send_buffer, *field_0b0;
};

struct OwnerMethods {
    const unsigned char *primary, *secondary, *third;
};

struct PeerBuffers { void *buffer[4]; };
struct PeerEndpoints { void *receive, *send, *other; };

// The last auxiliary word starts the second 256-byte region. The two words
// immediately before it are addressed through the relocated anchor and its successor.
struct NetworkRegion {
    union {
        struct { unsigned char transfer_tail[200]; unsigned fields[14]; } first;
        PeerPage second;
    };

    __forceinline NetworkRegion(unsigned clear)
    {
        volatile unsigned *fields = first.fields;
        fields[0] = clear;
        fields[1] = clear;
        fields[2] = clear;
        fields[3] = clear;
        fields[4] = clear;
        fields[5] = clear;
        fields[6] = clear;
        fields[7] = clear;
        fields[8] = clear;
        fields[9] = clear;
        fields[10] = clear;
        fields[11] = clear;
        __schedule_barrier();
        volatile unsigned *anchor = &fields[12];
        *anchor = clear;
        anchor[1] = clear;
    }

    __forceinline NetworkRegion(unsigned clear, unsigned limit)
    {
        PeerPage *aux = &second;
        aux->field = clear;
        PeerSlots &slots = aux->slots;
        slots.field_048 = clear;
        slots.field_049 = clear;
        slots.peer_limit = limit;
        slots.peers[0].active = clear;
        slots.peers[1].active = clear;
        slots.peers[2].active = clear;
        slots.peers[3].active = clear;

        NetworkGameOwner &owner = aux->owner;
        const unsigned char *methods = cro_address_Battle_0e2954;
        const OwnerMethods tables = {methods, methods + 28, methods + 40};
        __builtin_memcpy(&owner, &tables, sizeof(tables));
        owner.mode = clear;
        owner.field_010 = clear;
        owner.field_014 = clear;
        owner.game = 0;
        owner.field_01c = clear;
        owner.field_020 = clear;
        owner.field_024 = clear;
        owner.field_028 = clear;
        owner.field_038 = clear;
        const unsigned zero_time[2] = {0, 0};
        __builtin_memcpy(&owner.time, zero_time, sizeof(zero_time));

        const PeerBuffers buffers = {{0, 0, 0, 0}};
        __builtin_memcpy(aux->peer_buffers, &buffers, sizeof(buffers));
        aux->peer_ready = clear;
        aux->field_0a4 = clear;
        const PeerEndpoints endpoints = {0, 0, 0};
        __builtin_memcpy(&aux->receive_buffer, &endpoints, sizeof(endpoints));
    }
};

typedef char CheckRegionSize[sizeof(NetworkRegion) == 256 ? 1 : -1];
}

// CRO file offsets 0xe2680 and 0xe2684. Retain the auxiliary base and clear the first twelve words.
extern "C" void *battle_network_auxiliary_base(NetworkGlobalState *, unsigned limit, unsigned clear)
{
    static NetworkRegion regions[2] = {NetworkRegion(clear), NetworkRegion(clear, limit)};
    return regions;
}
