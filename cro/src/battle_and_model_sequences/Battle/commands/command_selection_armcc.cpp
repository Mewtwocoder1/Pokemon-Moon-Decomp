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
unsigned cro_target_Battle_mode_091738(void *);
PartyRoster *cro_target_Battle_party_0916f0(void *,unsigned);
unsigned cro_target_Battle_partycount_0916ac(void *,unsigned);
Participant *cro_target_Battle_member_091690(void *,unsigned);
unsigned cro_target_Battle_fainted_091660(Participant *);
unsigned cro_target_Battle_protected_0915e4(Participant *);
void cro_target_Battle_startselection_0af358(void *,unsigned,unsigned,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_checkcommand_091544(CommandState *,const void *,unsigned);
void cro_target_Battle_cancelselection_0af2c8(void *);
unsigned cro_target_Battle_selectionready_09151c(void *);
unsigned cro_target_Battle_selectionitem_039e70(void *);
unsigned cro_target_Battle_selectionslot_03a8a4(void *);
unsigned cro_target_Battle_selectionquantity_03a294(void *);
unsigned cro_target_Battle_resolveparticipant_089668(unsigned);
void cro_target_Battle_assert_000188(unsigned,unsigned,unsigned,unsigned);
void cro_target_Battle_applyitem_0914f0(Participant *,unsigned,unsigned,unsigned);
void cro_target_Battle_finishselection_0914d0(void *);
unsigned cro_target_Battle_itemproperty_0914b8(unsigned,unsigned);
unsigned cro_target_Battle_checkitem_091458(void *,unsigned,unsigned);
void cro_target_Battle_preparecommand_090694(CommandState *);
unsigned cro_target_Battle_checkparticipants_091308(CommandState *,Participant *,Participant *);
unsigned cro_target_Battle_pollmessage_0912d0(void *);
unsigned cro_target_Battle_updatecommand_00aea4(CommandState *);
void cro_target_Battle_startcommand_03a344(void *,Participant *,unsigned,unsigned,Participant *);
unsigned cro_target_Battle_updatecommand_007374(CommandState *);
unsigned cro_target_Battle_pollcommand_0912ac(void *);
void cro_target_Battle_finishcommand_03a5ac(void *);
void cro_target_Battle_template_091260(void *,unsigned,unsigned);
void cro_target_Battle_argument_091228(void *,unsigned);
void cro_target_Battle_sendmessage_0911a8(void *,void *);
void cro_target_Battle_clearlearned_0911a0(void *);
unsigned cro_target_Battle_learnmove_000190(void *,void *,void *,void *);
void cro_target_Battle_prepareparticipant_0287dc(Participant *);
unsigned cro_target_Battle_messagefinished_091178(void *);
void cro_target_Battle_starttransfer_091158(void *,unsigned);
unsigned cro_target_Battle_polltransfer_091140(void *,unsigned);
void cro_target_Battle_finishtransfer_0dba5c(void *);
void cro_target_Battle_choice_091100(void *,unsigned,unsigned);
unsigned cro_target_Battle_readchoice_0910a8(void *,Byte *);
unsigned cro_target_Battle_partyindex_0e063c(PartyRoster *,unsigned);
void cro_target_Battle_replaceprompt_038514(void *,unsigned,unsigned);
unsigned cro_target_Battle_pollreplacement_036cc4(void *,Byte *);
unsigned cro_target_Battle_getmove_000198(void *,unsigned);
void cro_target_Battle_setmove_0001a0(void *,unsigned,unsigned);
void cro_target_Battle_sendlearned_0384c8(void *,void *,CommandState *);
unsigned cro_target_Battle_count_05d79c(void *,unsigned);
void cro_target_Battle_makeorder_0899bc(void *,void *,unsigned);
void cro_target_Battle_setordercount_09078c(void *,unsigned);
void cro_target_Battle_copyorder_090750(void *,const void *);
void cro_target_Battle_resetrequest_090744(unsigned *);
void cro_target_Battle_resetflags_090684(void *);
Participant *cro_target_Battle_lookup_08e180(void *,unsigned,unsigned);
void cro_target_Battle_clearmove_0900e8(void *,unsigned);
unsigned cro_target_Battle_allowinteraction_0900dc(void *);
void cro_target_Battle_begininteraction_0900b4(void *);
unsigned cro_target_Battle_pollinteraction_090090(void *);
void cro_target_Battle_notify_0b22dc(void *,unsigned,unsigned,unsigned,unsigned);
void cro_target_Battle_resetcontrol_045a40(void *);
void cro_target_Battle_resetmessage_0ab574(void *);
void cro_target_Battle_resetview_070ae8(void *);
void cro_target_Battle_showcue_0b309c(void *,unsigned);
void cro_target_Battle_startfirstcue_08f9dc(void *,unsigned,const unsigned *);
void cro_target_Battle_startsecondcue_08f970(void *,unsigned,const unsigned *);
extern const SceneHandler cro_address_Battle_0027e4[],cro_address_Battle_002990[];
extern const SceneHandler cro_address_Battle_003484[],cro_address_Battle_0039d8[];
extern const Byte cro_address_Battle_003ee4[],cro_address_Battle_003f78[];
extern Byte cro_address_Battle_002d14[],cro_address_Battle_002d18[];
}
__forceinline void setNext(CommandState *state,const SceneHandler &handler)
{
    PendingAction next={handler.function,handler.parameter,0};
    state->next=next;
}
// CRO file offset 0x2504. Select an item and queue the chosen participant command.
extern "C" unsigned battle_select_participant_item(CommandState *state,unsigned *phase)
{
    switch(*phase) {
    case 0: {
        unsigned same=state->selection==state->available;
        unsigned single_protected=0;
        if(!cro_target_Battle_mode_091738(state->battle)) {
            PartyRoster *party=cro_target_Battle_party_0916f0(state->roster,1);
            unsigned count=party->count;
            unsigned active=cro_target_Battle_partycount_0916ac(state->battle,1);
            if(active>count) active=count;
            unsigned eligible=0,protected_count=0;
            for(unsigned index=0;index<active;++index) {
                Participant *member=cro_target_Battle_member_091690(party,static_cast<Byte>(index));
                if(member && !cro_target_Battle_fainted_091660(member)) {
                    ++eligible;
                    if(cro_target_Battle_protected_0915e4(member)) protected_count=1;
                }
            }
            if(eligible==1 && protected_count) single_protected=1;
        }
        cro_target_Battle_startselection_0af358(state->manager,state->mode,0,0,same,single_protected);
        ++*phase;
        break;
    }
    case 1: {
        const SceneHandler *handlers=cro_address_Battle_0027e4;
        if(cro_target_Battle_checkcommand_091544(state,handlers[12].function,handlers[12].parameter)) {
            cro_target_Battle_cancelselection_0af2c8(state->manager);
            *phase=2;
            return 0;
        }
        if(!cro_target_Battle_selectionready_09151c(state->manager)) break;
        unsigned item=cro_target_Battle_selectionitem_039e70(state->manager);
        unsigned slot=cro_target_Battle_selectionslot_03a8a4(state->manager);
        if(item && slot!=6) {
            unsigned quantity=cro_target_Battle_selectionquantity_03a294(state->manager);
            Participant *member=cro_target_Battle_member_091690(state->party,static_cast<Byte>(slot));
            unsigned target=0;
            if(member) target=cro_target_Battle_resolveparticipant_089668(member->index);
            else cro_target_Battle_assert_000188(0,0,0,0);
            cro_target_Battle_applyitem_0914f0(state->target,item,target,quantity);
            cro_target_Battle_finishselection_0914d0(state->manager);
            if(cro_target_Battle_itemproperty_0914b8(item,16)==4) state->flags|=4;
            unsigned selection=state->selection;
            if(!state->mode && field<Byte>(state->battle,2686)==state->actor_index
                && cro_target_Battle_checkitem_091458(state->battle,state->actor_index,item)) {
                state->moves[selection].move=item;
                state->moves[selection].used=0;
            }
            setNext(state,handlers[6]);
        } else {
            setNext(state,handlers[4]);
        }
        break;
    }
    case 2:
        if(cro_target_Battle_selectionready_09151c(state->manager)) {
            setNext(state,cro_address_Battle_0027e4[7]);
        }
        break;
    default:
        break;
    }
    return 0;
}
// CRO file offset 0x27ec. Run the selected participant command through its stages.
extern "C" unsigned battle_update_selected_command(CommandState *state,unsigned *phase)
{
    unsigned next;
    switch(*phase) {
    case 0:
        cro_target_Battle_preparecommand_090694(state);
        if(!cro_target_Battle_checkparticipants_091308(state,state->source,state->target)) {
            next=2;
            break;
        }
        setNext(state,cro_address_Battle_002990[6]);
        return 0;
    case 1:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        next=2;
        break;
    case 2:
        return cro_target_Battle_updatecommand_00aea4(state);
    case 3:
        *phase=4;
    case 4:
        cro_target_Battle_startcommand_03a344(state->manager,state->source,state->selection,
            state->selection>state->available,state->target);
        next=5;
        break;
    case 5:
        return cro_target_Battle_updatecommand_007374(state);
    case 6:
        if(!cro_target_Battle_pollcommand_0912ac(state->manager)) return 0;
        next=4;
        break;
    case 7:
        cro_target_Battle_finishcommand_03a5ac(state->manager);
        next=8;
        break;
    case 8:
        if(!cro_target_Battle_pollcommand_0912ac(state->manager)) return 0;
        cro_target_Battle_template_091260(state->message,1,216);
        cro_target_Battle_argument_091228(state->message,state->source->index);
        cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
        state->confirmed=1;
        next=9;
        break;
    case 9:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        next=2;
        break;
    default:
        return 0;
    }
    *phase=next;
    return 0;
}
// CRO file offset 0x2994. Advance the participant's level-up move-learning interaction.
extern "C" unsigned battle_update_move_learning(CommandState *state,unsigned *phase,Participant *participant)
{
    const unsigned participant_index=participant->index;
    unsigned next;
    Byte choice;
    switch(*phase) {
    case 0:
        field<unsigned>(cro_address_Battle_002d14,40)=0;
        field<Half>(cro_address_Battle_002d14,2)=0;
        *phase=1;
    case 1: {
        unsigned result=cro_target_Battle_learnmove_000190(participant->core,cro_address_Battle_002d18+38,
            cro_address_Battle_002d18,0);
        if(result==3) {
            cro_target_Battle_clearlearned_0911a0(state->manager);
            return 1;
        }
        if(result==2) return 0;
        next=result==1?5:2;
        break;
    }
    case 2:
        cro_target_Battle_prepareparticipant_0287dc(participant);
        cro_target_Battle_template_091260(state->message,1,49);
        cro_target_Battle_argument_091228(state->message,participant_index);
        cro_target_Battle_argument_091228(state->message,field<Half>(cro_address_Battle_002d14,2));
        cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
        *phase=3;
    case 3:
        if(!cro_target_Battle_messagefinished_091178(state->manager)) return 0;
        cro_target_Battle_starttransfer_091158(state->transfer,0x40001);
        next=4;
        break;
    case 4:
        if(!cro_target_Battle_polltransfer_091140(state->transfer,0x40001)) return 0;
        cro_target_Battle_finishtransfer_0dba5c(state->transfer);
        next=1;
        break;
    case 5:
        cro_target_Battle_template_091260(state->message,1,47);
        cro_target_Battle_argument_091228(state->message,participant_index);
        cro_target_Battle_argument_091228(state->message,field<Half>(cro_address_Battle_002d14,2));
        state->message[2]=0;
        cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
        *phase=6;
    case 6:
        if(!cro_target_Battle_messagefinished_091178(state->manager)) return 0;
        cro_target_Battle_choice_091100(state->manager,1,3);
        next=7;
        break;
    case 7:
        if(!cro_target_Battle_readchoice_0910a8(state->manager,&choice)) return 0;
        if(!choice) {
            PartyRoster *party=cro_target_Battle_party_0916f0(state->roster,state->actor_index);
            unsigned index=cro_target_Battle_partyindex_0e063c(party,participant_index);
            cro_target_Battle_replaceprompt_038514(state->manager,static_cast<Byte>(index),field<Half>(cro_address_Battle_002d14,2));
            next=10;
        } else {
            next=8;
        }
        break;
    case 8:
        cro_target_Battle_template_091260(state->message,1,50);
        cro_target_Battle_argument_091228(state->message,participant_index);
        cro_target_Battle_argument_091228(state->message,field<Half>(cro_address_Battle_002d14,2));
        cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
        next=9;
        break;
    case 9:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        next=1;
        break;
    case 10: {
        unsigned result=cro_target_Battle_pollreplacement_036cc4(state->manager,&choice);
        if(result==1) { next=5;break; }
        if(result==3) { next=8;break; }
        if(result!=2) return 0;
        void *core=participant->core;
        unsigned old_move=cro_target_Battle_getmove_000198(core,choice);
        cro_target_Battle_setmove_0001a0(core,choice,field<Half>(cro_address_Battle_002d14,2));
        cro_target_Battle_template_091260(state->message,1,48);
        cro_target_Battle_argument_091228(state->message,participant_index);
        cro_target_Battle_argument_091228(state->message,old_move);
        cro_target_Battle_sendlearned_0384c8(state->manager,state->message,state);
        next=11;
        break;
    }
    case 11:
        if(!cro_target_Battle_messagefinished_091178(state->manager)) return 0;
        next=2;
        break;
    default:
        return 0;
    }
    *phase=next;
    return 0;
}

// CRO file offset 0x333c. Reset the command selection and build the participant order.
extern "C" unsigned battle_reset_participant_selection(CommandState *state)
{
    state->selection=0;
    state->previous=255;
    state->available=0;
    state->selected_move=0;
    state->flags&=~4;
    unsigned count=static_cast<Byte>(cro_target_Battle_count_05d79c(state->battle,state->actor_index));
    unsigned second_count=static_cast<Byte>(cro_target_Battle_count_05d79c(state->battle,state->actor_index));
    cro_target_Battle_makeorder_0899bc(state->party_order,state->party,count);
    cro_target_Battle_setordercount_09078c(state->party_order,second_count);
    cro_target_Battle_copyorder_090750(state->party_state,state->party_order);
    state->moves[0].move=0;state->moves[0].used=0;
    state->moves[1].move=0;state->moves[1].used=0;
    state->moves[2].move=0;state->moves[2].used=0;
    state->moves[3].move=0;state->moves[3].used=0;
    state->moves[4].move=0;state->moves[4].used=0;
    for(unsigned i=0;i<10;++i) cro_target_Battle_resetrequest_090744(&state->request_slots[i]);
    cro_target_Battle_resetflags_090684(&state->reserved2711[3]);
    state->selection_flag=0;
    for(unsigned i=0;i<count;++i) {
        Participant *member=cro_target_Battle_lookup_08e180(state->roster,state->actor_index,static_cast<Byte>(i));
        if(!cro_target_Battle_checkparticipants_091308(state,member,0)) {
            state->available=i;
            break;
        }
    }
    setNext(state,cro_address_Battle_003484[4]);
    return 0;
}
// CRO file offset 0x3818. Finish the selection interaction and issue pending notifications.
extern "C" unsigned battle_finish_participant_interaction(CommandState *state,unsigned *phase)
{
    switch(*phase) {
    case 0:
        if(!state->mode) {
            for(unsigned index=0;index<5;++index) {
                if(!state->mode && field<Byte>(state->battle,2686)==state->actor_index
                    && state->moves[index].move) {
                    state->moves[index].move=0;
                    state->moves[index].used=0;
                    cro_target_Battle_clearmove_0900e8(state->battle,state->actor_index);
                }
            }
        }
        if(!cro_target_Battle_allowinteraction_0900dc(state->battle)) {
            *phase+=2;
        } else {
            state->interaction=1;
            cro_target_Battle_begininteraction_0900b4(state->manager);
            ++*phase;
        }
        return 0;
    case 1:
        if(cro_target_Battle_pollinteraction_090090(state->manager)) ++*phase;
        return 0;
    case 2:
        if(state->left_notice) cro_target_Battle_notify_0b22dc(state->manager,2,0,0,0);
        if(state->right_notice) cro_target_Battle_notify_0b22dc(state->manager,1,0,0,0);
        ++*phase;
        return 1;
    default:
        return 1;
    }
}
// CRO file offset 0x3974. Reset the presentation for the next action command.
extern "C" void battle_reset_action_presentation(CommandState *state,unsigned command)
{
    cro_target_Battle_resetcontrol_045a40(state->control);
    state->request_flag=0;
    state->flags&=~64;
    cro_target_Battle_resetmessage_0ab574(state->message_service);
    cro_target_Battle_resetview_070ae8(state->presentation);
    unsigned flags=state->command_flags;
    __schedule_barrier();
    state->result=0;
    state->command=command;
    flags|=1;
    __schedule_barrier();
    state->command_flags=flags&249;
    state->handler=cro_address_Battle_0039d8[2];
    state->command_phase=0;
}
// CRO file offset 0x39dc. Display the action's completion notice.
extern "C" void battle_action_completion_notice(CommandState *state)
{
    if(state->notice) cro_target_Battle_showcue_0b309c(state->notice,15);
    else cro_target_Battle_assert_000188(0,0,0,0);
}
// CRO file offset 0x2d20. Display the move-learning completion notice.
extern "C" void battle_move_learning_notice(CommandState *state)
{
    if(state->notice) cro_target_Battle_showcue_0b309c(state->notice,64);
    else cro_target_Battle_assert_000188(0,0,0,0);
}
struct ActionCueState {
    Byte reserved0[52];
    const void *handler;
    volatile unsigned parameter;
    Byte reserved60[2756];
    void *manager;
};
// CRO file offset 0x3e54. Start the first action cue and wait for the request.
extern "C" unsigned battle_wait_first_action_cue(ActionCueState *state,unsigned *phase,const unsigned *arguments)
{
    const void *finished=cro_address_Battle_003ee4;
    __schedule_barrier();
    const void *handler=state->handler;
    if(handler==finished && !state->parameter) return 1;
    const unsigned raw_cue=*arguments++;
    const Half cue=raw_cue;
    if(handler==finished && !state->parameter) return 1;
    switch(*phase) {
    case 0:
        cro_target_Battle_startfirstcue_08f9dc(state->manager,cue,arguments);
        ++*phase;
        break;
    case 1:
        if(cro_target_Battle_pollmessage_0912d0(state->manager)) return 1;
        break;
    default:
        break;
    }
    return 0;
}
// CRO file offset 0x3ee8. Start the second action cue and wait for the request.
extern "C" unsigned battle_wait_second_action_cue(ActionCueState *state,unsigned *phase,const unsigned *arguments)
{
    const void *finished=cro_address_Battle_003f78;
    __schedule_barrier();
    const void *handler=state->handler;
    if(handler==finished && !state->parameter) return 1;
    const unsigned raw_cue=*arguments++;
    const Half cue=raw_cue;
    if(handler==finished && !state->parameter) return 1;
    switch(*phase) {
    case 0:
        cro_target_Battle_startsecondcue_08f970(state->manager,cue,arguments);
        ++*phase;
        break;
    case 1:
        if(cro_target_Battle_pollmessage_0912d0(state->manager)) return 1;
        break;
    default:
        break;
    }
    return 0;
}

extern "C" {
unsigned cro_target_Battle_moveatslot_091068(Participant *,unsigned);
unsigned cro_target_Battle_validatemove_090a60(CommandState *,Participant *,unsigned,unsigned,void *);
unsigned cro_target_Battle_moveavailable_090a24(Participant *,unsigned);
unsigned cro_target_Battle_selecttarget_090a10(void *,void *,Participant *,unsigned,void *);
void cro_target_Battle_packaction_0909f4(void *,unsigned,unsigned,unsigned);
void cro_target_Battle_startmovemenu_039500(void *,Participant *,unsigned,Participant *);
void cro_target_Battle_cancelmovemenu_0afde0(void *);
unsigned cro_target_Battle_movemenuready_038bbc(void *);
unsigned cro_target_Battle_actionkind_0909e8(const void *);
unsigned cro_target_Battle_actionmove_0909b0(const void *,Participant *);
unsigned cro_target_Battle_actionflags_090994(const void *);
unsigned cro_target_Battle_specialaction_054d4c(const void *);
unsigned cro_target_Battle_actionselected_090978(const void *);
unsigned cro_target_Battle_findmove_090924(Participant *,unsigned);
unsigned cro_target_Battle_pushneeded_05a2d8(const void *);
void cro_target_Battle_convertaction_09090c(unsigned *);
void cro_target_Battle_saveaction_0908f8(void *,unsigned);
unsigned cro_target_Battle_actionready_0afc04(void *);
unsigned cro_target_Battle_checkmode_0acac0(unsigned);
unsigned cro_target_Battle_actorslot_090864(void *,void *,unsigned);
unsigned cro_target_Battle_targetslot_090850(void *,unsigned,unsigned);
void cro_target_Battle_starttargetmenu_03a38c(void *,unsigned,Participant *,Participant *);
void cro_target_Battle_canceltargetmenu_0af4b4(void *);
unsigned cro_target_Battle_targetmenuresult_03a030(void *);
unsigned cro_target_Battle_checkprevious_090838(void *);
unsigned cro_target_Battle_actiontype_058124(void *);
unsigned cro_target_Battle_actorrule_0907fc(Participant *,unsigned);
unsigned cro_target_Battle_targetrule_0dd4f4(void *,unsigned,unsigned);
void cro_target_Battle_reopenmenu_03a3e4(void *,unsigned);
extern Byte cro_address_Battle_003330[];
extern const SceneHandler cro_address_Battle_003334[];
}
struct ActionPair { Participant *source; Participant *target; };
struct ActionCheck { Participant *source; unsigned move,flags; };
// CRO file offset 0x2dac. Select a usable move, validate its target, and advance the menu.
extern "C" unsigned battle_update_move_selection(CommandState *state,unsigned *phase)
{
    const SceneHandler *handlers=cro_address_Battle_003334;
    Byte *global=cro_address_Battle_003330;
    unsigned next;
    switch(*phase) {
    case 0: {
        volatile ActionPair pair={state->source,state->target};
        unsigned usable=0;
        unsigned count=field<Byte>(pair.source,568);
        for(unsigned slot=0;slot<count;++slot) {
            unsigned move=cro_target_Battle_moveatslot_091068(pair.source,static_cast<Byte>(slot));
            if(!cro_target_Battle_validatemove_090a60(state,pair.source,move,0,0)
                && cro_target_Battle_moveavailable_090a24(pair.source,static_cast<Byte>(slot))) ++usable;
        }
        if(usable) {
            *phase=1;
            return 0;
        }
        unsigned target=cro_target_Battle_selecttarget_090a10(state->battle,state->roster,pair.source,165,const_cast<ActionPair *>(&pair));
        cro_target_Battle_packaction_0909f4(pair.target,165,target,0);
        setNext(state,handlers[6]);
        return 0;
    }
    case 1:
        cro_target_Battle_startmovemenu_039500(state->manager,state->source,state->selection,state->target);
        next=2;
        break;
    case 2: {
        if(cro_target_Battle_checkcommand_091544(state,handlers[7].function,handlers[7].parameter)) {
            cro_target_Battle_cancelmovemenu_0afde0(state->manager);
            return 0;
        }
        if(!cro_target_Battle_movemenuready_038bbc(state->manager)) return 0;
        field<SceneHandler>(global,52)=handlers[12];
        if(!cro_target_Battle_actionkind_0909e8(state->target)) {
            field<SceneHandler>(global,52)=handlers[4];
            *phase=3;
            return 0;
        }
        volatile ActionCheck check;
        check.source=state->source;
        Participant *volatile target=state->target;
        check.move=cro_target_Battle_actionmove_0909b0(target,check.source);
        check.flags=cro_target_Battle_actionflags_090994(target);
        Byte selection=state->selection;
        if(cro_target_Battle_specialaction_054d4c(target)) {
            state->selected_move=selection;
            unsigned chosen=cro_target_Battle_actionselected_090978(target);
            unsigned slot=cro_target_Battle_findmove_090924(check.source,chosen);
            state->reserved2720=slot;
            if(slot!=4) {
                field<SceneHandler>(global,52)=handlers[13];
                *phase=3;
                return 0;
            }
        }
        if(cro_target_Battle_validatemove_090a60(state,check.source,check.move,check.flags,state->message)) {
            state->message[2]=0;
            cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
            state->confirmed=1;
            next=7;
            break;
        }
        if(cro_target_Battle_pushneeded_05a2d8(state->target)) {
            unsigned *record=reinterpret_cast<unsigned *>(state->target);
            Byte slot=state->selection;
            unsigned current=*record;
            cro_target_Battle_convertaction_09090c(&current);
            cro_target_Battle_saveaction_0908f8(record,slot);
            ++*state->action_depth;
            record[1]=current;
            state->target=reinterpret_cast<Participant *>(record+1);
        }
        next=3;
        break;
    }
    case 3: {
        if(!cro_target_Battle_actionready_0afc04(state->manager)) return 0;
        const SceneHandler handler=field<SceneHandler>(global,52);
        if(handler.function || (handler.parameter&1)) {
            setNext(state,handler);
            return 0;
        }
        next=4;
        break;
    }
    case 4:
        if(cro_target_Battle_checkmode_0acac0(field<Byte>(state->battle,2660))) {
            next=5;
            break;
        } else {
            unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,state->source->index);
            unsigned target=cro_target_Battle_targetslot_090850(state->battle,slot,0);
            unsigned &word=field<unsigned>(state->target,0);
            word=(word&~240u)|((target<<4)&240u);
            setNext(state,handlers[6]);
            return 0;
        }
    case 5:
        cro_target_Battle_starttargetmenu_03a38c(state->manager,state->selection,state->source,state->target);
        next=6;
        break;
    case 6: {
        if(cro_target_Battle_checkcommand_091544(state,handlers[7].function,handlers[7].parameter)) {
            cro_target_Battle_canceltargetmenu_0af4b4(state->manager);
            return 0;
        }
        unsigned result=cro_target_Battle_targetmenuresult_03a030(state->manager);
        if(result==2) {
            unsigned *record=reinterpret_cast<unsigned *>(state->target);
            if(*state->action_depth) {
                unsigned current=*record--;
                if(cro_target_Battle_checkprevious_090838(record)) {
                    *record=current;
                    if(*state->action_depth) --*state->action_depth;
                } else {
                    ++record;
                }
            }
            state->target=reinterpret_cast<Participant *>(record);
            *phase=1;
            return 0;
        }
        if(result!=1) return 0;
        unsigned move=cro_target_Battle_actionmove_0909b0(state->target,state->source);
        unsigned flags=cro_target_Battle_actionflags_090994(state->target);
        unsigned type=cro_target_Battle_actiontype_058124(state->target);
        Participant *source=state->source;
        if(move==165 || flags!=0 || move!=676 || !cro_target_Battle_actorrule_0907fc(source,15)) {
            setNext(state,handlers[6]);
            return 0;
        }
        unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,source->index);
        if(!cro_target_Battle_targetrule_0dd4f4(state->battle,slot,type)) {
            setNext(state,handlers[6]);
            return 0;
        }
        cro_target_Battle_template_091260(state->message,2,1196);
        cro_target_Battle_argument_091228(state->message,source->index);
        cro_target_Battle_argument_091228(state->message,move);
        state->message[2]=0;
        cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
        state->confirmed=1;
        next=8;
        break;
    }
    case 7:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        cro_target_Battle_reopenmenu_03a3e4(state->manager,state->selection);
        next=2;
        break;
    case 8:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        cro_target_Battle_starttargetmenu_03a38c(state->manager,state->selection,state->source,state->target);
        next=6;
        break;
    default:
        return 0;
    }
    *phase=next;
    return 0;
}

