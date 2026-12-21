__global_reg(6) unsigned first_result;
__global_reg(7) unsigned second_result;
__global_reg(1) unsigned notice;

// CRO file offset 0x8c9c.
extern "C" void battle_command_check_live_outcome()
{
    if(first_result&second_result) notice=200;
}
