#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned char cro_address_Battle_0ab280[]; struct NetworkPacketArgs { void *game,*packet; unsigned size,flag; };
__global_reg(5) unsigned char *state;
__global_reg(2) unsigned char *packet;
__global_reg(4) unsigned packet_size;

// CRO file offset 0xab1e4.
extern "C" void battle_network_live_trainer_packet_fields_state()
{
    state=cro_address_Battle_0ab280;
}

// CRO file offset 0xab1e8.
extern "C" unsigned battle_network_live_trainer_packet_fields_mode()
{
    return state[23];
}

// CRO file offset 0xab224.
extern "C" void battle_network_live_trainer_packet_fields_packet(void *trainer,unsigned mode,unsigned slot_offset)
{
    packet=state+slot_offset;
}

// CRO file offset 0xab22c.
extern "C" __value_in_regs NetworkPacketArgs battle_network_live_trainer_packet_fields_flag(void *game,void *data,unsigned size)
{
    NetworkPacketArgs args={game,data,size,packet[800]}; return args;
}

// CRO file offset 0xab234.
extern "C" void battle_network_live_trainer_packet_fields_size()
{
    packet_size=192;
}