extern "C" {
unsigned cro_target_Battle_battlestate_090648(void *);
unsigned cro_target_Battle_battleflag_090634(void *,unsigned);
unsigned cro_target_Battle_memberitem_0905e4(Participant *,void *);
unsigned cro_target_Battle_participantvalue_0903c4(Participant *,unsigned);
unsigned cro_target_Battle_switchrestriction_090144(CommandState *,Participant *,Byte *,Half *);
unsigned cro_target_Battle_interactionready_0af300(void *,unsigned);
void cro_target_Battle_beginleave_036db4(void *);
void cro_target_Battle_finishleave_0362a8(void *);
void cro_target_Battle_updateaction_090130(void *);
extern const SceneHandler cro_address_Battle_003810[];
}
struct LeaveScratch {
    Half move,reserved2;
    Byte target,reserved5[3];
    Participant *volatile member;
    Half *move_result;
};
// CRO file offset 0x3488. Check whether a participant can leave and complete the selection.
extern "C" unsigned battle_update_leave_selection(CommandState *state,unsigned *phase)
{
    const SceneHandler *handlers=cro_address_Battle_003810;
    switch(*phase) {
    case 0: {
        unsigned battle_type=cro_target_Battle_battlestate_090648(state->battle);
        Byte *message=state->message;
        if(battle_type==1) {
            cro_target_Battle_template_091260(message,1,86);
        } else if(battle_type==2) {
            cro_target_Battle_template_091260(message,1,87);
            message[2]=0;
            cro_target_Battle_sendmessage_0911a8(state->manager,message);
            state->confirmed=1;
            *phase=3;
            return 0;
        } else if(cro_target_Battle_battleflag_090634(state->battle,32768)
            || cro_target_Battle_battleflag_090634(state->battle,16384)) {
            cro_target_Battle_template_091260(message,1,280);
        } else {
            LeaveScratch scratch;
            scratch.move=0;
            scratch.target=31;
            scratch.move_result=&scratch.move;
            unsigned count=static_cast<Byte>(cro_target_Battle_count_05d79c(state->battle,state->actor_index));
            for(unsigned i=0;i<count;++i) {
                scratch.member=cro_target_Battle_member_091690(state->party,static_cast<Byte>(i));
                if(!cro_target_Battle_fainted_091660(scratch.member)
                    && (cro_target_Battle_memberitem_0905e4(scratch.member,field<void *>(state,76))==228
                        || cro_target_Battle_participantvalue_0903c4(scratch.member,17)==50)) {
                    *phase=5;
                    return 0;
                }
            }
            bool blocked=false;
            for(unsigned i=0;i<count;++i) {
                Participant *member=cro_target_Battle_member_091690(state->party,static_cast<Byte>(i));
                if(cro_target_Battle_switchrestriction_090144(state,member,&scratch.target,scratch.move_result)==5)
                    continue;
                blocked=true;
                break;
            }
            if(!blocked) {
                *phase=5;
                return 0;
            }
            if(scratch.move) {
                cro_target_Battle_template_091260(message,2,1168);
                cro_target_Battle_argument_091228(message,scratch.target);
                cro_target_Battle_argument_091228(message,scratch.move);
            } else {
                cro_target_Battle_template_091260(message,1,84);
            }
        }
        cro_target_Battle_sendmessage_0911a8(state->manager,message);
        state->confirmed=1;
        *phase=1;
        return 0;
    }
    case 1:
    case 2:
        if(cro_target_Battle_pollmessage_0912d0(state->manager))
            setNext(state,handlers[4]);
        return 0;
    case 3:
        if(cro_target_Battle_messagefinished_091178(state->manager)) {
            cro_target_Battle_choice_091100(state->manager,1,0);
            *phase=4;
        }
        return 0;
    case 4: {
        Byte choice;
        if(cro_target_Battle_readchoice_0910a8(state->manager,&choice)) {
            cro_target_Battle_clearlearned_0911a0(state->manager);
            if(choice) setNext(state,handlers[4]);
            else *phase=5;
            return 0;
        }
        if(!state->left_notice) return 0;
        if(!state->reserved2711[1]) {
            if(cro_target_Battle_interactionready_0af300(state->manager,2))
                state->reserved2711[1]=1;
            else if(!state->reserved2711[1]) return 0;
        }
        cro_target_Battle_clearlearned_0911a0(state->manager);
        cro_target_Battle_beginleave_036db4(state->manager);
        cro_target_Battle_finishleave_0362a8(state->manager);
        setNext(state,handlers[7]);
        return 0;
    }
    case 5:
        cro_target_Battle_updateaction_090130(state->target);
        state->flags|=4;
        setNext(state,handlers[6]);
        return 0;
    default:
        return 0;
    }
}
struct ExperienceState {
    Byte reserved0[24];
    unsigned remaining,timer;
};
extern "C" {
Participant *cro_target_Battle_findparticipant_09003c(void *,unsigned);
unsigned cro_target_Battle_findpresentationslot_08ff84(void *,void *,unsigned);
unsigned cro_target_Battle_slotvisible_08ff4c(void *,unsigned);
unsigned cro_target_Battle_applyexperience_08fc9c(Participant *,unsigned *,void *);
void cro_target_Battle_showexperience_0391e4(void *,unsigned,unsigned);
unsigned cro_target_Battle_experiencebusy_08fc78(void *);
void cro_target_Battle_experiencebegin_03a50c(void *,unsigned);
void cro_target_Battle_showlevelup_03af10(void *,unsigned,Participant *);
void cro_target_Battle_sceneleave_08fb58(void *,unsigned,unsigned);
unsigned cro_target_Battle_sceneleaveready_08fa84(void *);
unsigned cro_target_Battle_transferbusy_091b80(void *);
void cro_target_Battle_recordlevelup_010c80(void *,Participant *);
unsigned cro_target_Battle_animationready_08fa48();
void cro_target_Battle_levelupdisplay_0386b0(void *,Participant *,void *);
unsigned cro_target_Battle_levelupready_038360(void *);
void cro_target_Battle_showstats_036c78(void *);
unsigned cro_target_Battle_statsready_07645c(void *);
void cro_target_Battle_finishstats_07717c(void *);
unsigned cro_target_Battle_levelupcomplete_038368(void *);
unsigned cro_target_Battle_checklevelup_03af58(void *);
void cro_target_Battle_updatelevelup_0110b0(void *,unsigned);
void cro_target_Battle_closelevelup_03a31c(void *);
unsigned cro_target_Battle_learnmoves_002994(CommandState *,unsigned *,Participant *);
void cro_target_Battle_recordexperience_02892c(void *,unsigned);
extern ExperienceState cro_address_Battle_003e44;
extern Byte cro_address_Battle_003e48[];
extern unsigned cro_address_Battle_003e50;
}
// CRO file offset 0x3a04. Process experience, level-up presentation, and learned moves.
extern "C" unsigned battle_update_experience(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    unsigned actor_index=static_cast<Byte>(arguments[0]);
    Participant *participant=cro_target_Battle_findparticipant_09003c(state->roster,actor_index);
    unsigned slot=cro_target_Battle_findpresentationslot_08ff84(state->battle,state->roster,actor_index);
    unsigned visible=slot!=255 && cro_target_Battle_slotvisible_08ff4c(state->manager,slot);
    unsigned next;
    switch(*phase) {
    case 0:
        cro_address_Battle_003e44.remaining=arguments[1];
        cro_address_Battle_003e44.timer=0;
        *phase=1;
    case 1: {
        ExperienceState &work=cro_address_Battle_003e44;
        if(!work.remaining) {
            next=16;
            break;
        }
        unsigned remaining=work.remaining;
        if(cro_target_Battle_applyexperience_08fc9c(participant,&remaining,cro_address_Battle_003e48)) {
            *phase=3;
            work.remaining=remaining;
            return 0;
        }
        if(visible) {
            cro_target_Battle_showexperience_0391e4(state->manager,slot,work.remaining);
            *phase=2;
        } else {
            *phase=16;
        }
        work.remaining=0;
        return 0;
    }
    case 2:
        if(cro_target_Battle_experiencebusy_08fc78(state->manager)) return 0;
        next=16;
        break;
    case 3:
        cro_target_Battle_experiencebegin_03a50c(state->manager,visible^1);
        cro_target_Battle_prepareparticipant_0287dc(participant);
        if(visible) {
            cro_target_Battle_showlevelup_03af10(state->manager,slot,participant);
            next=4;
        } else {
            next=6;
        }
        break;
    case 4:
        if(cro_target_Battle_experiencebusy_08fc78(state->manager)) return 0;
        cro_target_Battle_sceneleave_08fb58(state->manager,slot,1);
        next=5;
        break;
    case 5:
        if(!cro_target_Battle_sceneleaveready_08fa84(state->manager)) return 0;
        next=6;
        break;
    case 6:
        cro_target_Battle_template_091260(state->message,1,69);
        cro_target_Battle_argument_091228(state->message,actor_index);
        cro_target_Battle_argument_091228(state->message,cro_address_Battle_003e48[0]);
        cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
        next=7;
        break;
    case 7:
        if(!cro_target_Battle_messagefinished_091178(state->manager)) return 0;
        next=8;
        break;
    case 8:
        if(cro_target_Battle_transferbusy_091b80(state->transfer)) return 0;
        cro_target_Battle_starttransfer_091158(state->transfer,0x40001);
        next=9;
        break;
    case 9:
        if(!cro_target_Battle_polltransfer_091140(state->transfer,0x40001)) return 0;
        cro_target_Battle_recordlevelup_010c80(state->battle,participant);
        cro_target_Battle_finishtransfer_0dba5c(state->transfer);
        cro_address_Battle_003e44.timer=0;
        next=visible?10:14;
        break;
    case 10:
        ++cro_address_Battle_003e44.timer;
        if(!cro_target_Battle_animationready_08fa48() && cro_address_Battle_003e44.timer<=80) return 0;
        cro_address_Battle_003e44.timer=0;
        cro_target_Battle_levelupdisplay_0386b0(state->manager,participant,cro_address_Battle_003e48);
        next=11;
        break;
    case 11:
        if(!cro_target_Battle_levelupready_038360(state->manager) || !cro_target_Battle_animationready_08fa48()) return 0;
        cro_target_Battle_showstats_036c78(state->manager);
        next=12;
        break;
    case 12:
        if(!cro_target_Battle_statsready_07645c(state->manager) || !cro_target_Battle_animationready_08fa48()) return 0;
        cro_target_Battle_finishstats_07717c(state->manager);
        next=13;
        break;
    case 13:
        if(!cro_target_Battle_levelupcomplete_038368(state->manager)) return 0;
        next=14;
        break;
    case 14:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        if(cro_target_Battle_checklevelup_03af58(state->manager))
            cro_target_Battle_updatelevelup_0110b0(state->battle,actor_index);
        cro_target_Battle_closelevelup_03a31c(state->manager);
        cro_address_Battle_003e44.timer=0;
        next=15;
        break;
    case 15:
        if(!cro_target_Battle_learnmoves_002994(state,&cro_address_Battle_003e50,participant)) return 0;
        next=1;
        break;
    case 16:
        cro_target_Battle_recordexperience_02892c(state->battle,actor_index);
        *phase=17;
        return 0;
    case 17:
        return 1;
    default:
        return 0;
    }
    *phase=next;
    return 0;
}

struct ItemCondition { Byte property,condition; };
extern "C" {
unsigned cro_target_Battle_availablecount_08f92c(PartyRoster *);
unsigned cro_target_Battle_valuefraction_08f910(Participant *,unsigned);
unsigned cro_target_Battle_itemrank_0b2c04(unsigned);
unsigned cro_target_Battle_stagevalid_08f83c(Participant *,unsigned,unsigned);
unsigned cro_target_Battle_hasstatus_08f808(Participant *);
extern const Byte cro_address_Battle_004190[];
extern const ItemCondition cro_address_Battle_004194[],cro_address_Battle_004198[];
extern const SceneHandler cro_address_Battle_0041cc[];
}
// CRO file offset 0x3f7c. Select and consume the highest-priority available command item.
extern "C" unsigned battle_select_command_item(CommandState *state,Participant *actor,PartyRoster *party)
{
    unsigned count=cro_target_Battle_availablecount_08f92c(party);
    if(cro_target_Battle_actorrule_0907fc(actor,19)) return 0;
    Half *items=&field<Half>(state,3042);
    union ItemScores {
        int initial;
        signed char values[4];
    } scores;
    scores.initial=-1;
    int best=-1;
    for(unsigned slot=0;slot<4;++slot) {
        if(count>cro_address_Battle_004190[slot]) break;
        const unsigned item=items[slot];
        if(!item) continue;
        bool eligible=false;
        if(cro_target_Battle_itemproperty_0914b8(item,43)) {
            unsigned current=cro_target_Battle_participantvalue_0903c4(actor,13);
            eligible=cro_target_Battle_valuefraction_08f910(actor,4)>=current;
        } else {
            for(unsigned i=0;i<6;++i) {
                const ItemCondition &rule=cro_address_Battle_004194[i];
                if(cro_target_Battle_itemproperty_0914b8(item,rule.property)
                    && cro_target_Battle_stagevalid_08f83c(actor,rule.condition,1)) {
                    eligible=true;
                    break;
                }
            }
            if(!eligible) {
                if(cro_target_Battle_itemproperty_0914b8(item,38) && !cro_target_Battle_hasstatus_08f808(actor)) {
                    eligible=true;
                } else if(cro_target_Battle_itemproperty_0914b8(item,27)) {
                    eligible=true;
                } else {
                    for(unsigned i=0;i<7;++i) {
                        const ItemCondition &rule=cro_address_Battle_004198[i];
                        if(cro_target_Battle_itemproperty_0914b8(item,rule.property)
                            && cro_target_Battle_actorrule_0907fc(actor,rule.condition)) {
                            eligible=true;
                            break;
                        }
                    }
                }
            }
        }
        if(eligible) scores.values[slot]=cro_target_Battle_itemrank_0b2c04(items[slot]);
        if(scores.values[slot]>best) best=scores.values[slot];
    }
    if(best>=0) {
        for(unsigned slot=0;slot<4;++slot) {
            if(scores.values[slot]==best) {
                unsigned item=items[slot];
                items[slot]=0;
                return item;
            }
        }
    }
    return 0;
}
// CRO file offset 0x419c. Reset the command handler to its initial callback.
extern "C" void battle_reset_command_handler(CommandState *state)
{
    state->reserved36[0]=0;
    state->command_flags&=~1;
    state->handler=cro_address_Battle_0041cc[1];
    state->command_phase=0;
}
extern "C" {
void cro_target_Battle_startactorchange_08f6ac(void *,unsigned,unsigned);
unsigned cro_target_Battle_actorchangeready_08f494(void *);
void cro_target_Battle_updateparticipant_08f2ac(Participant *);
unsigned cro_target_Battle_participantgroup_08926c(unsigned);
void *cro_target_Battle_lookupgroup_08f260(void *,unsigned);
void cro_target_Battle_saveparticipant_08f1f8(void *,unsigned,unsigned);
void cro_target_Battle_startactorquery_08f1d0(void *,unsigned);
unsigned cro_target_Battle_actorqueryready_08f164(void *);
void cro_target_Battle_beginactorcue_035fd4(void *,unsigned,unsigned,unsigned);
extern const Byte cro_address_Battle_0043b4[];
}
// CRO file offset 0x41d0. Start the participant change, then update its roster.
extern "C" unsigned battle_update_actor_change(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    const unsigned actor_index=static_cast<Byte>(arguments[0]);
    const unsigned enabled=arguments[1]!=0;
    switch(*phase) {
    case 0: {
        unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,actor_index);
        cro_target_Battle_startactorchange_08f6ac(state->manager,slot,enabled);
        ++*phase;
        return 0;
    }
    case 1:
        if(cro_target_Battle_actorchangeready_08f494(state->manager)) {
            Participant *actor=cro_target_Battle_findparticipant_09003c(state->roster,actor_index);
            cro_target_Battle_updateparticipant_08f2ac(actor);
            unsigned index=actor->index;
            unsigned count=field<Byte>(actor,569);
            unsigned group=cro_target_Battle_participantgroup_08926c(index);
            void *roster=cro_target_Battle_lookupgroup_08f260(state->battle,group);
            cro_target_Battle_saveparticipant_08f1f8(roster,index,count);
            return 1;
        }
        return 0;
    default:
        return 0;
    }
}
// CRO file offset 0x42ac. Start and poll an actor query.
extern "C" unsigned battle_update_actor_query(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    const unsigned actor_index=static_cast<Byte>(arguments[0]);
    switch(*phase) {
    case 0: {
        unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,actor_index);
        cro_target_Battle_startactorquery_08f1d0(state->manager,slot);
        ++*phase;
        break;
    }
    case 1:
        if(cro_target_Battle_actorqueryready_08f164(state->manager)) return 1;
        break;
    default:
        break;
    }
    return 0;
}
// CRO file offset 0x4320. Submit the actor cue unless its handler has finished.
extern "C" unsigned battle_update_actor_cue(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    switch(*phase) {
    case 0:
        if(state->handler.function==cro_address_Battle_0043b4 && !state->handler.parameter)
            return 1;
        cro_target_Battle_beginactorcue_035fd4(state->manager,static_cast<Byte>(arguments[0]),
            static_cast<Half>(arguments[2]),arguments[1]!=0);
        ++*phase;
        break;
    case 1:
        if(cro_target_Battle_pollmessage_0912d0(state->manager)) return 1;
        break;
    default:
        break;
    }
    return 0;
}
typedef unsigned (CommandState::*CommandCallback)(unsigned *);
struct CommandDispatchRecord {
    Byte command;
    Byte reserved[3];
    CommandCallback callbacks[3];
};
extern "C" {
void cro_target_Battle_preparehandler_091ecc(CommandState *,void *);
void cro_target_Battle_closecommand_0393e4(void *);
void cro_target_Battle_stoptransfer_0dbccc(void *,unsigned);
void cro_target_Battle_readcommand_091e14(void *,Byte *,void *,Byte *);
unsigned cro_target_Battle_pollhandler_091b94(CommandState *);
unsigned cro_target_Battle_commandready_038ad0(void *);
void cro_target_Battle_finishcommand_09ba64(void *,unsigned,unsigned);
void cro_target_Battle_finishbattlecommand_010c38(void *);
extern const CommandDispatchRecord cro_address_Battle_004834[];
}
// CRO file offset 0x4624. Decode a command and call its member-function handler.
extern "C" unsigned battle_update_command_dispatch(CommandState *state)
{
    cro_target_Battle_preparehandler_091ecc(state,&state->reserved36[0]);
    switch(state->command_phase) {
    case 0:
        state->command_phase=1;
    case 1:
        if(!(state->command_flags&32)) {
            if(state->result==state->command) {
                if(state->manager) {
                    cro_target_Battle_closecommand_0393e4(state->manager);
                    cro_target_Battle_stoptransfer_0dbccc(state->transfer,30);
                }
                state->command_phase=4;
                return 0;
            }
            Byte *command=&field<Byte>(state,2735);
            cro_target_Battle_readcommand_091e14(state->presentation,command,&field<unsigned>(state,2732),&field<Byte>(state,2734));
            if(!*command) return 0;
            for(unsigned i=0;i<19;++i) {
                if(cro_address_Battle_004834[i].command==*command) {
                    field<CommandCallback>(state,3060)=cro_address_Battle_004834[i].callbacks[state->actor_type];
                    field<unsigned>(state,3068)=0;
                    state->command_phase=2;
                    return 0;
                }
            }
            cro_target_Battle_assert_000188(0,0,0,0);
        }
        field<void *>(state,2736)=&field<unsigned>(state,2744);
        field<unsigned>(state,2740)=4;
        field<unsigned>(state,2744)=0;
        state->command_phase=3;
        return 0;
    case 2: {
        CommandCallback callback=field<CommandCallback>(state,3060);
        if(callback && !(state->*callback)(&field<unsigned>(state,3068))) return 0;
        state->command_phase=3;
        field<unsigned>(state,3068)=0;
        return 0;
    }
    case 3:
        if(cro_target_Battle_pollhandler_091b94(state)) state->command_phase=1;
        return 0;
    case 4:
        if(state->manager && cro_target_Battle_commandready_038ad0(state->manager)
            && !cro_target_Battle_transferbusy_091b80(state->transfer)) {
            cro_target_Battle_finishcommand_09ba64(state->manager,state->command,state->command);
            cro_target_Battle_finishbattlecommand_010c38(state->battle);
        }
        return 0;
    case 5:
        return 1;
    default:
        return 0;
    }
}
extern "C" {
void cro_target_Battle_begintransfer_0dbcb0(void *,unsigned);
unsigned cro_target_Battle_transferfinished_0db9f8(void *,unsigned);
extern const Byte cro_address_Battle_004944[],cro_address_Battle_004a5c[];
extern Byte cro_address_Battle_004948[],cro_address_Battle_004a60[];
extern unsigned cro_address_Battle_00494c,cro_address_Battle_004a64;
}
// CRO file offset 0x4838. Present a trainer message and wait for the associated transfer.
extern "C" unsigned battle_update_first_cue_transfer(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    const void *current=state->handler.function;
    __schedule_barrier();
    const void *finished=cro_address_Battle_004944;
    if(current==finished && !state->handler.parameter) return 1;
    switch(*phase) {
    case 0:
        field<unsigned>(cro_address_Battle_004948,36)=0;
        ++*phase;
    case 1: {
        const void *current=state->handler.function;
        const unsigned raw_cue=arguments[0];
        const unsigned *payload=arguments+2;
        __schedule_barrier();
        const unsigned cue=static_cast<Half>(raw_cue);
        if(current!=finished || state->handler.parameter) {
            unsigned &cue_phase=cro_address_Battle_00494c;
            switch(cue_phase) {
            case 0:
                cro_target_Battle_startfirstcue_08f9dc(state->manager,cue,payload);
                ++cue_phase;
                return 0;
            case 1:
                if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
                break;
            default:
                return 0;
            }
        }
        cro_target_Battle_begintransfer_0dbcb0(state->transfer,arguments[1]);
        ++*phase;
        return 0;
    }
    case 2:
        if(cro_target_Battle_transferfinished_0db9f8(state->transfer,arguments[1])) return 1;
        return 0;
    default:
        return 0;
    }
}
// CRO file offset 0x4950. Present the alternate message and wait for the transfer.
extern "C" unsigned battle_update_second_cue_transfer(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    const void *current=state->handler.function;
    __schedule_barrier();
    const void *finished=cro_address_Battle_004a5c;
    if(current==finished && !state->handler.parameter) return 1;
    switch(*phase) {
    case 0:
        field<unsigned>(cro_address_Battle_004a60,4)=0;
        ++*phase;
    case 1: {
        const void *current=state->handler.function;
        const unsigned raw_cue=arguments[0];
        const unsigned *payload=arguments+2;
        __schedule_barrier();
        const unsigned cue=static_cast<Half>(raw_cue);
        if(current!=finished || state->handler.parameter) {
            unsigned &cue_phase=cro_address_Battle_004a64;
            switch(cue_phase) {
            case 0:
                cro_target_Battle_startsecondcue_08f970(state->manager,cue,payload);
                ++cue_phase;
                return 0;
            case 1:
                if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
                break;
            default:
                return 0;
            }
        }
        cro_target_Battle_begintransfer_0dbcb0(state->transfer,arguments[1]);
        ++*phase;
        return 0;
    }
    case 2:
        if(cro_target_Battle_transferfinished_0db9f8(state->transfer,arguments[1])) return 1;
        return 0;
    default:
        return 0;
    }
}

extern "C" {
void cro_target_Battle_startcheckedslot_08ee70(void *,unsigned,unsigned);
unsigned cro_target_Battle_checkedslotready_08edc4(void *,unsigned);
void cro_target_Battle_markcheckedslot_08ed94(unsigned);
extern const Byte cro_address_Battle_004bd4[];
void cro_target_Battle_openautomatic_03a274(void *);
unsigned cro_target_Battle_automaticready_039234(void *);
void cro_target_Battle_queueactions_08ed4c(CommandState *,unsigned *,unsigned);
extern const SceneHandler cro_address_Battle_004eb0[];
unsigned cro_target_Battle_pollcommand_0043f0(CommandState *);
unsigned cro_target_Battle_dispatchnotice_0ab538(void *,unsigned);
unsigned cro_target_Battle_checkedindex_08ed2c(void *,unsigned);
unsigned cro_target_Battle_presentationindex_08ec18(void *,unsigned);
void *cro_target_Battle_checkedroster_08ebd8(void *,unsigned);
void cro_target_Battle_swapcheckedslots_08eb50(void *,unsigned,unsigned);
void cro_target_Battle_presentswap_039aa0(void *,unsigned,unsigned,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_swapready_03903c(void *);
}
// CRO file offset 0x4b1c. Begin a slot transition and record its completion.
extern "C" unsigned battle_update_checked_slot(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,static_cast<Byte>(arguments[0]));
    switch(*phase) {
    case 0:
        if(state->handler.function==cro_address_Battle_004bd4 && !state->handler.parameter) return 1;
        cro_target_Battle_startcheckedslot_08ee70(state->manager,slot,1);
        ++*phase;
        break;
    case 1:
        if(cro_target_Battle_checkedslotready_08edc4(state->manager,slot)) {
            cro_target_Battle_markcheckedslot_08ed94(static_cast<Byte>(arguments[0]));
            ++*phase;
        }
        break;
    default:
        return 1;
    }
    return 0;
}
// CRO file offset 0x4bd8. Select automatic actions for the remaining participants.
extern "C" unsigned battle_update_automatic_actions(CommandState *state,unsigned *phase)
{
    switch(*phase) {
    case 0:
        cro_target_Battle_openautomatic_03a274(state->manager);
        ++*phase;
        break;
    case 1: {
        if(!cro_target_Battle_automaticready_039234(state->manager)) return 0;
        unsigned count=static_cast<Byte>(cro_target_Battle_count_05d79c(state->battle,state->actor_index));
        while(state->selection<count) {
            cro_target_Battle_preparecommand_090694(state);
            cro_target_Battle_resetrequest_090744(reinterpret_cast<unsigned *>(state->target));
            if(!cro_target_Battle_checkparticipants_091308(state,state->source,state->target)) {
                Participant *source=state->source;
                unsigned move_count=field<Byte>(source,568);
                volatile Byte eligible[4];
                unsigned first=4;
                unsigned slot=0;
                while(slot<move_count) {
                    if(!cro_target_Battle_moveavailable_090a24(source,slot)) {
                        eligible[slot]=0;
                    } else {
                        unsigned move=cro_target_Battle_moveatslot_091068(source,slot);
                        unsigned usable=cro_target_Battle_validatemove_090a60(state,source,move,0,0)^1;
                        eligible[slot]=usable;
                        if(first==4 && usable) first=slot;
                    }
                    slot=static_cast<Byte>(slot+1);
                }
                while(slot<4) eligible[slot++]=0;
                unsigned move,target;
                Participant *record;
                if(first<4) {
                    move=cro_target_Battle_moveatslot_091068(state->source,first);
                    target=cro_target_Battle_selecttarget_090a10(state->battle,state->roster,state->source,move,&state->reserved84[0]);
                    record=state->target;
                } else {
                    unsigned scratch[7];
                    record=state->target;
                    move=165;
                    target=cro_target_Battle_selecttarget_090a10(state->battle,state->roster,state->source,move,scratch);
                }
                cro_target_Battle_packaction_0909f4(record,move,target,0);
            }
            ++state->selection;
        }
        ++*phase;
        break;
    }
    case 2: {
        unsigned count=static_cast<Byte>(cro_target_Battle_count_05d79c(state->battle,state->actor_index));
        Byte total=0;
        for(unsigned i=0;i<count;++i) total+=field<Byte>(state,2714+i);
        total+=count;
        for(unsigned i=0;i<total;++i) __schedule_barrier();
        cro_target_Battle_queueactions_08ed4c(state,state->request_slots,total);
        setNext(state,cro_address_Battle_004eb0[5]);
        break;
    }
    default:
        break;
    }
    return 0;
}
// CRO file offset 0x4eb4. Poll the dispatch and notify the message service.
extern "C" unsigned battle_poll_command_notice(CommandState *state)
{
    if(state->manager) {
        unsigned ready=cro_target_Battle_pollcommand_0043f0(state);
        if(ready && cro_target_Battle_dispatchnotice_0ab538(state->message_service,state->actor_index))
            state->command_flags|=8;
        return ready;
    }
    cro_target_Battle_dispatchnotice_0ab538(state->message_service,state->actor_index);
    return 1;
}
// CRO file offset 0x4f14. Swap two checked roster slots and present the change.
extern "C" unsigned battle_update_checked_swap(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    switch(*phase) {
    case 0: {
        unsigned actor=static_cast<Byte>(arguments[0]);
        unsigned left=static_cast<Byte>(arguments[1]);
        unsigned right=static_cast<Byte>(arguments[2]);
        unsigned left_index=cro_target_Battle_checkedindex_08ed2c(state->battle,left);
        unsigned right_index=cro_target_Battle_checkedindex_08ed2c(state->battle,right);
        unsigned left_slot=cro_target_Battle_presentationindex_08ec18(state->battle,left);
        unsigned right_slot=cro_target_Battle_presentationindex_08ec18(state->battle,right);
        void *roster=cro_target_Battle_checkedroster_08ebd8(state->roster,actor);
        cro_target_Battle_swapcheckedslots_08eb50(roster,left_index,right_index);
        cro_target_Battle_presentswap_039aa0(state->manager,actor,left_slot,right_slot,left_index,right_index);
        ++*phase;
        return 0;
    }
    case 1:
        return cro_target_Battle_swapready_03903c(state->manager)!=0;
    default:
        return 0;
    }
}

extern "C" {
unsigned cro_target_Battle_participantbond_08e7cc(void *,Participant *);
unsigned cro_target_Battle_oppositeslot_08f0c4(void *,unsigned,unsigned);
Participant *cro_target_Battle_boundparticipant_09167c(void *,unsigned,unsigned);
unsigned cro_target_Battle_emptyslot_08daa4(void *,unsigned);
unsigned cro_target_Battle_divide_0001a8(unsigned,unsigned);
}
// CRO file offset 0x5d7c. Choose the participant's condition message.
extern "C" unsigned battle_choose_condition_message(CommandState *state,unsigned actor,unsigned slot,Byte *other)
{
    if(state->actor_index!=actor) {
        *other=1;
        return cro_target_Battle_emptyslot_08daa4(state->battle,actor)?32:33;
    }
    *other=0;
    Participant *participant=cro_target_Battle_findparticipant_09003c(state->roster,slot);
    if(cro_target_Battle_participantbond_08e7cc(state->battle,participant)>=100) return 257;
    if(field<Byte>(state->battle,2660)!=0 && field<Byte>(state->battle,2660)!=3) return 28;
    if(cro_target_Battle_allowinteraction_0900dc(state->battle)) return 28;
    unsigned percent=0;
    if(!cro_target_Battle_allowinteraction_0900dc(state->battle)
        && (field<Byte>(state->battle,2660)==0 || field<Byte>(state->battle,2660)==3)) {
        unsigned opposite=cro_target_Battle_oppositeslot_08f0c4(state->battle,state->actor_index,0);
        Participant *target=cro_target_Battle_boundparticipant_09167c(state->roster,static_cast<Byte>(opposite),0);
        if(!target) return 27;
        unsigned remaining=cro_target_Battle_participantvalue_0903c4(target,13);
        if(!remaining) return 27;
        unsigned maximum=field<Half>(state,2684);
        if(maximum<=remaining) return 27;
        percent=cro_target_Battle_divide_0001a8((maximum-remaining)*100,remaining);
    }
    if(percent>=75) return 31;
    if(percent>50) return 30;
    if(percent>25) return 29;
    if(percent==0) return 27;
    return 28;
}

