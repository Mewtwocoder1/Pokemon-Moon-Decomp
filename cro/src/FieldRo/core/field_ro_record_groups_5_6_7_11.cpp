#ifdef NON_MATCHING
// Adjacent words transferred as a group. Each offset marks the first
// occurrence of a layout. The surrounding caller supplies the live words.
#include <stdint.h>
__global_reg(2) uintptr_t retained_5;
__global_reg(3) uintptr_t retained_6;
__global_reg(4) uintptr_t retained_7;
__global_reg(8) uintptr_t retained_11;
namespace {
struct Words2 { uintptr_t first, second; };
struct Words3 { uintptr_t first, second, third; };
struct Words4 { uintptr_t first, second, third, fourth; };
struct StackRecord { uintptr_t words[4]; };
}

// File 0x002c6c, text +0x002aec.
extern "C" void field_ro_store_words_at_002c6c(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = input_0;
    record[1] = input_2;
}

// File 0x002ce8, text +0x002b68.
extern "C" __value_in_regs Words3 field_ro_load_words_at_002ce8(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    Words3 result = {input_0, record[0], record[1]};
    return result;
}

// File 0x002ff8, text +0x002e78.
extern "C" __value_in_regs Words2 field_ro_load_words_at_002ff8(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_2);
    retained_6 = record[1];
    Words2 result = {input_0, record[0]};
    return result;
}

// File 0x003478, text +0x0032f8.
extern "C" void field_ro_store_words_at_003478(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_1;
    record[1] = retained_11;
}

// File 0x003ab4, text +0x003934.
extern "C" __value_in_regs Words2 field_ro_load_words_at_003ab4(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_2);
    retained_5 = record[1];
    Words2 result = {input_0, record[0]};
    return result;
}

// File 0x00533c, text +0x0051bc.
extern "C" void field_ro_store_words_at_00533c(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_7);
    record[0] = input_1;
    record[1] = input_2;
}

// File 0x006fd0, text +0x006e50.
extern "C" __value_in_regs Words3 field_ro_load_words_at_006fd0(uintptr_t, uintptr_t, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_2);
    Words3 result = {record[0], record[1], record[2]};
    return result;
}

// File 0x006fd4, text +0x006e54.
extern "C" void field_ro_store_words_at_006fd4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = input_0;
    record[1] = input_1;
    record[2] = input_2;
}

// File 0x007ab0, text +0x007930.
extern "C" void field_ro_store_words_at_007ab0(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = input_0;
    record[1] = retained_5;
}

// File 0x007d38, text +0x007bb8.
extern "C" __value_in_regs Words3 field_ro_load_words_at_007d38(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    Words3 result = {input_0, record[0], record[1]};
    return result;
}

// File 0x008374, text +0x0081f4.
extern "C" void field_ro_store_words_at_008374(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_1;
    record[1] = input_2;
}

// File 0x0083f0, text +0x008270.
extern "C" __value_in_regs Words3 field_ro_load_words_at_0083f0(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_2);
    Words3 result = {record[0], input_1, record[1]};
    return result;
}

// File 0x00a6d8, text +0x00a558.
extern "C" uintptr_t field_ro_load_words_at_00a6d8(uintptr_t, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    retained_5 = record[1];
    return record[0];
}

// File 0x00a830, text +0x00a6b0.
extern "C" __value_in_regs Words2 field_ro_load_words_at_00a830(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    retained_5 = record[1];
    Words2 result = {input_0, record[0]};
    return result;
}

// File 0x00b6c0, text +0x00b540.
extern "C" void field_ro_load_words_at_00b6c0(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    retained_5 = record[0];
    retained_7 = record[1];
}

// File 0x00b6e4, text +0x00b564.
extern "C" __value_in_regs Words3 field_ro_load_words_at_00b6e4(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    Words3 result = {record[0], input_1, record[1]};
    return result;
}

// File 0x00b7dc, text +0x00b65c.
extern "C" void field_ro_store_words_at_00b7dc(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = input_2;
    record[1] = retained_5;
}

// File 0x00bd54, text +0x00bbd4.
extern "C" __value_in_regs Words4 field_ro_load_words_at_00bd54(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    Words4 result = {input_0, record[0], input_2, record[1]};
    return result;
}

