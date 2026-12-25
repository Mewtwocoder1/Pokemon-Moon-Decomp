#include "../../../leaf_fields.hpp"
using cro::field;
struct ModeArgs { unsigned result,first,second,condition; };
struct SceneLiveStackParticipantModeFrame { unsigned char prior[72]; volatile unsigned mode; };

// CRO file offset 0x6eae4.
extern "C" __value_in_regs ModeArgs battle_scene_live_stack_participant_mode_first(unsigned result,unsigned first,unsigned second,unsigned condition,SceneLiveStackParticipantModeFrame frame)
{
    if(!condition) first=frame.mode; ModeArgs args={result,first,second,condition}; return args;
}

// CRO file offset 0x6eaec.
extern "C" __value_in_regs ModeArgs battle_scene_live_stack_participant_mode_second(unsigned result,unsigned first,unsigned second,unsigned condition,SceneLiveStackParticipantModeFrame frame)
{
    if(!condition) second=frame.mode; ModeArgs args={result,first,second,condition}; return args;
}
