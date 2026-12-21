typedef unsigned long long HandlerWords __attribute__((aligned(4)));
extern "C" const unsigned char cro_address_Battle_0027e4[];
__global_reg(7) const unsigned char *handler_table;

// CRO file offset 0x2524.
extern "C" void battle_command_capture_live_item_handler_table()
{
    handler_table=cro_address_Battle_0027e4;
}

// CRO file offsets 0x2798 and 0x27cc.
extern "C" HandlerWords battle_command_capture_live_item_selected_handler()
{
    return *reinterpret_cast<const HandlerWords *>(handler_table+48);
}

extern "C" HandlerWords battle_command_capture_live_item_canceled_handler()
{
    return *reinterpret_cast<const HandlerWords *>(handler_table+56);
}
