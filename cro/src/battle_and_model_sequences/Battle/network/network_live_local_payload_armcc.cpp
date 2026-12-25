#include "../../../Battle/network/network_static_armcc.cpp"
__global_reg(3) NetworkGlobalState *network_state;
struct LocalPayloadArguments { void *context; unsigned char *payload; };

// CRO file offsets 0xaa74c, 0xaa768, 0xaaa64 and 0xaaa84.
extern "C" __value_in_regs LocalPayloadArguments battle_network_capture_local_payload(void *context)
{
    LocalPayloadArguments args={context,network_state->local_record.data};
    return args;
}
