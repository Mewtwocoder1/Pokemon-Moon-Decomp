#include "command_selection_armcc.cpp"
typedef unsigned long long HandlerWord __attribute__((aligned(4)));
union HandlerValue { HandlerWord word; SceneHandler handler; };

static __forceinline void set_next_handler_pair_3(CommandState *state, const SceneHandler &handler)
{
    HandlerValue value;
    value.word = *reinterpret_cast<const HandlerWord *>(&handler);
    __schedule_barrier();
    const PendingAction next = {value.handler.function, value.handler.parameter, 0};
    state->next = next;
}

static __forceinline void copy_handler_pair_3(CommandState *state, const SceneHandler &handler)
{
    *reinterpret_cast<HandlerWord *>(&state->handler) = *reinterpret_cast<const HandlerWord *>(&handler);
}

// CRO file offset 0x2504.
extern "C" unsigned battle_select_participant_item_handler_pair_3(CommandState *state,unsigned *phase)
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
            set_next_handler_pair_3(state,handlers[6]);
        } else {
            set_next_handler_pair_3(state,handlers[4]);
        }
        break;
    }
    case 2:
        if(cro_target_Battle_selectionready_09151c(state->manager)) {
            set_next_handler_pair_3(state,cro_address_Battle_0027e4[7]);
        }
        break;
    default:
        break;
    }
    return 0;
}
