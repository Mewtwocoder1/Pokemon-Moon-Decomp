#include "../../../Battle/moves/move_queries_armcc.cpp"
static __declspec(noinline) unsigned read_dispatch_mode(const BattleModeDispatchState *state) { return state->mode; }

// CRO file offsets 0x44c84, 0x44ca8, and 0x44cbc. Preserve the request's four live floating-point words.
extern "C" void battle_move_live_dispatch_words(BattleModeDispatchState *state,unsigned slot,void *participant,unsigned target,float move,float parameter,float effect,float changed)
{
    unsigned mode=read_dispatch_mode(state);
    if(mode==1)
        cro_target_Battle_dispatchfirstmove_045064(state,slot,participant,target,move,parameter,effect,changed);
    else if(mode==2)
        cro_target_Battle_dispatchsecondmove_044cd0(state,slot,participant,target,move,parameter,effect,changed);
    else if(mode==3)
        cro_target_Battle_dispatchthirdmove_0456a0(state,slot,participant,target,move,parameter,effect,changed);
    else
        cro_target_Battle_dispatchdefaultmove_04552c(state,slot,participant,target,move,parameter,effect);
}
