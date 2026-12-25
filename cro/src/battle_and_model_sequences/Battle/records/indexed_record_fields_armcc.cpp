#include "../../../leaf_fields.hpp"

struct CursorByte { const unsigned char *cursor; unsigned value; };
struct HashCursor { unsigned hash; const unsigned char *cursor; unsigned current; unsigned next; };
struct RecordPointerRead { const void *allocation; const unsigned char *resource_cursor; unsigned request_args; unsigned primary; };
struct IndexedWordRead { const unsigned *cursor; unsigned row_offset; unsigned component_offset; unsigned value; };
struct ByteCursorUpdate { unsigned char *cursor; unsigned count; void *record; unsigned value; };
struct WordCursorUpdate { unsigned *cursor; unsigned value; unsigned count; };
struct MotionStore { void **actors; void *actor; unsigned index; int count; };
struct AutoChecksumCursor { const unsigned char *cursor; unsigned length; unsigned checksum; unsigned paired_checksum; };
struct CandidateScoreScan { const void *controller; unsigned count; unsigned index; const unsigned char *entry; };
struct HandlerSearch { const unsigned *table; unsigned command; unsigned char *enabled; unsigned index; };
struct SceneCommandLookup { const unsigned *table; unsigned index; unsigned command; unsigned scaled; };
struct CandidatePriorityAppend { const void *controller; unsigned char *candidates; unsigned kind; unsigned state; };
struct PeerTransferScan { unsigned id; unsigned index; const void *base; const unsigned char *record; };
struct RankFailureMessage { void *manager; unsigned random; unsigned message; unsigned slot; };
struct TextVertexColor { unsigned channel; unsigned reversed; unsigned packed; };

// CRO file offset 0x15f50.
extern "C" __value_in_regs CursorByte battle_read_participant_action_counter(const unsigned char *entry)
{
    const unsigned char *counter = entry + 3688;
    CursorByte result = {counter, *counter};
    return result;
}

// CRO file offset 0x408f4.
extern "C" __value_in_regs HashCursor battle_read_camera_hash_next_byte(unsigned hash, const unsigned char *cursor, unsigned current)
{
    ++cursor;
    HashCursor result = {hash,cursor,current,*cursor};
    return result;
}

// CRO file offset 0x4e330.
extern "C" __value_in_regs CursorByte battle_read_material_hash_next_byte(const unsigned char *cursor)
{
    ++cursor;
    CursorByte result = {cursor,*cursor};
    return result;
}

// CRO file offset 0x70690.
extern "C" __value_in_regs RecordPointerRead battle_read_actor_resource_pointer(const void *allocation, const unsigned char *resources, unsigned request_args)
{
    resources += 36;
    RecordPointerRead result = {allocation,resources,request_args,cro::field<unsigned>(resources,0)};
    return result;
}

// CRO file offset 0x366a4.
extern "C" __value_in_regs IndexedWordRead battle_read_camera_placement_word(const unsigned *row, unsigned row_offset, unsigned component_offset)
{
    row += component_offset;
    IndexedWordRead result = {row,row_offset,component_offset,*row};
    return result;
}

// CRO file offset 0xcd9e0.
extern "C" __value_in_regs ByteCursorUpdate battle_clear_group_condition_byte(unsigned char *cursor, unsigned count, void *record, unsigned value)
{
    *++cursor = value;
    ByteCursorUpdate result = {cursor,count,record,value};
    return result;
}

// CRO file offset 0x722f0.
extern "C" __value_in_regs WordCursorUpdate battle_clear_choice_argument_pair(unsigned *cursor, unsigned zero, unsigned count)
{
    if(count & 1) *++cursor=zero;
    WordCursorUpdate result = {cursor,zero,count};
    return result;
}

// CRO file offset 0x59454.
extern "C" __value_in_regs MotionStore battle_apply_group_motion_second(void **actors, void *actor, unsigned index, int mode, unsigned second)
{
    cro::field<unsigned>(actor,568)=second;
    MotionStore result = {actors,actor,index,mode};
    return result;
}

// CRO file offset 0x5b43c.
extern "C" __value_in_regs MotionStore battle_apply_group_motion_key_second(void **actors, void *actor, unsigned index, int count, unsigned second)
{
    cro::field<unsigned>(actor,312)=second;
    MotionStore result = {actors,actor,index,count};
    return result;
}

// CRO file offset 0x5b45c.
extern "C" __value_in_regs MotionStore battle_apply_group_motion_key_third(void **actors, void *actor, unsigned index, int count, unsigned third)
{
    cro::field<unsigned>(actor,324)=third;
    MotionStore result = {actors,actor,index,count};
    return result;
}

// CRO file offset 0x4e24.
extern "C" __value_in_regs AutoChecksumCursor battle_read_odd_checksum_byte(const unsigned char *cursor, unsigned length, unsigned checksum, unsigned paired_checksum)
{
    if(length & 1) checksum=*++cursor;
    AutoChecksumCursor result = {cursor,length,checksum,paired_checksum};
    return result;
}

// CRO file offset 0xe052c.
extern "C" __value_in_regs CandidateScoreScan battle_update_candidate_score_scan(const void *controller, unsigned count, unsigned index, const unsigned char *entry, unsigned &lowest, unsigned char *candidates)
{
    if (cro::field<unsigned char>(entry,80) == 0) {
        unsigned score=cro::field<unsigned>(entry,84);
        if (count == 0 || score < lowest) {
            lowest=score;
            count=1;
            candidates[0]=index;
        } else if (score == lowest) {
            candidates[count++]=index;
        }
    }
    CandidateScoreScan result = {controller,count,index,entry};
    return result;
}

// CRO file offset 0xe0440.
extern "C" __value_in_regs CandidatePriorityAppend battle_append_second_priority_candidate(const void *controller, unsigned char *candidates, unsigned kind, unsigned state, unsigned count)
{
    if (state==2) candidates[count]=kind;
    CandidatePriorityAppend result = {controller,candidates,kind,state};
    return result;
}

// CRO file offset 0xc040.
extern "C" __value_in_regs SceneCommandLookup battle_scan_paired_scene_commands(const unsigned *table, unsigned index, unsigned command, unsigned scaled)
{
    if(cro::field<unsigned char>(table,scaled*4)!=command &&
       cro::field<unsigned char>(table,scaled*4+12)!=command) index+=2;
    SceneCommandLookup result = {table,index,command,scaled};
    return result;
}

// CRO file offset 0x2290.
extern "C" __value_in_regs HandlerSearch battle_scan_handler_command(const unsigned *table, unsigned command, unsigned char *enabled, unsigned index)
{
    if(cro::field<unsigned char>(table,index*28)!=command) ++index;
    HandlerSearch result = {table,command,enabled,index};
    return result;
}

// CRO file offset 0x6537c.
extern "C" __value_in_regs PeerTransferScan battle_scan_transfer_slot(unsigned id, unsigned index, const void *base, const unsigned char *record)
{
    if (record[6012] != id) ++index;
    PeerTransferScan result = {id,index,base,record};
    return result;
}

// CRO file offset 0x84d2c.
extern "C" __value_in_regs RankFailureMessage battle_read_rank_failure_message(void *manager, unsigned random, unsigned, unsigned slot)
{
    RankFailureMessage result = {manager,random,random+207,slot};
    return result;
}

// CRO file offset 0x7a520.
extern "C" __value_in_regs TextVertexColor battle_merge_text_vertex_color_byte(unsigned channel, unsigned reversed, unsigned packed)
{
    TextVertexColor result = {channel,reversed | (channel << 8),packed};
    return result;
}
