typedef unsigned long long CallbackWords __attribute__((aligned(4)));
extern "C" const unsigned char cro_address_Battle_0103a8[];
__global_reg(3) const unsigned char *callback_table;

// CRO file offset 0x102e0.
extern "C" void battle_controller_capture_live_callback_table()
{
    callback_table=cro_address_Battle_0103a8;
}

// CRO file offsets 0x10378 and 0x10398.
extern "C" CallbackWords battle_controller_capture_live_mode_zero_callback()
{
    return *reinterpret_cast<const CallbackWords *>(callback_table+44);
}

extern "C" CallbackWords battle_controller_capture_live_mode_two_callback()
{
    return *reinterpret_cast<const CallbackWords *>(callback_table+60);
}
