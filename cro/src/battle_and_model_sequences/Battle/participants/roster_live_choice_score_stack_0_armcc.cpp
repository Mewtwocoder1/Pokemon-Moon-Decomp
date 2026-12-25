#include "../../../leaf_fields.hpp"
using cro::field;
struct Scratch { unsigned scores[6]; };
extern "C" unsigned cro_target_Battle_random_0002c8();
extern "C" void *cro_target_Battle_copy_000490(void *, const void *, unsigned);
__global_reg(4) unsigned *scores_cursor;

// CRO file offset 0x28a00.
extern "C" void battle_roster_live_choice_score_stack_0_scan(const Scratch &snapshot,int count,unsigned start,void *state)
{
    Scratch frame=snapshot;
    if(count>1) {
        scores_cursor=frame.scores;
    }
    __schedule_barrier();
    for(int i=start;i<count;++i) scores_cursor[i]=cro_target_Battle_random_0002c8();
    cro_target_Battle_copy_000490(state,scores_cursor,count*4);
}
