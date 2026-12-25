#include <stdint.h>
struct AnimationIdPair {unsigned first,second;};
struct AnimationRecord {unsigned words[37];};
__global_reg(1) AnimationRecord *animation_owner;
__global_reg(2) unsigned animation_index;
__global_reg(3) unsigned animation_count;
__global_reg(4) unsigned animation_state;
__global_reg(5) unsigned animation_id;
__global_reg(6) unsigned animation_slot;
__global_reg(7) unsigned animation_first;
__global_reg(8) unsigned animation_second;
static __declspec(noinline) void retain_animation_record(AnimationRecord *owner,const unsigned *values,unsigned count)
{
    for(unsigned i=0;i<count;++i) owner->words[i]=values[i];
}
struct AnimationPairFrame_b0f40_44_4 {unsigned preceding[11]; AnimationIdPair pair; unsigned after[1];};
struct AnimationPairFrame_b1140_64_16 {unsigned preceding[16]; AnimationIdPair pair; unsigned after[4];};

// CRO file offset 0xb0f40. Store the adjacent animation IDs in the local record.
extern "C" void battle_animation_store_pair_b0f40_44_4_1(const AnimationPairFrame_b0f40_44_4 &snapshot)
{
    AnimationPairFrame_b0f40_44_4 frame=snapshot;
    __schedule_barrier();
    AnimationIdPair ids={animation_id,animation_slot};
    frame.pair=ids;
    retain_animation_record(animation_owner,reinterpret_cast<const unsigned*>(&frame),sizeof(frame)/4);
}

// CRO file offset 0xb1140. Store the adjacent animation IDs in the local record.
extern "C" void battle_animation_store_pair_b1140_64_16_0(const AnimationPairFrame_b1140_64_16 &snapshot)
{
    AnimationPairFrame_b1140_64_16 frame=snapshot;
    AnimationIdPair ids={animation_first,animation_second};
    frame.pair=ids;
    retain_animation_record(animation_owner,reinterpret_cast<const unsigned*>(&frame),sizeof(frame)/4);
}
