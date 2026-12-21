#include "battle_command_selection_armcc.cpp"
struct CommandItemScoreFrame {unsigned char preceding[16];signed char scores[4];};
__global_reg(4) int best_item_score;
__global_reg(7) CommandState *command_state;

// CRO file offset 0x4148. Consume the first item with the highest eligible score.
extern "C" unsigned battle_command_live_item_score_cursor_0(const CommandItemScoreFrame &snapshot)
{
    CommandItemScoreFrame frame=snapshot;
    const signed char *scores;
    if(best_item_score>=0) scores=frame.scores;

    unsigned slot=0;
    if(best_item_score>=0) {
#pragma unroll(0)
        for(;slot<4;++slot) {
            if(scores[slot]==best_item_score) {
                unsigned short &item=field<unsigned short>(command_state,3042+slot*2);
                unsigned selected=item;item=0;return selected;
            }

        }
    }
    return 0;
}