// File 0x00c270, text +0x00c0f0.
extern "C" void field_ro_store_words_at_00c270(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_0;
    record[1] = retained_7;
}

// File 0x00c590, text +0x00c410.
extern "C" void field_ro_load_words_at_00c590(uintptr_t, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    retained_5 = record[0];
    retained_6 = record[1];
}

// File 0x00c8ec, text +0x00c76c.
extern "C" __value_in_regs Words4 field_ro_load_words_at_00c8ec(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    Words4 result = {input_0, record[0], record[1], record[2]};
    return result;
}

// File 0x00daf0, text +0x00d970.
extern "C" __value_in_regs Words3 field_ro_load_words_at_00daf0(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    retained_5 = record[1];
    Words3 result = {input_0, input_1, record[0]};
    return result;
}

// File 0x00dd50, text +0x00dbd0.
extern "C" uintptr_t field_ro_load_words_at_00dd50()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_7);
    retained_7 = record[1];
    return record[0];
}

// File 0x00ec98, text +0x00eb18.
extern "C" void field_ro_store_words_at_00ec98(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_1;
    record[1] = retained_7;
}

// File 0x00f288, text +0x00f108.
extern "C" void field_ro_load_words_at_00f288(uintptr_t, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    retained_5 = record[0];
    retained_7 = record[1];
}

// File 0x00f370, text +0x00f1f0.
extern "C" void field_ro_load_words_at_00f370()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_5);
    retained_5 = record[0];
    retained_6 = record[1];
}

// File 0x00f380, text +0x00f200.
extern "C" void field_ro_store_words_at_00f380(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = retained_5;
    record[1] = retained_6;
}

// File 0x00f434, text +0x00f2b4.
extern "C" uintptr_t field_ro_load_words_at_00f434(uintptr_t, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    retained_6 = record[1];
    return record[0];
}

// File 0x00f6ec, text +0x00f56c.
extern "C" __value_in_regs Words4 field_ro_load_words_at_00f6ec(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    Words4 result = {input_0, record[0], record[1], record[2]};
    return result;
}

// File 0x00f6f8, text +0x00f578.
extern "C" void field_ro_store_words_at_00f6f8(uintptr_t, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_5);
    record[0] = input_1;
    record[1] = input_2;
    record[2] = input_3;
}

// File 0x011310, text +0x011190.
extern "C" __value_in_regs Words3 field_ro_load_words_at_011310(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t, StackRecord frame)
{
    Words3 result = {input_0, frame.words[0], frame.words[1]};
    return result;
}

// File 0x012918, text +0x012798.
extern "C" __value_in_regs Words3 field_ro_load_words_at_012918(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_2);
    retained_5 = record[1];
    Words3 result = {input_0, input_1, record[0]};
    return result;
}

// File 0x014438, text +0x0142b8.
extern "C" __value_in_regs Words3 field_ro_load_words_at_014438(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_2);
    retained_7 = record[1];
    Words3 result = {input_0, input_1, record[0]};
    return result;
}

// File 0x015308, text +0x015188.
extern "C" __value_in_regs Words2 field_ro_load_words_at_015308(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    retained_6 = record[1];
    Words2 result = {input_0, record[0]};
    return result;
}

// File 0x016bf4, text +0x016a74.
extern "C" void field_ro_store_words_at_016bf4(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = retained_6;
    record[1] = retained_11;
}

// File 0x016d60, text +0x016be0.
extern "C" void field_ro_store_words_at_016d60(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_0;
    record[1] = retained_6;
}

// File 0x0171c4, text +0x017044.
extern "C" void field_ro_store_words_at_0171c4(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = input_0;
    record[1] = retained_6;
}

// File 0x017680, text +0x017500.
extern "C" void field_ro_store_words_at_017680(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_6);
    record[0] = input_0;
    record[1] = input_3;
}

// File 0x0192e4, text +0x019164.
extern "C" __value_in_regs Words4 field_ro_load_words_at_0192e4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    retained_5 = record[1];
    Words4 result = {input_0, input_1, input_2, record[0]};
    return result;
}

