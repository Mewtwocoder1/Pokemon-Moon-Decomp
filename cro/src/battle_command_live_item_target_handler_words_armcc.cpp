typedef unsigned long long HandlerWords __attribute__((aligned(4)));
extern "C" const unsigned char cro_address_Battle_00ae9c[];
__global_reg(6) const unsigned char *handler_table;

// CRO file offset 0xac30.
extern "C" void battle_command_capture_live_item_target_table()
{
    handler_table=cro_address_Battle_00ae9c;
}

// CRO file offsets 0xae24 and 0xae84.
extern "C" HandlerWords battle_command_capture_live_item_target_selected()
{
    return *reinterpret_cast<const HandlerWords *>(handler_table+48);
}

extern "C" HandlerWords battle_command_capture_live_item_target_canceled()
{
    return *reinterpret_cast<const HandlerWords *>(handler_table+56);
}
