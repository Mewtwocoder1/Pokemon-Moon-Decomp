#ifdef NON_MATCHING
// Adjacent words transferred as a group. Each offset marks the first
// occurrence of a layout. The surrounding caller supplies the live words.
#include <stdint.h>
__global_reg(1) uintptr_t retained_4;
__global_reg(2) uintptr_t retained_5;
__global_reg(4) uintptr_t retained_7;
__global_reg(5) uintptr_t retained_8;
namespace {
struct Words2 { uintptr_t first, second; };
struct Words3 { uintptr_t first, second, third; };
struct Words4 { uintptr_t first, second, third, fourth; };
struct StackRecord { uintptr_t words[12]; };
}

// File 0x001090, text +0x000f10.
extern "C" void zukan_store_words_at_001090(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_1;
    record[1] = retained_4;
}

// File 0x001390, text +0x001210.
extern "C" void zukan_store_words_at_001390(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = retained_7;
    record[1] = retained_8;
}

// File 0x001400, text +0x001280.
extern "C" void zukan_store_words_at_001400(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = input_0;
    record[1] = retained_7;
}

// File 0x001870, text +0x0016f0.
extern "C" __value_in_regs Words3 zukan_load_words_at_001870(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    Words3 result = {input_0, record[0], record[1]};
    return result;
}

// File 0x001d5c, text +0x001bdc.
extern "C" void zukan_store_words_at_001d5c(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_1;
    record[1] = retained_8;
}

// File 0x001eb8, text +0x001d38.
extern "C" void zukan_store_words_at_001eb8(uintptr_t, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_5);
    record[0] = input_1;
    record[1] = input_2;
    record[2] = input_3;
}

// File 0x001eec, text +0x001d6c.
extern "C" void zukan_store_words_at_001eec(uintptr_t, uintptr_t, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_5);
    record[0] = input_2;
    record[1] = retained_8;
}

// File 0x001f00, text +0x001d80.
extern "C" void zukan_store_words_at_001f00(uintptr_t, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_1;
    record[1] = input_3;
}

// File 0x002390, text +0x002210.
extern "C" void zukan_store_words_at_002390(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_1;
    record[1] = input_2;
    record[2] = input_3;
}

// File 0x00277c, text +0x0025fc.
extern "C" __value_in_regs Words3 zukan_load_words_at_00277c(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_3);
    Words3 result = {record[0], record[1], record[2]};
    return result;
}

// File 0x0027d0, text +0x002650.
extern "C" __value_in_regs Words3 zukan_load_words_at_0027d0(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_3);
    Words3 result = {input_0, record[0], record[1]};
    return result;
}

// File 0x004e60, text +0x004ce0.
extern "C" void zukan_load_words_at_004e60(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    retained_7 = record[0];
    retained_8 = record[1];
}

// File 0x004ee4, text +0x004d64.
extern "C" void zukan_store_words_at_004ee4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = input_0;
    record[1] = input_1;
    record[2] = input_2;
}

// File 0x004f24, text +0x004da4.
extern "C" __value_in_regs Words4 zukan_load_words_at_004f24()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_8);
    Words4 result = {record[0], record[1], record[2], record[3]};
    return result;
}

// File 0x005114, text +0x004f94.
extern "C" __value_in_regs Words4 zukan_load_words_at_005114(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    Words4 result = {record[0], record[1], record[2], record[3]};
    return result;
}

// File 0x00517c, text +0x004ffc.
extern "C" void zukan_store_words_at_00517c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_0;
    record[1] = input_1;
    record[2] = retained_8;
}

// File 0x005228, text +0x0050a8.
extern "C" void zukan_store_words_at_005228(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_4);
    record[0] = input_1;
    record[1] = input_2;
}

// File 0x0060d8, text +0x005f58.
extern "C" __value_in_regs Words4 zukan_load_words_at_0060d8(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    Words4 result = {input_0, record[0], record[1], record[2]};
    return result;
}

// File 0x007bfc, text +0x007a7c.
extern "C" __value_in_regs Words3 zukan_load_words_at_007bfc(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    Words3 result = {record[0], record[1], record[2]};
    return result;
}

// File 0x008190, text +0x008010.
extern "C" __value_in_regs Words3 zukan_load_words_at_008190(uintptr_t, uintptr_t, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_2);
    Words3 result = {record[0], record[1], record[2]};
    return result;
}

