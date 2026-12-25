#include "../../../leaf_fields.hpp"
using cro::field;
struct ParticipantLiveStackMoveTypeFrame { unsigned char prior[24]; volatile unsigned short move; };
__global_reg(5) unsigned move;

// CRO file offset 0x7ce98.
extern "C" void battle_participant_live_stack_move_type_move(unsigned first,unsigned second,unsigned third,unsigned fourth,ParticipantLiveStackMoveTypeFrame frame)
{
    move=frame.move;
}
