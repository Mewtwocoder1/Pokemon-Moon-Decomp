#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned char cro_address_Battle_02cfa4[];
__global_reg(2) unsigned char *registry;

// CRO file offset 0x2cf38.
extern "C" void battle_scene_live_callback_registry_registry()
{
    registry=cro_address_Battle_02cfa4;
}
