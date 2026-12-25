#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(4) unsigned char *event_state;
__global_reg(2) unsigned char *other_event_state;
__global_reg(6) unsigned first_event;
__global_reg(7) unsigned initial_event;
__global_reg(1) unsigned char *followup_event_state;

// CRO file offset 0x1e4dc.
extern "C" void battle_move_reset_wrapped_counter(unsigned next)
{
    if(!next) field<unsigned>(event_state,3636)=first_event;
}

// CRO file offset 0x254c4.
extern "C" void battle_move_reset_other_wrapped_counter(unsigned next)
{
    if(!next) field<unsigned>(other_event_state,3636)=initial_event;
}

// CRO file offset 0x7d824.
extern "C" void battle_move_reset_followup_wrapped_counter(unsigned next)
{
    if(!next) field<unsigned>(followup_event_state,3636)=initial_event;
}
