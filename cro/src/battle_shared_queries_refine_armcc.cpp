typedef unsigned char Byte;
typedef unsigned short Half;
struct BattleMode { Byte padding[2660]; Byte mode; };
extern "C" unsigned cro_target_Battle_findpokedexgroup_089270(unsigned);
extern "C" unsigned cro_target_Battle_getsideforslot_089af8(unsigned,unsigned);
// CRO file offset 0x92144.
extern "C" unsigned battle_compare_side_ordered(const BattleMode *state,unsigned first,unsigned second)
{
    if (first == 31 || second == 31) return 0;
    const volatile BattleMode *saved = state;
    __schedule_barrier();
    unsigned initial_mode = saved->mode;
    __schedule_barrier();
    unsigned initial_group = cro_target_Battle_findpokedexgroup_089270(first);
    unsigned initial_side = cro_target_Battle_getsideforslot_089af8(initial_mode,initial_group);
    unsigned final_mode = saved->mode;
    __schedule_barrier();
    unsigned final_group = cro_target_Battle_findpokedexgroup_089270(second);
    return initial_side == cro_target_Battle_getsideforslot_089af8(final_mode,final_group);
}
struct PartySlots { Byte padding[536]; Byte members[6]; };
// CRO file offset 0x70790.
extern "C" unsigned battle_count_party_slots_ordered(const PartySlots *party,unsigned allow_empty)
{
    unsigned first=party->members[0];
    unsigned second=party->members[1];
    unsigned count=0;
    __schedule_barrier();
    if (first!=255) count=1;
    if (second!=255) ++count;
    if (party->members[2]!=255) ++count;
    if (party->members[3]!=255) ++count;
    if (party->members[4]!=255) ++count;
    if (party->members[5]!=255) ++count;
    if (!count && allow_empty) count=1;
    return count;
}
extern "C" unsigned cro_target_Battle_readcommandargument_085a08(unsigned);
extern "C" unsigned cro_target_Battle_setcommandargument_080b94(unsigned,unsigned);
struct BattleSettings { Byte kind; };
struct BattleBondState {
    Byte padding[12];
    BattleSettings *settings;
    Byte gap[2644];
    Byte mode;
};
struct BondParticipant {
    Byte padding[25];
    Byte slot;
    Byte gap[544];
    Byte bond;
};
extern "C" unsigned cro_target_Battle_isparticipantmega_0797d0(const BondParticipant *);
extern "C" unsigned cro_target_Battle_isparticipantprimal_06569c(const BondParticipant *);
extern "C" unsigned battle_read_bond_participant_slot(const BondParticipant *);
// CRO file offset 0x8e7cc.
extern "C" unsigned battle_read_bond_for_player(const BattleBondState *state,const BondParticipant *participant)
{
    if (state->mode==2) return 0;
    unsigned kind=state->settings->kind;
    if (kind!=0 && kind!=1) return 0;
    if (cro_target_Battle_isparticipantmega_0797d0(participant)) return 0;
    if (cro_target_Battle_isparticipantprimal_06569c(participant)) return 0;
    if (cro_target_Battle_findpokedexgroup_089270(battle_read_bond_participant_slot(participant))==0)
        return participant->bond;
    return 0;
}

// CRO file offset 0x5e594.
extern "C" unsigned battle_apply_matching_move_flag_ordered(void *, unsigned slot,unsigned move)
{
    unsigned selected_slot=slot;
    __schedule_barrier();
    unsigned selected_move=move;
    __schedule_barrier();
    if (cro_target_Battle_readcommandargument_085a08(4)!=selected_slot) return 0;
    unsigned current=static_cast<Half>(cro_target_Battle_readcommandargument_085a08(33));
    __schedule_barrier();
    if (selected_move!=current) return 0;
    return cro_target_Battle_setcommandargument_080b94(70,1);
}

struct Message {
    Half id;
    Byte selector;
    Byte flags;
    unsigned arguments[8];
};
// CRO file offset 0x91228.
extern "C" void battle_append_argument_ordered(Message *message, unsigned argument)
{
    unsigned flags=message->flags;
    unsigned capacity=8;
    __schedule_barrier();
    if(capacity > (flags>>4)) {
        unsigned count=flags>>4;
        message->flags=static_cast<Byte>(flags+16);
        message->arguments[count]=argument;
    }
}
