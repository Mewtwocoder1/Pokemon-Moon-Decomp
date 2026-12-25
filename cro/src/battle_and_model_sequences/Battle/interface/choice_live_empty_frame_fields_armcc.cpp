#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(4) unsigned empty_frame;
__global_reg(5) unsigned invalid_frame;

// CRO file offset 0x68188.
extern "C" void battle_choice_capture_live_empty_frame()
{
    empty_frame=invalid_frame>>16;
}

// CRO file offset 0x682e8.
extern "C" void battle_choice_initialize_live_frame_record(unsigned char *record)
{
    field<unsigned>(record,176)=empty_frame;
    field<unsigned>(record,180)=empty_frame;
    field<unsigned>(record,184)=empty_frame;
    field<unsigned>(record,188)=empty_frame;
    field<unsigned>(record,192)=empty_frame;
}
