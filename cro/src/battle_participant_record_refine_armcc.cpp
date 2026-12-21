typedef unsigned char Byte;
typedef unsigned short Half;
// CRO file offset 0x63148. Combine the three bytes after advancing the cursor.
extern "C" unsigned battle_combine_three_message_bytes(unsigned position,unsigned first_shifted,unsigned last,unsigned middle)
{
    (void)position;
    return first_shifted|(middle<<8)|last;
}


struct FormationConfig { Byte padding[101]; Byte formation; };
struct FormationOwner {
    Byte padding[12];
    FormationConfig *settings;
    Byte gap[2644];
    Byte mode;
    Byte gap_2661[25];
    Byte slot;
    Byte gap_2687[17];
    void *groups[4];
};
extern "C" unsigned char cro_target_Battle_oppositeformationslot_05d8cc(unsigned,unsigned,unsigned,unsigned);

// CRO file offset 0x5d8b0.
extern "C" unsigned char battle_select_owner_opposite_slot_mode_ordered(const FormationOwner *owner,unsigned side,unsigned slot,unsigned mode)
{
    unsigned selected_mode=mode;
    __schedule_barrier();
    const FormationOwner *saved=owner;
    return cro_target_Battle_oppositeformationslot_05d8cc(selected_mode,saved->settings->formation,slot,side);
}

extern "C" unsigned cro_target_Battle_formationhasgroup_0894e8(unsigned,unsigned,unsigned);
// CRO file offset 0x7c118.
extern "C" void *battle_read_formation_group_ordered(FormationOwner *scene,unsigned slot)
{
    unsigned index=slot;
    __schedule_barrier();
    FormationConfig *config=scene->settings;
    __schedule_barrier();
    unsigned mode=scene->mode;
    if(cro_target_Battle_formationhasgroup_0894e8(mode,config->formation,index))
        return scene->groups[index];
    return 0;
}

// CRO file offset 0x7c124.
extern "C" unsigned battle_check_formation_group_forward(FormationOwner *scene,unsigned slot)
{
    FormationConfig *config=scene->settings;
    return cro_target_Battle_formationhasgroup_0894e8(scene->mode,config->formation,slot);
}

extern "C" unsigned cro_target_Battle_readrule_0b2b88(unsigned);
extern "C" unsigned cro_target_Battle_checkrule_0907fc(void *,unsigned);

// CRO file offset 0x7d86c.
extern "C" unsigned battle_find_participant_rule_return_value(void *participant)
{
    unsigned index=0;
    for(;;) {
        unsigned current=index++;
        __schedule_barrier();
        unsigned rule=cro_target_Battle_readrule_0b2b88(current);
        if(!rule)return rule;
        if(cro_target_Battle_checkrule_0907fc(participant,rule))return rule;
    }
}

struct SelectedSlotView;
struct SelectedSlotMethods;
struct SelectedSlotView { const SelectedSlotMethods *methods; };
// CRO file offset 0x73744. Read the view's virtual table before reset.
extern "C" const SelectedSlotMethods *battle_read_slot_view_methods(SelectedSlotView *view)
{
    return view->methods;
}


struct FormationRoster { void *participants[6]; Byte count; };
struct FormationTable { void *battle; FormationRoster rosters[4]; };
extern "C" void cro_target_Battle_decodeformationkey_0885e4(void *,unsigned,Byte *,Byte *);
extern "C" void *cro_target_Battle_readformationparticipant_091690(FormationRoster *,unsigned);
extern "C" unsigned battle_read_formation_roster_count(FormationRoster *);

// CRO file offset 0x8d1f0.
extern "C" void *battle_find_formation_participant_accessor(FormationTable *table,unsigned key)
{
    Byte side,slot;
    cro_target_Battle_decodeformationkey_0885e4(table->battle,key,&side,&slot);
    if(side==4)return 0;
    FormationRoster *roster=&table->rosters[side];
    unsigned count=battle_read_formation_roster_count(roster);
    unsigned index=slot;
    if(count>index)return cro_target_Battle_readformationparticipant_091690(roster,index);
    return 0;
}

struct TargetList { void *entries[11]; Byte count; Byte gap; Byte cursor; };

// CRO file offset 0x7f440.
extern "C" void battle_shift_removed_target_entries(TargetList *targets,unsigned next,unsigned index,unsigned count)
{
    if(count>next) {
        unsigned shift=0;
        unsigned remaining=count-index;
        __schedule_barrier();
        --remaining;
        #pragma unroll(0)
        do {
            unsigned position=index+shift;
            --remaining;
            void **entry=&targets->entries[position];
            ++shift;
            targets->entries[position]=entry[1];
        }while(remaining);
    }
    unsigned old_count=targets->count;
    unsigned old_cursor=targets->cursor;
    __schedule_barrier();
    targets->count=old_count-1;
    targets->cursor=old_cursor-1;
}
