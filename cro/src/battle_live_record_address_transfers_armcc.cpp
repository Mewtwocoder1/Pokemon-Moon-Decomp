#include <stdint.h>
struct RecordWords {unsigned first,second,third,fourth;};
struct RecordVector {float x,y;};
struct RecordTriplet {float x,y,z;};
__global_reg(1) unsigned char *record_owner;
__global_reg(2) unsigned saved_record_index;
__global_reg(3) unsigned saved_record_count;
__global_reg(4) unsigned saved_record_flags;
__global_reg(5) unsigned saved_record_type;
__global_reg(6) unsigned char *record_view;
__global_reg(7) unsigned char *record_table;
__global_reg(8) unsigned saved_record_state;

// CRO file offset 0x26e94. Address of the participant slot.
extern "C" __value_in_regs RecordWords battle_record_participant_slot_2(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload,float x,float y,float z)
{
    unsigned* address=reinterpret_cast<unsigned*>(record_owner+second*16);
    address[first]=payload;
    RecordWords values={first,second,third,fourth};
    return values;
}

// CRO file offset 0x417dc. Address of the scene validity.
extern "C" __value_in_regs RecordWords battle_record_scene_validity_0(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload,float x,float y,float z)
{
    unsigned char* address=reinterpret_cast<unsigned char*>(record_owner+57);
    __schedule_barrier();
    saved_record_state=*address;
    RecordWords values={first,second,third,fourth};
    return values;
}

// CRO file offset 0x4807c. Address of the effect slot.
extern "C" __value_in_regs RecordWords battle_record_effect_slot_0(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload,float x,float y,float z)
{
    unsigned* address=reinterpret_cast<unsigned*>(record_table+first*4);
    __schedule_barrier();
    *reinterpret_cast<unsigned*>(record_table)=reinterpret_cast<unsigned>(address);
    RecordWords values={first,second,third,fourth};
    return values;
}

// CRO file offset 0x8bcb4. Address of the animation vector source.
extern "C" __value_in_regs RecordWords battle_record_animation_vector_source_0(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload,float x,float y,float z)
{
    RecordVector* address=reinterpret_cast<RecordVector*>(reinterpret_cast<unsigned char*>(fourth)+612);
    __schedule_barrier();
    RecordVector vector=*address;
    *reinterpret_cast<RecordVector*>(fourth+604)=vector;
    RecordWords values={first,second,third,fourth};
    return values;
}

// CRO file offset 0x8bcc4. Address of the last animation vector source.
extern "C" __value_in_regs RecordWords battle_record_animation_vector_last_source_0(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload,float x,float y,float z)
{
    RecordVector* address=reinterpret_cast<RecordVector*>(reinterpret_cast<unsigned char*>(third)+132);
    __schedule_barrier();
    RecordVector vector=*address;
    *reinterpret_cast<RecordVector*>(third+124)=vector;
    RecordWords values={first,second,third,fourth};
    return values;
}

// CRO file offset 0x36408. Address of the view triplet.
extern "C" __value_in_regs RecordWords battle_record_view_triplet_10(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload,float x,float y,float z)
{
    RecordTriplet* address=reinterpret_cast<RecordTriplet*>(record_view+84);
    const unsigned retained=payload;
    __schedule_barrier();
    *reinterpret_cast<unsigned*>(record_table)=retained;
    __schedule_barrier();
    RecordTriplet vector={x,y,z};
    *address=vector;
    __schedule_barrier();
    RecordWords values={first,second,payload,fourth};
    return values;
}

// CRO file offset 0x3658c. Address of the view vector.
extern "C" __value_in_regs RecordWords battle_record_view_vector_10(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload,float x,float y,float z)
{
    RecordVector* address=reinterpret_cast<RecordVector*>(record_view+88);
    const unsigned retained=payload;
    __schedule_barrier();
    *reinterpret_cast<unsigned*>(record_table)=retained;
    __schedule_barrier();
    RecordVector vector={x,y};
    *address=vector;
    __schedule_barrier();
    RecordWords values={first,second,payload,fourth};
    return values;
}
