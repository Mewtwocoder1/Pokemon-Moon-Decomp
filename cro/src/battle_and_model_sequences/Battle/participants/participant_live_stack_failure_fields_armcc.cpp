#include "../../../leaf_fields.hpp"
using cro::field;
struct FailureArgs { unsigned event; int value; };
struct ParticipantLiveStackFailureFieldsFrame { unsigned char preceding_0[52]; unsigned report; unsigned char flag; };
__global_reg(6) unsigned report;

// CRO file offset 0x7de30.
extern "C" void battle_participant_live_stack_failure_fields_report(unsigned first,unsigned second,unsigned third,unsigned fourth,ParticipantLiveStackFailureFieldsFrame frame)
{
    report=frame.report;
}

// CRO file offset 0x7df34.
extern "C" unsigned battle_participant_live_stack_failure_fields_flag(unsigned first,unsigned second,unsigned third,unsigned fourth,ParticipantLiveStackFailureFieldsFrame frame)
{
    return (*reinterpret_cast<volatile unsigned char *>(&frame.flag));
}

// CRO file offset 0x7dfe4.
extern "C" __value_in_regs FailureArgs battle_participant_live_stack_failure_fields_signed_flag(unsigned first,unsigned second,unsigned third,unsigned fourth,ParticipantLiveStackFailureFieldsFrame frame)
{
    FailureArgs args={first,static_cast<signed char>((*reinterpret_cast<volatile unsigned char *>(&frame.flag)))}; return args;
}

// CRO file offset 0x7e030.
extern "C" unsigned battle_participant_live_stack_failure_fields_conditional_flag(unsigned first,unsigned second,unsigned third,unsigned fourth,ParticipantLiveStackFailureFieldsFrame frame)
{
    unsigned result=first; if(report) result=(*reinterpret_cast<volatile unsigned char *>(&frame.flag)); return result;
}
