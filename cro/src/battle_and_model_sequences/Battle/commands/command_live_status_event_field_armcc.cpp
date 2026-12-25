__global_reg(2) unsigned slot;

// CRO file offsets 0xd63f8, 0xd6554 and 0xda470.
extern "C" void battle_command_store_live_status_event_slot(void *,unsigned char *command)
{
    command[76]=slot;
}
