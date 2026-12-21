typedef unsigned char Byte;
struct QueryCommandQueue {
    unsigned cursor;
    unsigned short ids[96];
    int values[96];
    int upper[96];
    int lower[96];
    Byte formats[96];
};
struct QueryFormatSlot {Byte padding[1348];volatile Byte format;};
struct QueryValueSlot {Byte reserved[196];int value;Byte gap_200[380];int upper;Byte gap_584[380];int lower;};
extern "C" QueryCommandQueue cro_address_Battle_080c80,cro_address_Battle_081050;
extern "C" void cro_target_Battle_report_000188(unsigned,unsigned,unsigned,unsigned);
static __forceinline void report_invalid_query(){cro_target_Battle_report_000188(0,0,0,0);}
struct QueryIdSlot {unsigned reserved;unsigned short id;};
static __forceinline int find_query_command(const QueryCommandQueue *queue,unsigned id)
{
    unsigned index=queue->cursor;
    while(index<96){
        unsigned existing=queue->ids[index];
        if(!existing)break;
        if(existing==id)return index;
        ++index;
    }
    report_invalid_query();return -1;
}

static __forceinline unsigned update_query_value(QueryCommandQueue *queue,unsigned id,unsigned value)
{
    int index=find_query_command(queue,id);
    if(index<0)return 0;
    QueryFormatSlot *format=reinterpret_cast<QueryFormatSlot *>(reinterpret_cast<Byte *>(queue)+index);
    unsigned state=format->format;
    if(state==0||state==1){
        queue->ids[index]=id;
        queue->values[index]=value;
        if(format->format==1)format->format=2;
        return 1;
    }
    if(state==4||state==3)report_invalid_query();
    return 0;
}

static __forceinline void scale_query_value(QueryCommandQueue *queue,unsigned id,int multiplier)
{
    int index=find_query_command(queue,id);
    if(index<0)return;
    QueryFormatSlot *format=reinterpret_cast<QueryFormatSlot *>(reinterpret_cast<Byte *>(queue)+index);
    if(format->format!=3){report_invalid_query();return;}
    QueryValueSlot *slot=reinterpret_cast<QueryValueSlot *>(reinterpret_cast<Byte *>(queue)+4*index);
    long long product=static_cast<long long>(slot->value)*multiplier;
    __schedule_barrier();
    int scaled=static_cast<int>((product+2048)>>12);
    int upper=slot->upper;
    if(upper||slot->lower){
        int lower=slot->lower;
        if(lower>scaled)scaled=lower;
        if(upper<scaled)scaled=upper;
    }
    slot->value=scaled;
}

extern "C" unsigned battle_update_registered_query(unsigned id,unsigned value)
{
    if(id!=0&&id!=1)return update_query_value(&cro_address_Battle_080c80,id,value);
    report_invalid_query();__nop();__nop();
    return update_query_value(&cro_address_Battle_080c80,id,value);
}

extern "C" void battle_scale_registered_query(unsigned id,int multiplier)
{
    if(id!=0&&id!=1){scale_query_value(&cro_address_Battle_081050,id,multiplier);return;}
    report_invalid_query();__nop();__nop();
    scale_query_value(&cro_address_Battle_081050,id,multiplier);
}

extern "C" unsigned battle_commit_query_slot(QueryValueSlot *values,QueryIdSlot *ids,QueryFormatSlot *format,unsigned id,int value)
{
    ids->id=id;
    values->value=value;
    if(format->format==1)format->format=2;
    return 1;
}

extern "C" void battle_clamp_query_slot_value_volatile(int scaled,volatile QueryValueSlot *slot)
{
    int upper=slot->upper;
    if(upper||slot->lower){
        int lower=slot->lower;
        scaled=lower>scaled?lower:scaled;
        scaled=upper<scaled?upper:scaled;
    }
    slot->value=scaled;
}
