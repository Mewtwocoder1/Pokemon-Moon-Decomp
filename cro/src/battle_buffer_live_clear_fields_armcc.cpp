__global_reg(4) unsigned char *command_payload;
__global_reg(1) unsigned clear_byte;

// CRO file offsets 0x85660, 0x85688 and 0x856a0.
extern "C" void battle_buffer_clear_live_payload_byte()
{
    command_payload[4]=clear_byte;
}
