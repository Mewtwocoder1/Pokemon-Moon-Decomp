#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *state;

// CRO file offset 0x88fb0.
extern "C" void battle_participant_live_selection_word_store_store(unsigned value,unsigned mode)
{
    if(mode) *reinterpret_cast<volatile unsigned *>(state+2696)=value;
    __schedule_barrier();
    if(!mode) *reinterpret_cast<volatile unsigned *>(state+2700)=value;
}
