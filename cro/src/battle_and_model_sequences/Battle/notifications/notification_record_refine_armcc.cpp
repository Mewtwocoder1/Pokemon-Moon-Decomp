#include <stddef.h>
#include "../../../leaf_fields.hpp"
using cro::field;

typedef unsigned char Byte;
typedef unsigned short Half;

extern "C" {
void *cro_target_Battle_notice_record_08a034(void *);
int cro_target_Battle_notice_time_091c1c(void *);
int cro_target_Battle_gamecondition_089d80(void *);
void cro_target_Battle_notice_start_0ab65c(void *);
int cro_target_Battle_notice_next_0ab598(void *,unsigned *,Byte *,Byte *,unsigned *);
int cro_target_Battle_slot_type_08926c(Byte);
void *cro_target_Battle_lookup_slot_08f260(void *,int);
void cro_target_Battle_enable_slot_050054(void *,int);
}
struct NoticeEntry {
    void *handle;
    unsigned value;
    Byte slot, reserved[3];
};
struct NoticeCommand {
    Byte reserved[3603];
    Byte slot;
    int value;
    Byte mode;
};
struct NoticeParticipant {
    Byte reserved[2685];
    Byte mode, slot;
};
struct NotificationState {
    Byte reserved[8];
    NoticeParticipant *volatile participant;
    void *configuration;
    NoticeCommand *volatile command;
    Byte before_entries[6008];
    NoticeEntry entries[4];
    Byte reader[76];
    void *notice_owner;
    Half earliest_time;
    Byte before_selection[6];
    Half selected_slot, layout;
    Byte selection_mode, reserved_selection[3];
    unsigned arguments[4][6];
    Byte argument_counts[4];
};
typedef char VerifyNoticeEntriesOffset[offsetof(NotificationState,entries)==6028?1:-1];
typedef char VerifyNoticeCountsOffset[offsetof(NotificationState,argument_counts)==6268?1:-1];

// CRO file offset 0xcc2c. Save the current scenario and participant choice.
extern "C" unsigned battle_refine_notification_selection(NotificationState *state)
{
    unsigned mode=cro_target_Battle_gamecondition_089d80(state->participant);
    Byte *selection=reinterpret_cast<Byte *>(state)+6144;
    field<Half>(selection,22)=mode;
    __schedule_barrier();
    Byte participant_mode=state->participant->mode;
    __schedule_barrier();
    state->selection_mode=participant_mode;
    __schedule_barrier();
    field<Half>(selection,20)=state->participant->slot;
    return 29;
}

// CRO file offset 0xd164. Read the notification records and their arguments.
extern "C" void battle_refine_collect_notices(NotificationState *state)
{
    unsigned read_cursor=0;
    *reinterpret_cast<unsigned *>(state->argument_counts)=0;
    Byte *reader=state->reader;
    cro_target_Battle_notice_start_0ab65c(reader);
    Byte count,slot;
    unsigned arguments[5];
    while(cro_target_Battle_notice_next_0ab598(reader,&read_cursor,&slot,&count,arguments)){
        unsigned remaining_arguments=count;
        unsigned *next_argument=arguments;
        unsigned index=0;
        if (remaining_arguments) {
            do {
                state->arguments[slot][index]=*next_argument++;
                ++index;
                __schedule_barrier();
            } while (--remaining_arguments);
        }
        state->argument_counts[slot]=count;
    }
}

// CRO file offset 0xd348. Determine the earliest_time active notification.
extern "C" int battle_refine_next_notice_time(NotificationState *state)
{
    Half earliest_time=0;
    int result=40;
    unsigned index=earliest_time;
    for(;index<4;++index){
        NoticeEntry &entry=state->entries[index];
        if(entry.slot==255)continue;
        void *record=cro_target_Battle_notice_record_08a034(entry.handle);
        __nop();
        Half time=field<Half>(record,4);
        if(time==0)continue;
        __nop();
        __schedule_barrier();
        if(earliest_time==0||earliest_time>time){
            earliest_time=time;
            result=cro_target_Battle_notice_time_091c1c(record);
        }
    }
    if(earliest_time==0){earliest_time=1;result=0;}
    state->earliest_time=earliest_time;
    return result;
}

// CRO file offset 0xc370. Enable the designated participant slot.
extern "C" int battle_refine_enable_slot(void *state,void *,const unsigned *arguments)
{
    Byte slot=arguments[0];
    int type=cro_target_Battle_slot_type_08926c(slot);
    void *battle=field<void *>(state,0);
    __schedule_barrier();
    void *participant=cro_target_Battle_lookup_slot_08f260(battle,type);
    if(participant)cro_target_Battle_enable_slot_050054(participant,slot);
    return 1;
}

