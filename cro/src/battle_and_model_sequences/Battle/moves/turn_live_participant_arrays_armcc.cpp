#include "../../../leaf_fields.hpp"
using cro::field;
struct Participant;
__global_reg(4) Participant **participant_list;
__global_reg(1) unsigned participant_index;
__global_reg(3) Participant *participant;

// CRO file offset 0x159a0.
extern "C" void battle_turn_capture_live_ordered_participant()
{
    participant=participant_list[participant_index];
}
