#include "../../../leaf_fields.hpp"
using cro::field;
struct CommandLiveSelectionStackMoveIdFrame { unsigned short move; };
__global_reg(2) unsigned move;

// CRO file offset 0xadd4.
extern "C" void battle_command_live_selection_stack_move_id_move(unsigned first,unsigned second,unsigned third,unsigned fourth,CommandLiveSelectionStackMoveIdFrame frame)
{
    move=(*reinterpret_cast<volatile unsigned short *>(&frame.move));
}
