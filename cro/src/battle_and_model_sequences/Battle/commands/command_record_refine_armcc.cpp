typedef unsigned char Byte;
typedef unsigned short Half;

struct EventQueue {
    unsigned cursor;
    Half ids[96];
    unsigned values[96];
    unsigned auxiliary[96];
    unsigned secondary[96];
    Byte formats[96];
};
extern "C" EventQueue cro_address_Battle_085a04,cro_address_Battle_085b64,cro_address_Battle_086338;
extern "C" void cro_target_Battle_assert_000188(unsigned,unsigned,unsigned,unsigned);
static __forceinline void report_invalid_event()
{
    cro_target_Battle_assert_000188(0,0,0,0);
}
template<unsigned Format>
static __forceinline void store_event_argument(EventQueue *queue,unsigned id,unsigned value)
{
    unsigned zero=0;
    unsigned index=queue->cursor;
    if(index<96) {
        do {
            unsigned existing=queue->ids[index];
            if(!existing)break;
            if(existing==id) {
                report_invalid_event();
                break;
            }
            ++index;
        }while(index<96);
    }
    if(index>=96) {
        report_invalid_event();
        index=zero;
    }
    volatile EventQueue *slots=queue;
    slots->ids[index]=id;
    slots->values[index]=value;
    slots->secondary[index]=zero;
    slots->auxiliary[index]=zero;
    slots->formats[index]=Format;
}
template<unsigned Format>
static __forceinline void insert_event_argument_split(EventQueue *queue,unsigned id,unsigned value)
{
    if(id!=0 && id!=1) {
        store_event_argument<Format>(queue,id,value);
        return;
    }
    report_invalid_event();
    __nop();
    __nop();
    store_event_argument<Format>(queue,id,value);
}
// CRO file offset 0x8593c.
extern "C" void battle_insert_event_zero_split(unsigned id,unsigned value)
{
    insert_event_argument_split<0>(&cro_address_Battle_085a04,id,value);
}
// CRO file offset 0x85a98.
extern "C" void battle_insert_event_one_split(unsigned id,unsigned value)
{
    insert_event_argument_split<1>(&cro_address_Battle_085b64,id,value);
}
// CRO file offset 0x8626c.
extern "C" void battle_insert_event_four_split(unsigned id,unsigned value)
{
    insert_event_argument_split<4>(&cro_address_Battle_086338,id,value);
}


struct MoveSlot { Half flags; Half id; Half other[5]; };
struct MoveOwner { Byte padding[512]; MoveSlot moves[4]; Byte count; };

// CRO file offset 0x91068.
extern "C" unsigned battle_read_participant_move_index_first(const MoveOwner *participant,unsigned slot)
{
    unsigned index=slot;
    __schedule_barrier();
    unsigned count=participant->count;
    __schedule_barrier();
    if(count<=index)cro_target_Battle_assert_000188(0,0,0,0);
    return participant->moves[index].id;
}

struct PackedCommand { unsigned fields; unsigned payload; };
// CRO file offset 0x5ee8c.
extern "C" void battle_initialize_group_command(PackedCommand *header,unsigned group,unsigned slot)
{
    unsigned slot_bits=slot<<3;
    __schedule_barrier();
    unsigned fields=slot_bits&248;
    unsigned group_bits=group<<8;
    __schedule_barrier();
    fields&=~0x3f00u;
    unsigned payload=0;
    group_bits&=0x3f00;
    fields|=3;
    fields|=group_bits;
    header->fields=fields;
    header->payload=payload;
}
// CRO file offset 0x6493c.
extern "C" void battle_initialize_action_command(PackedCommand *header,unsigned slot,unsigned action,unsigned group)
{
    unsigned slot_bits=slot<<3;
    __schedule_barrier();
    unsigned fields=slot_bits&248;
    fields&=~0x3f00u;
    unsigned group_bits=group<<8;
    fields|=4;
    group_bits&=0x3f00;
    unsigned payload=0;
    fields|=group_bits;
    unsigned action_bits=action<<14;
    fields&=~0xfc000u;
    action_bits&=0xfc000;
    fields|=action_bits;
    header->payload=payload;
    header->fields=fields;
}


extern "C" void cro_target_Battle_resumefourevent_086280();
// CRO file offset 0x86324.
extern "C" void battle_resume_four_event_scan()
{
    return cro_target_Battle_resumefourevent_086280();
}

