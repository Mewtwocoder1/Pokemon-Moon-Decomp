// CRO file offset 0x236a0. Message index used by the additional damage notice.
__global_reg(8) unsigned notice_message;

extern "C" void battle_damage_capture_notice_message()
{
    notice_message = 1212u;
}
