#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned mode;
__global_reg(7) unsigned message;

// CRO file offset 0x2ba78.
extern "C" void battle_item_live_display_message_codes_message()
{
    message=mode==4?100:101;
}

// CRO file offset 0x2bb24.
extern "C" bool battle_item_live_display_message_codes_first()
{
    return message==100;
}

// CRO file offset 0x2bb2c.
extern "C" bool battle_item_live_display_message_codes_second()
{
    return message==101;
}
