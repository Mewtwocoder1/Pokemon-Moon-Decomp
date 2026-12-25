#include "../../../leaf_fields.hpp"
using cro::field;
struct NoticePayload {unsigned char slot,unused[3];unsigned char count,pad[3];unsigned values[5];};
static __declspec(noinline) unsigned read_notice_count(const NoticePayload *notice)
{
    return notice->count;
}
static __declspec(noinline) void consume_notice_payload(void *state,unsigned index,const unsigned *input,unsigned slot,unsigned count)
{
    for(unsigned i=0;i<count;++i) field<unsigned>(state,6172+slot*24+(index+i)*4)=input[i];
}
static __declspec(noinline) void *move_record_base(void *state)
{
    return static_cast<unsigned char*>(state)+4192;
}
extern "C" unsigned cro_target_Battle_check_move_slot_087268(void *,unsigned);
struct NoticePayloadFrame0_16 {NoticePayload notice;unsigned char after[16];};
struct MoveCountFrame28_16 {unsigned char before[28];void *volatile record;unsigned char after[16];};

// CRO file offset 0xd1c0. Conditionally locate the notice payload after reading its count.
extern "C" void battle_notice_payload_cursor_0_16_0(void *state,const NoticePayloadFrame0_16 &snapshot)
{
    NoticePayloadFrame0_16 frame=snapshot;
    const unsigned count=read_notice_count(&frame.notice);
    const unsigned *cursor;
    if(count) cursor=frame.notice.values;
    if(count) consume_notice_payload(state,0,cursor,frame.notice.slot,count);
}

// CRO file offset 0x15e54. Save the active move-record base when its range is nonempty.
extern "C" unsigned battle_move_count_record_store_28_16_2(void *state,const MoveCountFrame28_16 &snapshot,unsigned count,unsigned threshold,unsigned slot)
{
    MoveCountFrame28_16 frame=snapshot;
    void *records=move_record_base(state);
    if(count>threshold) frame.record=records;
    if(count>threshold) return cro_target_Battle_check_move_slot_087268(frame.record,slot);
    return 0;
}
