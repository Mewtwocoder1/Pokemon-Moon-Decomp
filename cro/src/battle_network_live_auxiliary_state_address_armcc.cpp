extern "C" unsigned char cro_address_Battle_0aa080[];
__global_reg(5) unsigned char *network_state;

// CRO file offset 0xa9f54.
extern "C" void battle_network_capture_live_auxiliary_state()
{
    network_state=cro_address_Battle_0aa080;
}
