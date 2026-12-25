#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned move;

// CRO file offset 0x83170.
extern "C" bool battle_move_live_preflight_checks_first()
{
    return move==150;
}

// CRO file offset 0x83180.
extern "C" bool battle_move_live_preflight_checks_second()
{
    return move==165;
}

// CRO file offset 0x83428.
extern "C" void battle_move_live_preflight_checks_write(unsigned short *entry)
{
    if(move) *entry=move;
}
