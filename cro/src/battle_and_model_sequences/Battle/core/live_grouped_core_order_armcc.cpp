#include <stdint.h>
struct AnimationIdGroup {unsigned first,second,third,fourth;};
struct CoreValues {unsigned first,second,third,fourth;};
struct EffectRecord {unsigned char before[6];unsigned char selected;};
__global_reg(1) unsigned record_index;
__global_reg(2) unsigned char *record_base;
__global_reg(3) unsigned record_count;
__global_reg(4) unsigned record_kind;
__global_reg(5) unsigned *record_scratch;
__global_reg(6) unsigned animation_second;
__global_reg(7) unsigned animation_third;
__global_reg(8) unsigned animation_fourth;

// CRO file offset 0x49260. Store the selected effect byte in the matching record.
extern "C" __value_in_regs CoreValues battle_effect_selection_byte_0(unsigned first,unsigned second,EffectRecord *record,unsigned fourth,unsigned retained_input,unsigned effect)
{
    const unsigned value=effect;
    __schedule_barrier();
    const unsigned retained=retained_input;
    record->selected=value;
    *record_scratch=retained;
    CoreValues values={first,second,reinterpret_cast<unsigned>(record),fourth};return values;
}

// CRO file offset 0x2b1c8. Clear the byte at the selected packed-record index.
extern "C" __value_in_regs CoreValues battle_record_byte_clear_input_11(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned clear_byte)
{
    const unsigned held=clear_byte;
    __schedule_barrier();
    unsigned char *address=reinterpret_cast<unsigned char*>(record_index+reinterpret_cast<unsigned>(record_base));
    *address=clear_byte;
    *record_scratch=held;
    __schedule_barrier();
    CoreValues values={first,second,third,fourth};return values;
}

// CRO file offset 0xb0e08. Copy the four adjacent animation identifiers.
extern "C" __value_in_regs CoreValues battle_animation_id_group_transfer_0(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned retained_input,AnimationIdGroup *destination)
{
    AnimationIdGroup *group=destination;
    __schedule_barrier();
    const unsigned retained=retained_input;
    AnimationIdGroup fields={first,animation_second,animation_third,animation_fourth};
    *group=fields;
    *record_scratch=retained;
    CoreValues values={first,second,third,fourth};return values;
}