// File 0x008fd0, text +0x008e50.
extern "C" __value_in_regs Words4 zukan_load_words_at_008fd0(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    Words4 result = {input_0, record[0], input_2, record[1]};
    return result;
}

// File 0x00ab5c, text +0x00a9dc.
extern "C" __value_in_regs Words3 zukan_load_words_at_00ab5c(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_2);
    Words3 result = {record[0], input_1, record[1]};
    return result;
}

// File 0x00ab6c, text +0x00a9ec.
extern "C" void zukan_store_words_at_00ab6c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_2;
    record[1] = retained_4;
}

// File 0x00b140, text +0x00afc0.
extern "C" void zukan_store_words_at_00b140(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_1;
    record[1] = input_2;
}

// File 0x00b270, text +0x00b0f0.
extern "C" void zukan_store_words_at_00b270(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_1;
    record[1] = retained_5;
}

// File 0x00c104, text +0x00bf84.
extern "C" void zukan_store_words_at_00c104(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = input_0;
    record[1] = retained_7;
}

// File 0x00c220, text +0x00c0a0.
extern "C" void zukan_store_words_at_00c220(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = input_0;
    record[1] = retained_8;
}

// File 0x00d25c, text +0x00d0dc.
extern "C" __value_in_regs Words4 zukan_load_words_at_00d25c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_4);
    Words4 result = {input_0, record[0], input_2, record[1]};
    return result;
}

// File 0x00dc44, text +0x00dac4.
extern "C" __value_in_regs Words3 zukan_load_words_at_00dc44(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord frame)
{
    Words3 result = {frame.words[0], frame.words[1], frame.words[2]};
    return result;
}

// File 0x00de08, text +0x00dc88.
extern "C" void zukan_store_words_at_00de08(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_5);
    record[0] = input_1;
    record[1] = input_2;
}

// File 0x00e798, text +0x00e618.
extern "C" void zukan_store_words_at_00e798(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_4);
    record[0] = input_0;
    record[1] = input_2;
}

// File 0x010330, text +0x0101b0.
extern "C" void zukan_store_words_at_010330(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = input_0;
    record[1] = retained_5;
}

// File 0x010634, text +0x0104b4.
extern "C" void zukan_store_words_at_010634(uintptr_t, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_4);
    record[0] = input_1;
    record[1] = retained_7;
}

// File 0x010c00, text +0x010a80.
extern "C" void zukan_store_words_at_010c00(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = input_2;
    record[1] = retained_8;
}

// File 0x011054, text +0x010ed4.
extern "C" __value_in_regs Words3 zukan_load_words_at_011054(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    Words3 result = {record[0], input_1, record[1]};
    return result;
}

// File 0x0119e4, text +0x011864.
extern "C" void zukan_store_words_at_0119e4(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_1;
    record[1] = retained_8;
}

// File 0x012484, text +0x012304.
extern "C" __value_in_regs Words4 zukan_load_words_at_012484(uintptr_t, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    Words4 result = {record[0], record[1], record[2], record[3]};
    return result;
}

// File 0x012488, text +0x012308.
extern "C" void zukan_store_words_at_012488(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_5);
    record[0] = input_0;
    record[1] = input_1;
    record[2] = input_2;
    record[3] = input_3;
}

// File 0x0124c4, text +0x012344.
extern "C" __value_in_regs Words3 zukan_load_words_at_0124c4(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    Words3 result = {input_0, record[0], record[1]};
    return result;
}

// File 0x01298c, text +0x01280c.
extern "C" void zukan_store_words_at_01298c(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_1;
    record[1] = retained_4;
}

// File 0x013704, text +0x013584.
extern "C" __value_in_regs Words4 zukan_load_words_at_013704(uintptr_t, uintptr_t, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_4);
    Words4 result = {record[0], record[1], input_2, record[2]};
    return result;
}

// File 0x01370c, text +0x01358c.
extern "C" void zukan_store_words_at_01370c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_0;
    record[1] = input_1;
    record[2] = input_3;
}

// File 0x015874, text +0x0156f4.
extern "C" __value_in_regs Words3 zukan_load_words_at_015874(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_2);
    Words3 result = {input_0, record[0], record[1]};
    return result;
}

// File 0x016b24, text +0x0169a4.
extern "C" void zukan_store_words_at_016b24(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = input_0;
    record[1] = input_2;
    record[2] = retained_5;
}

