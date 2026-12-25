#include "../../../leaf_fields.hpp"
using cro::field;
struct ParticipantLiveStackMoveEventIdFrame { unsigned char prior[4]; unsigned short move; };
__global_reg(5) unsigned move;

// CRO file offset 0x7cf44.
extern "C" void battle_participant_live_stack_move_event_id_move()
{
    volatile ParticipantLiveStackMoveEventIdFrame frame; frame.move=move;
}