extern "C" {
unsigned cro_target_Battle_formationposition_031138(unsigned,unsigned);
unsigned cro_target_Battle_checkformation_08d2d0(void *,unsigned);
void cro_target_Battle_recordformation_010d78(void *,Participant *);
unsigned cro_target_Battle_trainertype_0ddbd4(void *,unsigned);
void cro_target_Battle_changeform_08d254(Participant *);
void cro_target_Battle_recordgroup_00f6c0(void *,unsigned);
void cro_target_Battle_presentform_035f48(void *,unsigned,unsigned);
unsigned cro_target_Battle_formready_035a84(void *,unsigned);
extern Byte cro_address_Battle_006e94[];
}
// CRO file offset 0x6b5c. Present and record a participant form change.
extern "C" unsigned battle_update_form_change(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    unsigned actor=static_cast<Byte>(arguments[0]);
    unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,actor);
    unsigned presentation=cro_target_Battle_presentationindex_08ec18(state->battle,slot);
    Byte *message=state->message;
    switch(*phase) {
    case 0: {
        Participant *participant=cro_target_Battle_findparticipant_09003c(state->roster,actor);
        unsigned position=cro_target_Battle_formationposition_031138(field<Byte>(state->battle,2660),slot);
        if(cro_target_Battle_checkformation_08d2d0(state->battle,position))
            cro_target_Battle_recordformation_010d78(state->battle,participant);
        unsigned group=cro_target_Battle_participantgroup_08926c(actor);
        if(group<4) cro_address_Battle_006e94[group]=1;
        else cro_target_Battle_assert_000188(0,0,0,0);
        if(field<Half>(participant,12)!=384) {
            cro_target_Battle_template_091260(message,2,1564);
            cro_target_Battle_argument_091228(message,actor);
            cro_target_Battle_argument_091228(message,group);
            cro_target_Battle_argument_091228(message,field<Half>(participant,18));
        } else {
            cro_target_Battle_template_091260(message,2,1672);
            cro_target_Battle_argument_091228(message,actor);
            cro_target_Battle_argument_091228(message,group);
        }
        cro_target_Battle_argument_091228(message,cro_target_Battle_trainertype_0ddbd4(state->battle,group));
        cro_target_Battle_sendmessage_0911a8(state->manager,message);
        ++*phase;
        return 0;
    }
    case 1: {
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        Participant *participant=cro_target_Battle_findparticipant_09003c(state->roster,actor);
        cro_target_Battle_changeform_08d254(participant);
        cro_target_Battle_recordgroup_00f6c0(state->battle,cro_target_Battle_participantgroup_08926c(actor));
        unsigned index=participant->index;
        unsigned count=field<Byte>(participant,569);
        unsigned group=cro_target_Battle_participantgroup_08926c(index);
        cro_target_Battle_saveparticipant_08f1f8(cro_target_Battle_lookupgroup_08f260(state->battle,group),index,count);
        cro_target_Battle_presentform_035f48(state->manager,presentation,0);
        ++*phase;
        return 0;
    }
    case 2:
        if(!cro_target_Battle_formready_035a84(state->manager,presentation)) return 0;
        if(field<Half>(cro_target_Battle_findparticipant_09003c(state->roster,actor),12)!=384)
            cro_target_Battle_template_091260(message,2,1568);
        else
            cro_target_Battle_template_091260(message,2,1676);
        cro_target_Battle_argument_091228(message,actor);
        cro_target_Battle_argument_091228(message,actor);
        cro_target_Battle_sendmessage_0911a8(state->manager,message);
        ++*phase;
        return 0;
    case 3:
        return cro_target_Battle_pollmessage_0912d0(state->manager)!=0;
    default:
        return 0;
    }
}

extern "C" {
void cro_target_Battle_starttraineraction_038298(void *,unsigned,unsigned,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_traineractionready_039bd4(void *);
void cro_target_Battle_preparetransfer_0dba78(void *);
unsigned cro_target_Battle_transferready_0db9dc(void *,unsigned);
Participant *cro_target_Battle_formationparticipant_08d1f0(void *,unsigned);
void cro_target_Battle_assertstop_0001b8(unsigned,unsigned,unsigned);
void cro_target_Battle_completeformation_011578(void *,Participant *);
void cro_target_Battle_releasetransfer_0dbac4(void *,unsigned);
void cro_target_Battle_finishtraineraction_08e454(void *);
void cro_target_Battle_starttrainerfinish_035a5c(void *);
unsigned cro_target_Battle_trainerfinishready_03838c(void *);
extern const Half cro_address_Battle_007138[];
}
// CRO file offset 0x6ea4. Coordinate the trainer action and its message and transfer phases.
extern "C" unsigned battle_update_trainer_action(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    unsigned actor=static_cast<Byte>(arguments[0]);
    unsigned kind=arguments[1];
    unsigned transfer=arguments[2]!=0;
    unsigned alternate=arguments[4]!=0;
    unsigned cue=arguments[5];
    Byte *message=state->message;
    unsigned next;
    switch(*phase) {
    case 0:
        cro_target_Battle_starttraineraction_038298(state->manager,
            cro_target_Battle_presentationindex_08ec18(state->battle,actor),static_cast<Half>(cue),static_cast<Byte>(kind),transfer,alternate);
        next=1;
        break;
    case 1:
        if(!cro_target_Battle_traineractionready_039bd4(state->manager)) return 0;
        if(transfer) {
            cro_target_Battle_preparetransfer_0dba78(state->transfer);
            cro_target_Battle_starttransfer_091158(state->transfer,0x40004);
            next=2;
        } else {
            cro_target_Battle_template_091260(message,1,actor>=4?70:cro_address_Battle_007138[kind]);
            cro_target_Battle_sendmessage_0911a8(state->manager,message);
            next=4;
        }
        break;
    case 2: {
        if(!cro_target_Battle_transferready_0db9dc(state->transfer,0x40004)) return 0;
        Participant *participant=cro_target_Battle_formationparticipant_08d1f0(state->roster,actor);
        if(!participant) cro_target_Battle_assertstop_0001b8(0,0,0);
        cro_target_Battle_template_091260(message,1,74);
        cro_target_Battle_argument_091228(message,participant->index);
        cro_target_Battle_sendmessage_0911a8(state->manager,message);
        next=3;
        break;
    }
    case 3:
        if(!cro_target_Battle_messagefinished_091178(state->manager)) return 0;
        cro_target_Battle_completeformation_011578(state->battle,cro_target_Battle_formationparticipant_08d1f0(state->roster,actor));
        next=5;
        break;
    case 4:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        next=6;
        break;
    case 5:
        if(!cro_target_Battle_polltransfer_091140(state->transfer,0x40004)
            || !cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        cro_target_Battle_releasetransfer_0dbac4(state->transfer,0x1005f);
        cro_target_Battle_finishtraineraction_08e454(state->battle);
        next=6;
        break;
    case 6:
        cro_target_Battle_starttrainerfinish_035a5c(state->manager);
        next=7;
        break;
    case 7:
        if(!cro_target_Battle_trainerfinishready_03838c(state->manager)) return 0;
        next=8;
        break;
    default:
        return 1;
    }
    *phase=next;
    return 0;
}

extern "C" {
unsigned cro_target_Battle_querynotice_0e05c0(void *,void **);
void cro_target_Battle_recordnotice_0ab2ec(void *,void *,unsigned);
void cro_target_Battle_dispatchstream_00d164(void *,void *,unsigned);
unsigned cro_target_Battle_noticestatus_0ab2e0(void *,void *);
void cro_target_Battle_capturestream_08f0ec(CommandState *);
struct CommandTableEntry { Byte command,reserved[3]; SceneHandler handler; };
extern const CommandTableEntry cro_address_Battle_007d10[];
extern const SceneHandler cro_address_Battle_007d14;
void cro_target_Battle_setspecialform_07bcdc(Participant *,unsigned);
void cro_target_Battle_setform_08c720(Participant *,unsigned,unsigned);
void cro_target_Battle_presentformupdate_038044(void *,unsigned);
unsigned cro_target_Battle_formupdateready_036c58(void *);
void cro_target_Battle_startslotcue_08e1c8(void *,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_slotcueready_08e1a8(void *);
extern const Byte cro_address_Battle_007eec[];
void cro_target_Battle_startslotlist_038b94(void *,unsigned,Byte *);
unsigned cro_target_Battle_slotlistready_0387a4(void *);
void cro_target_Battle_updateactorvalue_0286dc(Participant *,unsigned,unsigned);
}
// CRO file offset 0x7c08. Consume and dispatch the next candidate command notice.
extern "C" unsigned battle_dispatch_candidate_notice(CommandState *state)
{
    void *notice;
    unsigned detail=cro_target_Battle_querynotice_0e05c0(state->presentation,&notice);
    if(!notice) return 0;
    void *service=field<void *>(state,28);
    if(service) cro_target_Battle_recordnotice_0ab2ec(service,notice,detail);
    if(field<void *>(state,2812)) {
        cro_target_Battle_dispatchstream_00d164(field<void *>(state,2812),notice,detail);
        state->reserved2711[2]=cro_target_Battle_noticestatus_0ab2e0(field<void *>(state,28),notice);
    }
    cro_target_Battle_capturestream_08f0ec(state);
    return 1;
}
// CRO file offset 0x7c78. Look up a command callback from the command table.
extern "C" void battle_lookup_command_callback(SceneHandler *result,unsigned unused,unsigned command)
{
    const CommandTableEntry *table=cro_address_Battle_007d10;
    if(table[0].command==command) {
        *result=table[0].handler;
        return;
    }
    for(unsigned i=1;i<129;i+=2) {
        if(table[i].command==command) {
            *result=table[i].handler;
            return;
        }
        if(table[i+1].command==command) {
            *result=table[i+1].handler;
            return;
        }
    }
    *result=cro_address_Battle_007d14;
}
// CRO file offset 0x7d18. Change an actor form and synchronize its roster entry.
extern "C" unsigned battle_update_actor_form(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    switch(*phase) {
    case 0: {
        unsigned actor=static_cast<Byte>(arguments[0]);
        unsigned form=static_cast<Byte>(arguments[1]);
        unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,actor);
        unsigned presentation=cro_target_Battle_presentationindex_08ec18(state->battle,slot);
        Participant *participant=cro_target_Battle_findparticipant_09003c(state->roster,actor);
        unsigned alternate=arguments[2]!=0;
        if(field<Half>(participant,12)==382 || field<Half>(participant,12)==383)
            cro_target_Battle_setspecialform_07bcdc(participant,form);
        else
            cro_target_Battle_setform_08c720(participant,form,alternate);
        unsigned index=participant->index;
        unsigned count=field<Byte>(participant,569);
        unsigned group=cro_target_Battle_participantgroup_08926c(index);
        cro_target_Battle_saveparticipant_08f1f8(cro_target_Battle_lookupgroup_08f260(state->battle,group),index,count);
        cro_target_Battle_presentformupdate_038044(state->manager,presentation);
        ++*phase;
        break;
    }
    case 1:
        if(cro_target_Battle_formupdateready_036c58(state->manager)) ++*phase;
        break;
    default:
        return 1;
    }
    return 0;
}
// CRO file offset 0x7e50. Start a slot cue and wait until it is complete.
extern "C" unsigned battle_update_slot_cue(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    if(state->handler.function==cro_address_Battle_007eec && !state->handler.parameter) return 1;
    switch(*phase) {
    case 0: {
        unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,static_cast<Byte>(arguments[0]));
        cro_target_Battle_startslotcue_08e1c8(state->manager,1,slot,1);
        ++*phase;
        break;
    }
    case 1:
        if(cro_target_Battle_slotcueready_08e1a8(state->manager)) return 1;
        break;
    default:
        break;
    }
    return 0;
}
static unsigned selectedActor(CommandState *state,unsigned i)
{
    unsigned *table=field<unsigned *>(state,3032);
    i=static_cast<Byte>(i);
    if(i<16) return table?table[i]:state->saved_arguments[i];
    cro_target_Battle_assert_000188(0,0,0,0);
    return 0;
}
// CRO file offset 0x7ef0. Resolve and present the selected slots, then record their roster changes.
extern "C" unsigned battle_update_selected_slots(CommandState *state,unsigned *phase)
{
    unsigned *external=field<unsigned *>(state,3032);
    unsigned count=external?field<Byte>(external,64):state->saved_argument_count;
    Byte *slots=&field<Byte>(state,3212);
    switch(*phase) {
    case 0:
        for(unsigned i=0;i<count;++i) {
            unsigned actor=selectedActor(state,i);
            slots[i]=cro_target_Battle_actorslot_090864(state->battle,state->roster,static_cast<Byte>(actor));
        }
        cro_target_Battle_startslotlist_038b94(state->manager,count,slots);
        ++*phase;
        break;
    case 1:
        if(!cro_target_Battle_slotlistready_0387a4(state->manager)) return 0;
        for(unsigned i=0;i<count;++i) {
            unsigned actor=selectedActor(state,i);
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
        break;
    case 2:
        field<unsigned>(state,2932)=count;
        cro_target_Battle_startsecondcue_08f970(state->manager,263,&field<unsigned>(state,2932));
        ++*phase;
        break;
    case 3:
        if(cro_target_Battle_pollmessage_0912d0(state->manager)) ++*phase;
        break;
    default:
        return 1;
    }
    return 0;
}
// CRO file offset 0x82b4. Apply two byte arguments to the selected actor.
extern "C" unsigned battle_update_actor_value(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    unsigned actor=static_cast<Byte>(arguments[0]);
    unsigned property=static_cast<Byte>(arguments[2]);
    unsigned value=static_cast<Byte>(arguments[1]);
    Participant *participant=cro_target_Battle_findparticipant_09003c(state->roster,actor);
    cro_target_Battle_updateactorvalue_0286dc(participant,value,property);
    return 1;
}

extern "C" {
void cro_target_Battle_initializechoice_08cbdc(void *,void **);
void cro_target_Battle_openchoice_08cbcc(void *);
void cro_target_Battle_updatechoice_08cb04(void *);
unsigned cro_target_Battle_pollteamresult_08ca4c(CommandState *,void *);
void cro_target_Battle_recordteamresult_0dbcd8(void *);
unsigned cro_target_Battle_teamindex_05d8b0(void *,unsigned);
unsigned cro_target_Battle_teamtype_08ca34(void *,unsigned);
int cro_target_Battle_tagtrainertype_0001c0(unsigned,unsigned);
void cro_target_Battle_startteampresentation_08c98c(void *,unsigned);
unsigned cro_target_Battle_teampresentationready_08c958(void *);
unsigned cro_target_Battle_teamrenderindex_08c934(void *,unsigned);
void cro_target_Battle_presentteam_08c8c0(void *,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_hasbattleoutcome_0dd564(void *);
unsigned cro_target_Battle_outcomeitem_00f81c(void *);
unsigned cro_target_Battle_outcomevalue_08c85c(void *);
unsigned cro_target_Battle_teamnotice_08dbd4(void *);
}
// CRO file offset 0x7658. Coordinate team outcome presentation and the final notices.
extern "C" unsigned battle_update_team_outcome(CommandState *state,unsigned *phase)
{
    unsigned next;
    switch(*phase) {
    case 0:
        if(field<Byte>(state->battle,2660)==2) {
            void *manager=state->manager;
            cro_target_Battle_initializechoice_08cbdc(field<void *>(state,2676),&manager);
            cro_target_Battle_openchoice_08cbcc(field<void *>(state,2676));
            next=1;
        } else {
            next=2;
        }
        break;
    case 1:
        cro_target_Battle_updatechoice_08cb04(field<void *>(state,2676));
        return field<signed char>(field<void *>(state,2676),12)!=0;
    case 2: {
        unsigned scratch;
        if(cro_target_Battle_pollteamresult_08ca4c(state,&scratch)==1) {
            cro_target_Battle_recordteamresult_0dbcd8(state->battle);
            unsigned first=cro_target_Battle_teamindex_05d8b0(state->battle,0);
            unsigned second=cro_target_Battle_teamindex_05d8b0(state->battle,1);
            Byte *message=state->message;
            if(first==second) {
                cro_target_Battle_template_091260(message,1,51);
                cro_target_Battle_argument_091228(message,first);
            } else {
                unsigned first_type=cro_target_Battle_teamtype_08ca34(state->battle,first);
                unsigned second_type=cro_target_Battle_teamtype_08ca34(state->battle,first);
                int tag=cro_target_Battle_tagtrainertype_0001c0(first_type,second_type);
                if(tag!=-1) {
                    cro_target_Battle_template_091260(message,1,362);
                    cro_target_Battle_argument_091228(message,tag);
                } else {
                    cro_target_Battle_template_091260(message,1,52);
                }
                cro_target_Battle_argument_091228(message,first);
                cro_target_Battle_argument_091228(message,second);
            }
            cro_target_Battle_sendmessage_0911a8(state->manager,message);
            next=3;
        } else {
            if(cro_target_Battle_battleflag_090634(state->battle,128)) return 1;
            unsigned actor=field<Byte>(state->battle,2686);
            Byte *message=state->message;
            cro_target_Battle_template_091260(message,1,63);
            cro_target_Battle_argument_091228(message,actor);
            cro_target_Battle_argument_091228(message,actor);
            cro_target_Battle_sendmessage_0911a8(state->manager,message);
            next=12;
        }
        break;
    }
    case 3:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        cro_target_Battle_startteampresentation_08c98c(state->manager,1);
        next=4;
        break;
    case 4: {
        if(!cro_target_Battle_teampresentationready_08c958(state->manager)) return 0;
        unsigned team=cro_target_Battle_teamindex_05d8b0(state->battle,0);
        unsigned render=cro_target_Battle_teamrenderindex_08c934(state->battle,team);
        cro_target_Battle_presentteam_08c8c0(state->manager,render,1,1);
        next=5;
        break;
    }
    case 5: {
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        unsigned first=cro_target_Battle_teamindex_05d8b0(state->battle,0);
        unsigned second=cro_target_Battle_teamindex_05d8b0(state->battle,1);
        next=first==second?9:6;
        break;
    }
    case 6:
        cro_target_Battle_startteampresentation_08c98c(state->manager,3);
        *phase=7;
        return 0;
    case 7: {
        if(!cro_target_Battle_teampresentationready_08c958(state->manager)) return 0;
        unsigned team=cro_target_Battle_teamindex_05d8b0(state->battle,1);
        unsigned render=cro_target_Battle_teamrenderindex_08c934(state->battle,team);
        cro_target_Battle_presentteam_08c8c0(state->manager,render,1,1);
        next=8;
        break;
    }
    case 8:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        next=9;
        break;
    case 9:
        if(!cro_target_Battle_hasbattleoutcome_0dd564(state->battle)) return 1;
        next=10;
        break;
    case 10: {
        unsigned item=cro_target_Battle_outcomeitem_00f81c(state->battle);
        if(item) {
            unsigned actor=field<Byte>(state->battle,2686);
            Byte *message=state->message;
            cro_target_Battle_template_091260(message,1,67);
            cro_target_Battle_argument_091228(message,actor);
            cro_target_Battle_argument_091228(message,item);
            cro_target_Battle_sendmessage_0911a8(state->manager,message);
        }
        next=cro_target_Battle_outcomevalue_08c85c(state->battle)?11:14;
        break;
    }
    case 11: {
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        unsigned value=cro_target_Battle_outcomevalue_08c85c(state->battle);
        if(value) {
            unsigned actor=field<Byte>(state->battle,2686);
            Byte *message=state->message;
            cro_target_Battle_template_091260(message,1,68);
            cro_target_Battle_argument_091228(message,actor);
            cro_target_Battle_argument_091228(message,value);
            cro_target_Battle_sendmessage_0911a8(state->manager,message);
        }
        next=14;
        break;
    }
    case 12: {
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        unsigned value=cro_target_Battle_teamnotice_08dbd4(state->battle);
        if(value) {
            Byte *message=state->message;
            cro_target_Battle_template_091260(message,1,65);
            cro_target_Battle_argument_091228(message,state->actor_index);
            cro_target_Battle_argument_091228(message,value);
            cro_target_Battle_sendmessage_0911a8(state->manager,message);
        }
        next=13;
        break;
    }
    case 13: {
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        Byte *message=state->message;
        cro_target_Battle_template_091260(message,1,66);
        cro_target_Battle_argument_091228(message,state->actor_index);
        cro_target_Battle_sendmessage_0911a8(state->manager,message);
        next=14;
        break;
    }
    case 14:
        return cro_target_Battle_pollmessage_0912d0(state->manager)!=0;
    default:
        return 1;
    }
    *phase=next;
    return 0;
}

struct ChoiceContext { void *battle,*manager,*resource; };
extern "C" {
unsigned cro_target_Battle_introready_03ab20(void *);
unsigned cro_target_Battle_finishintro_03abfc(void *);
unsigned cro_target_Battle_chooseintro_00c1a0(CommandState *,const Byte *,const Byte *);
void cro_target_Battle_initializechoice_08da30(void *,ChoiceContext *);
void cro_target_Battle_configurechoice_08da18(void *,unsigned,unsigned);
void cro_target_Battle_servicechoice_08d938(void *);
extern const Byte cro_address_Battle_008f20[],cro_address_Battle_008f24[];
extern const CommandCallback cro_address_Battle_008f28[];
}
// CRO file offset 0x8d24. Coordinate the introductory choice and invoke its continuation.
extern "C" unsigned battle_update_intro_choice(CommandState *state,unsigned *phase)
{
    switch(*phase) {
    case 0:
        if(cro_target_Battle_introready_03ab20(state->manager)) ++*phase;
        break;
    case 1:
        if(cro_target_Battle_finishintro_03abfc(state->manager)) ++*phase;
        break;
    case 2:
        *phase=cro_target_Battle_chooseintro_00c1a0(state,reinterpret_cast<const Byte *>(reinterpret_cast<unsigned>(cro_address_Battle_008f20)-1),cro_address_Battle_008f20)?3:5;
        break;
    case 3: {
        unsigned first=cro_address_Battle_008f24[0];
        unsigned second=cro_address_Battle_008f24[1];
        ChoiceContext context={state->battle,state->manager,field<void *>(state,2660)};
        cro_target_Battle_initializechoice_08da30(field<void *>(state,2664),&context);
        cro_target_Battle_configurechoice_08da18(field<void *>(state,2664),first,second);
        ++*phase;
        break;
    }
    case 4:
        cro_target_Battle_servicechoice_08d938(field<void *>(state,2664));
        if(field<signed char>(field<void *>(state,2664),20)) *phase=2;
        break;
    case 5:
        field<CommandCallback>(state,3072)=cro_address_Battle_008f28[3];
        state->next.phase=0;
        if(state->left_notice) {
            cro_target_Battle_notify_0b22dc(state->manager,2,1,1,1);
            state->reserved2711[1]=0;
        }
        if(state->right_notice) cro_target_Battle_notify_0b22dc(state->manager,1,1,1,1);
        ++*phase;
        break;
    case 6:
        if(state->left_notice && !state->reserved2711[1] && cro_target_Battle_interactionready_0af300(state->manager,2))
            state->reserved2711[1]=1;
        return (state->*field<CommandCallback>(state,3072))(&state->next.phase)!=0;
    default:
        break;
    }
    return 0;
}

struct CandidateRequest {
    Byte actor,usable_moves[4],reserved;
    Half item;
    Byte special;
};
extern "C" {
void cro_target_Battle_clearitemslots_08c068(void *,unsigned);
unsigned cro_target_Battle_random_0001c8(void *,unsigned);
void cro_target_Battle_seedselection_02d054(unsigned);
unsigned cro_target_Battle_allowspecial_08c050(void *);
unsigned cro_target_Battle_checkspecial_08c030(void *);
void *cro_target_Battle_playerstatus_08bff8(void *,unsigned);
unsigned cro_target_Battle_hasring_0001d0(void *);
void cro_target_Battle_collectmoves_0dd024(CommandState *,Participant *,Byte *);
void cro_target_Battle_begincandidate_0db168(void *,unsigned,const CandidateRequest *);
void cro_target_Battle_updatecandidate_0db2e8(void *);
Participant *cro_target_Battle_decodecandidate_00b2c0(CommandState *,Participant *,void *,unsigned,Participant *,void *,Byte *);
unsigned cro_target_Battle_selectitem_003f7c(CommandState *,Participant *,void *);
void cro_target_Battle_openoutcome_08d40c(void *);
unsigned cro_target_Battle_outcomeready_08d2f0(void *);
unsigned cro_target_Battle_checkoutcome_08bfac(void *);
unsigned cro_target_Battle_groupactive_0894d0(void *,unsigned);
unsigned cro_target_Battle_groupready_0af2f0(void *,unsigned);
unsigned cro_target_Battle_grouprelation_08bf78(void *,unsigned,unsigned);
}
// CRO file offset 0x8840. Choose and queue automatic candidate commands.
extern "C" unsigned battle_update_candidate_selection(CommandState *state,unsigned *phase)
{
    if(!field<void *>(state,3036)) cro_target_Battle_assertstop_0001b8(0,0,0);
    switch(*phase) {
    case 0:
        cro_target_Battle_clearitemslots_08c068(&field<Byte>(state,3050),~0u);
        cro_target_Battle_seedselection_02d054(cro_target_Battle_random_0001c8(&field<Byte>(state,2632),256));
        state->selection=0;
        field<Byte>(state,3040)=0;
        for(unsigned i=0;i<10;++i) cro_target_Battle_resetrequest_090744(&state->request_slots[i]);
        cro_target_Battle_resetflags_090684(&field<Byte>(state,2714));
        state->selection_flag=0;
        *phase=1;
    case 1: {
        unsigned count=static_cast<Byte>(cro_target_Battle_count_05d79c(state->battle,state->actor_index));
        if(count<=state->selection) return 0;
        cro_target_Battle_preparecommand_090694(state);
        if(cro_target_Battle_fainted_091660(state->source)) {
            cro_target_Battle_resetrequest_090744(reinterpret_cast<unsigned *>(state->target));
            *phase=3;
            return 0;
        }
        if(cro_target_Battle_checkparticipants_091308(state,state->source,state->target)) {
            *phase=3;
            return 0;
        }
        CandidateRequest request;
        request.actor=state->source->index;
        request.item=cro_target_Battle_selectitem_003f7c(state,state->source,state->party);
        unsigned special=0;
        if(!field<signed char>(field<void *>(state,80),5) && !field<Byte>(state,3040)) {
            if(cro_target_Battle_allowspecial_08c050(state->battle) && !cro_target_Battle_checkspecial_08c030(state->battle))
                special=cro_target_Battle_hasring_0001d0(cro_target_Battle_playerstatus_08bff8(state->battle,state->actor_index));
            else {
                unsigned mode=cro_target_Battle_mode_091738(state->battle);
                special=mode==1 || mode==2;
            }
        }
        request.special=special;
        cro_target_Battle_collectmoves_0dd024(state,state->source,request.usable_moves);
        cro_target_Battle_begincandidate_0db168(field<void *>(state,3036),state->reserved8,&request);
        *phase=2;
        return 0;
    }
    case 2: {
        cro_target_Battle_updatecandidate_0db2e8(field<void *>(state,3036));
        if(!field<signed char>(field<void *>(state,3036),76)) return 0;
        Byte *result=&field<Byte>(field<void *>(state,3036),58);
        state->target=cro_target_Battle_decodecandidate_00b2c0(state,state->target,&field<Byte>(state,2723),state->selection,state->source,state->party,result);
        if(result[0]==2) {
            if(state->selection>=6) {
                *phase=3;
                return 0;
            }
            field<Byte>(state,3050+state->selection)=result[6];
        }
        if(result[0]==0 && result[2]) field<Byte>(state,3040)=1;
        *phase=3;
        return 0;
    }
    case 3: {
        ++state->selection;
        unsigned count=static_cast<Byte>(cro_target_Battle_count_05d79c(state->battle,state->actor_index));
        if(count>state->selection) {
            *phase=1;
            return 0;
        }
        Byte extra=0;
        for(unsigned i=0;i<count;++i) extra+=field<Byte>(state,2714+i);
        cro_target_Battle_queueactions_08ed4c(state,state->request_slots,count+extra);
        return 1;
    }
    default:
        return 0;
    }
}
// CRO file offset 0x8ba4. Wait for the outcome scene and select the resulting notice.
extern "C" unsigned battle_update_outcome_notice(CommandState *state,unsigned *phase)
{
    switch(*phase) {
    case 0:
        cro_target_Battle_openoutcome_08d40c(state->manager);
        break;
    case 1:
        if(!cro_target_Battle_outcomeready_08d2f0(state->manager)) return 0;
        break;
    case 2: {
        unsigned message_id=200;
        if(cro_target_Battle_checkoutcome_08bfac(state->battle)) {
            if(!cro_target_Battle_checkoutcome_08bfac(state->battle)) {
                cro_target_Battle_assert_000188(0,0,0,0);
            } else {
                unsigned ally=0,opponent=0;
                for(unsigned i=0;i<4;++i) {
                    if(cro_target_Battle_groupactive_0894d0(state->battle,static_cast<Byte>(i))
                        && !cro_target_Battle_groupready_0af2f0(state->manager,static_cast<Byte>(i))) {
                        if(cro_target_Battle_grouprelation_08bf78(state->battle,state->actor_index,static_cast<Byte>(i)))
                            ally=1;
                        else
                            opponent=1;
                    }
                }
                if(!(ally&opponent)) message_id=ally?202:201;
            }
        }
        cro_target_Battle_template_091260(state->message,1,message_id);
        cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
        break;
    }
    case 3:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        break;
    default:
        return 1;
    }
    ++*phase;
    return 0;
}
extern "C" {
void cro_target_Battle_startsceneoption_08bee4(void *,unsigned);
unsigned cro_target_Battle_sceneoptionready_08be30(void *);
void cro_target_Battle_releasesceneoption_08bdf8(void *);
void cro_target_Battle_startmessagetoken_08bd34(void *,unsigned);
unsigned cro_target_Battle_messagetokenready_035964(void *);
extern const Byte cro_address_Battle_0090c8[];
unsigned cro_target_Battle_conditionmessage_005d7c(CommandState *,unsigned,unsigned,Byte *);
void cro_target_Battle_showactorvisible_037fc0(void *,unsigned,unsigned);
}
// CRO file offset 0x8f2c. Present a fixed notice, then run and release its scene option.
extern "C" unsigned battle_update_scene_option_notice(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    switch(*phase) {
    case 0: {
        unsigned message;
        switch(static_cast<Byte>(arguments[0])) {
        case 1: message=99; break;
        case 2: message=100; break;
        case 3: message=102; break;
        case 4: message=101; break;
        case 5: message=282; break;
        case 6: message=284; break;
        case 7: message=286; break;
        default:
            cro_target_Battle_assert_000188(0,0,0,0);
            return 1;
        }
        cro_target_Battle_startsecondcue_08f970(state->manager,message,0);
        ++*phase;
        return 0;
    }
    case 1:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        cro_target_Battle_startsceneoption_08bee4(state->manager,0);
        ++*phase;
        return 0;
    case 2:
        if(!cro_target_Battle_sceneoptionready_08be30(state->manager)) return 0;
        cro_target_Battle_releasesceneoption_08bdf8(field<void *>(state,76));
        return 1;
    default:
        return 0;
    }
}
// CRO file offset 0x9060. Start a message token unless its callback has finished.
extern "C" unsigned battle_update_message_token(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    if(*phase) {
        if(cro_target_Battle_messagetokenready_035964(state->manager)) return 1;
    } else {
        if(state->handler.function==cro_address_Battle_0090c8 && !state->handler.parameter) return 1;
        cro_target_Battle_startmessagetoken_08bd34(state->manager,static_cast<Half>(arguments[0]));
        ++*phase;
    }
    return 0;
}
// CRO file offset 0x90cc. Display the participant condition notice and wait for it.
extern "C" unsigned battle_update_condition_notice(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    switch(*phase) {
    case 0: {
        Byte other;
        unsigned message_id=cro_target_Battle_conditionmessage_005d7c(state,static_cast<Byte>(arguments[0]),static_cast<Byte>(arguments[1]),&other);
        Byte *message=state->message;
        cro_target_Battle_template_091260(message,1,message_id);
        if(other) cro_target_Battle_argument_091228(message,arguments[0]);
        cro_target_Battle_argument_091228(message,arguments[1]);
        cro_target_Battle_sendmessage_0911a8(state->manager,message);
        ++*phase;
        break;
    }
    case 1:
        if(cro_target_Battle_pollmessage_0912d0(state->manager)) return 1;
        break;
    default:
        break;
    }
    return 0;
}

// CRO file offset 0x9180. Update visibility of an actor presentation slot.
extern "C" unsigned battle_update_actor_visibility(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    switch(*phase) {
    case 0: {
        unsigned slot=cro_target_Battle_findpresentationslot_08ff84(state->battle,state->roster,static_cast<Byte>(arguments[0]));
        cro_target_Battle_showactorvisible_037fc0(state->manager,slot,arguments[1]==0);
        ++*phase;
        break;
    }
    case 1:
        return 1;
    default:
        break;
    }
    return 0;
}
// CRO file offset 0x91f0. Query an actor, then present the returned cue.
extern "C" unsigned battle_update_actor_query_notice(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    switch(*phase) {
    case 0: {
        unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,static_cast<Byte>(arguments[0]));
        cro_target_Battle_startactorquery_08f1d0(state->manager,slot);
        ++*phase;
        break;
    }
    case 1:
        if(cro_target_Battle_actorqueryready_08f164(state->manager)) {
            cro_target_Battle_startsecondcue_08f970(state->manager,107,arguments);
            ++*phase;
        }
        break;
    case 2:
        if(cro_target_Battle_pollmessage_0912d0(state->manager)) return 1;
        break;
    default:
        break;
    }
    return 0;
}
struct HistoryEntry { Half first,second; Byte kind,flags,source,target; };
extern "C" {
void cro_target_Battle_appendhistory_08bc94(Participant *,const HistoryEntry *);
void cro_target_Battle_updatestatus_08bbf4(Participant *,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned);
}
// CRO file offset 0x92a4. Assemble and append the eight-byte actor history record.
extern "C" unsigned battle_append_actor_history(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    Participant *participant=cro_target_Battle_findparticipant_09003c(state->roster,static_cast<Byte>(arguments[0]));
    HistoryEntry entry;
    entry.kind=static_cast<Byte>(arguments[4]);
    entry.flags=static_cast<Byte>(arguments[3]);
    entry.source=static_cast<Byte>(arguments[1]);
    entry.first=static_cast<Half>(arguments[5]);
    entry.second=static_cast<Half>(arguments[6]);
    entry.target=static_cast<Byte>(arguments[2]);
    cro_target_Battle_appendhistory_08bc94(participant,&entry);
    return 1;
}
// CRO file offset 0x9378. Update the actor's status from the seven command words.
extern "C" unsigned battle_update_actor_status(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    Participant *participant=cro_target_Battle_findparticipant_09003c(state->roster,static_cast<Byte>(arguments[0]));
    cro_target_Battle_updatestatus_08bbf4(participant,static_cast<Byte>(arguments[1]),static_cast<Byte>(arguments[2]),arguments[3]!=0,
        arguments[4]!=0,static_cast<Half>(arguments[5]),static_cast<Half>(arguments[6]));
    return 1;
}

extern "C" {
unsigned *cro_target_Battle_readpacket_0ab35c(void *,unsigned,Byte *,Byte *);
void cro_target_Battle_startpartyselection_08cc48(void *,void *,unsigned,unsigned,void *);
unsigned cro_target_Battle_partyselectionready_08d4a8(void *);
unsigned cro_target_Battle_partyselectioncancelled_0de684(void *);
unsigned cro_target_Battle_partyselectionindex_0de66c(void *);
void cro_target_Battle_packselection_08cc18(void *,unsigned,unsigned);
unsigned cro_target_Battle_samepair_092144(void *,unsigned,unsigned);
void cro_target_Battle_setactorflag_08bc88(Participant *,unsigned);
void cro_target_Battle_beginpairanimation_08b960(void *,unsigned);
unsigned cro_target_Battle_pairanimationready_08b8a0(void *,unsigned);
void cro_target_Battle_finishpairanimation_08e568(void *,unsigned);
unsigned cro_target_Battle_pairfinishready_08e54c(void *,unsigned);
extern unsigned cro_address_Battle_00a024[];
extern const Byte cro_address_Battle_00a028[];
}
// CRO file offset 0x9958. Queue received command records and present a fallback notice when needed.
extern "C" unsigned battle_update_received_commands(CommandState *state,unsigned *phase)
{
    unsigned *record=state->request_slots;
    switch(*phase) {
    case 0: {
        if(state->flags&96) {
            state->target=reinterpret_cast<Participant *>(record);
            cro_target_Battle_resetrequest_090744(record);
            cro_target_Battle_queueactions_08ed4c(state,record,1);
            return 1;
        }
        Byte count,notice;
        unsigned *commands=cro_target_Battle_readpacket_0ab35c(state->message_service,state->actor_index,&count,&notice);
        if(notice) state->command_flags|=8;
        cro_target_Battle_queueactions_08ed4c(state,commands,count);
        switch(commands[0]&15) {
        case 7:
            state->command_flags|=32;
            if(!state->manager) {
                state->target=reinterpret_cast<Participant *>(record);
                cro_target_Battle_resetrequest_090744(record);
                cro_target_Battle_queueactions_08ed4c(state,record,1);
                state->flags|=16;
                return 1;
            }
            cro_target_Battle_template_091260(state->message,1,200);
            cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
            ++*phase;
            return 0;
        case 8:
            state->flags|=32;
            state->command_flags|=32;
            if(!state->manager) {
                state->target=reinterpret_cast<Participant *>(record);
                cro_target_Battle_resetrequest_090744(record);
                cro_target_Battle_queueactions_08ed4c(state,record,1);
                return 1;
            }
            cro_target_Battle_template_091260(state->message,1,203);
            cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
            *phase+=2;
            return 0;
        default:
            return 1;
        }
    }
    case 1:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        state->target=reinterpret_cast<Participant *>(record);
        cro_target_Battle_resetrequest_090744(record);
        cro_target_Battle_queueactions_08ed4c(state,record,1);
        state->flags|=16;
        return 1;
    case 2:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        state->target=reinterpret_cast<Participant *>(record);
        cro_target_Battle_resetrequest_090744(record);
        cro_target_Battle_queueactions_08ed4c(state,record,1);
        return 1;
    default:
        return 0;
    }
}
// CRO file offset 0x9b54. Prompt for a replacement participant and queue the selected command.
extern "C" unsigned battle_update_replacement_prompt(CommandState *state,unsigned *phase)
{
    unsigned *record=state->request_slots;
    switch(*phase) {
    case 0: {
        void *notice;
        cro_target_Battle_querynotice_0e05c0(state->presentation,&notice);
        if(field<Byte>(notice,0)==31) {
            *phase=4;
            return 0;
        }
        Byte *message=state->message;
        cro_target_Battle_template_091260(message,1,22);
        cro_target_Battle_argument_091228(message,1);
        cro_target_Battle_argument_091228(message,field<Byte>(notice,0));
        message[2]=0;
        cro_target_Battle_sendmessage_0911a8(state->manager,message);
        *phase=1;
        return 0;
    }
    case 1:
        if(cro_target_Battle_messagefinished_091178(state->manager)) {
            cro_target_Battle_choice_091100(state->manager,1,2);
            *phase=2;
        }
        return 0;
    case 2: {
        Byte choice;
        if(!cro_target_Battle_readchoice_0910a8(state->manager,&choice)) return 0;
        cro_target_Battle_clearlearned_0911a0(state->manager);
        if(choice) {
            *phase=4;
            return 0;
        }
        unsigned count=static_cast<Byte>(cro_target_Battle_count_05d79c(state->battle,state->actor_index));
        cro_target_Battle_makeorder_0899bc(state->party_order,state->party,1);
        cro_target_Battle_setordercount_09078c(state->party_order,count);
        cro_target_Battle_copyorder_090750(state->party_state,state->party_order);
        cro_target_Battle_startpartyselection_08cc48(state->manager,state->party_order,0,1,state->party_state);
        *phase=3;
        return 0;
    }
    case 3: {
        if(!cro_target_Battle_partyselectionready_08d4a8(state->manager)) return 0;
        if(cro_target_Battle_partyselectioncancelled_0de684(state->party_state)) {
            *phase=4;
            return 0;
        }
        unsigned index=cro_target_Battle_partyselectionindex_0de66c(state->party_state);
        if(!index || index>=6) {
            *phase=4;
            return 0;
        }
        cro_target_Battle_packselection_08cc18(record,0,index);
        *phase=5;
        return 0;
    }
    case 4:
        cro_target_Battle_resetrequest_090744(record);
        *phase=5;
    case 5:
        cro_target_Battle_queueactions_08ed4c(state,record,1);
        return 1;
    default:
        return 0;
    }
}
// CRO file offset 0x9d6c. Apply two actor updates and coordinate their paired animations.
extern "C" unsigned battle_update_paired_actors(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    unsigned first_value=static_cast<Byte>(arguments[2]);
    unsigned first=static_cast<Byte>(arguments[0]);
    unsigned second_value=static_cast<Byte>(arguments[3]);
    unsigned second=static_cast<Byte>(arguments[1]);
    unsigned first_slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,first);
    unsigned second_slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,second);
    Participant *first_actor=cro_target_Battle_findparticipant_09003c(state->roster,first);
    Participant *second_actor=cro_target_Battle_findparticipant_09003c(state->roster,second);
    unsigned &timer=cro_address_Battle_00a024[2];
    switch(*phase) {
    case 0:
        if((state->handler.function==cro_address_Battle_00a028 && !state->handler.parameter)
            || cro_target_Battle_samepair_092144(state->battle,first,second)) {
            cro_target_Battle_setactorflag_08bc88(first_actor,first_value);
            cro_target_Battle_setactorflag_08bc88(second_actor,second_value);
            return 1;
        }
        cro_target_Battle_startcheckedslot_08ee70(state->manager,first_slot,0);
        timer=8;
        break;
    case 1:
        cro_target_Battle_checkedslotready_08edc4(state->manager,first_slot);
        if(timer) {
            --timer;
            return 0;
        }
        cro_target_Battle_startcheckedslot_08ee70(state->manager,second_slot,0);
        break;
    case 2: {
        unsigned first_ready=cro_target_Battle_checkedslotready_08edc4(state->manager,first_slot);
        unsigned second_ready=cro_target_Battle_checkedslotready_08edc4(state->manager,second_slot);
        if(!first_ready || !second_ready) return 0;
        break;
    }
    case 3:
        cro_target_Battle_setactorflag_08bc88(first_actor,first_value);
        cro_target_Battle_setactorflag_08bc88(second_actor,second_value);
        timer=0;
        break;
    case 4:
        if(++timer<=8) return 0;
        cro_target_Battle_beginpairanimation_08b960(state->manager,first_slot);
        break;
    case 5:
        if(!cro_target_Battle_pairanimationready_08b8a0(state->manager,first_slot)) return 0;
        cro_target_Battle_beginpairanimation_08b960(state->manager,second_slot);
        break;
    case 6:
        if(!cro_target_Battle_pairanimationready_08b8a0(state->manager,second_slot)) return 0;
        cro_target_Battle_markcheckedslot_08ed94(first);
        cro_target_Battle_markcheckedslot_08ed94(second);
        timer=0;
        break;
    case 7:
        if(++timer<=8) return 0;
        cro_target_Battle_finishpairanimation_08e568(state->manager,first_slot);
        cro_target_Battle_finishpairanimation_08e568(state->manager,second_slot);
        break;
    case 8: {
        unsigned first_ready=cro_target_Battle_pairfinishready_08e54c(state->manager,first_slot);
        unsigned second_ready=cro_target_Battle_pairfinishready_08e54c(state->manager,second_slot);
        if(!(first_ready&second_ready)) return 0;
        break;
    }
    default:
        return 1;
    }
    ++*phase;
    return 0;
}

