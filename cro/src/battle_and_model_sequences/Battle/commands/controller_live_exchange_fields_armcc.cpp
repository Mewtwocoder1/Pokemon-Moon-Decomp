#include "../../../leaf_fields.hpp"
using cro::field;
struct ExchangeArgs { void *context; unsigned offset; unsigned mask; unsigned value; };
__global_reg(1) unsigned char *controller;
__global_reg(5) unsigned char *exchange;
__global_reg(6) unsigned offline_mode;
__global_reg(2) unsigned char *settings;

// CRO file offset 0x115e0.
extern "C" void battle_controller_live_exchange_fields_exchange_base()
{
    exchange+=156;
}

// CRO file offset 0x1165c.
extern "C" void battle_controller_live_exchange_fields_exchange_value(unsigned value)
{
    field<unsigned>(controller,3228)=value;
}

// CRO file offset 0x11698.
extern "C" void battle_controller_live_exchange_fields_mode(unsigned mode)
{
    controller[3240]=mode;
}

// CRO file offset 0x116b4.
extern "C" void battle_controller_live_exchange_fields_offline_mode()
{
    controller[3240]=offline_mode;
}

// CRO file offset 0x11700.
extern "C" __value_in_regs ExchangeArgs battle_controller_live_exchange_fields_settings_half(void *context,unsigned offset,unsigned mask)
{
    ExchangeArgs args={context,offset,mask,field<unsigned short>(settings,160)}; return args;
}

// CRO file offset 0x11724.
extern "C" __value_in_regs ExchangeArgs battle_controller_live_exchange_fields_flags(void *context,unsigned offset,unsigned mask)
{
    ExchangeArgs args={context,offset,mask,controller[3241]}; return args;
}