extern "C" EventQueue cro_address_Battle_082e78;
static __forceinline void store_command_scale(EventQueue *queue,unsigned id,unsigned value,int lower,int upper)
{
    unsigned index=queue->cursor;
    if(index<96) {
        do {
            unsigned existing=queue->ids[index];
            if(!existing)break;
            if(existing==id){report_invalid_event();break;}
            ++index;
        }while(index<96);
    }
    if(index>=96){report_invalid_event();index=0;}
    queue->ids[index]=id;
    queue->values[index]=value;
    queue->auxiliary[index]=upper;
    queue->secondary[index]=lower;
    queue->formats[index]=3;
}
// CRO file offset 0x82da8.
extern "C" void battle_define_command_scale_split(unsigned id,unsigned value,int lower,int upper)
{
    if(id!=0&&id!=1) {
        store_command_scale(&cro_address_Battle_082e78,id,value,lower,upper);
        return;
    }
    report_invalid_event();
    __nop();
    __nop();
    store_command_scale(&cro_address_Battle_082e78,id,value,lower,upper);
}
extern "C" void cro_target_Battle_resumescale_082dc4();
// CRO file offset 0x82e64.
extern "C" void battle_resume_command_scale()
{
    return cro_target_Battle_resumescale_082dc4();
}


struct SceneSlot;
struct SceneSlotMethods { unsigned padding[90]; unsigned (*map_slot)(SceneSlot *,unsigned); };
struct SceneSlot {
    const SceneSlotMethods *methods;
    Byte padding[212];
    void *context;
    Byte gap[368];
    int transition_phase;
};
extern "C" unsigned cro_target_Battle_pollanimationfinish_03eca0(void *);
extern "C" unsigned cro_target_Battle_pollanimationstart_03ec70(void *);
extern "C" unsigned cro_target_Battle_soundpending_076440(SceneSlot *,unsigned,int);
extern "C" void cro_target_Battle_updateviewposition_0763d8(void *,unsigned);
extern "C" void cro_target_Battle_playscenecue_07b6e0(SceneSlot *,unsigned,unsigned,int);
// CRO file offset 0x8edc4.
extern "C" unsigned battle_poll_scene_slot_transition_join(SceneSlot *scene,unsigned slot)
{
    int phase=scene->transition_phase;
    unsigned selected=slot;
    __schedule_barrier();
    if(phase==255)return 1;
    unsigned cue=0xc025b;
    if(phase==100) {
        if(cro_target_Battle_pollanimationfinish_03eca0(scene->context)) {
            scene->transition_phase=0;
            unsigned target=scene->methods->map_slot(scene,selected);
            cro_target_Battle_updateviewposition_0763d8(scene->context,target);
            cro_target_Battle_playscenecue_07b6e0(scene,cue,0,-1);
        }
    }else if(cro_target_Battle_soundpending_076440(scene,cue,-1)) {
        return cro_target_Battle_pollanimationstart_03ec70(scene->context);
    }
    return 0;
}


struct MessageReadBuffer {
    unsigned limit;
    volatile unsigned position;
    Byte bytes[0x1770];
};
extern "C" unsigned battle_swap_half_pair(unsigned);

extern "C" unsigned long long battle_read_halfword_and_cursor(unsigned,const __packed Half *);
extern "C" unsigned long long battle_swap_word_and_cursor(unsigned,unsigned,unsigned);
extern "C" unsigned battle_merge_word_and_byte(unsigned,unsigned,unsigned);
// CRO file offset 0x648ec.
extern "C" unsigned battle_read_message_halfword_accessors(MessageReadBuffer *input)
{
    if(input->position>=input->limit-1)report_invalid_event();
    unsigned position=input->position;
    const __packed Half *address=reinterpret_cast<const __packed Half *>(input->bytes+position);
    unsigned long long result=battle_read_halfword_and_cursor(position,address);
    input->position=static_cast<unsigned>(result>>32);
    return battle_swap_half_pair(static_cast<unsigned>(result));
}
// CRO file offset 0x6488c.
extern "C" unsigned battle_read_message_word_accessors(MessageReadBuffer *input)
{
    if(input->position>=input->limit-3)report_invalid_event();
    unsigned position=input->position;
    unsigned last=input->bytes[position+3];
    unsigned word=*reinterpret_cast<const __packed unsigned *>(input->bytes+position);
    unsigned next=position+4;
    input->position=next;
    unsigned long long result=battle_swap_word_and_cursor(next,last,word);
    return static_cast<unsigned>(result);
}

struct ActionEntry {
    ActionEntry *previous;
    ActionEntry *next;
    Byte gap[16];
    unsigned flags;
    unsigned remaining[8];
};
struct ActionQueue { unsigned used; ActionEntry *first; };
extern "C" ActionQueue cro_address_Battle_0601a0;
extern "C" ActionEntry *cro_address_Battle_0601a4[211];

extern "C" unsigned battle_action_is_head(const ActionEntry *,const ActionEntry *);
extern "C" unsigned battle_action_head_matches(ActionEntry *entry)
{
    return battle_action_is_head(entry,cro_address_Battle_0601a0.first);
}