extern "C" {
void cro_target_Battle_setduration_08e670(unsigned *,unsigned,unsigned);
void *cro_target_Battle_lookuprecord_043970(void *,unsigned,unsigned);
void cro_target_Battle_advanceduration_08b798(void *,const unsigned *);
void cro_target_Battle_setoptionresource_08b5d0(void *,unsigned,unsigned,unsigned,unsigned);
extern const Byte cro_address_Battle_00a3d0[];
struct OptionNotice { Half message,other; };
extern const OptionNotice cro_address_Battle_00a3d4[];
unsigned cro_target_Battle_dualsceneready_036d58(void *);
unsigned cro_target_Battle_sceneenabled_08e780(void *);
unsigned cro_target_Battle_skipsceneoption_08c338(unsigned);
void cro_target_Battle_startdualscene_036a50(void *,unsigned,unsigned,unsigned);
extern const Byte cro_address_Battle_00a4a4[],cro_address_Battle_00a5bc[];
extern unsigned cro_address_Battle_00a5c0[];
void cro_target_Battle_startlistanimation_08e318(void *,unsigned);
unsigned cro_target_Battle_listanimationready_08e270(void *);
unsigned cro_target_Battle_optionvalue_08b5cc(unsigned);
void cro_target_Battle_startactoroverlay_03b340(void *,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_actoroverlayready_03b320(void *);
extern const Byte cro_address_Battle_00a6ec[],cro_address_Battle_00a824[];
void cro_target_Battle_startpairedlist_03b22c(void *,unsigned,unsigned,Byte *,Byte *,unsigned);
unsigned cro_target_Battle_pairedlistready_03af64(void *);
}
// CRO file offset 0xa154. Update a record's scene duration from the command.
extern "C" unsigned battle_update_record_duration(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    unsigned first=static_cast<Byte>(arguments[0]);
    unsigned second=static_cast<Byte>(arguments[1]);
    unsigned duration[2];
    cro_target_Battle_setduration_08e670(duration,arguments[2],arguments[3]);
    cro_target_Battle_advanceduration_08b798(cro_target_Battle_lookuprecord_043970(state->roster,first,second),duration);
    return 1;
}
// CRO file offset 0xa2dc. Configure a scene option, wait for it, and display its notice.
extern "C" unsigned battle_update_option_resource(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    unsigned option=static_cast<Byte>(arguments[0]);
    switch(*phase) {
    case 0:
        cro_target_Battle_setoptionresource_08b5d0(field<void *>(state,76),option,static_cast<Half>(arguments[1]),
            static_cast<Half>(arguments[2]),static_cast<Byte>(arguments[3]));
        if(option<8) cro_target_Battle_startsceneoption_08bee4(state->manager,option);
        ++*phase;
        break;
    case 1:
        if(!cro_target_Battle_sceneoptionready_08be30(state->manager)) return 0;
        if(state->handler.function==cro_address_Battle_00a3d0 && !state->handler.parameter) return 1;
        cro_target_Battle_startsecondcue_08f970(state->manager,cro_address_Battle_00a3d4[option].message,0);
        ++*phase;
        break;
    case 2:
        if(cro_target_Battle_pollmessage_0912d0(state->manager)) return 1;
        break;
    default:
        break;
    }
    return 0;
}
// CRO file offset 0xa3d8. Present an effect on the pair of scene slots.
extern "C" unsigned battle_update_dual_scene(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    if(*phase) {
        if(cro_target_Battle_dualsceneready_036d58(state->manager)) return 1;
    } else {
        if(state->handler.function==cro_address_Battle_00a4a4 && !state->handler.parameter) return 1;
        if(!cro_target_Battle_sceneenabled_08e780(state->battle)
            && cro_target_Battle_skipsceneoption_08c338(static_cast<Half>(arguments[2]))) return 1;
        unsigned first=cro_target_Battle_presentationindex_08ec18(state->battle,static_cast<Byte>(arguments[0]));
        unsigned second=cro_target_Battle_presentationindex_08ec18(state->battle,static_cast<Byte>(arguments[1]));
        cro_target_Battle_startdualscene_036a50(state->manager,first,second,static_cast<Half>(arguments[2]));
        ++*phase;
    }
    return 0;
}
// CRO file offset 0xa4a8. Iterate a list of actor slots and present each animation.
extern "C" unsigned battle_update_slot_list_animation(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    if(state->handler.function==cro_address_Battle_00a5bc && !state->handler.parameter) return 1;
    if(!cro_target_Battle_sceneenabled_08e780(state->battle)) return 1;
    unsigned count=arguments[0];
    unsigned &index=cro_address_Battle_00a5c0[3];
    unsigned slot=4;
    if(*phase) slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,static_cast<Byte>(arguments[index+1]));
    switch(*phase) {
    case 0:
        index=0;
        slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,static_cast<Byte>(arguments[1]));
        ++*phase;
    case 1:
        if(index>=count) return 1;
        cro_target_Battle_startlistanimation_08e318(state->manager,slot);
        ++*phase;
        break;
    case 2:
        if(cro_target_Battle_listanimationready_08e270(state->manager)) {
            ++index;
            *phase=1;
        }
        break;
    default:
        break;
    }
    return 0;
}
// CRO file offset 0xa5c4. Start scene animation 62 for the selected slot.
extern "C" unsigned battle_update_scene_animation62(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    switch(*phase) {
    case 0: {
        unsigned slot=cro_target_Battle_presentationindex_08ec18(state->battle,static_cast<Byte>(arguments[0]));
        cro_target_Battle_sceneleave_08fb58(state->manager,slot,62);
        ++*phase;
        break;
    }
    case 1:
        if(cro_target_Battle_sceneleaveready_08fa84(state->manager)) return 1;
        break;
    default:
        break;
    }
    return 0;
}
// CRO file offset 0xa638. Present an actor overlay and poll for completion.
extern "C" unsigned battle_update_actor_overlay(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    switch(*phase) {
    case 0: {
        if(state->handler.function==cro_address_Battle_00a6ec && !state->handler.parameter) return 1;
        unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,static_cast<Byte>(arguments[0]));
        unsigned option=cro_target_Battle_optionvalue_08b5cc(static_cast<Byte>(arguments[1]));
        cro_target_Battle_startactoroverlay_03b340(state->manager,static_cast<Half>(arguments[2]),slot,option);
        ++*phase;
        break;
    }
    case 1:
        if(cro_target_Battle_actoroverlayready_03b320(state->manager)) return 1;
        break;
    default:
        break;
    }
    return 0;
}
// CRO file offset 0xa6f0. Start scene animation 63 for the selected slot.
extern "C" unsigned battle_update_scene_animation63(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    switch(*phase) {
    case 0: {
        unsigned slot=cro_target_Battle_presentationindex_08ec18(state->battle,static_cast<Byte>(arguments[0]));
        cro_target_Battle_sceneleave_08fb58(state->manager,slot,63);
        ++*phase;
        break;
    }
    case 1:
        if(cro_target_Battle_sceneleaveready_08fa84(state->manager)) return 1;
        break;
    default:
        break;
    }
    return 0;
}
// CRO file offset 0xa764. Present a requested animation unless its callback is complete.
extern "C" unsigned battle_update_scene_animation(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    unsigned slot=cro_target_Battle_presentationindex_08ec18(state->battle,static_cast<Byte>(arguments[0]));
    if(*phase) {
        if(cro_target_Battle_sceneleaveready_08fa84(state->manager)) return 1;
    } else {
        if(state->handler.function==cro_address_Battle_00a824 && !state->handler.parameter) return 1;
        if(!cro_target_Battle_sceneenabled_08e780(state->battle)
            && cro_target_Battle_skipsceneoption_08c338(static_cast<Half>(arguments[1]))) return 1;
        cro_target_Battle_sceneleave_08fb58(state->manager,slot,static_cast<Half>(arguments[1]));
        ++*phase;
    }
    return 0;
}
// CRO file offset 0xa828. Present a list of paired actor identifiers.
extern "C" unsigned battle_update_paired_list(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    switch(*phase) {
    case 0: {
        unsigned count=static_cast<Half>(arguments[0]);
        unsigned kind=static_cast<Byte>(arguments[1]);
        unsigned cue=static_cast<Half>(arguments[2]);
        Byte first[8],second[8];
        for(unsigned i=0;i<count;++i) {
            first[i]=static_cast<Byte>(selectedActor(state,i*2));
            second[i]=static_cast<Byte>(selectedActor(state,i*2+1));
        }
        cro_target_Battle_startpairedlist_03b22c(state->manager,count,kind,first,second,cue);
        ++*phase;
        break;
    }
    case 1:
        if(cro_target_Battle_pairedlistready_03af64(state->manager)) return 1;
        break;
    default:
        break;
    }
    return 0;
}

extern "C" {
unsigned cro_target_Battle_specialparticipant_08bbec(Participant *);
unsigned cro_target_Battle_isdamage_0001d8(unsigned);
unsigned cro_target_Battle_movetype_0001e0(unsigned);
unsigned cro_target_Battle_movepower_0001e8(unsigned);
unsigned cro_target_Battle_packtypes_08bb94(Participant *);
unsigned cro_target_Battle_typeaffinity_08baec(unsigned,unsigned);
int cro_target_Battle_scaleaffinity_08ba1c(unsigned,unsigned);
int cro_target_Battle_participanthealth_08d8d0(Participant *);
void *cro_target_Battle_grouprecord_0df33c(void *,unsigned,unsigned);
unsigned cro_target_Battle_actorowner_08cdc8(void *,unsigned);
unsigned cro_target_Battle_collectcandidates_08cc74(CommandState *,Byte *);
void cro_target_Battle_decodeformation_0885e4(void *,unsigned,Byte *,Byte *);
unsigned cro_target_Battle_collectopponents_08b994(void *,void *,unsigned,Byte *);
void cro_target_Battle_setdefaultselection_08cc38(unsigned *);
void cro_target_Battle_rankparticipants_0093f0(CommandState *,Byte *,unsigned,Participant *,unsigned);
}
static bool has_group_record(CommandState *state,unsigned group)
{
    return group<4 &&
        (field<signed char>(cro_target_Battle_grouprecord_0df33c(state->roster,group,2),6)
        || field<signed char>(cro_target_Battle_grouprecord_0df33c(state->roster,group,1),6));
}
// CRO file offset 0x93f0. Rank available participants by move affinity and remaining health.
extern "C" void battle_rank_available_participants(CommandState *state,Byte *slots,unsigned count,Participant *opponent,unsigned group)
{
    int scores[6];
    for(unsigned i=0;i<count;++i) {
        scores[i]=0;
        Participant *volatile member=cro_target_Battle_member_091690(state->party,slots[i]);
        if(cro_target_Battle_fainted_091660(member)) {
            scores[i]=-1;
            continue;
        }
        Participant *actor=member;
        if(cro_target_Battle_mode_091738(state->battle)==1 && cro_target_Battle_specialparticipant_08bbec(actor)) {
            scores[i]=-1;
            continue;
        }
        if(opponent) {
            unsigned move_count=field<Byte>(member,568);
            for(unsigned slot=0;slot<move_count;++slot) {
                if(!cro_target_Battle_moveavailable_090a24(member,static_cast<Byte>(slot))) continue;
                unsigned move=cro_target_Battle_moveatslot_091068(member,static_cast<Byte>(slot));
                if(!cro_target_Battle_isdamage_0001d8(move)) continue;
                unsigned type=cro_target_Battle_movetype_0001e0(move);
                unsigned power=cro_target_Battle_movepower_0001e8(move);
                if(power<10) power=60;
                unsigned types=cro_target_Battle_packtypes_08bb94(opponent);
                int score=cro_target_Battle_scaleaffinity_08ba1c(power,cro_target_Battle_typeaffinity_08baec(type,types));
                if(scores[i]<=score) scores[i]=score;
            }
        }
        if(has_group_record(state,group)) {
            int health=cro_target_Battle_participanthealth_08d8d0(member);
            if(health<=273080) {
                int missing=409600-health;
                int fraction=missing&4095;
                double value=static_cast<double>(missing>>12)+(fraction?static_cast<double>(fraction)*(1.0/4096.0):0.0);
                scores[i]+=static_cast<int>(value+2000.0);
            }
        }
    }
    for(unsigned i=0;i<count;++i) {
        for(unsigned j=i+1;j<count;++j) {
            if(scores[i]<scores[j]) {
                int score=scores[i];
                scores[i]=scores[j];
                scores[j]=score;
                Byte slot=slots[i];
                slots[i]=slots[j];
                slots[j]=slot;
            }
        }
    }
}
// CRO file offset 0x967c. Select replacement participants, rank them and queue their commands.
extern "C" unsigned battle_queue_ranked_replacements(CommandState *state)
{
    void *notice;
    unsigned count=static_cast<Byte>(cro_target_Battle_querynotice_0e05c0(state->presentation,&notice));
    Byte *actors=&field<Byte>(state,2726);
    unsigned selected=0;
    for(unsigned i=0;i<count;++i) {
        if(cro_target_Battle_actorowner_08cdc8(state->battle,field<Byte>(notice,i))==state->actor_index)
            actors[selected++]=field<Byte>(notice,i);
    }
    field<Byte>(state,2724)=selected;
    unsigned *records=state->request_slots;
    if(!static_cast<Byte>(selected)) {
        cro_target_Battle_resetrequest_090744(records);
        cro_target_Battle_queueactions_08ed4c(state,records,1);
        return 1;
    }
    Byte available[8];
    unsigned available_count=cro_target_Battle_collectcandidates_08cc74(state,available);
    if(!available_count) {
        cro_target_Battle_setdefaultselection_08cc38(records);
        cro_target_Battle_queueactions_08ed4c(state,records,1);
        return 1;
    }
    unsigned actor_count=field<Byte>(state,2724);
    unsigned selected_count=actor_count>available_count?available_count:actor_count;
    Byte eligible[8];
    if(actor_count>1) {
        if(actor_count>4) actor_count=4;
        for(unsigned i=0;i<actor_count;++i) eligible[i]=has_group_record(state,actors[i]);
        for(unsigned i=0;i<actor_count;++i) {
            unsigned best=i;
            unsigned score=eligible[i];
            for(unsigned j=i+1;j<actor_count;++j) {
                if(eligible[j]>score) {
                    score=eligible[j];
                    best=static_cast<Byte>(j);
                }
            }
            if(best!=i) {
                Byte value=eligible[i];
                eligible[i]=eligible[best];
                eligible[best]=value;
                Byte actor=actors[i];
                actors[i]=actors[best];
                actors[best]=actor;
            }
        }
    }
    for(unsigned i=0;i<selected_count;i=static_cast<Byte>(i+1)) {
        Byte group,slot;
        cro_target_Battle_decodeformation_0885e4(state->battle,actors[i],&group,&slot);
        unsigned opponents=cro_target_Battle_collectopponents_08b994(state->battle,state->roster,actors[i]|256,eligible);
        Participant *opponent=0;
        if(opponents) {
            unsigned index=cro_target_Battle_random_0001c8(&field<Byte>(state,2632),opponents);
            opponent=cro_target_Battle_findparticipant_09003c(state->roster,eligible[static_cast<Byte>(index)]);
        }
        cro_target_Battle_rankparticipants_0093f0(state,&available[i],static_cast<Byte>(available_count-i),opponent,actors[i]);
        cro_target_Battle_packselection_08cc18(&records[i],slot,available[i]);
    }
    cro_target_Battle_queueactions_08ed4c(state,records,selected_count);
    return 1;
}

