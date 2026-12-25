#include "../../../Battle/network/network_static_armcc.cpp"
struct NetworkTransferResetFields {
    unsigned stride_words;
    unsigned peer_index;
    unsigned zero;
    NetworkGlobalState *state;
};

// CRO file offset 0xaa34c.
extern "C" __value_in_regs NetworkTransferResetFields battle_get_transfer_reset_fields()
{
    NetworkTransferResetFields fields;
    fields.state = &cro_address_Battle_0aa3e8;
    __schedule_barrier();
    fields.stride_words = sizeof(NetworkTransferRecord)/sizeof(unsigned);
    fields.peer_index = 0;
    fields.zero = 0;
    return fields;
}
