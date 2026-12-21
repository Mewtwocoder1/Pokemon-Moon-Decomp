#include <stddef.h>
#include "leaf_fields.hpp"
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
    Byte beforeEntries[6008];
    NoticeEntry entries[4];
    Byte reader[76];
    void *noticeOwner;
    Half earliest;
    Byte beforeSelection[6];
    Half selectedSlot, layout;
    Byte selectionMode, reservedSelection[3];
    unsigned values[4][6];
    Byte counts[4];
};
typedef char VerifyNoticeEntriesOffset[offsetof(NotificationState,entries)==6028?1:-1];
typedef char VerifyNoticeCountsOffset[offsetof(NotificationState,counts)==6268?1:-1];

// CRO file offset 0xcc2c. Save the current scenario and participant choice.
extern "C" unsigned battle_refine_notification_selection(NotificationState *state)
{
    unsigned mode=cro_target_Battle_gamecondition_089d80(state->participant);
    Byte *selection=reinterpret_cast<Byte *>(state)+6144;
    field<Half>(selection,22)=mode;
    __schedule_barrier();
    Byte selectedMode=state->participant->mode;
    __schedule_barrier();
    state->selectionMode=selectedMode;
    __schedule_barrier();
    field<Half>(selection,20)=state->participant->slot;
    return 29;
}

// CRO file offset 0xd164. Read the notification records and their values.
extern "C" void battle_refine_collect_notices(NotificationState *state)
{
    unsigned cursor=0;
    *reinterpret_cast<unsigned *>(state->counts)=0;
    Byte *reader=state->reader;
    cro_target_Battle_notice_start_0ab65c(reader);
    Byte count,slot;
    unsigned values[5];
    while(cro_target_Battle_notice_next_0ab598(reader,&cursor,&slot,&count,values)){
        unsigned length=count;
        unsigned *input=values;
        unsigned index=0;
        if (length) {
            do {
                state->values[slot][index]=*input++;
                ++index;
                __schedule_barrier();
            } while (--length);
        }
        state->counts[slot]=count;
    }
}

// CRO file offset 0xd348. Determine the earliest active notification.
extern "C" int battle_refine_next_notice_time(NotificationState *state)
{
    Half earliest=0;
    int result=40;
    unsigned index=earliest;
    for(;index<4;++index){
        NoticeEntry &entry=state->entries[index];
        if(entry.slot==255)continue;
        void *record=cro_target_Battle_notice_record_08a034(entry.handle);
        __nop();
        Half time=field<Half>(record,4);
        if(time==0)continue;
        __nop();
        __schedule_barrier();
        if(earliest==0||earliest>time){
            earliest=time;
            result=cro_target_Battle_notice_time_091c1c(record);
        }
    }
    if(earliest==0){earliest=1;result=0;}
    state->earliest=earliest;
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