extern "C" {
void cro_target_Battle_recordspecificform_010d98(void *,Participant *,unsigned);
unsigned cro_target_Battle_formoption_08b650(unsigned,Participant *);
unsigned cro_target_Battle_formrelation_089728(unsigned,unsigned,unsigned);
unsigned cro_target_Battle_moveflag_0001f0(unsigned,unsigned);
void cro_target_Battle_presentformoption_039ae8(void *,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned);
}
// CRO file offset 0xa1b8. Present a move effect after recording the participant form.
extern "C" unsigned battle_present_form_option(CommandState *state,const unsigned *arguments)
{
    unsigned actor=static_cast<Byte>(arguments[0]);
    unsigned target=static_cast<Byte>(arguments[1]);
    unsigned move=static_cast<Half>(arguments[2]);
    unsigned position=cro_target_Battle_formationposition_031138(field<Byte>(state->battle,2660),actor);
    if(cro_target_Battle_checkformation_08d2d0(state->battle,position))
        cro_target_Battle_recordspecificform_010d98(state->battle,cro_target_Battle_formationparticipant_08d1f0(state->roster,actor),move);
    if(!cro_target_Battle_sceneenabled_08e780(state->battle)) return 0;
    unsigned option=static_cast<Byte>(arguments[3]);
    unsigned repeat=arguments[4]!=0;
    unsigned form=cro_target_Battle_formoption_08b650(move,cro_target_Battle_formationparticipant_08d1f0(state->roster,actor));
    if(target!=4 && cro_target_Battle_formrelation_089728(field<Byte>(state->battle,2660),actor,target)
        && !form && !cro_target_Battle_moveflag_0001f0(move,15)) return 0;
    cro_target_Battle_presentformoption_039ae8(state->manager,actor,target,move,form,option,0,repeat);
    return repeat?2:1;
}

extern "C" {
extern const Byte cro_address_Battle_00aae0[],cro_address_Battle_00ab78[];
void cro_target_Battle_startslotdisplay_03aa0c(void *,unsigned);
unsigned cro_target_Battle_slotdisplayready_03a8d8(void *);
void cro_target_Battle_updateactorstatus_08b070(Participant *,unsigned,unsigned,unsigned,unsigned);
}
// CRO file offset 0xa9c0. Update a single actor and synchronize its animation.
extern "C" unsigned battle_update_single_actor(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    unsigned actor=static_cast<Byte>(arguments[0]);
    unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,actor);
    switch(*phase) {
    case 0:
        if(state->handler.function==cro_address_Battle_00aae0 && !state->handler.parameter) {
            cro_target_Battle_setactorflag_08bc88(cro_target_Battle_findparticipant_09003c(state->roster,actor),static_cast<Byte>(arguments[1]));
            return 1;
        }
        cro_target_Battle_startcheckedslot_08ee70(state->manager,slot,0);
        ++*phase;
        break;
    case 1:
        if(!cro_target_Battle_checkedslotready_08edc4(state->manager,slot)) return 0;
        cro_target_Battle_setactorflag_08bc88(cro_target_Battle_findparticipant_09003c(state->roster,actor),static_cast<Byte>(arguments[1]));
        cro_target_Battle_beginpairanimation_08b960(state->manager,slot);
        ++*phase;
        break;
    case 2:
        if(cro_target_Battle_pairanimationready_08b8a0(state->manager,slot)) {
            cro_target_Battle_markcheckedslot_08ed94(actor);
            ++*phase;
        }
        break;
    default:
        return 1;
    }
    return 0;
}
// CRO file offset 0xaae4. Display an actor slot and wait for its animation.
extern "C" unsigned battle_update_slot_display(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,static_cast<Byte>(arguments[0]));
    switch(*phase) {
    case 0:
        if(state->handler.function==cro_address_Battle_00ab78 && !state->handler.parameter) return 1;
        cro_target_Battle_startslotdisplay_03aa0c(state->manager,slot);
        ++*phase;
        break;
    case 1:
        if(cro_target_Battle_slotdisplayready_03a8d8(state->manager)) return 1;
        break;
    default:
        break;
    }
    return 0;
}
// CRO file offset 0xab9c. Set a participant status byte.
extern "C" unsigned battle_set_actor_status_byte(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    unsigned actor=static_cast<Byte>(arguments[0]);
    unsigned status=static_cast<Byte>(arguments[1]);
    Participant *participant=cro_target_Battle_findparticipant_09003c(state->roster,actor);
    field<Byte>(participant,574)=status;
    return 1;
}
// CRO file offset 0xabc4. Apply the actor-status command.
extern "C" unsigned battle_apply_actor_status(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    Participant *participant=cro_target_Battle_findparticipant_09003c(state->roster,static_cast<Byte>(arguments[0]));
    cro_target_Battle_updateactorstatus_08b070(participant,static_cast<Byte>(arguments[1]),static_cast<Half>(arguments[4]),
        static_cast<Byte>(arguments[2]),arguments[3]!=0);
    return 1;
}

extern "C" {
void cro_target_Battle_startitemtarget_036944(void *,void *,Participant *,unsigned,unsigned,void *);
void cro_target_Battle_cancelitemtarget_0af8e0(void *);
unsigned cro_target_Battle_itemtargetready_03628c(void *);
unsigned cro_target_Battle_getitemtarget_0de694(void *,Byte *,Half *,Byte *);
unsigned cro_target_Battle_itemcancelready_03a45c(void *);
extern const SceneHandler cro_address_Battle_00ae9c[];
int cro_target_Battle_findwarning_0dc2bc(void *,Participant *,void *);
unsigned cro_target_Battle_protectedactor_08e790(Participant *,unsigned);
extern const Byte cro_address_Battle_00b1e8[];
void *cro_target_Battle_nextpacket_0df3c8(void *);
unsigned cro_target_Battle_packetkind_091c1c(void *);
unsigned cro_target_Battle_packetcommand_091c28(void *);
int cro_target_Battle_findpartyslot_08aec0(void *,Participant *);
unsigned cro_target_Battle_hasmegaring_0001f8(void *);
void cro_target_Battle_defaultcommand_08db74(void *);
extern const Byte cro_address_Battle_00b548[];
void cro_target_Battle_startactorframe_03af84(void *,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_actorframeready_03aea4(void *);
extern const Byte cro_address_Battle_00b670[];
}
// CRO file offset 0xac10. Select an item target and update the pending command.
extern "C" unsigned battle_update_item_target(CommandState *state,unsigned *phase)
{
    const SceneHandler *handlers=cro_address_Battle_00ae9c;
    switch(*phase) {
    case 0: {
        Byte target=31;
        Half move;
        Participant *actor=state->source;
        unsigned item=cro_target_Battle_memberitem_0905e4(actor,field<void *>(state,76));
        unsigned restricted;
        if(item!=295 && cro_target_Battle_switchrestriction_090144(state,actor,&target,&move)!=5) {
            restricted=1;
        } else {
            target=31;
            move=0;
            restricted=state->source->index==target;
        }
        cro_target_Battle_startitemtarget_036944(state->manager,state->party_order,state->source,state->selection,restricted,state->party_state);
        ++*phase;
        break;
    }
    case 1: {
        if(cro_target_Battle_checkcommand_091544(state,handlers[12].function,handlers[12].parameter)) {
            cro_target_Battle_cancelitemtarget_0af8e0(state->manager);
            *phase=2;
            return 0;
        }
        if(!cro_target_Battle_itemtargetready_03628c(state->manager)) return 0;
        if(cro_target_Battle_partyselectioncancelled_0de684(state->party_state)) {
            setNext(state,handlers[4]);
            return 0;
        }
        Byte slot,quantity;
        Half item;
        if(cro_target_Battle_getitemtarget_0de694(state->party_state,&slot,&item,&quantity)) {
            Participant *participant=cro_target_Battle_member_091690(state->party,slot);
            unsigned resolved=0;
            if(participant) resolved=cro_target_Battle_resolveparticipant_089668(participant->index);
            else cro_target_Battle_assert_000188(0,0,0,0);
            cro_target_Battle_applyitem_0914f0(state->target,item,resolved,quantity);
            cro_target_Battle_finishselection_0914d0(state->manager);
            unsigned selected=state->selection;
            if(!state->mode && field<Byte>(state->battle,2686)==state->actor_index
                && cro_target_Battle_checkitem_091458(state->battle,state->actor_index,item)) {
                state->moves[selected].move=item;
                state->moves[selected].used=1;
            }
        } else {
            unsigned selected=cro_target_Battle_partyselectionindex_0de66c(state->party_state);
            if(selected>=6) {
                setNext(state,handlers[4]);
                return 0;
            }
            cro_target_Battle_packselection_08cc18(state->target,state->selection,selected);
        }
        setNext(state,handlers[6]);
        break;
    }
    case 2:
        if(cro_target_Battle_itemcancelready_03a45c(state->manager))
            setNext(state,handlers[7]);
        break;
    default:
        break;
    }
    return 0;
}
// CRO file offset 0xaea4. Display a warning for the current participant and advance.
extern "C" unsigned battle_display_participant_warning(CommandState *state,unsigned *phase)
{
    if(field<signed char>(state,2805)==state->selection && !state->confirmed) {
        *phase=4;
        return 0;
    }
    Participant *actor=state->source;
    Byte *message=state->message;
    int warning=-1;
    if(!field<Byte>(state,2808))
        warning=cro_target_Battle_findwarning_0dc2bc(state->battle,actor,&field<Byte>(state,128));
    if(warning<0) {
        if(cro_target_Battle_participantbond_08e7cc(state->battle,actor)<100) {
            cro_target_Battle_template_091260(message,1,78);
            cro_target_Battle_argument_091228(message,actor->index);
        } else {
            cro_target_Battle_template_091260(message,1,80);
            cro_target_Battle_argument_091228(message,actor->index);
            cro_target_Battle_argument_091228(message,state->actor_index);
        }
    } else {
        cro_target_Battle_template_091260(message,1,static_cast<Half>(warning));
        cro_target_Battle_argument_091228(message,actor->index);
        cro_target_Battle_argument_091228(message,state->actor_index);
    }
    message[2]=24;
    cro_target_Battle_sendmessage_0911a8(state->manager,message);
    state->confirmed=0;
    field<Byte>(state,2808)=1;
    state->previous=state->selection;
    *phase=3;
    return 0;
}
// CRO file offset 0xb050. Clear the candidate record array and its count.
extern "C" void battle_clear_candidate_records(void *state)
{
    field<volatile Byte>(state,148)=0;
    volatile unsigned *records=&field<volatile unsigned>(state,84);
    records[0]=0;
    records[1]=0;
    records[2]=0;
    records[3]=0;
    records[4]=0;
    records[5]=0;
    records[6]=0;
    records[7]=0;
    records[8]=0;
    records[9]=0;
    records[10]=0;
    records[11]=0;
    records[12]=0;
    records[13]=0;
    records[14]=0;
    records[15]=0;
}
// CRO file offset 0xb0a0. Play an actor's eligible status animation.
extern "C" unsigned battle_update_status_animation(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    if(state->handler.function==cro_address_Battle_00b1e8 && !state->handler.parameter) return 1;
    unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,static_cast<Byte>(arguments[0]));
    switch(*phase) {
    case 0: {
        if(slot==4) return 1;
        Participant *actor=cro_target_Battle_formationparticipant_08d1f0(state->roster,slot);
        if(!actor || cro_target_Battle_fainted_091660(actor)
            || cro_target_Battle_protectedactor_08e790(actor,0)
            || cro_target_Battle_actorrule_0907fc(actor,3)) return 1;
        unsigned presentation=cro_target_Battle_presentationindex_08ec18(state->battle,slot);
        if(arguments[1]==1 || arguments[1]==2)
            cro_target_Battle_sceneleave_08fb58(state->manager,presentation,13);
        if(arguments[1]==0 || arguments[1]==2)
            cro_target_Battle_sceneleave_08fb58(state->manager,presentation,10);
        ++*phase;
        break;
    }
    case 1:
        if(cro_target_Battle_sceneleaveready_08fa84(state->manager)) ++*phase;
        break;
    default:
        return 1;
    }
    return 0;
}
// CRO file offset 0xb248. Read the next packet command and update its payload fields.
extern "C" unsigned battle_read_packet_command(CommandState *state)
{
    void *packet=cro_target_Battle_nextpacket_0df3c8(field<void *>(state,116));
    unsigned length;
    if(packet) {
        field<Half>(state,2732)=field<Half>(packet,4);
        field<Byte>(state,2734)=cro_target_Battle_packetkind_091c1c(packet);
        field<Byte>(state,2735)=cro_target_Battle_packetcommand_091c28(packet);
        field<void *>(state,2736)=&field<Byte>(packet,12);
        length=field<Half>(packet,8);
    } else {
        field<Half>(state,2732)=0;
        field<Byte>(state,2734)=41;
        field<Byte>(state,2735)=0;
        field<void *>(state,2736)=0;
        length=0;
    }
    field<unsigned>(state,2740)=length;
    return 1;
}
// CRO file offset 0xb2c0. Decode one automatic candidate into the current command record.
extern "C" Participant *battle_decode_candidate(CommandState *state,Participant *record,Byte *special,unsigned slot,
    Participant *actor,void *party,const Byte *candidate)
{
    switch(candidate[0]) {
    case 0: {
        unsigned group=state->actor_index;
        unsigned used=0;
        if(group<4) used=cro_address_Battle_00b548[group]!=0;
        else cro_target_Battle_assert_000188(0,0,0,0);
        bool available=false;
        if(!(used|static_cast<signed char>(*special)) && cro_target_Battle_specialparticipant_08bbec(actor)) {
            if(cro_target_Battle_allowspecial_08c050(state->battle) && !cro_target_Battle_checkspecial_08c030(state->battle))
                available=cro_target_Battle_hasmegaring_0001f8(cro_target_Battle_playerstatus_08bff8(state->battle,state->actor_index))!=0;
            else
                available=cro_target_Battle_mode_091738(state->battle)!=0;
        }
        if(available) {
            int index=cro_target_Battle_findpartyslot_08aec0(party,actor);
            if(index>=0) {
                unsigned action=field<unsigned>(record,0);
                cro_target_Battle_convertaction_09090c(&action);
                cro_target_Battle_saveaction_0908f8(record,static_cast<Byte>(index));
                record=reinterpret_cast<Participant *>(reinterpret_cast<Byte *>(record)+4);
                ++*state->action_depth;
                field<unsigned>(record,0)=action;
                *special=1;
            }
        }
        unsigned move=cro_target_Battle_moveatslot_091068(actor,candidate[1]);
        cro_target_Battle_packaction_0909f4(record,move,candidate[3],static_cast<signed char>(candidate[2]));
        break;
    }
    case 1: {
        Participant *target=cro_target_Battle_member_091690(state->party,slot);
        unsigned resolved=0;
        if(target) resolved=cro_target_Battle_resolveparticipant_089668(target->index);
        else cro_target_Battle_assert_000188(0,0,0,0);
        cro_target_Battle_applyitem_0914f0(record,field<Half>(candidate,4),resolved,0);
        break;
    }
    case 2:
        cro_target_Battle_packselection_08cc18(record,slot,candidate[6]);
        break;
    case 3:
        cro_target_Battle_updateaction_090130(record);
        break;
    case 4: {
        unsigned scratch[7];
        unsigned target=cro_target_Battle_selecttarget_090a10(state->battle,state->roster,actor,165,scratch);
        cro_target_Battle_packaction_0909f4(record,165,target,0);
        break;
    }
    default:
        cro_target_Battle_assert_000188(0,0,0,0);
        cro_target_Battle_defaultcommand_08db74(record);
        break;
    }
    return record;
}
// CRO file offset 0xb54c. Advance the message gate to its completion state.
extern "C" unsigned battle_update_notice_gate(CommandState *state,unsigned *phase)
{
    switch(*phase) {
    case 0:
        *phase=2;
        break;
    case 1:
        if(cro_target_Battle_pollmessage_0912d0(state->manager)) *phase=2;
        break;
    default:
        return 1;
    }
    return 0;
}
// CRO file offset 0xb58c. Start an actor frame and wait for its completion.
extern "C" unsigned battle_update_actor_frame(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,static_cast<Byte>(arguments[0]));
    unsigned first=static_cast<Byte>(arguments[1]);
    unsigned second=static_cast<Byte>(arguments[2]);
    unsigned third=static_cast<Byte>(arguments[3]);
    unsigned fourth=static_cast<Byte>(arguments[4]);
    unsigned fifth=static_cast<Half>(arguments[5]);
    unsigned sixth=static_cast<Half>(arguments[6]);
    switch(*phase) {
    case 0:
        if(state->handler.function==cro_address_Battle_00b670 && !state->handler.parameter) return 1;
        cro_target_Battle_startactorframe_03af84(state->manager,slot,first,sixth,fifth,second,third,fourth);
        ++*phase;
        break;
    case 1:
        if(cro_target_Battle_actorframeready_03aea4(state->manager)) return 1;
        break;
    default:
        break;
    }
    return 0;
}

extern "C" {
void cro_target_Battle_startscenealert_03a7f8(void *,unsigned,unsigned);
unsigned cro_target_Battle_scenealertready_03b188(void *);
void *cro_target_Battle_partyresource_0dd8e4(void *,unsigned);
void cro_target_Battle_releasepartyresource_045a34(void *);
unsigned cro_target_Battle_defaultgroupstatus_08f140(void *);
void cro_target_Battle_setgroupstatus_0af310(void *,unsigned,unsigned);
void cro_target_Battle_recordgroupstatus_089c7c(void *,const Half *);
void cro_target_Battle_groupstatuschanged_0aa0d0(void *);
unsigned cro_target_Battle_statusanimation_00b0a0(CommandState *,unsigned *,const unsigned *);
extern const Byte cro_address_Battle_00bb94[];
extern unsigned cro_address_Battle_00bb98[],cro_address_Battle_00bb9c,cro_address_Battle_00bba0;
}
// CRO file offset 0xb6bc. Present an actor alert followed by its notice.
extern "C" unsigned battle_update_scene_alert(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    switch(*phase) {
    case 0:
        if(field<Byte>(field<void *>(state->battle,12),808)) {
            *phase=2;
        } else {
            unsigned slot=cro_target_Battle_presentationindex_08ec18(state->battle,static_cast<Byte>(arguments[0]));
            cro_target_Battle_startscenealert_03a7f8(state->manager,slot,static_cast<Half>(arguments[1]));
            ++*phase;
        }
        break;
    case 1:
        if(cro_target_Battle_scenealertready_03b188(state->manager)) ++*phase;
        break;
    case 2:
        cro_target_Battle_template_091260(state->message,1,76);
        cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
        ++*phase;
        break;
    case 3:
        if(cro_target_Battle_pollmessage_0912d0(state->manager)) return 1;
        break;
    default:
        break;
    }
    return 0;
}
// CRO file offset 0xb824. Release the resource belonging to an actor's party.
extern "C" unsigned battle_release_actor_party(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    unsigned group=cro_target_Battle_participantgroup_08926c(static_cast<Byte>(arguments[0]));
    void *resource=cro_target_Battle_partyresource_0dd8e4(state->battle,group);
    if(resource) cro_target_Battle_releasepartyresource_045a34(resource);
    else cro_target_Battle_assert_000188(0,0,0,0);
    return 1;
}
// CRO file offset 0xb87c. Publish the selected group's status as a command payload.
extern "C" unsigned battle_publish_group_status(CommandState *state)
{
    unsigned status=state->manager?cro_target_Battle_groupready_0af2f0(state->manager,state->actor_index)
        :cro_target_Battle_defaultgroupstatus_08f140(state->battle);
    field<Half>(state,2792)=status;
    field<Half>(state,2732)=0;
    field<Byte>(state,2734)=41;
    field<Byte>(state,2735)=0;
    field<void *>(state,2736)=&field<Half>(state,2792);
    field<unsigned>(state,2740)=2;
    return 1;
}
// CRO file offset 0xb8dc. Apply group statuses from the command stream and notify on changes.
extern "C" unsigned battle_update_group_statuses(CommandState *state)
{
    Half previous[4],current[4];
    for(unsigned i=0;i<4;++i)
        if(cro_target_Battle_groupactive_0894d0(state->battle,static_cast<Byte>(i)))
            previous[i]=cro_target_Battle_groupready_0af2f0(state->manager,static_cast<Byte>(i));
    void *notice;
    cro_target_Battle_querynotice_0e05c0(state->presentation,&notice);
    Half *status=static_cast<Half *>(notice);
    for(unsigned i=0;i<4;++i) {
        if(cro_target_Battle_groupactive_0894d0(state->battle,static_cast<Byte>(i))) {
            cro_target_Battle_setgroupstatus_0af310(state->manager,static_cast<Byte>(i),status[i]);
            current[i]=status[i];
        }
    }
    if(field<void *>(state,2812)) cro_target_Battle_recordgroupstatus_089c7c(field<void *>(state,2812),status);
    unsigned changed=previous[state->actor_index]!=current[state->actor_index];
    if(field<Byte>(state->battle,2660)!=2) {
        for(unsigned i=0;i<4;++i) {
            if(cro_target_Battle_groupactive_0894d0(state->battle,static_cast<Byte>(i)) && state->actor_index!=i
                && previous[i]<current[i]) changed=1;
        }
    }
    if(changed) {
        cro_target_Battle_groupstatuschanged_0aa0d0(state->battle);
        state->flags&=~8;
    }
    return 1;
}
// CRO file offset 0xba30. Coordinate a status animation with its optional trainer cue.
extern "C" unsigned battle_update_status_animation_cue(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    if(state->handler.function==cro_address_Battle_00bb94 && !state->handler.parameter) return 1;
    if(!*phase) {
        cro_address_Battle_00bb98[4]=0;
        cro_address_Battle_00bb98[5]=0;
        *phase=1;
    }
    unsigned animation=cro_target_Battle_statusanimation_00b0a0(state,&cro_address_Battle_00bb9c,arguments);
    unsigned complete=1;
    if(arguments[2]==1 || arguments[2]==2) {
        unsigned cue=static_cast<Half>(arguments[3]);
        const unsigned *payload=arguments+4;
        if(state->handler.function!=cro_address_Battle_00bb94 || state->handler.parameter) {
            switch(cro_address_Battle_00bba0) {
            case 0:
                if(arguments[2]==1) cro_target_Battle_startsecondcue_08f970(state->manager,cue,payload);
                else cro_target_Battle_startfirstcue_08f9dc(state->manager,cue,payload);
                ++cro_address_Battle_00bba0;
                complete=0;
                break;
            case 1:
                complete=cro_target_Battle_pollmessage_0912d0(state->manager)!=0;
                break;
            default:
                complete=0;
                break;
            }
        }
    }
    return (animation&complete)!=0;
}

typedef void *(*SceneObjectGetter)(void *);
extern "C" {
void *cro_target_Battle_destroycare_000200(void *);
void cro_target_Battle_deletecare_000208(void *);
void *cro_target_Battle_allocatecare_000210(unsigned,void *);
void *cro_target_Battle_constructcare_000218(void *,void *,void *,void *);
unsigned cro_target_Battle_careloaded_000220(void *);
void cro_target_Battle_recordcare_00f9c0(void *,void *,unsigned);
void cro_target_Battle_findpriorityslot_08ac04(Byte *,Byte *,void *,void *,unsigned);
unsigned cro_target_Battle_careeligible_0b29ac(Participant *);
void cro_target_Battle_refreshcare_043580(void *);
void cro_target_Battle_refreshcareview_043424(void *);
void cro_target_Battle_refreshcarescene_03a480(void *);
extern Byte cro_address_Battle_00bd8c[];
}
// CRO file offset 0xbba4. Load the participant care resource and refresh its scene.
extern "C" unsigned battle_update_participant_care(CommandState *state,unsigned *phase)
{
    void *&care=field<void *>(cro_address_Battle_00bd8c,32);
    void *current=care;
    switch(*phase) {
    case 0: {
        if(current) {
            cro_target_Battle_assert_000188(0,0,0,0);
            if(care) {
                cro_target_Battle_deletecare_000208(cro_target_Battle_destroycare_000200(care));
                care=0;
            }
        }
        void *manager=state->manager;
        void *resource=field<SceneObjectGetter>(field<void *>(manager,0),324)(manager);
        void *heap=field<SceneObjectGetter>(field<void *>(resource,0),52)(resource);
        void *file_manager=field<void *>(state->manager,12);
        void *storage=cro_target_Battle_allocatecare_000210(16,heap);
        if(storage) storage=cro_target_Battle_constructcare_000218(storage,heap,heap,file_manager);
        care=storage;
        ++*phase;
        return 0;
    }
    case 1:
        if(cro_target_Battle_careloaded_000220(current)) {
            cro_target_Battle_recordcare_00f9c0(state->battle,care,state->actor_index);
            if(care) {
                cro_target_Battle_deletecare_000208(cro_target_Battle_destroycare_000200(care));
                care=0;
            }
            ++*phase;
        }
        return 0;
    case 2: {
        Byte slot=31,found=0;
        cro_target_Battle_findpriorityslot_08ac04(&found,&slot,state->battle,state->roster,state->actor_index);
        if(found) {
            Participant *participant=cro_target_Battle_findparticipant_09003c(state->roster,slot);
            if(participant && cro_target_Battle_careeligible_0b29ac(participant)) {
                cro_target_Battle_refreshcare_043580(field<void *>(state,2668));
                cro_target_Battle_refreshcareview_043424(field<void *>(state,2672));
                cro_target_Battle_refreshcarescene_03a480(state->manager);
            }
        }
        return 1;
    }
    default:
        cro_target_Battle_assert_000188(0,0,0,0);
        return 1;
    }
}
struct ChoicePayload { void *value; unsigned length; };
// CRO file offset 0xbdd8. Prompt for a yes/no choice and publish the result.
extern "C" unsigned battle_update_boolean_choice(CommandState *state,unsigned *phase)
{
    switch(*phase) {
    case 0:
        cro_target_Battle_choice_091100(state->manager,0,1);
        ++*phase;
        break;
    case 1: {
        Byte choice;
        if(cro_target_Battle_readchoice_0910a8(state->manager,&choice)) {
            unsigned ready=1;
            __schedule_barrier();
            state->reserved2711[0]=choice!=0;
            ChoicePayload payload={&state->reserved2711[0],ready};
            field<ChoicePayload>(state,2736)=payload;
            return ready;
        }
        break;
    }
    default:
        break;
    }
    return 0;
}
struct SceneCommandBuffer { unsigned size,cursor; };
struct QueuedSceneCommand {
    SceneHandler handler;
    Byte command,reserved[3];
    unsigned arguments[16],phase;
    Byte flags,reserved_flags[3];
    unsigned saved_arguments[16];
    Byte saved_count,reserved_count[3];
};
struct SceneCommandList { unsigned count; QueuedSceneCommand entries[16]; };
typedef char VerifyQueuedCommandSize[sizeof(QueuedSceneCommand)==152?1:-1];
extern "C" {
unsigned cro_target_Battle_readscenecommand_0acd24(SceneCommandBuffer *,unsigned *,unsigned);
void cro_target_Battle_rewritescenecommand_08a7ac(SceneCommandBuffer *,unsigned);
void cro_target_Battle_restorecursor_0ad1a4(SceneCommandBuffer *,unsigned);
extern const Byte cro_address_Battle_00c0ec[];
extern const CommandTableEntry cro_address_Battle_00c0f0[];
}
// CRO file offset 0xbe6c. Collect queued scene commands while preserving the input cursor.
extern "C" void battle_collect_scene_commands(CommandState *state,SceneCommandList *output)
{
    SceneCommandBuffer *input=field<SceneCommandBuffer *>(state,2864);
    unsigned original_cursor=input->cursor;
    unsigned count=0;
    unsigned saved_start=~0u;
    while(field<SceneCommandBuffer *>(state,2864)->cursor!=field<SceneCommandBuffer *>(state,2864)->size) {
        unsigned start=field<SceneCommandBuffer *>(state,2864)->cursor;
        QueuedSceneCommand &entry=output->entries[count];
        unsigned command=cro_target_Battle_readscenecommand_0acd24(field<SceneCommandBuffer *>(state,2864),entry.arguments,16);
        if(saved_start==~0u) {
            entry.saved_count=0;
            for(unsigned i=0;i<16;++i) entry.saved_arguments[i]=0;
        }
        if(command==132) {
            cro_target_Battle_rewritescenecommand_08a7ac(field<SceneCommandBuffer *>(state,2864),start);
            break;
        }
        if(command==70 || command==129) break;
        if(command==131) {
            unsigned arg_count=static_cast<Byte>(entry.arguments[0]);
            saved_start=start;
            entry.saved_count=arg_count;
            if(arg_count<16) {
                for(unsigned i=0;i<arg_count;++i) entry.saved_arguments[i]=entry.arguments[i+1];
            } else {
                cro_target_Battle_assert_000188(0,0,0,0);
            }
            continue;
        }
        bool handled=false;
        for(unsigned i=0;i<4;++i) {
            if(cro_address_Battle_00c0ec[i]==command) {
                handled=true;
                break;
            }
        }
        if(handled) {
            if(saved_start!=~0u)
                cro_target_Battle_rewritescenecommand_08a7ac(field<SceneCommandBuffer *>(state,2864),saved_start);
            cro_target_Battle_rewritescenecommand_08a7ac(field<SceneCommandBuffer *>(state,2864),start);
            const CommandTableEntry *table=cro_address_Battle_00c0f0;
            SceneHandler handler;
            if(table[0].command==command) handler=table[0].handler;
            else {
                unsigned i=1;
                for(;i<129;i+=2) {
                    if(table[i].command==command) {
                        handler=table[i].handler;
                        break;
                    }
                    if(table[i+1].command==command) {
                        handler=table[i+1].handler;
                        break;
                    }
                }
                if(i>=129) handler=field<SceneHandler>(cro_address_Battle_00c0ec,112);
            }
            ++count;
            entry.handler=handler;
            entry.command=command;
            entry.flags=0;
            entry.phase=0;
        }
        if(count>=16) {
            cro_target_Battle_assert_000188(0,0,0,0);
            break;
        }
        saved_start=~0u;
    }
    output->count=count;
    cro_target_Battle_restorecursor_0ad1a4(field<SceneCommandBuffer *>(state,2864),original_cursor);
}


