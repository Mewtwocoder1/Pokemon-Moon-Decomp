#include "../../../Battle/core/rank_events_armcc.cpp"
struct StatusPanelPair {unsigned first,second;};
struct RankArgumentPair {RankParticipant *actor,*target;};
static __declspec(noinline) void consume_status_pair(void *owner,unsigned panel,unsigned mode,const StatusPanelPair *pair)
{
    field<unsigned>(owner,panel)=pair->first;
    field<unsigned>(owner,mode)=pair->second;
}
static __declspec(noinline) void consume_status_frame(void *owner,const void *frame,unsigned extent)
{
    const unsigned *values=static_cast<const unsigned*>(frame);
    for(unsigned i=0;i<extent/4;++i)
        field<volatile unsigned>(owner,i*4)=values[i];
}
__global_reg(1) RankArgumentPair *rank_pair;
__global_reg(8) RankParticipant *rank_actor;
struct Frame_68ce0_112_16 {unsigned char prior[112]; StatusPanelPair pair; unsigned char after[16];};
struct Frame_68ec4_392_16 {unsigned char prior[392]; StatusPanelPair pair; unsigned char after[16];};
struct Frame_7ec40_108_16 {unsigned char prior[108]; RankArgumentPair pair; unsigned char after[16];};

// CRO file offset 0x68ce0. Copy the original stack argument pair.
extern "C" void battle_stack_pair_68ce0_112_16_0(void *owner,const Frame_68ce0_112_16 &snapshot,unsigned first,unsigned second)
{
    Frame_68ce0_112_16 frame=snapshot;
    const StatusPanelPair values={first,second};
    frame.pair=values;
    consume_status_pair(owner,4,8,&frame.pair);
    consume_status_frame(owner,&frame,sizeof(frame));
}

// CRO file offset 0x68ec4. Copy the original stack argument pair.
extern "C" void battle_stack_pair_68ec4_392_16_0(void *owner,const Frame_68ec4_392_16 &snapshot,unsigned first,unsigned second)
{
    Frame_68ec4_392_16 frame=snapshot;
    const StatusPanelPair values={first,second};
    frame.pair=values;
    consume_status_pair(owner,4,8,&frame.pair);
    consume_status_frame(owner,&frame,sizeof(frame));
}

// CRO file offset 0x7ec40. Copy the original stack argument pair.
extern "C" unsigned battle_stack_pair_7ec40_108_16_0(RankEventState *state,const RankMove *move,const Frame_7ec40_108_16 &snapshot)
{
    Frame_7ec40_108_16 frame=snapshot;
    rank_pair=&frame.pair;
    return cro_target_Battle_rankbypass_020d88(state,rank_pair->actor,rank_pair->target,move->id);
}
