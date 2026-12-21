typedef unsigned char Byte;
typedef unsigned short Half;

struct QueueFrame {
    unsigned cursor;
    Half ids[96];
    unsigned values[96];
};
extern "C" QueueFrame cro_address_Battle_085a94;
extern "C" void cro_target_Battle_assert_000188(unsigned,unsigned,unsigned,unsigned);

static __forceinline unsigned scan_event_queue(QueueFrame *queue,unsigned key)
{
    unsigned index=queue->cursor;
    __schedule_barrier();
    while(index<96) {
        unsigned existing=queue->ids[index];
        if(existing==key) return queue->values[index];
        if(!existing) break;
        ++index;
    }
    cro_target_Battle_assert_000188(0,0,0,0);
    return 0;
}

// CRO file offset 0x85a08.
extern "C" unsigned battle_read_event_queue_split(unsigned key)
{
    if (key!=0 && key!=1)
        return scan_event_queue(&cro_address_Battle_085a94,key);
    cro_target_Battle_assert_000188(0,0,0,0);
    __nop();
    __nop();
    return scan_event_queue(&cro_address_Battle_085a94,key);
}

struct GroupController { Byte padding[2686]; Byte group; };
struct GroupParticipant { Byte padding[25]; Byte slot; };
extern "C" unsigned battle_read_group_participant_slot(const GroupParticipant *);
extern "C" unsigned cro_target_Battle_group_08926c(unsigned);
extern "C" void cro_target_Battle_notify_089e20(GroupController *,unsigned);

extern "C" unsigned battle_read_controller_group(const GroupController *);
// CRO file offset 0x12790.
extern "C" void battle_notify_controller_group_accessors(GroupController *state,const GroupParticipant *participant,unsigned extra)
{
    unsigned group=battle_read_controller_group(state);
    unsigned participant_group=cro_target_Battle_group_08926c(battle_read_group_participant_slot(participant));
    if(group==participant_group) {
        cro_target_Battle_notify_089e20(state,44);
        if(extra) cro_target_Battle_notify_089e20(state,41);
    }
}

struct MoveRecord { unsigned long long value; };
struct MoveRecordOwner { Byte padding[32]; MoveRecord records[42]; };

// CRO file offset 0x8db38.
extern "C" void battle_copy_checked_move_record_owner(MoveRecord *output,const MoveRecordOwner *owner,unsigned index)
{
    const MoveRecordOwner *source=owner;
    __schedule_barrier();
    if(index>=42)cro_target_Battle_assert_000188(0,0,0,0);
    output->value=source->records[index].value;
}

extern "C" unsigned cro_target_Battle_readcommandargument_085a08(unsigned);
// CRO file offset 0x5fe04.
extern "C" unsigned battle_find_source_slot_in_command_loop(unsigned slot)
{
    unsigned selected=slot;
    __schedule_barrier();
    const unsigned count=cro_target_Battle_readcommandargument_085a08(5);
    for(unsigned index=0;index<count;++index) {
        if(cro_target_Battle_readcommandargument_085a08(static_cast<Byte>(index+6))==selected)
            return 1;
    }
    return 0;
}

struct SourceRosterContext { void *roster_state; void *battle; void *participants; };
struct SourceRoster { Byte padding[8]; Byte side; };
extern "C" unsigned cro_target_Battle_finddispatchroster_08926c(unsigned);
extern "C" void *cro_target_Battle_getrosterside_0916f0(void *,unsigned);
extern "C" SourceRoster *cro_target_Battle_gettargetroster_087aa8(void *,unsigned);
extern "C" void cro_target_Battle_reportmissingroster_0001b8(unsigned,unsigned,unsigned);
extern "C" unsigned cro_target_Battle_getrostersize_05d79c(void *,unsigned);
extern "C" unsigned cro_target_Battle_getrosterremaining_07f8f4(void *,unsigned);

// CRO file offset 0x5fd8c.
extern "C" unsigned battle_has_roster_slot_volatile(SourceRosterContext *context,unsigned slot)
{
    volatile SourceRosterContext *state=context;
    unsigned group=cro_target_Battle_finddispatchroster_08926c(slot);
    __schedule_barrier();
    void *participants=state->participants;
    __schedule_barrier();
    void *side=cro_target_Battle_getrosterside_0916f0(participants,group);
    SourceRoster *roster=cro_target_Battle_gettargetroster_087aa8(state->roster_state,cro_target_Battle_finddispatchroster_08926c(slot));
    if(!roster)cro_target_Battle_reportmissingroster_0001b8(0,0,0);
    unsigned count=static_cast<Byte>(cro_target_Battle_getrostersize_05d79c(state->battle,roster->side));
    return cro_target_Battle_getrosterremaining_07f8f4(side,count)!=0;
}

extern "C" unsigned battle_read_command_field(unsigned);
// CRO file offset 0x82d30.
extern "C" unsigned battle_check_command_fifteen_accessor(const unsigned *record)
{
    unsigned word=*record;
    if((word&7)!=1) return 0;
    if(battle_read_command_field(word)==(15u<<8)) return 1;
    return 0;
}
