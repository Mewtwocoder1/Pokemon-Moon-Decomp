#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned char cro_address_Battle_0ac454[];
__global_reg(3) unsigned char *registry;

// CRO file offset 0xac3b8.
extern "C" void battle_message_live_archive_dispatch_registry()
{
    registry=cro_address_Battle_0ac454;
}
