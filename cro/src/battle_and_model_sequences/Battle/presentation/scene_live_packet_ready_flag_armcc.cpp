#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *packet;
__global_reg(6) unsigned ready;

// CRO file offset 0x4b928.
extern "C" void battle_scene_live_packet_ready_flag_ready()
{
    packet[12]=ready;
}
