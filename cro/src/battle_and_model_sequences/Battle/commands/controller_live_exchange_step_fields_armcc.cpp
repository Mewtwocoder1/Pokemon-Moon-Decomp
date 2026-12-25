#include "../../../leaf_fields.hpp"
using cro::field;
struct ExchangeStep { void *record; unsigned command; };
__global_reg(5) unsigned char *controller;
__global_reg(2) unsigned char *step;
__global_reg(1) unsigned char *packet;

// CRO file offset 0x119a4.
extern "C" void battle_controller_live_exchange_step_fields_step_base()
{
    step=controller+2560;
}

// CRO file offset 0x119b8.
extern "C" void battle_controller_live_exchange_step_fields_store_command(unsigned command)
{
    controller[2691]=command;
}

// CRO file offset 0x119cc.
extern "C" void battle_controller_live_exchange_step_fields_packet_base()
{
    packet=controller+2048;
}

// CRO file offset 0x119d0.
extern "C" __value_in_regs ExchangeStep battle_controller_live_exchange_step_fields_command_arg(void *record)
{
    ExchangeStep args={record,controller[2691]}; return args;
}

// CRO file offset 0x11ad0.
extern "C" unsigned battle_controller_live_exchange_step_fields_command()
{
    return controller[2691];
}

// CRO file offset 0x11ae4.
extern "C" __value_in_regs ExchangeStep battle_controller_live_exchange_step_fields_index(void *record)
{
    ExchangeStep args={record,controller[2689]}; return args;
}

// CRO file offset 0x11af0.
extern "C" void battle_controller_live_exchange_step_fields_next_index(void *record,unsigned index)
{
    controller[2689]=index;
}

// CRO file offset 0x11af4.
extern "C" unsigned battle_controller_live_exchange_step_fields_count()
{
    return controller[2690];
}