extern "C" unsigned battle_ordered_update_move_selection(CommandState *incoming_state, unsigned *incoming_phase)
{
    unsigned *phase = incoming_phase;
    __schedule_barrier();
    CommandState *state = incoming_state;
    __schedule_barrier();

    const SceneHandler *handlers=cro_address_Battle_003334;
    Byte *global=cro_address_Battle_003330;
    unsigned next;
    switch(*phase) {
    case 0: {
        volatile ActionPair pair={state->source,state->target};
        unsigned usable=0;
        unsigned count=field<Byte>(pair.source,568);
        for(unsigned slot=0;slot<count;++slot) {
            unsigned move=cro_target_Battle_moveatslot_091068(pair.source,static_cast<Byte>(slot));
            if(!cro_target_Battle_validatemove_090a60(state,pair.source,move,0,0)
                && cro_target_Battle_moveavailable_090a24(pair.source,static_cast<Byte>(slot))) ++usable;
        }
        if(usable) {
            *phase=1;
            return 0;
        }
        unsigned target=cro_target_Battle_selecttarget_090a10(state->battle,state->roster,pair.source,165,const_cast<ActionPair *>(&pair));
        cro_target_Battle_packaction_0909f4(pair.target,165,target,0);
        setNext(state,handlers[6]);
        return 0;
    }
    case 1:
        cro_target_Battle_startmovemenu_039500(state->manager,state->source,state->selection,state->target);
        next=2;
        break;
    case 2: {
        if(cro_target_Battle_checkcommand_091544(state,handlers[7].function,handlers[7].parameter)) {
            cro_target_Battle_cancelmovemenu_0afde0(state->manager);
            return 0;
        }
        if(!cro_target_Battle_movemenuready_038bbc(state->manager)) return 0;
        field<SceneHandler>(global,52)=handlers[12];
        if(!cro_target_Battle_actionkind_0909e8(state->target)) {
            field<SceneHandler>(global,52)=handlers[4];
            *phase=3;
            return 0;
        }
        volatile ActionCheck check;
        check.source=state->source;
        Participant *volatile target=state->target;
        check.move=cro_target_Battle_actionmove_0909b0(target,check.source);
        check.flags=cro_target_Battle_actionflags_090994(target);
        Byte selection=state->selection;
        if(cro_target_Battle_specialaction_054d4c(target)) {
            state->selected_move=selection;
            unsigned chosen=cro_target_Battle_actionselected_090978(target);
            unsigned slot=cro_target_Battle_findmove_090924(check.source,chosen);
            state->reserved2720=slot;
            if(slot!=4) {
                field<SceneHandler>(global,52)=handlers[13];
                *phase=3;
                return 0;
            }
        }
        if(cro_target_Battle_validatemove_090a60(state,check.source,check.move,check.flags,state->message)) {
            state->message[2]=0;
            cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
            state->confirmed=1;
            next=7;
            break;
        }
        if(cro_target_Battle_pushneeded_05a2d8(state->target)) {
            unsigned *record=reinterpret_cast<unsigned *>(state->target);
            Byte slot=state->selection;
            unsigned current=*record;
            cro_target_Battle_convertaction_09090c(&current);
            cro_target_Battle_saveaction_0908f8(record,slot);
            ++*state->action_depth;
            record[1]=current;
            state->target=reinterpret_cast<Participant *>(record+1);
        }
        next=3;
        break;
    }
    case 3: {
        if(!cro_target_Battle_actionready_0afc04(state->manager)) return 0;
        const SceneHandler handler=field<SceneHandler>(global,52);
        if(handler.function || (handler.parameter&1)) {
            setNext(state,handler);
            return 0;
        }
        next=4;
        break;
    }
    case 4:
        if(cro_target_Battle_checkmode_0acac0(field<Byte>(state->battle,2660))) {
            next=5;
            break;
        } else {
            unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,state->source->index);
            unsigned target=cro_target_Battle_targetslot_090850(state->battle,slot,0);
            unsigned &word=field<unsigned>(state->target,0);
            word=(word&~240u)|((target<<4)&240u);
            setNext(state,handlers[6]);
            return 0;
        }
    case 5:
        cro_target_Battle_starttargetmenu_03a38c(state->manager,state->selection,state->source,state->target);
        next=6;
        break;
    case 6: {
        if(cro_target_Battle_checkcommand_091544(state,handlers[7].function,handlers[7].parameter)) {
            cro_target_Battle_canceltargetmenu_0af4b4(state->manager);
            return 0;
        }
        unsigned result=cro_target_Battle_targetmenuresult_03a030(state->manager);
        if(result==2) {
            unsigned *record=reinterpret_cast<unsigned *>(state->target);
            if(*state->action_depth) {
                unsigned current=*record--;
                if(cro_target_Battle_checkprevious_090838(record)) {
                    *record=current;
                    if(*state->action_depth) --*state->action_depth;
                } else {
                    ++record;
                }
            }
            state->target=reinterpret_cast<Participant *>(record);
            *phase=1;
            return 0;
        }
        if(result!=1) return 0;
        unsigned move=cro_target_Battle_actionmove_0909b0(state->target,state->source);
        unsigned flags=cro_target_Battle_actionflags_090994(state->target);
        unsigned type=cro_target_Battle_actiontype_058124(state->target);
        Participant *source=state->source;
        if(move==165 || flags!=0 || move!=676 || !cro_target_Battle_actorrule_0907fc(source,15)) {
            setNext(state,handlers[6]);
            return 0;
        }
        unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,source->index);
        if(!cro_target_Battle_targetrule_0dd4f4(state->battle,slot,type)) {
            setNext(state,handlers[6]);
            return 0;
        }
        cro_target_Battle_template_091260(state->message,2,1196);
        cro_target_Battle_argument_091228(state->message,source->index);
        cro_target_Battle_argument_091228(state->message,move);
        state->message[2]=0;
        cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
        state->confirmed=1;
        next=8;
        break;
    }
    case 7:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        cro_target_Battle_reopenmenu_03a3e4(state->manager,state->selection);
        next=2;
        break;
    case 8:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        cro_target_Battle_starttargetmenu_03a38c(state->manager,state->selection,state->source,state->target);
        next=6;
        break;
    default:
        return 0;
    }
    *phase=next;
    return 0;
}

extern "C" unsigned battle_ordered_update_form_change(CommandState *incoming_state, unsigned *incoming_phase, const unsigned *incoming_arguments)
{
    const unsigned *arguments = incoming_arguments;
    __schedule_barrier();
    unsigned *phase = incoming_phase;
    __schedule_barrier();
    CommandState *state = incoming_state;
    __schedule_barrier();

    unsigned actor=static_cast<Byte>(arguments[0]);
    unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,actor);
    unsigned presentation=cro_target_Battle_presentationindex_08ec18(state->battle,slot);
    Byte *message=state->message;
    switch(*phase) {
    case 0: {
        Participant *participant=cro_target_Battle_findparticipant_09003c(state->roster,actor);
        unsigned position=cro_target_Battle_formationposition_031138(field<Byte>(state->battle,2660),slot);
        if(cro_target_Battle_checkformation_08d2d0(state->battle,position))
            cro_target_Battle_recordformation_010d78(state->battle,participant);
        unsigned group=cro_target_Battle_participantgroup_08926c(actor);
        if(group<4) cro_address_Battle_006e94[group]=1;
        else cro_target_Battle_assert_000188(0,0,0,0);
        if(field<Half>(participant,12)!=384) {
            cro_target_Battle_template_091260(message,2,1564);
            cro_target_Battle_argument_091228(message,actor);
            cro_target_Battle_argument_091228(message,group);
            cro_target_Battle_argument_091228(message,field<Half>(participant,18));
        } else {
            cro_target_Battle_template_091260(message,2,1672);
            cro_target_Battle_argument_091228(message,actor);
            cro_target_Battle_argument_091228(message,group);
        }
        cro_target_Battle_argument_091228(message,cro_target_Battle_trainertype_0ddbd4(state->battle,group));
        cro_target_Battle_sendmessage_0911a8(state->manager,message);
        ++*phase;
        return 0;
    }
    case 1: {
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        Participant *participant=cro_target_Battle_findparticipant_09003c(state->roster,actor);
        cro_target_Battle_changeform_08d254(participant);
        cro_target_Battle_recordgroup_00f6c0(state->battle,cro_target_Battle_participantgroup_08926c(actor));
        unsigned index=participant->index;
        unsigned count=field<Byte>(participant,569);
        unsigned group=cro_target_Battle_participantgroup_08926c(index);
        cro_target_Battle_saveparticipant_08f1f8(cro_target_Battle_lookupgroup_08f260(state->battle,group),index,count);
        cro_target_Battle_presentform_035f48(state->manager,presentation,0);
        ++*phase;
        return 0;
    }
    case 2:
        if(!cro_target_Battle_formready_035a84(state->manager,presentation)) return 0;
        if(field<Half>(cro_target_Battle_findparticipant_09003c(state->roster,actor),12)!=384)
            cro_target_Battle_template_091260(message,2,1568);
        else
            cro_target_Battle_template_091260(message,2,1676);
        cro_target_Battle_argument_091228(message,actor);
        cro_target_Battle_argument_091228(message,actor);
        cro_target_Battle_sendmessage_0911a8(state->manager,message);
        ++*phase;
        return 0;
    case 3:
        return cro_target_Battle_pollmessage_0912d0(state->manager)!=0;
    default:
        return 0;
    }
}

extern "C" unsigned battle_ordered_update_candidate_selection(CommandState *incoming_state, unsigned *incoming_phase)
{
    unsigned *phase = incoming_phase;
    __schedule_barrier();
    CommandState *state = incoming_state;
    __schedule_barrier();

    if(!field<void *>(state,3036)) cro_target_Battle_assertstop_0001b8(0,0,0);
    switch(*phase) {
    case 0:
        cro_target_Battle_clearitemslots_08c068(&field<Byte>(state,3050),~0u);
        cro_target_Battle_seedselection_02d054(cro_target_Battle_random_0001c8(&field<Byte>(state,2632),256));
        state->selection=0;
        field<Byte>(state,3040)=0;
        for(unsigned i=0;i<10;++i) cro_target_Battle_resetrequest_090744(&state->request_slots[i]);
        cro_target_Battle_resetflags_090684(&field<Byte>(state,2714));
        state->selection_flag=0;
        *phase=1;
    case 1: {
        unsigned count=static_cast<Byte>(cro_target_Battle_count_05d79c(state->battle,state->actor_index));
        if(count<=state->selection) return 0;
        cro_target_Battle_preparecommand_090694(state);
        if(cro_target_Battle_fainted_091660(state->source)) {
            cro_target_Battle_resetrequest_090744(reinterpret_cast<unsigned *>(state->target));
            *phase=3;
            return 0;
        }
        if(cro_target_Battle_checkparticipants_091308(state,state->source,state->target)) {
            *phase=3;
            return 0;
        }
        CandidateRequest request;
        request.actor=state->source->index;
        request.item=cro_target_Battle_selectitem_003f7c(state,state->source,state->party);
        unsigned special=0;
        if(!field<signed char>(field<void *>(state,80),5) && !field<Byte>(state,3040)) {
            if(cro_target_Battle_allowspecial_08c050(state->battle) && !cro_target_Battle_checkspecial_08c030(state->battle))
                special=cro_target_Battle_hasring_0001d0(cro_target_Battle_playerstatus_08bff8(state->battle,state->actor_index));
            else {
                unsigned mode=cro_target_Battle_mode_091738(state->battle);
                special=mode==1 || mode==2;
            }
        }
        request.special=special;
        cro_target_Battle_collectmoves_0dd024(state,state->source,request.usable_moves);
        cro_target_Battle_begincandidate_0db168(field<void *>(state,3036),state->reserved8,&request);
        *phase=2;
        return 0;
    }
    case 2: {
        cro_target_Battle_updatecandidate_0db2e8(field<void *>(state,3036));
        if(!field<signed char>(field<void *>(state,3036),76)) return 0;
        Byte *result=&field<Byte>(field<void *>(state,3036),58);
        state->target=cro_target_Battle_decodecandidate_00b2c0(state,state->target,&field<Byte>(state,2723),state->selection,state->source,state->party,result);
        if(result[0]==2) {
            if(state->selection>=6) {
                *phase=3;
                return 0;
            }
            field<Byte>(state,3050+state->selection)=result[6];
        }
        if(result[0]==0 && result[2]) field<Byte>(state,3040)=1;
        *phase=3;
        return 0;
    }
    case 3: {
        ++state->selection;
        unsigned count=static_cast<Byte>(cro_target_Battle_count_05d79c(state->battle,state->actor_index));
        if(count>state->selection) {
            *phase=1;
            return 0;
        }
        Byte extra=0;
        for(unsigned i=0;i<count;++i) extra+=field<Byte>(state,2714+i);
        cro_target_Battle_queueactions_08ed4c(state,state->request_slots,count+extra);
        return 1;
    }
    default:
        return 0;
    }
}

extern "C" unsigned battle_ordered_update_team_outcome(CommandState *incoming_state, unsigned *incoming_phase)
{
    unsigned *phase = incoming_phase;
    __schedule_barrier();
    CommandState *state = incoming_state;
    __schedule_barrier();

    unsigned next;
    switch(*phase) {
    case 0:
        if(field<Byte>(state->battle,2660)==2) {
            void *manager=state->manager;
            cro_target_Battle_initializechoice_08cbdc(field<void *>(state,2676),&manager);
            cro_target_Battle_openchoice_08cbcc(field<void *>(state,2676));
            next=1;
        } else {
            next=2;
        }
        break;
    case 1:
        cro_target_Battle_updatechoice_08cb04(field<void *>(state,2676));
        return field<signed char>(field<void *>(state,2676),12)!=0;
    case 2: {
        unsigned scratch;
        if(cro_target_Battle_pollteamresult_08ca4c(state,&scratch)==1) {
            cro_target_Battle_recordteamresult_0dbcd8(state->battle);
            unsigned first=cro_target_Battle_teamindex_05d8b0(state->battle,0);
            unsigned second=cro_target_Battle_teamindex_05d8b0(state->battle,1);
            Byte *message=state->message;
            if(first==second) {
                cro_target_Battle_template_091260(message,1,51);
                cro_target_Battle_argument_091228(message,first);
            } else {
                unsigned first_type=cro_target_Battle_teamtype_08ca34(state->battle,first);
                unsigned second_type=cro_target_Battle_teamtype_08ca34(state->battle,first);
                int tag=cro_target_Battle_tagtrainertype_0001c0(first_type,second_type);
                if(tag!=-1) {
                    cro_target_Battle_template_091260(message,1,362);
                    cro_target_Battle_argument_091228(message,tag);
                } else {
                    cro_target_Battle_template_091260(message,1,52);
                }
                cro_target_Battle_argument_091228(message,first);
                cro_target_Battle_argument_091228(message,second);
            }
            cro_target_Battle_sendmessage_0911a8(state->manager,message);
            next=3;
        } else {
            if(cro_target_Battle_battleflag_090634(state->battle,128)) return 1;
            unsigned actor=field<Byte>(state->battle,2686);
            Byte *message=state->message;
            cro_target_Battle_template_091260(message,1,63);
            cro_target_Battle_argument_091228(message,actor);
            cro_target_Battle_argument_091228(message,actor);
            cro_target_Battle_sendmessage_0911a8(state->manager,message);
            next=12;
        }
        break;
    }
    case 3:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        cro_target_Battle_startteampresentation_08c98c(state->manager,1);
        next=4;
        break;
    case 4: {
        if(!cro_target_Battle_teampresentationready_08c958(state->manager)) return 0;
        unsigned team=cro_target_Battle_teamindex_05d8b0(state->battle,0);
        unsigned render=cro_target_Battle_teamrenderindex_08c934(state->battle,team);
        cro_target_Battle_presentteam_08c8c0(state->manager,render,1,1);
        next=5;
        break;
    }
    case 5: {
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        unsigned first=cro_target_Battle_teamindex_05d8b0(state->battle,0);
        unsigned second=cro_target_Battle_teamindex_05d8b0(state->battle,1);
        next=first==second?9:6;
        break;
    }
    case 6:
        cro_target_Battle_startteampresentation_08c98c(state->manager,3);
        *phase=7;
        return 0;
    case 7: {
        if(!cro_target_Battle_teampresentationready_08c958(state->manager)) return 0;
        unsigned team=cro_target_Battle_teamindex_05d8b0(state->battle,1);
        unsigned render=cro_target_Battle_teamrenderindex_08c934(state->battle,team);
        cro_target_Battle_presentteam_08c8c0(state->manager,render,1,1);
        next=8;
        break;
    }
    case 8:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        next=9;
        break;
    case 9:
        if(!cro_target_Battle_hasbattleoutcome_0dd564(state->battle)) return 1;
        next=10;
        break;
    case 10: {
        unsigned item=cro_target_Battle_outcomeitem_00f81c(state->battle);
        if(item) {
            unsigned actor=field<Byte>(state->battle,2686);
            Byte *message=state->message;
            cro_target_Battle_template_091260(message,1,67);
            cro_target_Battle_argument_091228(message,actor);
            cro_target_Battle_argument_091228(message,item);
            cro_target_Battle_sendmessage_0911a8(state->manager,message);
        }
        next=cro_target_Battle_outcomevalue_08c85c(state->battle)?11:14;
        break;
    }
    case 11: {
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        unsigned value=cro_target_Battle_outcomevalue_08c85c(state->battle);
        if(value) {
            unsigned actor=field<Byte>(state->battle,2686);
            Byte *message=state->message;
            cro_target_Battle_template_091260(message,1,68);
            cro_target_Battle_argument_091228(message,actor);
            cro_target_Battle_argument_091228(message,value);
            cro_target_Battle_sendmessage_0911a8(state->manager,message);
        }
        next=14;
        break;
    }
    case 12: {
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        unsigned value=cro_target_Battle_teamnotice_08dbd4(state->battle);
        if(value) {
            Byte *message=state->message;
            cro_target_Battle_template_091260(message,1,65);
            cro_target_Battle_argument_091228(message,state->actor_index);
            cro_target_Battle_argument_091228(message,value);
            cro_target_Battle_sendmessage_0911a8(state->manager,message);
        }
        next=13;
        break;
    }
    case 13: {
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        Byte *message=state->message;
        cro_target_Battle_template_091260(message,1,66);
        cro_target_Battle_argument_091228(message,state->actor_index);
        cro_target_Battle_sendmessage_0911a8(state->manager,message);
        next=14;
        break;
    }
    case 14:
        return cro_target_Battle_pollmessage_0912d0(state->manager)!=0;
    default:
        return 1;
    }
    *phase=next;
    return 0;
}

extern "C" unsigned battle_ordered_update_leave_selection(CommandState *incoming_state, unsigned *incoming_phase)
{
    unsigned *phase = incoming_phase;
    __schedule_barrier();
    CommandState *state = incoming_state;
    __schedule_barrier();

    const SceneHandler *handlers=cro_address_Battle_003810;
    switch(*phase) {
    case 0: {
        unsigned battle_type=cro_target_Battle_battlestate_090648(state->battle);
        Byte *message=state->message;
        if(battle_type==1) {
            cro_target_Battle_template_091260(message,1,86);
        } else if(battle_type==2) {
            cro_target_Battle_template_091260(message,1,87);
            message[2]=0;
            cro_target_Battle_sendmessage_0911a8(state->manager,message);
            state->confirmed=1;
            *phase=3;
            return 0;
        } else if(cro_target_Battle_battleflag_090634(state->battle,32768)
            || cro_target_Battle_battleflag_090634(state->battle,16384)) {
            cro_target_Battle_template_091260(message,1,280);
        } else {
            LeaveScratch scratch;
            scratch.move=0;
            scratch.target=31;
            scratch.move_result=&scratch.move;
            unsigned count=static_cast<Byte>(cro_target_Battle_count_05d79c(state->battle,state->actor_index));
            for(unsigned i=0;i<count;++i) {
                scratch.member=cro_target_Battle_member_091690(state->party,static_cast<Byte>(i));
                if(!cro_target_Battle_fainted_091660(scratch.member)
                    && (cro_target_Battle_memberitem_0905e4(scratch.member,field<void *>(state,76))==228
                        || cro_target_Battle_participantvalue_0903c4(scratch.member,17)==50)) {
                    *phase=5;
                    return 0;
                }
            }
            bool blocked=false;
            for(unsigned i=0;i<count;++i) {
                Participant *member=cro_target_Battle_member_091690(state->party,static_cast<Byte>(i));
                if(cro_target_Battle_switchrestriction_090144(state,member,&scratch.target,scratch.move_result)==5)
                    continue;
                blocked=true;
                break;
            }
            if(!blocked) {
                *phase=5;
                return 0;
            }
            if(scratch.move) {
                cro_target_Battle_template_091260(message,2,1168);
                cro_target_Battle_argument_091228(message,scratch.target);
                cro_target_Battle_argument_091228(message,scratch.move);
            } else {
                cro_target_Battle_template_091260(message,1,84);
            }
        }
        cro_target_Battle_sendmessage_0911a8(state->manager,message);
        state->confirmed=1;
        *phase=1;
        return 0;
    }
    case 1:
    case 2:
        if(cro_target_Battle_pollmessage_0912d0(state->manager))
            setNext(state,handlers[4]);
        return 0;
    case 3:
        if(cro_target_Battle_messagefinished_091178(state->manager)) {
            cro_target_Battle_choice_091100(state->manager,1,0);
            *phase=4;
        }
        return 0;
    case 4: {
        Byte choice;
        if(cro_target_Battle_readchoice_0910a8(state->manager,&choice)) {
            cro_target_Battle_clearlearned_0911a0(state->manager);
            if(choice) setNext(state,handlers[4]);
            else *phase=5;
            return 0;
        }
        if(!state->left_notice) return 0;
        if(!state->reserved2711[1]) {
            if(cro_target_Battle_interactionready_0af300(state->manager,2))
                state->reserved2711[1]=1;
            else if(!state->reserved2711[1]) return 0;
        }
        cro_target_Battle_clearlearned_0911a0(state->manager);
        cro_target_Battle_beginleave_036db4(state->manager);
        cro_target_Battle_finishleave_0362a8(state->manager);
        setNext(state,handlers[7]);
        return 0;
    }
    case 5:
        cro_target_Battle_updateaction_090130(state->target);
        state->flags|=4;
        setNext(state,handlers[6]);
        return 0;
    default:
        return 0;
    }
}

extern "C" unsigned battle_ordered_display_participant_warning(CommandState *incoming_state, unsigned *incoming_phase)
{
    unsigned *phase = incoming_phase;
    __schedule_barrier();
    CommandState *state = incoming_state;
    __schedule_barrier();

    if(field<signed char>(state,2805)==state->selection && !state->confirmed) {
        *phase=4;
        return 0;
    }
    Participant *actor=state->source;
    Byte *message=state->message;
    int warning=-1;
    if(!field<Byte>(state,2808))
        warning=cro_target_Battle_findwarning_0dc2bc(state->battle,actor,&field<Byte>(state,128));
    if(warning<0) {
        if(cro_target_Battle_participantbond_08e7cc(state->battle,actor)<100) {
            cro_target_Battle_template_091260(message,1,78);
            cro_target_Battle_argument_091228(message,actor->index);
        } else {
            cro_target_Battle_template_091260(message,1,80);
            cro_target_Battle_argument_091228(message,actor->index);
            cro_target_Battle_argument_091228(message,state->actor_index);
        }
    } else {
        cro_target_Battle_template_091260(message,1,static_cast<Half>(warning));
        cro_target_Battle_argument_091228(message,actor->index);
        cro_target_Battle_argument_091228(message,state->actor_index);
    }
    message[2]=24;
    cro_target_Battle_sendmessage_0911a8(state->manager,message);
    state->confirmed=0;
    field<Byte>(state,2808)=1;
    state->previous=state->selection;
    *phase=3;
    return 0;
}

extern "C" unsigned battle_ordered_update_selected_slots(CommandState *incoming_state, unsigned *incoming_phase)
{
    unsigned *phase = incoming_phase;
    __schedule_barrier();
    CommandState *state = incoming_state;
    __schedule_barrier();

    unsigned *external=field<unsigned *>(state,3032);
    unsigned count=external?field<Byte>(external,64):state->saved_argument_count;
    Byte *slots=&field<Byte>(state,3212);
    switch(*phase) {
    case 0:
        for(unsigned i=0;i<count;++i) {
            unsigned actor=selectedActor(state,i);
            slots[i]=cro_target_Battle_actorslot_090864(state->battle,state->roster,static_cast<Byte>(actor));
        }
        cro_target_Battle_startslotlist_038b94(state->manager,count,slots);
        ++*phase;
        break;
    case 1:
        if(!cro_target_Battle_slotlistready_0387a4(state->manager)) return 0;
        for(unsigned i=0;i<count;++i) {
            unsigned actor=selectedActor(state,i);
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
        break;
    case 2:
        field<unsigned>(state,2932)=count;
        cro_target_Battle_startsecondcue_08f970(state->manager,263,&field<unsigned>(state,2932));
        ++*phase;
        break;
    case 3:
        if(cro_target_Battle_pollmessage_0912d0(state->manager)) ++*phase;
        break;
    default:
        return 1;
    }
    return 0;
}


extern "C" unsigned battle_capture_update_form_change(CommandState *incoming_state, unsigned *incoming_phase, const unsigned *incoming_arguments)
{
    CommandState *state = incoming_state;
    __schedule_barrier();
    unsigned *phase = incoming_phase;
    __schedule_barrier();
    const unsigned *arguments = incoming_arguments;
    __schedule_barrier();

    unsigned actor=static_cast<Byte>(arguments[0]);
    unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,actor);
    unsigned presentation=cro_target_Battle_presentationindex_08ec18(state->battle,slot);
    Byte *message=state->message;
    switch(*phase) {
    case 0: {
        Participant *participant=cro_target_Battle_findparticipant_09003c(state->roster,actor);
        unsigned position=cro_target_Battle_formationposition_031138(field<Byte>(state->battle,2660),slot);
        if(cro_target_Battle_checkformation_08d2d0(state->battle,position))
            cro_target_Battle_recordformation_010d78(state->battle,participant);
        unsigned group=cro_target_Battle_participantgroup_08926c(actor);
        if(group<4) cro_address_Battle_006e94[group]=1;
        else cro_target_Battle_assert_000188(0,0,0,0);
        if(field<Half>(participant,12)!=384) {
            cro_target_Battle_template_091260(message,2,1564);
            cro_target_Battle_argument_091228(message,actor);
            cro_target_Battle_argument_091228(message,group);
            cro_target_Battle_argument_091228(message,field<Half>(participant,18));
        } else {
            cro_target_Battle_template_091260(message,2,1672);
            cro_target_Battle_argument_091228(message,actor);
            cro_target_Battle_argument_091228(message,group);
        }
        cro_target_Battle_argument_091228(message,cro_target_Battle_trainertype_0ddbd4(state->battle,group));
        cro_target_Battle_sendmessage_0911a8(state->manager,message);
        ++*phase;
        return 0;
    }
    case 1: {
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        Participant *participant=cro_target_Battle_findparticipant_09003c(state->roster,actor);
        cro_target_Battle_changeform_08d254(participant);
        cro_target_Battle_recordgroup_00f6c0(state->battle,cro_target_Battle_participantgroup_08926c(actor));
        unsigned index=participant->index;
        unsigned count=field<Byte>(participant,569);
        unsigned group=cro_target_Battle_participantgroup_08926c(index);
        cro_target_Battle_saveparticipant_08f1f8(cro_target_Battle_lookupgroup_08f260(state->battle,group),index,count);
        cro_target_Battle_presentform_035f48(state->manager,presentation,0);
        ++*phase;
        return 0;
    }
    case 2:
        if(!cro_target_Battle_formready_035a84(state->manager,presentation)) return 0;
        if(field<Half>(cro_target_Battle_findparticipant_09003c(state->roster,actor),12)!=384)
            cro_target_Battle_template_091260(message,2,1568);
        else
            cro_target_Battle_template_091260(message,2,1676);
        cro_target_Battle_argument_091228(message,actor);
        cro_target_Battle_argument_091228(message,actor);
        cro_target_Battle_sendmessage_0911a8(state->manager,message);
        ++*phase;
        return 0;
    case 3:
        return cro_target_Battle_pollmessage_0912d0(state->manager)!=0;
    default:
        return 0;
    }
}

extern "C" unsigned battle_capture_update_paired_actors(CommandState *incoming_state, unsigned *incoming_phase, const unsigned *incoming_arguments)
{
    CommandState *state = incoming_state;
    __schedule_barrier();
    unsigned *phase = incoming_phase;
    __schedule_barrier();
    const unsigned *arguments = incoming_arguments;
    __schedule_barrier();

    unsigned first_value=static_cast<Byte>(arguments[2]);
    unsigned first=static_cast<Byte>(arguments[0]);
    unsigned second_value=static_cast<Byte>(arguments[3]);
    unsigned second=static_cast<Byte>(arguments[1]);
    unsigned first_slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,first);
    unsigned second_slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,second);
    Participant *first_actor=cro_target_Battle_findparticipant_09003c(state->roster,first);
    Participant *second_actor=cro_target_Battle_findparticipant_09003c(state->roster,second);
    unsigned &timer=cro_address_Battle_00a024[2];
    switch(*phase) {
    case 0:
        if((state->handler.function==cro_address_Battle_00a028 && !state->handler.parameter)
            || cro_target_Battle_samepair_092144(state->battle,first,second)) {
            cro_target_Battle_setactorflag_08bc88(first_actor,first_value);
            cro_target_Battle_setactorflag_08bc88(second_actor,second_value);
            return 1;
        }
        cro_target_Battle_startcheckedslot_08ee70(state->manager,first_slot,0);
        timer=8;
        break;
    case 1:
        cro_target_Battle_checkedslotready_08edc4(state->manager,first_slot);
        if(timer) {
            --timer;
            return 0;
        }
        cro_target_Battle_startcheckedslot_08ee70(state->manager,second_slot,0);
        break;
    case 2: {
        unsigned first_ready=cro_target_Battle_checkedslotready_08edc4(state->manager,first_slot);
        unsigned second_ready=cro_target_Battle_checkedslotready_08edc4(state->manager,second_slot);
        if(!first_ready || !second_ready) return 0;
        break;
    }
    case 3:
        cro_target_Battle_setactorflag_08bc88(first_actor,first_value);
        cro_target_Battle_setactorflag_08bc88(second_actor,second_value);
        timer=0;
        break;
    case 4:
        if(++timer<=8) return 0;
        cro_target_Battle_beginpairanimation_08b960(state->manager,first_slot);
        break;
    case 5:
        if(!cro_target_Battle_pairanimationready_08b8a0(state->manager,first_slot)) return 0;
        cro_target_Battle_beginpairanimation_08b960(state->manager,second_slot);
        break;
    case 6:
        if(!cro_target_Battle_pairanimationready_08b8a0(state->manager,second_slot)) return 0;
        cro_target_Battle_markcheckedslot_08ed94(first);
        cro_target_Battle_markcheckedslot_08ed94(second);
        timer=0;
        break;
    case 7:
        if(++timer<=8) return 0;
        cro_target_Battle_finishpairanimation_08e568(state->manager,first_slot);
        cro_target_Battle_finishpairanimation_08e568(state->manager,second_slot);
        break;
    case 8: {
        unsigned first_ready=cro_target_Battle_pairfinishready_08e54c(state->manager,first_slot);
        unsigned second_ready=cro_target_Battle_pairfinishready_08e54c(state->manager,second_slot);
        if(!(first_ready&second_ready)) return 0;
        break;
    }
    default:
        return 1;
    }
    ++*phase;
    return 0;
}

