#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned char cro_address_Battle_00bd8c[];
__global_reg(5) unsigned char *context;

// CRO file offset 0xbbb0.
extern "C" void battle_command_live_care_context_address_context()
{
    context=cro_address_Battle_00bd8c;
}