// File 0x01c380, text +0x01c200.
extern "C" void field_ro_store_words_at_01c380(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = input_0;
    record[1] = retained_7;
}

// File 0x01c9c4, text +0x01c844.
extern "C" void field_ro_store_words_at_01c9c4(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_1;
    record[1] = retained_5;
}

// File 0x01d530, text +0x01d3b0.
extern "C" __value_in_regs Words4 field_ro_load_words_at_01d530(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_11);
    Words4 result = {input_0, record[0], record[1], record[2]};
    return result;
}

// File 0x01d540, text +0x01d3c0.
extern "C" void field_ro_store_words_at_01d540(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_1;
    record[1] = input_2;
    record[2] = input_3;
}

// File 0x01d6c4, text +0x01d544.
extern "C" __value_in_regs Words3 field_ro_load_words_at_01d6c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_3);
    Words3 result = {record[0], record[1], record[2]};
    return result;
}

// File 0x01d748, text +0x01d5c8.
extern "C" void field_ro_store_words_at_01d748(uintptr_t, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = input_1;
    record[1] = input_2;
}

// File 0x01e46c, text +0x01e2ec.
extern "C" __value_in_regs Words3 field_ro_load_words_at_01e46c(uintptr_t, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_7);
    Words3 result = {record[0], input_1, record[1]};
    return result;
}

// File 0x01e47c, text +0x01e2fc.
extern "C" void field_ro_store_words_at_01e47c(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = input_0;
    record[1] = input_2;
    record[2] = retained_6;
}

// File 0x01e870, text +0x01e6f0.
extern "C" void field_ro_store_words_at_01e870(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_11);
    record[0] = input_2;
    record[1] = input_3;
    record[2] = retained_7;
}

// File 0x01ee64, text +0x01ece4.
extern "C" __value_in_regs Words4 field_ro_load_words_at_01ee64(uintptr_t, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    Words4 result = {record[0], input_1, record[1], record[2]};
    return result;
}

// File 0x021570, text +0x0213f0.
extern "C" __value_in_regs Words4 field_ro_load_words_at_021570()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_6);
    Words4 result = {record[0], record[1], record[2], record[3]};
    return result;
}

// File 0x0232c0, text +0x023140.
extern "C" void field_ro_store_words_at_0232c0(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = input_0;
    record[1] = retained_11;
}

// File 0x0257ec, text +0x02566c.
extern "C" void field_ro_store_words_at_0257ec(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = input_0;
    record[1] = retained_5;
}

// File 0x025b18, text +0x025998.
extern "C" __value_in_regs Words3 field_ro_load_words_at_025b18(uintptr_t, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_5);
    Words3 result = {record[0], input_1, record[1]};
    return result;
}

// File 0x0260d0, text +0x025f50.
extern "C" __value_in_regs Words3 field_ro_load_words_at_0260d0(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_6);
    Words3 result = {input_0, record[0], record[1]};
    return result;
}

// File 0x027c6c, text +0x027aec.
extern "C" void field_ro_store_words_at_027c6c(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_1;
    record[1] = retained_7;
}

// File 0x02ba6c, text +0x02b8ec.
extern "C" __value_in_regs Words4 field_ro_load_words_at_02ba6c(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    Words4 result = {record[0], record[1], record[2], record[3]};
    return result;
}

// File 0x02bc40, text +0x02bac0.
extern "C" void field_ro_store_words_at_02bc40(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_5);
    record[0] = input_0;
    record[1] = input_1;
    record[2] = input_2;
    record[3] = input_3;
}

// File 0x02c778, text +0x02c5f8.
extern "C" __value_in_regs Words4 field_ro_load_words_at_02c778()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_5);
    Words4 result = {record[0], record[1], record[2], record[3]};
    return result;
}

// File 0x02dc60, text +0x02dae0.
extern "C" __value_in_regs Words4 field_ro_load_words_at_02dc60(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord frame)
{
    Words4 result = {frame.words[0], frame.words[1], frame.words[2], frame.words[3]};
    return result;
}

// File 0x02efb4, text +0x02ee34.
extern "C" __value_in_regs Words3 field_ro_load_words_at_02efb4(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_5);
    Words3 result = {input_0, record[0], record[1]};
    return result;
}

