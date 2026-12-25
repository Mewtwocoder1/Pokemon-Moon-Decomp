#include "../../../Battle/network/network_static_armcc.cpp"
__global_reg(3) NetworkGlobalState *network;
__global_reg(4) unsigned peer_record_offset;
struct NetworkIdentityArguments { void *context; unsigned sender; unsigned value; };

// CRO file offset 0xaa490.
extern "C" void battle_network_capture_identity_state()
{
    network=&cro_address_Battle_0aa65c;
}

extern "C" __value_in_regs NetworkIdentityArguments battle_network_capture_expected_peers(void *context,unsigned sender)
{
    NetworkIdentityArguments args={context,sender,network->header.field_00f};
    return args;
}

extern "C" __value_in_regs NetworkIdentityArguments battle_network_capture_local_peer(void *context,unsigned sender)
{
    NetworkIdentityArguments args={context,sender,network->header.field_00a};
    return args;
}

extern "C" void battle_network_capture_peer_slot_offset(unsigned,unsigned sender)
{
    peer_record_offset=sender*sizeof(NetworkPeerSlot);
}
