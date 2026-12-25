#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *state;
__global_reg(6) unsigned mode;
__global_reg(5) unsigned event;

// CRO file offset 0x25d20.
extern "C" void battle_move_live_validation_notice_modes_mode_base()
{
    mode=reinterpret_cast<unsigned>(state+4096);
}

// CRO file offset 0x26140.
extern "C" void battle_move_live_validation_notice_modes_notice()
{
    mode=47;
}

// CRO file offset 0x261fc.
extern "C" void battle_move_live_validation_notice_modes_message()
{
    event=48;
}