// File 0x030208, text +0x030088.
extern "C" void field_ro_store_words_at_030208(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_1;
    record[1] = input_3;
}

// File 0x03103c, text +0x030ebc.
extern "C" __value_in_regs Words3 field_ro_load_words_at_03103c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_2);
    Words3 result = {input_0, record[0], record[1]};
    return result;
}

// File 0x03115c, text +0x030fdc.
extern "C" __value_in_regs Words4 field_ro_load_words_at_03115c(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    Words4 result = {record[0], input_1, record[1], record[2]};
    return result;
}

// File 0x031168, text +0x030fe8.
extern "C" void field_ro_store_words_at_031168(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_5);
    record[0] = input_0;
    record[1] = input_2;
    record[2] = input_3;
}

// File 0x033798, text +0x033618.
extern "C" __value_in_regs Words3 field_ro_load_words_at_033798(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    Words3 result = {record[0], record[1], record[2]};
    return result;
}

// File 0x036568, text +0x0363e8.
extern "C" void field_ro_store_words_at_036568(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_0;
    record[1] = retained_5;
}

// File 0x037624, text +0x0374a4.
extern "C" void field_ro_store_words_at_037624(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_5);
    record[0] = input_0;
    record[1] = retained_7;
}

// File 0x038884, text +0x038704.
extern "C" void field_ro_store_words_at_038884(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = input_2;
    record[1] = retained_5;
}

// File 0x03bfcc, text +0x03be4c.
extern "C" void field_ro_store_words_at_03bfcc(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_5);
    record[0] = input_1;
    record[1] = input_2;
}

// File 0x03fff4, text +0x03fe74.
extern "C" void field_ro_store_words_at_03fff4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_7);
    record[0] = input_0;
    record[1] = input_1;
    record[2] = input_2;
    record[3] = input_3;
}

// File 0x0439ec, text +0x04386c.
extern "C" __value_in_regs Words4 field_ro_load_words_at_0439ec(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    Words4 result = {input_0, record[0], input_2, record[1]};
    return result;
}

// File 0x0439fc, text +0x04387c.
extern "C" void field_ro_store_words_at_0439fc(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_5);
    record[0] = input_1;
    record[1] = input_3;
}

// File 0x043b18, text +0x043998.
extern "C" __value_in_regs Words4 field_ro_load_words_at_043b18(uintptr_t, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_3);
    Words4 result = {record[0], input_1, input_2, record[1]};
    return result;
}

// File 0x04fb0c, text +0x04f98c.
extern "C" void field_ro_load_words_at_04fb0c()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_5);
    retained_5 = record[0];
    retained_7 = record[1];
}

// File 0x04fb40, text +0x04f9c0.
extern "C" void field_ro_store_words_at_04fb40(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = input_0;
    record[1] = input_2;
}

// File 0x050538, text +0x0503b8.
extern "C" void field_ro_store_words_at_050538(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_5);
    record[0] = input_0;
    record[1] = input_1;
    record[2] = input_2;
}

// File 0x051bd0, text +0x051a50.
extern "C" void field_ro_store_words_at_051bd0(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_6);
    record[0] = input_1;
    record[1] = input_2;
}

// File 0x0528c8, text +0x052748.
extern "C" __value_in_regs Words4 field_ro_load_words_at_0528c8(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_5);
    Words4 result = {input_0, record[0], record[1], record[2]};
    return result;
}

// File 0x053018, text +0x052e98.
extern "C" void field_ro_store_words_at_053018(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = input_0;
    record[1] = retained_7;
    record[2] = retained_11;
}

// File 0x055688, text +0x055508.
extern "C" __value_in_regs Words2 field_ro_load_words_at_055688(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    retained_7 = record[1];
    Words2 result = {input_0, record[0]};
    return result;
}

// File 0x058588, text +0x058408.
extern "C" void field_ro_store_words_at_058588(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_6);
    record[0] = input_1;
    record[1] = input_3;
}

// File 0x05c598, text +0x05c418.
extern "C" void field_ro_store_words_at_05c598(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_5);
    record[0] = input_0;
    record[1] = input_2;
}

