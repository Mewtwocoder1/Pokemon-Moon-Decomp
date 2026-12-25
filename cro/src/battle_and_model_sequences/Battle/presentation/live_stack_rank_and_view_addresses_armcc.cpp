#include "../../../Battle/core/rank_events_armcc.cpp"
struct RankMoveActorPair {const RankMove *move; RankParticipant *actor;};
static __declspec(noinline) unsigned consume_rank_arguments(RankEventState *state,unsigned index,int *amount,const RankMoveActorPair *args)
{
    unsigned stat=cro_target_Battle_rankeffect_001268(args->move->id,index,amount);
    cro_target_Battle_eventarg_08626c(3,args->actor->slot);
    cro_target_Battle_eventrun_0707f4(state,112);
    return stat;
}
struct PresentationVector {float x,y,z;};
struct PresentationView {unsigned words[12];};
extern "C" void cro_target_Battle_view_072638(PresentationView *,const PresentationVector *,const PresentationVector *,const PresentationVector *);
struct RankPairFrame104_0 {unsigned char prior[104]; RankMoveActorPair pair; unsigned char after[4];};
struct PresentationViewFrame252_16 {PresentationView matrix;unsigned char prior[180]; PresentationVector eye,target,up;unsigned char after[16];};

// CRO file offset 0x7ec98. Locate the homed move and actor arguments.
extern "C" unsigned battle_rank_homed_pair_104_0_0(RankEventState *state,const RankPairFrame104_0 &snapshot,unsigned index,int *amount)
{
    RankPairFrame104_0 frame=snapshot;

    return consume_rank_arguments(state,index,amount,&frame.pair);
}

// CRO file offset 0x4eb44. Address the up-vector before building the presentation view.
extern "C" void battle_presentation_view_up_252_16_0(PresentationView *view,const PresentationViewFrame252_16 &snapshot,float x,float y,float z)
{
    PresentationViewFrame252_16 frame=snapshot;
    PresentationVector up={x,y,z};
    frame.up=up;
    cro_target_Battle_view_072638(&frame.matrix,&frame.eye,&frame.target,&frame.up);
    *view=frame.matrix;
}