extern "C" unsigned battle_capture_update_outcome_notice(CommandState *incoming_state, unsigned *incoming_phase)
{
    CommandState *state = incoming_state;
    __schedule_barrier();
    unsigned *phase = incoming_phase;
    __schedule_barrier();

    switch(*phase) {
    case 0:
        cro_target_Battle_openoutcome_08d40c(state->manager);
        break;
    case 1:
        if(!cro_target_Battle_outcomeready_08d2f0(state->manager)) return 0;
        break;
    case 2: {
        unsigned message_id=200;
        if(cro_target_Battle_checkoutcome_08bfac(state->battle)) {
            if(!cro_target_Battle_checkoutcome_08bfac(state->battle)) {
                cro_target_Battle_assert_000188(0,0,0,0);
            } else {
                unsigned ally=0,opponent=0;
                for(unsigned i=0;i<4;++i) {
                    if(cro_target_Battle_groupactive_0894d0(state->battle,static_cast<Byte>(i))
                        && !cro_target_Battle_groupready_0af2f0(state->manager,static_cast<Byte>(i))) {
                        if(cro_target_Battle_grouprelation_08bf78(state->battle,state->actor_index,static_cast<Byte>(i)))
                            ally=1;
                        else
                            opponent=1;
                    }
                }
                if(!(ally&opponent)) message_id=ally?202:201;
            }
        }
        cro_target_Battle_template_091260(state->message,1,message_id);
        cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
        break;
    }
    case 3:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        break;
    default:
        return 1;
    }
    ++*phase;
    return 0;
}

extern "C" unsigned battle_capture_update_actor_form(CommandState *incoming_state, unsigned *incoming_phase, const unsigned *incoming_arguments)
{
    CommandState *state = incoming_state;
    __schedule_barrier();
    unsigned *phase = incoming_phase;
    __schedule_barrier();
    const unsigned *arguments = incoming_arguments;
    __schedule_barrier();

    switch(*phase) {
    case 0: {
        unsigned actor=static_cast<Byte>(arguments[0]);
        unsigned form=static_cast<Byte>(arguments[1]);
        unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,actor);
        unsigned presentation=cro_target_Battle_presentationindex_08ec18(state->battle,slot);
        Participant *participant=cro_target_Battle_findparticipant_09003c(state->roster,actor);
        unsigned alternate=arguments[2]!=0;
        if(field<Half>(participant,12)==382 || field<Half>(participant,12)==383)
            cro_target_Battle_setspecialform_07bcdc(participant,form);
        else
            cro_target_Battle_setform_08c720(participant,form,alternate);
        unsigned index=participant->index;
        unsigned count=field<Byte>(participant,569);
        unsigned group=cro_target_Battle_participantgroup_08926c(index);
        cro_target_Battle_saveparticipant_08f1f8(cro_target_Battle_lookupgroup_08f260(state->battle,group),index,count);
        cro_target_Battle_presentformupdate_038044(state->manager,presentation);
        ++*phase;
        break;
    }
    case 1:
        if(cro_target_Battle_formupdateready_036c58(state->manager)) ++*phase;
        break;
    default:
        return 1;
    }
    return 0;
}

extern "C" unsigned battle_capture_display_participant_warning(CommandState *incoming_state, unsigned *incoming_phase)
{
    CommandState *state = incoming_state;
    __schedule_barrier();
    unsigned *phase = incoming_phase;
    __schedule_barrier();

    if(field<signed char>(state,2805)==state->selection && !state->confirmed) {
        *phase=4;
        return 0;
    }
    Participant *actor=state->source;
    Byte *message=state->message;
    int warning=-1;
    if(!field<Byte>(state,2808))
        warning=cro_target_Battle_findwarning_0dc2bc(state->battle,actor,&field<Byte>(state,128));
    if(warning<0) {
        if(cro_target_Battle_participantbond_08e7cc(state->battle,actor)<100) {
            cro_target_Battle_template_091260(message,1,78);
            cro_target_Battle_argument_091228(message,actor->index);
        } else {
            cro_target_Battle_template_091260(message,1,80);
            cro_target_Battle_argument_091228(message,actor->index);
            cro_target_Battle_argument_091228(message,state->actor_index);
        }
    } else {
        cro_target_Battle_template_091260(message,1,static_cast<Half>(warning));
        cro_target_Battle_argument_091228(message,actor->index);
        cro_target_Battle_argument_091228(message,state->actor_index);
    }
    message[2]=24;
    cro_target_Battle_sendmessage_0911a8(state->manager,message);
    state->confirmed=0;
    field<Byte>(state,2808)=1;
    state->previous=state->selection;
    *phase=3;
    return 0;
}


extern "C" unsigned battle_stage_update_leave_selection(CommandState *incoming_state, unsigned *incoming_phase)
{
    CommandState *state = incoming_state;
    unsigned *phase = incoming_phase;
    __schedule_barrier();

    const SceneHandler *handlers=cro_address_Battle_003810;
    switch(*phase) {
    case 0: {
        unsigned battle_type=cro_target_Battle_battlestate_090648(state->battle);
        Byte *message=state->message;
        if(battle_type==1) {
            cro_target_Battle_template_091260(message,1,86);
        } else if(battle_type==2) {
            cro_target_Battle_template_091260(message,1,87);
            message[2]=0;
            cro_target_Battle_sendmessage_0911a8(state->manager,message);
            state->confirmed=1;
            *phase=3;
            return 0;
        } else if(cro_target_Battle_battleflag_090634(state->battle,32768)
            || cro_target_Battle_battleflag_090634(state->battle,16384)) {
            cro_target_Battle_template_091260(message,1,280);
        } else {
            LeaveScratch scratch;
            scratch.move=0;
            scratch.target=31;
            scratch.move_result=&scratch.move;
            unsigned count=static_cast<Byte>(cro_target_Battle_count_05d79c(state->battle,state->actor_index));
            for(unsigned i=0;i<count;++i) {
                scratch.member=cro_target_Battle_member_091690(state->party,static_cast<Byte>(i));
                if(!cro_target_Battle_fainted_091660(scratch.member)
                    && (cro_target_Battle_memberitem_0905e4(scratch.member,field<void *>(state,76))==228
                        || cro_target_Battle_participantvalue_0903c4(scratch.member,17)==50)) {
                    *phase=5;
                    return 0;
                }
            }
            bool blocked=false;
            for(unsigned i=0;i<count;++i) {
                Participant *member=cro_target_Battle_member_091690(state->party,static_cast<Byte>(i));
                if(cro_target_Battle_switchrestriction_090144(state,member,&scratch.target,scratch.move_result)==5)
                    continue;
                blocked=true;
                break;
            }
            if(!blocked) {
                *phase=5;
                return 0;
            }
            if(scratch.move) {
                cro_target_Battle_template_091260(message,2,1168);
                cro_target_Battle_argument_091228(message,scratch.target);
                cro_target_Battle_argument_091228(message,scratch.move);
            } else {
                cro_target_Battle_template_091260(message,1,84);
            }
        }
        cro_target_Battle_sendmessage_0911a8(state->manager,message);
        state->confirmed=1;
        *phase=1;
        return 0;
    }
    case 1:
    case 2:
        if(cro_target_Battle_pollmessage_0912d0(state->manager))
            setNext(state,handlers[4]);
        return 0;
    case 3:
        if(cro_target_Battle_messagefinished_091178(state->manager)) {
            cro_target_Battle_choice_091100(state->manager,1,0);
            *phase=4;
        }
        return 0;
    case 4: {
        Byte choice;
        if(cro_target_Battle_readchoice_0910a8(state->manager,&choice)) {
            cro_target_Battle_clearlearned_0911a0(state->manager);
            if(choice) setNext(state,handlers[4]);
            else *phase=5;
            return 0;
        }
        if(!state->left_notice) return 0;
        if(!state->reserved2711[1]) {
            if(cro_target_Battle_interactionready_0af300(state->manager,2))
                state->reserved2711[1]=1;
            else if(!state->reserved2711[1]) return 0;
        }
        cro_target_Battle_clearlearned_0911a0(state->manager);
        cro_target_Battle_beginleave_036db4(state->manager);
        cro_target_Battle_finishleave_0362a8(state->manager);
        setNext(state,handlers[7]);
        return 0;
    }
    case 5:
        cro_target_Battle_updateaction_090130(state->target);
        state->flags|=4;
        setNext(state,handlers[6]);
        return 0;
    default:
        return 0;
    }
}

extern "C" unsigned battle_stage_reset_participant_selection(CommandState *incoming_state)
{
    CommandState *state = incoming_state;
    __schedule_barrier();

    state->selection=0;
    state->previous=255;
    state->available=0;
    state->selected_move=0;
    state->flags&=~4;
    unsigned count=static_cast<Byte>(cro_target_Battle_count_05d79c(state->battle,state->actor_index));
    unsigned second_count=static_cast<Byte>(cro_target_Battle_count_05d79c(state->battle,state->actor_index));
    cro_target_Battle_makeorder_0899bc(state->party_order,state->party,count);
    cro_target_Battle_setordercount_09078c(state->party_order,second_count);
    cro_target_Battle_copyorder_090750(state->party_state,state->party_order);
    state->moves[0].move=0;state->moves[0].used=0;
    state->moves[1].move=0;state->moves[1].used=0;
    state->moves[2].move=0;state->moves[2].used=0;
    state->moves[3].move=0;state->moves[3].used=0;
    state->moves[4].move=0;state->moves[4].used=0;
    for(unsigned i=0;i<10;++i) cro_target_Battle_resetrequest_090744(&state->request_slots[i]);
    cro_target_Battle_resetflags_090684(&state->reserved2711[3]);
    state->selection_flag=0;
    for(unsigned i=0;i<count;++i) {
        Participant *member=cro_target_Battle_lookup_08e180(state->roster,state->actor_index,static_cast<Byte>(i));
        if(!cro_target_Battle_checkparticipants_091308(state,member,0)) {
            state->available=i;
            break;
        }
    }
    setNext(state,cro_address_Battle_003484[4]);
    return 0;
}

extern "C" unsigned battle_stage_update_group_statuses(CommandState *incoming_state)
{
    CommandState *state = incoming_state;
    __schedule_barrier();

    Half previous[4],current[4];
    for(unsigned i=0;i<4;++i)
        if(cro_target_Battle_groupactive_0894d0(state->battle,static_cast<Byte>(i)))
            previous[i]=cro_target_Battle_groupready_0af2f0(state->manager,static_cast<Byte>(i));
    void *notice;
    cro_target_Battle_querynotice_0e05c0(state->presentation,&notice);
    Half *status=static_cast<Half *>(notice);
    for(unsigned i=0;i<4;++i) {
        if(cro_target_Battle_groupactive_0894d0(state->battle,static_cast<Byte>(i))) {
            cro_target_Battle_setgroupstatus_0af310(state->manager,static_cast<Byte>(i),status[i]);
            current[i]=status[i];
        }
    }
    if(field<void *>(state,2812)) cro_target_Battle_recordgroupstatus_089c7c(field<void *>(state,2812),status);
    unsigned changed=previous[state->actor_index]!=current[state->actor_index];
    if(field<Byte>(state->battle,2660)!=2) {
        for(unsigned i=0;i<4;++i) {
            if(cro_target_Battle_groupactive_0894d0(state->battle,static_cast<Byte>(i)) && state->actor_index!=i
                && previous[i]<current[i]) changed=1;
        }
    }
    if(changed) {
        cro_target_Battle_groupstatuschanged_0aa0d0(state->battle);
        state->flags&=~8;
    }
    return 1;
}

extern "C" unsigned battle_stage_update_experience(CommandState *incoming_state, unsigned *incoming_phase, const unsigned *incoming_arguments)
{
    CommandState *state = incoming_state;
    unsigned *phase = incoming_phase;
    const unsigned *arguments = incoming_arguments;
    __schedule_barrier();

    unsigned actor_index=static_cast<Byte>(arguments[0]);
    Participant *participant=cro_target_Battle_findparticipant_09003c(state->roster,actor_index);
    unsigned slot=cro_target_Battle_findpresentationslot_08ff84(state->battle,state->roster,actor_index);
    unsigned visible=slot!=255 && cro_target_Battle_slotvisible_08ff4c(state->manager,slot);
    unsigned next;
    switch(*phase) {
    case 0:
        cro_address_Battle_003e44.remaining=arguments[1];
        cro_address_Battle_003e44.timer=0;
        *phase=1;
    case 1: {
        ExperienceState &work=cro_address_Battle_003e44;
        if(!work.remaining) {
            next=16;
            break;
        }
        unsigned remaining=work.remaining;
        if(cro_target_Battle_applyexperience_08fc9c(participant,&remaining,cro_address_Battle_003e48)) {
            *phase=3;
            work.remaining=remaining;
            return 0;
        }
        if(visible) {
            cro_target_Battle_showexperience_0391e4(state->manager,slot,work.remaining);
            *phase=2;
        } else {
            *phase=16;
        }
        work.remaining=0;
        return 0;
    }
    case 2:
        if(cro_target_Battle_experiencebusy_08fc78(state->manager)) return 0;
        next=16;
        break;
    case 3:
        cro_target_Battle_experiencebegin_03a50c(state->manager,visible^1);
        cro_target_Battle_prepareparticipant_0287dc(participant);
        if(visible) {
            cro_target_Battle_showlevelup_03af10(state->manager,slot,participant);
            next=4;
        } else {
            next=6;
        }
        break;
    case 4:
        if(cro_target_Battle_experiencebusy_08fc78(state->manager)) return 0;
        cro_target_Battle_sceneleave_08fb58(state->manager,slot,1);
        next=5;
        break;
    case 5:
        if(!cro_target_Battle_sceneleaveready_08fa84(state->manager)) return 0;
        next=6;
        break;
    case 6:
        cro_target_Battle_template_091260(state->message,1,69);
        cro_target_Battle_argument_091228(state->message,actor_index);
        cro_target_Battle_argument_091228(state->message,cro_address_Battle_003e48[0]);
        cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
        next=7;
        break;
    case 7:
        if(!cro_target_Battle_messagefinished_091178(state->manager)) return 0;
        next=8;
        break;
    case 8:
        if(cro_target_Battle_transferbusy_091b80(state->transfer)) return 0;
        cro_target_Battle_starttransfer_091158(state->transfer,0x40001);
        next=9;
        break;
    case 9:
        if(!cro_target_Battle_polltransfer_091140(state->transfer,0x40001)) return 0;
        cro_target_Battle_recordlevelup_010c80(state->battle,participant);
        cro_target_Battle_finishtransfer_0dba5c(state->transfer);
        cro_address_Battle_003e44.timer=0;
        next=visible?10:14;
        break;
    case 10:
        ++cro_address_Battle_003e44.timer;
        if(!cro_target_Battle_animationready_08fa48() && cro_address_Battle_003e44.timer<=80) return 0;
        cro_address_Battle_003e44.timer=0;
        cro_target_Battle_levelupdisplay_0386b0(state->manager,participant,cro_address_Battle_003e48);
        next=11;
        break;
    case 11:
        if(!cro_target_Battle_levelupready_038360(state->manager) || !cro_target_Battle_animationready_08fa48()) return 0;
        cro_target_Battle_showstats_036c78(state->manager);
        next=12;
        break;
    case 12:
        if(!cro_target_Battle_statsready_07645c(state->manager) || !cro_target_Battle_animationready_08fa48()) return 0;
        cro_target_Battle_finishstats_07717c(state->manager);
        next=13;
        break;
    case 13:
        if(!cro_target_Battle_levelupcomplete_038368(state->manager)) return 0;
        next=14;
        break;
    case 14:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        if(cro_target_Battle_checklevelup_03af58(state->manager))
            cro_target_Battle_updatelevelup_0110b0(state->battle,actor_index);
        cro_target_Battle_closelevelup_03a31c(state->manager);
        cro_address_Battle_003e44.timer=0;
        next=15;
        break;
    case 15:
        if(!cro_target_Battle_learnmoves_002994(state,&cro_address_Battle_003e50,participant)) return 0;
        next=1;
        break;
    case 16:
        cro_target_Battle_recordexperience_02892c(state->battle,actor_index);
        *phase=17;
        return 0;
    case 17:
        return 1;
    default:
        return 0;
    }
    *phase=next;
    return 0;
}

extern "C" unsigned battle_stage_update_move_learning(CommandState *incoming_state, unsigned *incoming_phase, Participant *incoming_participant)
{
    CommandState *state = incoming_state;
    unsigned *phase = incoming_phase;
    Participant *participant = incoming_participant;
    __schedule_barrier();

    const unsigned participant_index=participant->index;
    unsigned next;
    Byte choice;
    switch(*phase) {
    case 0:
        field<unsigned>(cro_address_Battle_002d14,40)=0;
        field<Half>(cro_address_Battle_002d14,2)=0;
        *phase=1;
    case 1: {
        unsigned result=cro_target_Battle_learnmove_000190(participant->core,cro_address_Battle_002d18+38,
            cro_address_Battle_002d18,0);
        if(result==3) {
            cro_target_Battle_clearlearned_0911a0(state->manager);
            return 1;
        }
        if(result==2) return 0;
        next=result==1?5:2;
        break;
    }
    case 2:
        cro_target_Battle_prepareparticipant_0287dc(participant);
        cro_target_Battle_template_091260(state->message,1,49);
        cro_target_Battle_argument_091228(state->message,participant_index);
        cro_target_Battle_argument_091228(state->message,field<Half>(cro_address_Battle_002d14,2));
        cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
        *phase=3;
    case 3:
        if(!cro_target_Battle_messagefinished_091178(state->manager)) return 0;
        cro_target_Battle_starttransfer_091158(state->transfer,0x40001);
        next=4;
        break;
    case 4:
        if(!cro_target_Battle_polltransfer_091140(state->transfer,0x40001)) return 0;
        cro_target_Battle_finishtransfer_0dba5c(state->transfer);
        next=1;
        break;
    case 5:
        cro_target_Battle_template_091260(state->message,1,47);
        cro_target_Battle_argument_091228(state->message,participant_index);
        cro_target_Battle_argument_091228(state->message,field<Half>(cro_address_Battle_002d14,2));
        state->message[2]=0;
        cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
        *phase=6;
    case 6:
        if(!cro_target_Battle_messagefinished_091178(state->manager)) return 0;
        cro_target_Battle_choice_091100(state->manager,1,3);
        next=7;
        break;
    case 7:
        if(!cro_target_Battle_readchoice_0910a8(state->manager,&choice)) return 0;
        if(!choice) {
            PartyRoster *party=cro_target_Battle_party_0916f0(state->roster,state->actor_index);
            unsigned index=cro_target_Battle_partyindex_0e063c(party,participant_index);
            cro_target_Battle_replaceprompt_038514(state->manager,static_cast<Byte>(index),field<Half>(cro_address_Battle_002d14,2));
            next=10;
        } else {
            next=8;
        }
        break;
    case 8:
        cro_target_Battle_template_091260(state->message,1,50);
        cro_target_Battle_argument_091228(state->message,participant_index);
        cro_target_Battle_argument_091228(state->message,field<Half>(cro_address_Battle_002d14,2));
        cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
        next=9;
        break;
    case 9:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        next=1;
        break;
    case 10: {
        unsigned result=cro_target_Battle_pollreplacement_036cc4(state->manager,&choice);
        if(result==1) { next=5;break; }
        if(result==3) { next=8;break; }
        if(result!=2) return 0;
        void *core=participant->core;
        unsigned old_move=cro_target_Battle_getmove_000198(core,choice);
        cro_target_Battle_setmove_0001a0(core,choice,field<Half>(cro_address_Battle_002d14,2));
        cro_target_Battle_template_091260(state->message,1,48);
        cro_target_Battle_argument_091228(state->message,participant_index);
        cro_target_Battle_argument_091228(state->message,old_move);
        cro_target_Battle_sendlearned_0384c8(state->manager,state->message,state);
        next=11;
        break;
    }
    case 11:
        if(!cro_target_Battle_messagefinished_091178(state->manager)) return 0;
        next=2;
        break;
    default:
        return 0;
    }
    *phase=next;
    return 0;
}

extern "C" unsigned battle_stage_update_received_commands(CommandState *incoming_state, unsigned *incoming_phase)
{
    CommandState *state = incoming_state;
    unsigned *phase = incoming_phase;
    __schedule_barrier();

    unsigned *record=state->request_slots;
    switch(*phase) {
    case 0: {
        if(state->flags&96) {
            state->target=reinterpret_cast<Participant *>(record);
            cro_target_Battle_resetrequest_090744(record);
            cro_target_Battle_queueactions_08ed4c(state,record,1);
            return 1;
        }
        Byte count,notice;
        unsigned *commands=cro_target_Battle_readpacket_0ab35c(state->message_service,state->actor_index,&count,&notice);
        if(notice) state->command_flags|=8;
        cro_target_Battle_queueactions_08ed4c(state,commands,count);
        switch(commands[0]&15) {
        case 7:
            state->command_flags|=32;
            if(!state->manager) {
                state->target=reinterpret_cast<Participant *>(record);
                cro_target_Battle_resetrequest_090744(record);
                cro_target_Battle_queueactions_08ed4c(state,record,1);
                state->flags|=16;
                return 1;
            }
            cro_target_Battle_template_091260(state->message,1,200);
            cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
            ++*phase;
            return 0;
        case 8:
            state->flags|=32;
            state->command_flags|=32;
            if(!state->manager) {
                state->target=reinterpret_cast<Participant *>(record);
                cro_target_Battle_resetrequest_090744(record);
                cro_target_Battle_queueactions_08ed4c(state,record,1);
                return 1;
            }
            cro_target_Battle_template_091260(state->message,1,203);
            cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
            *phase+=2;
            return 0;
        default:
            return 1;
        }
    }
    case 1:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        state->target=reinterpret_cast<Participant *>(record);
        cro_target_Battle_resetrequest_090744(record);
        cro_target_Battle_queueactions_08ed4c(state,record,1);
        state->flags|=16;
        return 1;
    case 2:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        state->target=reinterpret_cast<Participant *>(record);
        cro_target_Battle_resetrequest_090744(record);
        cro_target_Battle_queueactions_08ed4c(state,record,1);
        return 1;
    default:
        return 0;
    }
}

extern "C" unsigned battle_schedule_update_move_selection(CommandState *state,unsigned *phase)
{
    const SceneHandler *handlers=cro_address_Battle_003334;
    __schedule_barrier();
    Byte *global=cro_address_Battle_003330;
    unsigned next;
    switch(*phase) {
    case 0: {
        volatile ActionPair pair={state->source,state->target};
        unsigned usable=0;
        unsigned count=field<Byte>(pair.source,568);
        for(unsigned slot=0;slot<count;++slot) {
            unsigned move=cro_target_Battle_moveatslot_091068(pair.source,static_cast<Byte>(slot));
            if(!cro_target_Battle_validatemove_090a60(state,pair.source,move,0,0)
                && cro_target_Battle_moveavailable_090a24(pair.source,static_cast<Byte>(slot))) ++usable;
        }
        if(usable) {
            *phase=1;
            return 0;
        }
        unsigned target=cro_target_Battle_selecttarget_090a10(state->battle,state->roster,pair.source,165,const_cast<ActionPair *>(&pair));
        cro_target_Battle_packaction_0909f4(pair.target,165,target,0);
        setNext(state,handlers[6]);
        return 0;
    }
    case 1:
        cro_target_Battle_startmovemenu_039500(state->manager,state->source,state->selection,state->target);
        next=2;
        break;
    case 2: {
        if(cro_target_Battle_checkcommand_091544(state,handlers[7].function,handlers[7].parameter)) {
            cro_target_Battle_cancelmovemenu_0afde0(state->manager);
            return 0;
        }
        if(!cro_target_Battle_movemenuready_038bbc(state->manager)) return 0;
        field<SceneHandler>(global,52)=handlers[12];
        if(!cro_target_Battle_actionkind_0909e8(state->target)) {
            field<SceneHandler>(global,52)=handlers[4];
            *phase=3;
            return 0;
        }
        volatile ActionCheck check;
        check.source=state->source;
        Participant *volatile target=state->target;
        check.move=cro_target_Battle_actionmove_0909b0(target,check.source);
        check.flags=cro_target_Battle_actionflags_090994(target);
        Byte selection=state->selection;
        if(cro_target_Battle_specialaction_054d4c(target)) {
            state->selected_move=selection;
            unsigned chosen=cro_target_Battle_actionselected_090978(target);
            unsigned slot=cro_target_Battle_findmove_090924(check.source,chosen);
            state->reserved2720=slot;
            if(slot!=4) {
                field<SceneHandler>(global,52)=handlers[13];
                *phase=3;
                return 0;
            }
        }
        if(cro_target_Battle_validatemove_090a60(state,check.source,check.move,check.flags,state->message)) {
            state->message[2]=0;
            cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
            state->confirmed=1;
            next=7;
            break;
        }
        if(cro_target_Battle_pushneeded_05a2d8(state->target)) {
            unsigned *record=reinterpret_cast<unsigned *>(state->target);
            Byte slot=state->selection;
            unsigned current=*record;
            cro_target_Battle_convertaction_09090c(&current);
            cro_target_Battle_saveaction_0908f8(record,slot);
            ++*state->action_depth;
            record[1]=current;
            state->target=reinterpret_cast<Participant *>(record+1);
        }
        next=3;
        break;
    }
    case 3: {
        if(!cro_target_Battle_actionready_0afc04(state->manager)) return 0;
        const SceneHandler handler=field<SceneHandler>(global,52);
        if(handler.function || (handler.parameter&1)) {
            setNext(state,handler);
            return 0;
        }
        next=4;
        break;
    }
    case 4:
        if(cro_target_Battle_checkmode_0acac0(field<Byte>(state->battle,2660))) {
            next=5;
            break;
        } else {
            unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,state->source->index);
            unsigned target=cro_target_Battle_targetslot_090850(state->battle,slot,0);
            unsigned &word=field<unsigned>(state->target,0);
            word=(word&~240u)|((target<<4)&240u);
            setNext(state,handlers[6]);
            return 0;
        }
    case 5:
        cro_target_Battle_starttargetmenu_03a38c(state->manager,state->selection,state->source,state->target);
        next=6;
        break;
    case 6: {
        if(cro_target_Battle_checkcommand_091544(state,handlers[7].function,handlers[7].parameter)) {
            cro_target_Battle_canceltargetmenu_0af4b4(state->manager);
            return 0;
        }
        unsigned result=cro_target_Battle_targetmenuresult_03a030(state->manager);
        if(result==2) {
            unsigned *record=reinterpret_cast<unsigned *>(state->target);
            if(*state->action_depth) {
                unsigned current=*record--;
                if(cro_target_Battle_checkprevious_090838(record)) {
                    *record=current;
                    if(*state->action_depth) --*state->action_depth;
                } else {
                    ++record;
                }
            }
            state->target=reinterpret_cast<Participant *>(record);
            *phase=1;
            return 0;
        }
        if(result!=1) return 0;
        unsigned move=cro_target_Battle_actionmove_0909b0(state->target,state->source);
        unsigned flags=cro_target_Battle_actionflags_090994(state->target);
        unsigned type=cro_target_Battle_actiontype_058124(state->target);
        Participant *source=state->source;
        if(move==165 || flags!=0 || move!=676 || !cro_target_Battle_actorrule_0907fc(source,15)) {
            setNext(state,handlers[6]);
            return 0;
        }
        unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,source->index);
        if(!cro_target_Battle_targetrule_0dd4f4(state->battle,slot,type)) {
            setNext(state,handlers[6]);
            return 0;
        }
        cro_target_Battle_template_091260(state->message,2,1196);
        cro_target_Battle_argument_091228(state->message,source->index);
        cro_target_Battle_argument_091228(state->message,move);
        state->message[2]=0;
        cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
        state->confirmed=1;
        next=8;
        break;
    }
    case 7:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        cro_target_Battle_reopenmenu_03a3e4(state->manager,state->selection);
        next=2;
        break;
    case 8:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        cro_target_Battle_starttargetmenu_03a38c(state->manager,state->selection,state->source,state->target);
        next=6;
        break;
    default:
        return 0;
    }
    *phase=next;
    return 0;
}