// File 0x01795c, text +0x0177dc.
extern "C" __value_in_regs Words2 zukan_load_words_at_01795c(uintptr_t, uintptr_t, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_2);
    retained_4 = record[2];
    retained_5 = record[3];
    Words2 result = {record[0], record[1]};
    return result;
}

// File 0x0188d8, text +0x018758.
extern "C" void zukan_store_words_at_0188d8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_4);
    record[0] = input_0;
    record[1] = input_1;
    record[2] = input_2;
}

// File 0x019400, text +0x019280.
extern "C" void zukan_load_words_at_019400(uintptr_t, uintptr_t, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_2);
    retained_5 = record[0];
    retained_8 = record[1];
}

// File 0x019534, text +0x0193b4.
extern "C" void zukan_store_words_at_019534(uintptr_t, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = input_1;
    record[1] = input_2;
}

// File 0x019704, text +0x019584.
extern "C" void zukan_store_words_at_019704(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = input_0;
    record[1] = retained_4;
}

// File 0x019738, text +0x0195b8.
extern "C" void zukan_store_words_at_019738(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_0;
    record[1] = retained_5;
    record[2] = retained_8;
}

// File 0x01b774, text +0x01b5f4.
extern "C" void zukan_store_words_at_01b774(uintptr_t, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_4);
    record[0] = input_1;
    record[1] = retained_5;
    record[2] = retained_8;
}

// File 0x01c408, text +0x01c288.
extern "C" void zukan_store_words_at_01c408(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_5);
    record[0] = input_0;
    record[1] = input_2;
    record[2] = input_3;
}

// File 0x01c890, text +0x01c710.
extern "C" void zukan_store_words_at_01c890(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_0;
    record[1] = retained_8;
}

// File 0x01cd6c, text +0x01cbec.
extern "C" __value_in_regs Words4 zukan_load_words_at_01cd6c(uintptr_t, uintptr_t, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_5);
    Words4 result = {record[0], record[1], input_2, record[2]};
    return result;
}

// File 0x01eaec, text +0x01e96c.
extern "C" void zukan_store_words_at_01eaec(uintptr_t, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = retained_7;
    record[1] = retained_8;
}

// File 0x01f598, text +0x01f418.
extern "C" void zukan_store_words_at_01f598(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_2;
    record[1] = retained_7;
}

// File 0x01faf0, text +0x01f970.
extern "C" void zukan_store_words_at_01faf0(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_5);
    record[0] = input_3;
    record[1] = retained_8;
}

// File 0x0203dc, text +0x02025c.
extern "C" void zukan_store_words_at_0203dc(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = input_0;
    record[1] = input_2;
    record[2] = retained_7;
}

// File 0x02098c, text +0x02080c.
extern "C" void zukan_load_words_at_02098c(uintptr_t, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    retained_4 = record[0];
    retained_5 = record[1];
    retained_7 = record[2];
    retained_8 = record[3];
}

// File 0x0209c0, text +0x020840.
extern "C" void zukan_store_words_at_0209c0(uintptr_t, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = retained_4;
    record[1] = retained_5;
    record[2] = retained_7;
}

// File 0x021ba8, text +0x021a28.
extern "C" uintptr_t zukan_load_words_at_021ba8(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    retained_5 = record[1];
    return record[0];
}

// File 0x022a0c, text +0x02288c.
extern "C" void zukan_store_words_at_022a0c(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = input_0;
    record[1] = retained_8;
}

// File 0x022d78, text +0x022bf8.
extern "C" void zukan_store_words_at_022d78(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_4);
    record[0] = input_0;
    record[1] = input_1;
    record[2] = input_2;
    record[3] = input_3;
    record[4] = retained_5;
}

// File 0x023d78, text +0x023bf8.
extern "C" void zukan_store_words_at_023d78(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_3;
    record[1] = retained_5;
}

// File 0x024174, text +0x023ff4.
extern "C" uintptr_t zukan_load_words_at_024174()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_4);
    retained_4 = record[1];
    return record[0];
}

// File 0x024554, text +0x0243d4.
extern "C" uintptr_t zukan_load_words_at_024554()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_8);
    retained_4 = record[1];
    return record[0];
}

// File 0x0270a4, text +0x026f24.
extern "C" __value_in_regs Words3 zukan_load_words_at_0270a4(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t, StackRecord frame)
{
    Words3 result = {input_0, frame.words[0], frame.words[1]};
    return result;
}
#endif
