typedef unsigned long long HandlerWords __attribute__((aligned(4)));
extern "C" const unsigned char cro_address_Battle_00763c[];
__global_reg(5) const unsigned char *handler_table;

// CRO file offset 0x7380.
extern "C" void battle_command_capture_live_roster_handler_table()
{
    handler_table=cro_address_Battle_00763c;
}

// CRO file offsets 0x7404, 0x743c, 0x7490.
extern "C" HandlerWords battle_command_capture_live_roster_handler_eight()
{
    return *reinterpret_cast<const HandlerWords *>(handler_table+64);
}

extern "C" HandlerWords battle_command_capture_live_roster_handler_ten()
{
    return *reinterpret_cast<const HandlerWords *>(handler_table+80);
}

extern "C" HandlerWords battle_command_capture_live_roster_handler_eleven()
{
    return *reinterpret_cast<const HandlerWords *>(handler_table+88);
}
