#include "battle_move_calculation_armcc.cpp"
struct ActionWords { unsigned words[5]; };
struct RotationArgs { CalcActionQueue *state; const CalcRecord *record; int index,count; };
__global_reg(1) unsigned char *queue_page;
__global_reg(2) unsigned first_word;
__global_reg(3) unsigned second_word;
__global_reg(4) unsigned third_word;
__global_reg(5) unsigned fourth_word;
__global_reg(6) ActionWords *scratch;

// CRO file offsets 0x1e1fc–0x1e204. Save the selected action before rotating the queue.
extern "C" __value_in_regs RotationArgs battle_turn_capture_live_rotated_action(CalcActionQueue *state,const CalcRecord *record,int index,int count)
{
    const ActionWords *source=reinterpret_cast<const ActionWords *>(record);
    first_word=source->words[0]; second_word=source->words[1]; third_word=source->words[2]; fourth_word=source->words[3];
    const unsigned fifth_word=source->words[4];
    __schedule_barrier();
    scratch=reinterpret_cast<ActionWords *>(&state->scratch);
    ActionWords values={{first_word,second_word,third_word,fourth_word,fifth_word}};
    *scratch=values;
    RotationArgs args={state,record,index,count}; return args;
}