// File 0x05dbe4, text +0x05da64.
extern "C" void field_ro_store_words_at_05dbe4(uintptr_t, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_1;
    record[1] = input_3;
}

// File 0x060394, text +0x060214.
extern "C" void field_ro_store_words_at_060394(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_1;
    record[1] = retained_6;
}

// File 0x062cf8, text +0x062b78.
extern "C" void field_ro_store_words_at_062cf8(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_5);
    record[0] = input_0;
    record[1] = retained_6;
}

// File 0x063b00, text +0x063980.
extern "C" __value_in_regs Words3 field_ro_load_words_at_063b00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord frame)
{
    Words3 result = {frame.words[0], frame.words[1], frame.words[2]};
    return result;
}

// File 0x06bbf8, text +0x06ba78.
extern "C" __value_in_regs Words4 field_ro_load_words_at_06bbf8()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_11);
    Words4 result = {record[0], record[1], record[2], record[3]};
    return result;
}

// File 0x06bc00, text +0x06ba80.
extern "C" void field_ro_store_words_at_06bc00(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_11);
    record[0] = input_0;
    record[1] = input_1;
    record[2] = input_2;
    record[3] = input_3;
}

// File 0x071170, text +0x070ff0.
extern "C" uintptr_t field_ro_load_words_at_071170(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    retained_6 = record[1];
    return record[0];
}

// File 0x071aec, text +0x07196c.
extern "C" void field_ro_store_words_at_071aec(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_1;
    record[1] = retained_5;
}

// File 0x071d90, text +0x071c10.
extern "C" void field_ro_store_words_at_071d90(uintptr_t, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_7);
    record[0] = input_1;
    record[1] = input_2;
    record[2] = input_3;
}

// File 0x07295c, text +0x0727dc.
extern "C" __value_in_regs Words3 field_ro_load_words_at_07295c(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_3);
    Words3 result = {input_0, record[0], record[1]};
    return result;
}

// File 0x073354, text +0x0731d4.
extern "C" void field_ro_store_words_at_073354(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_1;
    record[1] = retained_6;
}

// File 0x0741e4, text +0x074064.
extern "C" void field_ro_store_words_at_0741e4(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = input_1;
    record[1] = retained_6;
}

// File 0x07626c, text +0x0760ec.
extern "C" __value_in_regs Words2 field_ro_load_words_at_07626c(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    retained_5 = record[1];
    Words2 result = {input_0, record[0]};
    return result;
}

// File 0x076644, text +0x0764c4.
extern "C" __value_in_regs Words2 field_ro_load_words_at_076644(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    retained_6 = record[1];
    Words2 result = {input_0, record[0]};
    return result;
}

// File 0x07a0f8, text +0x079f78.
extern "C" void field_ro_store_words_at_07a0f8(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = retained_5;
    record[1] = retained_7;
}

// File 0x07a108, text +0x079f88.
extern "C" void field_ro_store_words_at_07a108(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_2;
    record[1] = input_3;
    record[2] = retained_7;
}

// File 0x07b700, text +0x07b580.
extern "C" void field_ro_store_words_at_07b700(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_5);
    record[0] = input_0;
    record[1] = input_3;
}

// File 0x080374, text +0x0801f4.
extern "C" __value_in_regs Words4 field_ro_load_words_at_080374(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_6);
    Words4 result = {input_0, record[0], record[1], record[2]};
    return result;
}

// File 0x082e3c, text +0x082cbc.
extern "C" void field_ro_store_words_at_082e3c(uintptr_t, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_6);
    record[0] = input_1;
    record[1] = input_2;
    record[2] = input_3;
}

// File 0x0861f8, text +0x086078.
extern "C" __value_in_regs Words4 field_ro_load_words_at_0861f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_3);
    Words4 result = {record[0], record[1], record[2], record[3]};
    return result;
}

// File 0x088d24, text +0x088ba4.
extern "C" void field_ro_store_words_at_088d24(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_7);
    record[0] = input_1;
    record[1] = input_3;
}

// File 0x08e7f4, text +0x08e674.
extern "C" __value_in_regs Words4 field_ro_load_words_at_08e7f4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    Words4 result = {record[0], input_1, input_2, record[1]};
    return result;
}
#endif
