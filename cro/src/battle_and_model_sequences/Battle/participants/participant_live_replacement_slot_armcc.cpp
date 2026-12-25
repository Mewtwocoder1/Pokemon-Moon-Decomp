#include "../../../leaf_fields.hpp"
using cro::field;
struct ReplacementArgs { unsigned present; unsigned char *fields; };
__global_reg(1) unsigned char *state;
__global_reg(8) unsigned slot;
__global_reg(5) void *participant;

// CRO file offset 0xb3644.
extern "C" __value_in_regs ReplacementArgs battle_participant_capture_replacement_slot(unsigned present,unsigned char *previous)
{
    if(present) previous=state+slot*sizeof(unsigned);
    ReplacementArgs result={present,previous};return result;
}

// CRO file offset 0xb3648.
extern "C" void battle_participant_capture_replacement_member(unsigned present, const unsigned char *fields)
{
    if(present) participant=field<void *>(fields,116);
}
