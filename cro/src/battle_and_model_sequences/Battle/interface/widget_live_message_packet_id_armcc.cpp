#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned id;

// CRO file offset 0x6d6e0.
extern "C" void battle_widget_live_message_packet_id_id()
{
    id=150;
}
