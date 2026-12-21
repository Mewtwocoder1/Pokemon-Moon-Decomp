#include <stdint.h>
struct RankArgumentPair {void *move,*actor;};
struct CoreValues {unsigned first,second,third,fourth;};
__global_reg(1) unsigned record_index;
__global_reg(2) unsigned char *record_base;
__global_reg(3) unsigned record_count;
__global_reg(4) unsigned record_kind;
__global_reg(5) unsigned record_state;
__global_reg(6) unsigned animation_second;
__global_reg(7) unsigned animation_third;
__global_reg(8) unsigned rank_actor;

// CRO file offset 0x7eca0. Load the move and actor pointers from the homed argument pair.
extern "C" __value_in_regs CoreValues battle_rank_argument_pair_load_0(unsigned first,unsigned second,unsigned third,const RankArgumentPair *pair)
{
    const RankArgumentPair arguments=*pair;
    rank_actor=reinterpret_cast<unsigned>(arguments.actor);
    CoreValues values={reinterpret_cast<unsigned>(arguments.move),second,third,reinterpret_cast<unsigned>(pair)};
    return values;
}
