#include "../../../leaf_fields.hpp"
using cro::field;
struct CandidateArgs { unsigned slot; unsigned char *entry; };
__global_reg(1) unsigned char *state;
__global_reg(7) unsigned initial;
__global_reg(5) unsigned active;
__global_reg(3) unsigned *phase;

// CRO file offset 0x88e4.
extern "C" void battle_command_live_candidate_progress_reset()
{
    state[3040]=initial;
}

// CRO file offset 0x89b8.
extern "C" unsigned battle_command_live_candidate_progress_used_special()
{
    return state[3040];
}

// CRO file offset 0x8a00.
extern "C" void battle_command_live_candidate_progress_clear_special(unsigned ready)
{
    if(ready!=1 && ready!=2) initial=0;
}

// CRO file offset 0x8adc.
extern "C" __value_in_regs CandidateArgs battle_command_live_candidate_progress_item_slot(unsigned slot,unsigned index)
{
    CandidateArgs args={slot,reinterpret_cast<unsigned char *>(index)}; if(index<6) args.entry=state+index; return args;
}

// CRO file offset 0x8af4.
extern "C" void battle_command_live_candidate_progress_mark_special(unsigned ready)
{
    if(ready) state[3040]=active;
}

// CRO file offset 0x8b2c.
extern "C" void battle_command_live_candidate_progress_advance(unsigned selected,unsigned count)
{
    if(count>selected) *phase=active;
}
