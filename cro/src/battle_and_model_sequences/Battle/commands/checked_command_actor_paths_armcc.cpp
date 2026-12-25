// Battle command selection, move learning, and request completion.
#include "../../../leaf_fields.hpp"
#include <stddef.h>
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;
struct SceneHandler { const void *function; unsigned parameter; };
struct PendingAction { const void *function; unsigned parameter,phase; };
struct Participant { void *core; Byte reserved4[21]; Byte index; };
struct PartyRoster { Participant *members[6]; Byte count; };
struct MoveRecord { Half move; Byte used,reserved; };
struct CommandState {
    void *battle,*heap;
    unsigned reserved8;
    void *roster;
    Participant *source,*target;
    Byte *action_depth;
    Byte reserved28[4];
    void *message_service;
    Byte reserved36[2];
    Byte command_flags,reserved39[5];
    Half command,reserved46,result,reserved50;
    SceneHandler handler;
    Byte reserved60[20];
    void *control;
    Byte reserved84[28];
    void *presentation;
    Byte reserved116[2570];
    MoveRecord moves[5];
    Byte actor_index,actor_type,command_phase,interaction,mode;
    Byte reserved2711[8];
    Byte selected_move,reserved2720,flags,request_flag,selection_flag;
    Byte reserved2724[70];
    Half left_notice,reserved2796,right_notice;
    void *party;
    Byte selection,previous,available,confirmed;
    Byte reserved2808[8];
    void *manager,*transfer;
    unsigned request_slots[10];
    Byte reserved2864[100];
    unsigned saved_arguments[16];
    Byte saved_argument_count,reserved3029[7];
    void *notice;
    Byte reserved3040[32];
    PendingAction next;
    Byte message[72];
    Byte party_order[12];
    Byte party_state[16];
};
typedef char VerifyHandler[offsetof(CommandState,handler)==52?1:-1];
typedef char VerifyMoves[offsetof(CommandState,moves)==2686?1:-1];
typedef char VerifyManager[offsetof(CommandState,manager)==2816?1:-1];
typedef char VerifyNext[offsetof(CommandState,next)==3072?1:-1];
typedef char VerifyOrder[offsetof(CommandState,party_order)==3156?1:-1];
extern "C" {
void cro_target_Battle_assert_000188(unsigned,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_actorslot_090864(void *,void *,unsigned);
void cro_target_Battle_startslotlist_038b94(void *,unsigned,Byte *);
Participant *cro_target_Battle_findparticipant_09003c(void *,unsigned);
void cro_target_Battle_updateparticipant_08f2ac(Participant *);
unsigned cro_target_Battle_participantgroup_08926c(unsigned);
void *cro_target_Battle_lookupgroup_08f260(void *,unsigned);
void cro_target_Battle_saveparticipant_08f1f8(void *,unsigned,unsigned);
}

static __forceinline unsigned read_selected_actor(CommandState *state,const unsigned *saved,unsigned i)
{
    unsigned *table=field<unsigned *>(state,3032);
    i=static_cast<Byte>(i);
    if(table) {
        if(i<16) return table[i];
    } else {
        if(i<16) return saved[i];
    }
    cro_target_Battle_assert_000188(0,0,0,0);
    return 0;
}

// Shared checked saved-argument reads at CRO offsets 0xa8b4 and 0xa900.
extern "C" void battle_fill_selected_actor_slots_0(CommandState *state, const unsigned *saved, unsigned count, unsigned *phase)
{
    for(unsigned i=0;i<count;++i) {
        unsigned actor=read_selected_actor(state,saved,i);
        field<Byte>(state,3212+i)=cro_target_Battle_actorslot_090864(state->battle,state->roster,static_cast<Byte>(actor));
    }
    cro_target_Battle_startslotlist_038b94(state->manager,count,&field<Byte>(state,3212));
    ++*phase;
}

// Participant form reads at CRO offsets 0x6d7c and 0x7e10.
extern "C" void battle_update_selected_actor_roster_0(CommandState *state, const unsigned *saved, unsigned count, unsigned *phase)
{
    for(unsigned i=0;i<count;++i) {
        unsigned actor=read_selected_actor(state,saved,i);
        Participant *participant=cro_target_Battle_findparticipant_09003c(state->roster,static_cast<Byte>(actor));
        if(participant) {
            cro_target_Battle_updateparticipant_08f2ac(participant);
            unsigned index=participant->index;
            unsigned size=field<Byte>(participant,569);
            unsigned group=cro_target_Battle_participantgroup_08926c(index);
            cro_target_Battle_saveparticipant_08f1f8(cro_target_Battle_lookupgroup_08f260(state->battle,group),index,size);
        }
    }
    ++*phase;
}
