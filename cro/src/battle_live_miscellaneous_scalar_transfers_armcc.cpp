#include <stdint.h>
struct ScalarWords {unsigned first,second,third,fourth;};
struct ModelRecord {unsigned char before[616];unsigned char source;};
struct ModelMoveId {unsigned char before[102];unsigned short id;};
__global_reg(1) ModelRecord *model_record;
__global_reg(2) ModelMoveId *move_record;
__global_reg(3) unsigned saved_count;
__global_reg(4) unsigned saved_kind;
__global_reg(5) unsigned saved_slot;
__global_reg(6) unsigned saved_index;
__global_reg(7) unsigned *saved_output;
__global_reg(8) unsigned saved_status;

// CRO file offset 0x39b04. Read the homed source byte for the model record.
extern "C" __value_in_regs ScalarWords battle_live_model_source_home_8(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned preceding0,unsigned preceding1,unsigned preceding2,unsigned preceding3,unsigned preceding4,unsigned preceding5,unsigned preceding6,unsigned preceding7,unsigned source)
{
    const unsigned value=source;
    __schedule_barrier();
    model_record->source=value;
    ScalarWords values={first,second,third,fourth};return values;
}

// CRO file offset 0x39b64. Subtract the model move resource bank base.
extern "C" __value_in_regs ScalarWords battle_live_model_move_bank_10(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload)
{
    const unsigned id=static_cast<volatile ModelMoveId*>(move_record)->id;
    *saved_output=second;
    const unsigned bank=id-512;
    __schedule_barrier();
    ScalarWords values={first,bank,third,fourth};return values;
}

// CRO file offset 0x9b6f8. Materialize the selected animation record identifier.
extern "C" __value_in_regs ScalarWords battle_live_animation_secondary_0(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload)
{
    const unsigned animation_id=115;
    saved_output[1]=animation_id;
    ScalarWords values={first,second,third,fourth};return values;
}

// CRO file offset 0xb0a80. Materialize the selected animation record identifier.
extern "C" __value_in_regs ScalarWords battle_live_animation_first_1(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload)
{
    const unsigned retained=payload;
    __schedule_barrier();
    const unsigned animation_id=53;
    saved_output[1]=animation_id;
    saved_output[0]=retained;
    ScalarWords values={first,second,third,fourth};return values;
}