extern "C" unsigned battle_schedule_update_paired_actors(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    unsigned first_value=static_cast<Byte>(arguments[2]);
    __schedule_barrier();
    unsigned first=static_cast<Byte>(arguments[0]);
    unsigned second_value=static_cast<Byte>(arguments[3]);
    unsigned second=static_cast<Byte>(arguments[1]);
    unsigned first_slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,first);
    unsigned second_slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,second);
    Participant *first_actor=cro_target_Battle_findparticipant_09003c(state->roster,first);
    Participant *second_actor=cro_target_Battle_findparticipant_09003c(state->roster,second);
    unsigned &timer=cro_address_Battle_00a024[2];
    switch(*phase) {
    case 0:
        if((state->handler.function==cro_address_Battle_00a028 && !state->handler.parameter)
            || cro_target_Battle_samepair_092144(state->battle,first,second)) {
            cro_target_Battle_setactorflag_08bc88(first_actor,first_value);
            cro_target_Battle_setactorflag_08bc88(second_actor,second_value);
            return 1;
        }
        cro_target_Battle_startcheckedslot_08ee70(state->manager,first_slot,0);
        timer=8;
        break;
    case 1:
        cro_target_Battle_checkedslotready_08edc4(state->manager,first_slot);
        if(timer) {
            --timer;
            return 0;
        }
        cro_target_Battle_startcheckedslot_08ee70(state->manager,second_slot,0);
        break;
    case 2: {
        unsigned first_ready=cro_target_Battle_checkedslotready_08edc4(state->manager,first_slot);
        unsigned second_ready=cro_target_Battle_checkedslotready_08edc4(state->manager,second_slot);
        if(!first_ready || !second_ready) return 0;
        break;
    }
    case 3:
        cro_target_Battle_setactorflag_08bc88(first_actor,first_value);
        cro_target_Battle_setactorflag_08bc88(second_actor,second_value);
        timer=0;
        break;
    case 4:
        if(++timer<=8) return 0;
        cro_target_Battle_beginpairanimation_08b960(state->manager,first_slot);
        break;
    case 5:
        if(!cro_target_Battle_pairanimationready_08b8a0(state->manager,first_slot)) return 0;
        cro_target_Battle_beginpairanimation_08b960(state->manager,second_slot);
        break;
    case 6:
        if(!cro_target_Battle_pairanimationready_08b8a0(state->manager,second_slot)) return 0;
        cro_target_Battle_markcheckedslot_08ed94(first);
        cro_target_Battle_markcheckedslot_08ed94(second);
        timer=0;
        break;
    case 7:
        if(++timer<=8) return 0;
        cro_target_Battle_finishpairanimation_08e568(state->manager,first_slot);
        cro_target_Battle_finishpairanimation_08e568(state->manager,second_slot);
        break;
    case 8: {
        unsigned first_ready=cro_target_Battle_pairfinishready_08e54c(state->manager,first_slot);
        unsigned second_ready=cro_target_Battle_pairfinishready_08e54c(state->manager,second_slot);
        if(!(first_ready&second_ready)) return 0;
        break;
    }
    default:
        return 1;
    }
    ++*phase;
    return 0;
}

extern "C" unsigned battle_schedule_update_actor_frame(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,static_cast<Byte>(arguments[0]));
    __schedule_barrier();
    unsigned first=static_cast<Byte>(arguments[1]);
    unsigned second=static_cast<Byte>(arguments[2]);
    unsigned third=static_cast<Byte>(arguments[3]);
    unsigned fourth=static_cast<Byte>(arguments[4]);
    unsigned fifth=static_cast<Half>(arguments[5]);
    unsigned sixth=static_cast<Half>(arguments[6]);
    switch(*phase) {
    case 0:
        if(state->handler.function==cro_address_Battle_00b670 && !state->handler.parameter) return 1;
        cro_target_Battle_startactorframe_03af84(state->manager,slot,first,sixth,fifth,second,third,fourth);
        ++*phase;
        break;
    case 1:
        if(cro_target_Battle_actorframeready_03aea4(state->manager)) return 1;
        break;
    default:
        break;
    }
    return 0;
}

extern "C" unsigned battle_schedule_present_form_option(CommandState *state,const unsigned *arguments)
{
    unsigned actor=static_cast<Byte>(arguments[0]);
    __schedule_barrier();
    unsigned target=static_cast<Byte>(arguments[1]);
    unsigned move=static_cast<Half>(arguments[2]);
    unsigned position=cro_target_Battle_formationposition_031138(field<Byte>(state->battle,2660),actor);
    if(cro_target_Battle_checkformation_08d2d0(state->battle,position))
        cro_target_Battle_recordspecificform_010d98(state->battle,cro_target_Battle_formationparticipant_08d1f0(state->roster,actor),move);
    if(!cro_target_Battle_sceneenabled_08e780(state->battle)) return 0;
    unsigned option=static_cast<Byte>(arguments[3]);
    unsigned repeat=arguments[4]!=0;
    unsigned form=cro_target_Battle_formoption_08b650(move,cro_target_Battle_formationparticipant_08d1f0(state->roster,actor));
    if(target!=4 && cro_target_Battle_formrelation_089728(field<Byte>(state->battle,2660),actor,target)
        && !form && !cro_target_Battle_moveflag_0001f0(move,15)) return 0;
    cro_target_Battle_presentformoption_039ae8(state->manager,actor,target,move,form,option,0,repeat);
    return repeat?2:1;
}


extern "C" unsigned battle_sequence_body_present_form_option(CommandState *incoming_state, const unsigned *incoming_arguments)
{
    CommandState *state = incoming_state;
    const unsigned *arguments = incoming_arguments;
    __schedule_barrier();

    unsigned actor=static_cast<Byte>(arguments[0]);
    __schedule_barrier();
    unsigned target=static_cast<Byte>(arguments[1]);
    unsigned move=static_cast<Half>(arguments[2]);
    unsigned position=cro_target_Battle_formationposition_031138(field<Byte>(state->battle,2660),actor);
    if(cro_target_Battle_checkformation_08d2d0(state->battle,position))
        cro_target_Battle_recordspecificform_010d98(state->battle,cro_target_Battle_formationparticipant_08d1f0(state->roster,actor),move);
    if(!cro_target_Battle_sceneenabled_08e780(state->battle)) return 0;
    unsigned option=static_cast<Byte>(arguments[3]);
    unsigned repeat=arguments[4]!=0;
    unsigned form=cro_target_Battle_formoption_08b650(move,cro_target_Battle_formationparticipant_08d1f0(state->roster,actor));
    if(target!=4 && cro_target_Battle_formrelation_089728(field<Byte>(state->battle,2660),actor,target)
        && !form && !cro_target_Battle_moveflag_0001f0(move,15)) return 0;
    cro_target_Battle_presentformoption_039ae8(state->manager,actor,target,move,form,option,0,repeat);
    return repeat?2:1;
}

extern "C" unsigned battle_sequence_update_trainer_action(CommandState *incoming_state, unsigned *incoming_phase, const unsigned *incoming_arguments)
{
    CommandState *state = incoming_state;
    __schedule_barrier();
    unsigned *phase = incoming_phase;
    __schedule_barrier();
    const unsigned *arguments = incoming_arguments;
    __schedule_barrier();

    unsigned actor=static_cast<Byte>(arguments[0]);
    unsigned kind=arguments[1];
    unsigned transfer=arguments[2]!=0;
    unsigned alternate=arguments[4]!=0;
    unsigned cue=arguments[5];
    Byte *message=state->message;
    unsigned next;
    switch(*phase) {
    case 0:
        cro_target_Battle_starttraineraction_038298(state->manager,
            cro_target_Battle_presentationindex_08ec18(state->battle,actor),static_cast<Half>(cue),static_cast<Byte>(kind),transfer,alternate);
        next=1;
        break;
    case 1:
        if(!cro_target_Battle_traineractionready_039bd4(state->manager)) return 0;
        if(transfer) {
            cro_target_Battle_preparetransfer_0dba78(state->transfer);
            cro_target_Battle_starttransfer_091158(state->transfer,0x40004);
            next=2;
        } else {
            cro_target_Battle_template_091260(message,1,actor>=4?70:cro_address_Battle_007138[kind]);
            cro_target_Battle_sendmessage_0911a8(state->manager,message);
            next=4;
        }
        break;
    case 2: {
        if(!cro_target_Battle_transferready_0db9dc(state->transfer,0x40004)) return 0;
        Participant *participant=cro_target_Battle_formationparticipant_08d1f0(state->roster,actor);
        if(!participant) cro_target_Battle_assertstop_0001b8(0,0,0);
        cro_target_Battle_template_091260(message,1,74);
        cro_target_Battle_argument_091228(message,participant->index);
        cro_target_Battle_sendmessage_0911a8(state->manager,message);
        next=3;
        break;
    }
    case 3:
        if(!cro_target_Battle_messagefinished_091178(state->manager)) return 0;
        cro_target_Battle_completeformation_011578(state->battle,cro_target_Battle_formationparticipant_08d1f0(state->roster,actor));
        next=5;
        break;
    case 4:
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        next=6;
        break;
    case 5:
        if(!cro_target_Battle_polltransfer_091140(state->transfer,0x40004)
            || !cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        cro_target_Battle_releasetransfer_0dbac4(state->transfer,0x1005f);
        cro_target_Battle_finishtraineraction_08e454(state->battle);
        next=6;
        break;
    case 6:
        cro_target_Battle_starttrainerfinish_035a5c(state->manager);
        next=7;
        break;
    case 7:
        if(!cro_target_Battle_trainerfinishready_03838c(state->manager)) return 0;
        next=8;
        break;
    default:
        return 1;
    }
    *phase=next;
    return 0;
}

extern "C" void battle_sequence_lookup_command_callback(SceneHandler *incoming_result, unsigned incoming_unused, unsigned incoming_command)
{
    SceneHandler *result = incoming_result;
    __schedule_barrier();
    unsigned unused = incoming_unused;
    __schedule_barrier();
    unsigned command = incoming_command;
    __schedule_barrier();

    const CommandTableEntry *table=cro_address_Battle_007d10;
    if(table[0].command==command) {
        *result=table[0].handler;
        return;
    }
    for(unsigned i=1;i<129;i+=2) {
        if(table[i].command==command) {
            *result=table[i].handler;
            return;
        }
        if(table[i+1].command==command) {
            *result=table[i+1].handler;
            return;
        }
    }
    *result=cro_address_Battle_007d14;
}

extern "C" unsigned battle_schedule_update_slot_list_animation(CommandState *incoming_state, unsigned *incoming_phase, const unsigned *incoming_arguments)
{
    const unsigned *arguments = incoming_arguments;
    unsigned *phase = incoming_phase;
    CommandState *state = incoming_state;
    __schedule_barrier();

    if(state->handler.function==cro_address_Battle_00a5bc && !state->handler.parameter) return 1;
    if(!cro_target_Battle_sceneenabled_08e780(state->battle)) return 1;
    unsigned count=arguments[0];
    unsigned &index=cro_address_Battle_00a5c0[3];
    unsigned slot=4;
    if(*phase) slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,static_cast<Byte>(arguments[index+1]));
    switch(*phase) {
    case 0:
        index=0;
        slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,static_cast<Byte>(arguments[1]));
        ++*phase;
    case 1:
        if(index>=count) return 1;
        cro_target_Battle_startlistanimation_08e318(state->manager,slot);
        ++*phase;
        break;
    case 2:
        if(cro_target_Battle_listanimationready_08e270(state->manager)) {
            ++index;
            *phase=1;
        }
        break;
    default:
        break;
    }
    return 0;
}

extern "C" unsigned battle_sequence_body_update_option_resource(CommandState *incoming_state, unsigned *incoming_phase, const unsigned *incoming_arguments)
{
    CommandState *state = incoming_state;
    unsigned *phase = incoming_phase;
    const unsigned *arguments = incoming_arguments;
    __schedule_barrier();

    unsigned option=static_cast<Byte>(arguments[0]);
    __schedule_barrier();
    switch(*phase) {
    case 0:
        cro_target_Battle_setoptionresource_08b5d0(field<void *>(state,76),option,static_cast<Half>(arguments[1]),
            static_cast<Half>(arguments[2]),static_cast<Byte>(arguments[3]));
        if(option<8) cro_target_Battle_startsceneoption_08bee4(state->manager,option);
        ++*phase;
        break;
    case 1:
        if(!cro_target_Battle_sceneoptionready_08be30(state->manager)) return 0;
        if(state->handler.function==cro_address_Battle_00a3d0 && !state->handler.parameter) return 1;
        cro_target_Battle_startsecondcue_08f970(state->manager,cro_address_Battle_00a3d4[option].message,0);
        ++*phase;
        break;
    case 2:
        if(cro_target_Battle_pollmessage_0912d0(state->manager)) return 1;
        break;
    default:
        break;
    }
    return 0;
}

extern "C" void battle_sequence_reset_action_presentation(CommandState *incoming_state, unsigned incoming_command)
{
    CommandState *state = incoming_state;
    __schedule_barrier();
    unsigned command = incoming_command;
    __schedule_barrier();

    cro_target_Battle_resetcontrol_045a40(state->control);
    state->request_flag=0;
    state->flags&=~64;
    cro_target_Battle_resetmessage_0ab574(state->message_service);
    cro_target_Battle_resetview_070ae8(state->presentation);
    unsigned flags=state->command_flags;
    __schedule_barrier();
    state->result=0;
    state->command=command;
    flags|=1;
    __schedule_barrier();
    state->command_flags=flags&249;
    state->handler=cro_address_Battle_0039d8[2];
    state->command_phase=0;
}

extern "C" unsigned battle_evaluate_switch_update_candidate_selection(CommandState *state,unsigned *phase)
{
    if(!field<void *>(state,3036)) cro_target_Battle_assertstop_0001b8(0,0,0);
    const unsigned evaluated_selection = (*phase);
    __schedule_barrier();
    switch(evaluated_selection) {
    case 0:
        cro_target_Battle_clearitemslots_08c068(&field<Byte>(state,3050),~0u);
        cro_target_Battle_seedselection_02d054(cro_target_Battle_random_0001c8(&field<Byte>(state,2632),256));
        state->selection=0;
        field<Byte>(state,3040)=0;
        for(unsigned i=0;i<10;++i) cro_target_Battle_resetrequest_090744(&state->request_slots[i]);
        cro_target_Battle_resetflags_090684(&field<Byte>(state,2714));
        state->selection_flag=0;
        *phase=1;
    case 1: {
        unsigned count=static_cast<Byte>(cro_target_Battle_count_05d79c(state->battle,state->actor_index));
        if(count<=state->selection) return 0;
        cro_target_Battle_preparecommand_090694(state);
        if(cro_target_Battle_fainted_091660(state->source)) {
            cro_target_Battle_resetrequest_090744(reinterpret_cast<unsigned *>(state->target));
            *phase=3;
            return 0;
        }
        if(cro_target_Battle_checkparticipants_091308(state,state->source,state->target)) {
            *phase=3;
            return 0;
        }
        CandidateRequest request;
        request.actor=state->source->index;
        request.item=cro_target_Battle_selectitem_003f7c(state,state->source,state->party);
        unsigned special=0;
        if(!field<signed char>(field<void *>(state,80),5) && !field<Byte>(state,3040)) {
            if(cro_target_Battle_allowspecial_08c050(state->battle) && !cro_target_Battle_checkspecial_08c030(state->battle))
                special=cro_target_Battle_hasring_0001d0(cro_target_Battle_playerstatus_08bff8(state->battle,state->actor_index));
            else {
                unsigned mode=cro_target_Battle_mode_091738(state->battle);
                special=mode==1 || mode==2;
            }
        }
        request.special=special;
        cro_target_Battle_collectmoves_0dd024(state,state->source,request.usable_moves);
        cro_target_Battle_begincandidate_0db168(field<void *>(state,3036),state->reserved8,&request);
        *phase=2;
        return 0;
    }
    case 2: {
        cro_target_Battle_updatecandidate_0db2e8(field<void *>(state,3036));
        if(!field<signed char>(field<void *>(state,3036),76)) return 0;
        Byte *result=&field<Byte>(field<void *>(state,3036),58);
        state->target=cro_target_Battle_decodecandidate_00b2c0(state,state->target,&field<Byte>(state,2723),state->selection,state->source,state->party,result);
        if(result[0]==2) {
            if(state->selection>=6) {
                *phase=3;
                return 0;
            }
            field<Byte>(state,3050+state->selection)=result[6];
        }
        if(result[0]==0 && result[2]) field<Byte>(state,3040)=1;
        *phase=3;
        return 0;
    }
    case 3: {
        ++state->selection;
        unsigned count=static_cast<Byte>(cro_target_Battle_count_05d79c(state->battle,state->actor_index));
        if(count>state->selection) {
            *phase=1;
            return 0;
        }
        Byte extra=0;
        for(unsigned i=0;i<count;++i) extra+=field<Byte>(state,2714+i);
        cro_target_Battle_queueactions_08ed4c(state,state->request_slots,count+extra);
        return 1;
    }
    default:
        return 0;
    }
}

extern "C" unsigned battle_evaluate_switch_finish_participant_interaction(CommandState *state,unsigned *phase)
{
    const unsigned selection = (*phase);
    __schedule_barrier();
    switch(selection) {
    case 0:
        if(!state->mode) {
            for(unsigned index=0;index<5;++index) {
                if(!state->mode && field<Byte>(state->battle,2686)==state->actor_index
                    && state->moves[index].move) {
                    state->moves[index].move=0;
                    state->moves[index].used=0;
                    cro_target_Battle_clearmove_0900e8(state->battle,state->actor_index);
                }
            }
        }
        if(!cro_target_Battle_allowinteraction_0900dc(state->battle)) {
            *phase+=2;
        } else {
            state->interaction=1;
            cro_target_Battle_begininteraction_0900b4(state->manager);
            ++*phase;
        }
        return 0;
    case 1:
        if(cro_target_Battle_pollinteraction_090090(state->manager)) ++*phase;
        return 0;
    case 2:
        if(state->left_notice) cro_target_Battle_notify_0b22dc(state->manager,2,0,0,0);
        if(state->right_notice) cro_target_Battle_notify_0b22dc(state->manager,1,0,0,0);
        ++*phase;
        return 1;
    default:
        return 1;
    }
}


extern "C" unsigned battle_branch_order_select_participant_item(CommandState *state,unsigned *phase)
{
    switch(*phase) {
    case 0: {
        unsigned same=state->selection==state->available;
        unsigned single_protected=0;
        if(!cro_target_Battle_mode_091738(state->battle)) {
            PartyRoster *party=cro_target_Battle_party_0916f0(state->roster,1);
            unsigned count=party->count;
            unsigned active=cro_target_Battle_partycount_0916ac(state->battle,1);
            if(active>count) active=count;
            unsigned eligible=0,protected_count=0;
            for(unsigned index=0;index<active;++index) {
                Participant *member=cro_target_Battle_member_091690(party,static_cast<Byte>(index));
                if(member && !cro_target_Battle_fainted_091660(member)) {
                    ++eligible;
                    if(cro_target_Battle_protected_0915e4(member)) protected_count=1;
                }
            }
            if(eligible==1 && protected_count) single_protected=1;
        }
        cro_target_Battle_startselection_0af358(state->manager,state->mode,0,0,same,single_protected);
        ++*phase;
        break;
    }
    case 1: {
        const SceneHandler *handlers=cro_address_Battle_0027e4;
        if(cro_target_Battle_checkcommand_091544(state,handlers[12].function,handlers[12].parameter)) {
            cro_target_Battle_cancelselection_0af2c8(state->manager);
            *phase=2;
            return 0;
        }
        if(!cro_target_Battle_selectionready_09151c(state->manager)) break;
        unsigned item=cro_target_Battle_selectionitem_039e70(state->manager);
        unsigned slot=cro_target_Battle_selectionslot_03a8a4(state->manager);
        if (!(item && slot!=6)) {
            setNext(state,handlers[4]);
        } else {
            unsigned quantity=cro_target_Battle_selectionquantity_03a294(state->manager);
            Participant *member=cro_target_Battle_member_091690(state->party,static_cast<Byte>(slot));
            unsigned target=0;
            if(member) target=cro_target_Battle_resolveparticipant_089668(member->index);
            else cro_target_Battle_assert_000188(0,0,0,0);
            cro_target_Battle_applyitem_0914f0(state->target,item,target,quantity);
            cro_target_Battle_finishselection_0914d0(state->manager);
            if(cro_target_Battle_itemproperty_0914b8(item,16)==4) state->flags|=4;
            unsigned selection=state->selection;
            if(!state->mode && field<Byte>(state->battle,2686)==state->actor_index
                && cro_target_Battle_checkitem_091458(state->battle,state->actor_index,item)) {
                state->moves[selection].move=item;
                state->moves[selection].used=0;
            }
            setNext(state,handlers[6]);
        }
        break;
    }
    case 2:
        if(cro_target_Battle_selectionready_09151c(state->manager)) {
            setNext(state,cro_address_Battle_0027e4[7]);
        }
        break;
    default:
        break;
    }
    return 0;
}

extern "C" unsigned battle_branch_order_update_form_change(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    unsigned actor=static_cast<Byte>(arguments[0]);
    unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,actor);
    unsigned presentation=cro_target_Battle_presentationindex_08ec18(state->battle,slot);
    Byte *message=state->message;
    switch(*phase) {
    case 0: {
        Participant *participant=cro_target_Battle_findparticipant_09003c(state->roster,actor);
        unsigned position=cro_target_Battle_formationposition_031138(field<Byte>(state->battle,2660),slot);
        if(cro_target_Battle_checkformation_08d2d0(state->battle,position))
            cro_target_Battle_recordformation_010d78(state->battle,participant);
        unsigned group=cro_target_Battle_participantgroup_08926c(actor);
        if(group<4) cro_address_Battle_006e94[group]=1;
        else cro_target_Battle_assert_000188(0,0,0,0);
        if (!(field<Half>(participant,12)!=384)) {
            cro_target_Battle_template_091260(message,2,1672);
            cro_target_Battle_argument_091228(message,actor);
            cro_target_Battle_argument_091228(message,group);
        } else {
            cro_target_Battle_template_091260(message,2,1564);
            cro_target_Battle_argument_091228(message,actor);
            cro_target_Battle_argument_091228(message,group);
            cro_target_Battle_argument_091228(message,field<Half>(participant,18));
        }
        cro_target_Battle_argument_091228(message,cro_target_Battle_trainertype_0ddbd4(state->battle,group));
        cro_target_Battle_sendmessage_0911a8(state->manager,message);
        ++*phase;
        return 0;
    }
    case 1: {
        if(!cro_target_Battle_pollmessage_0912d0(state->manager)) return 0;
        Participant *participant=cro_target_Battle_findparticipant_09003c(state->roster,actor);
        cro_target_Battle_changeform_08d254(participant);
        cro_target_Battle_recordgroup_00f6c0(state->battle,cro_target_Battle_participantgroup_08926c(actor));
        unsigned index=participant->index;
        unsigned count=field<Byte>(participant,569);
        unsigned group=cro_target_Battle_participantgroup_08926c(index);
        cro_target_Battle_saveparticipant_08f1f8(cro_target_Battle_lookupgroup_08f260(state->battle,group),index,count);
        cro_target_Battle_presentform_035f48(state->manager,presentation,0);
        ++*phase;
        return 0;
    }
    case 2:
        if(!cro_target_Battle_formready_035a84(state->manager,presentation)) return 0;
        if(field<Half>(cro_target_Battle_findparticipant_09003c(state->roster,actor),12)!=384)
            cro_target_Battle_template_091260(message,2,1568);
        else
            cro_target_Battle_template_091260(message,2,1676);
        cro_target_Battle_argument_091228(message,actor);
        cro_target_Battle_argument_091228(message,actor);
        cro_target_Battle_sendmessage_0911a8(state->manager,message);
        ++*phase;
        return 0;
    case 3:
        return cro_target_Battle_pollmessage_0912d0(state->manager)!=0;
    default:
        return 0;
    }
}

extern "C" unsigned battle_case_order_update_leave_selection(CommandState *state,unsigned *phase)
{
    const SceneHandler *handlers=cro_address_Battle_003810;
    switch(*phase) {
    case 5:
        cro_target_Battle_updateaction_090130(state->target);
        state->flags|=4;
        setNext(state,handlers[6]);
        return 0;
    
case 4: {
        Byte choice;
        if(cro_target_Battle_readchoice_0910a8(state->manager,&choice)) {
            cro_target_Battle_clearlearned_0911a0(state->manager);
            if(choice) setNext(state,handlers[4]);
            else *phase=5;
            return 0;
        }
        if(!state->left_notice) return 0;
        if(!state->reserved2711[1]) {
            if(cro_target_Battle_interactionready_0af300(state->manager,2))
                state->reserved2711[1]=1;
            else if(!state->reserved2711[1]) return 0;
        }
        cro_target_Battle_clearlearned_0911a0(state->manager);
        cro_target_Battle_beginleave_036db4(state->manager);
        cro_target_Battle_finishleave_0362a8(state->manager);
        setNext(state,handlers[7]);
        return 0;
    }
    
case 3:
        if(cro_target_Battle_messagefinished_091178(state->manager)) {
            cro_target_Battle_choice_091100(state->manager,1,0);
            *phase=4;
        }
        return 0;
    
case 1:
    case 2:
        if(cro_target_Battle_pollmessage_0912d0(state->manager))
            setNext(state,handlers[4]);
        return 0;
    
case 0: {
        unsigned battle_type=cro_target_Battle_battlestate_090648(state->battle);
        Byte *message=state->message;
        if(battle_type==1) {
            cro_target_Battle_template_091260(message,1,86);
        } else if(battle_type==2) {
            cro_target_Battle_template_091260(message,1,87);
            message[2]=0;
            cro_target_Battle_sendmessage_0911a8(state->manager,message);
            state->confirmed=1;
            *phase=3;
            return 0;
        } else if(cro_target_Battle_battleflag_090634(state->battle,32768)
            || cro_target_Battle_battleflag_090634(state->battle,16384)) {
            cro_target_Battle_template_091260(message,1,280);
        } else {
            LeaveScratch scratch;
            scratch.move=0;
            scratch.target=31;
            scratch.move_result=&scratch.move;
            unsigned count=static_cast<Byte>(cro_target_Battle_count_05d79c(state->battle,state->actor_index));
            for(unsigned i=0;i<count;++i) {
                scratch.member=cro_target_Battle_member_091690(state->party,static_cast<Byte>(i));
                if(!cro_target_Battle_fainted_091660(scratch.member)
                    && (cro_target_Battle_memberitem_0905e4(scratch.member,field<void *>(state,76))==228
                        || cro_target_Battle_participantvalue_0903c4(scratch.member,17)==50)) {
                    *phase=5;
                    return 0;
                }
            }
            bool blocked=false;
            for(unsigned i=0;i<count;++i) {
                Participant *member=cro_target_Battle_member_091690(state->party,static_cast<Byte>(i));
                if(cro_target_Battle_switchrestriction_090144(state,member,&scratch.target,scratch.move_result)==5)
                    continue;
                blocked=true;
                break;
            }
            if(!blocked) {
                *phase=5;
                return 0;
            }
            if(scratch.move) {
                cro_target_Battle_template_091260(message,2,1168);
                cro_target_Battle_argument_091228(message,scratch.target);
                cro_target_Battle_argument_091228(message,scratch.move);
            } else {
                cro_target_Battle_template_091260(message,1,84);
            }
        }
        cro_target_Battle_sendmessage_0911a8(state->manager,message);
        state->confirmed=1;
        *phase=1;
        return 0;
    }
    
default:
        return 0;
    }
}

extern "C" unsigned battle_case_order_update_scene_alert(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    switch(*phase) {
    case 3:
        if(cro_target_Battle_pollmessage_0912d0(state->manager)) return 1;
        break;
    
case 2:
        cro_target_Battle_template_091260(state->message,1,76);
        cro_target_Battle_sendmessage_0911a8(state->manager,state->message);
        ++*phase;
        break;
    
case 1:
        if(cro_target_Battle_scenealertready_03b188(state->manager)) ++*phase;
        break;
    
case 0:
        if(field<Byte>(field<void *>(state->battle,12),808)) {
            *phase=2;
        } else {
            unsigned slot=cro_target_Battle_presentationindex_08ec18(state->battle,static_cast<Byte>(arguments[0]));
            cro_target_Battle_startscenealert_03a7f8(state->manager,slot,static_cast<Half>(arguments[1]));
            ++*phase;
        }
        break;
    
default:
        break;
    }
    return 0;
}


extern "C" unsigned battle_volatile_repeated_update_actor_form(CommandState *state,unsigned *phase,const unsigned *arguments)
{
    switch(*phase) {
    case 0: {
        unsigned actor=static_cast<Byte>(arguments[0]);
        unsigned form=static_cast<Byte>(arguments[1]);
        unsigned slot=cro_target_Battle_actorslot_090864(state->battle,state->roster,actor);
        unsigned presentation=cro_target_Battle_presentationindex_08ec18(state->battle,slot);
        Participant *participant=cro_target_Battle_findparticipant_09003c(state->roster,actor);
        unsigned alternate=arguments[2]!=0;
        if(field<Half volatile>(participant,12)==382 || field<Half volatile>(participant,12)==383)
            cro_target_Battle_setspecialform_07bcdc(participant,form);
        else
            cro_target_Battle_setform_08c720(participant,form,alternate);
        unsigned index=participant->index;
        unsigned count=field<Byte>(participant,569);
        unsigned group=cro_target_Battle_participantgroup_08926c(index);
        cro_target_Battle_saveparticipant_08f1f8(cro_target_Battle_lookupgroup_08f260(state->battle,group),index,count);
        cro_target_Battle_presentformupdate_038044(state->manager,presentation);
        ++*phase;
        break;
    }
    case 1:
        if(cro_target_Battle_formupdateready_036c58(state->manager)) ++*phase;
        break;
    default:
        return 1;
    }
    return 0;
}
