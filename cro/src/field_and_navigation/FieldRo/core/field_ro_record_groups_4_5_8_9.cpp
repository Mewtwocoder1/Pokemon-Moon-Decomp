#ifdef NON_MATCHING
// Adjacent words transferred as a group. Each offset marks the first
// occurrence of a layout. The surrounding caller supplies the live words.
#include <stdint.h>
__global_reg(1) uintptr_t retained_4;
__global_reg(2) uintptr_t retained_5;
__global_reg(5) uintptr_t retained_8;
__global_reg(6) uintptr_t retained_9;
namespace {
struct Words2 { uintptr_t first, second; };
struct Words3 { uintptr_t first, second, third; };
struct Words4 { uintptr_t first, second, third, fourth; };
}

// File 0x00419c, text +0x00401c.
extern "C" void field_ro_load_words_at_00419c(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    retained_4 = record[0];
    retained_8 = record[1];
}

// File 0x005920, text +0x0057a0.
extern "C" void field_ro_load_words_at_005920(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    retained_5 = record[0];
    retained_8 = record[1];
}

// File 0x005bd4, text +0x005a54.
extern "C" void field_ro_store_words_at_005bd4(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_1;
    record[1] = retained_4;
}

// File 0x005e94, text +0x005d14.
extern "C" void field_ro_store_words_at_005e94(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_1;
    record[1] = retained_9;
}

// File 0x00bd68, text +0x00bbe8.
extern "C" void field_ro_store_words_at_00bd68(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_8);
    record[0] = input_1;
    record[1] = input_3;
}

// File 0x00c8fc, text +0x00c77c.
extern "C" void field_ro_store_words_at_00c8fc(uintptr_t, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_4);
    record[0] = input_1;
    record[1] = input_2;
    record[2] = input_3;
}

// File 0x00d124, text +0x00cfa4.
extern "C" __value_in_regs Words2 field_ro_load_words_at_00d124(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    retained_8 = record[1];
    Words2 result = {input_0, record[0]};
    return result;
}

// File 0x00f050, text +0x00eed0.
extern "C" void field_ro_store_words_at_00f050(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_4);
    record[0] = input_1;
    record[1] = input_3;
}

// File 0x010330, text +0x0101b0.
extern "C" __value_in_regs Words4 field_ro_load_words_at_010330(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_4);
    Words4 result = {input_0, record[0], record[1], record[2]};
    return result;
}

// File 0x010bc0, text +0x010a40.
extern "C" uintptr_t field_ro_load_words_at_010bc0(uintptr_t, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    retained_8 = record[1];
    retained_9 = record[2];
    return record[0];
}

// File 0x011bdc, text +0x011a5c.
extern "C" void field_ro_store_words_at_011bdc(uintptr_t, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = retained_5;
    record[1] = retained_9;
}

// File 0x013500, text +0x013380.
extern "C" void field_ro_store_words_at_013500(uintptr_t, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = retained_5;
    record[1] = retained_8;
    record[2] = retained_9;
}

// File 0x013708, text +0x013588.
extern "C" void field_ro_store_words_at_013708(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = input_0;
    record[1] = retained_9;
}

// File 0x014b28, text +0x0149a8.
extern "C" __value_in_regs Words3 field_ro_load_words_at_014b28(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_2);
    retained_9 = record[1];
    Words3 result = {input_0, input_1, record[0]};
    return result;
}

// File 0x017a04, text +0x017884.
extern "C" __value_in_regs Words2 field_ro_load_words_at_017a04(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_4);
    retained_5 = record[1];
    Words2 result = {input_0, record[0]};
    return result;
}

// File 0x017da4, text +0x017c24.
extern "C" void field_ro_store_words_at_017da4(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = input_0;
    record[1] = retained_4;
}

// File 0x01d6d4, text +0x01d554.
extern "C" void field_ro_store_words_at_01d6d4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_5);
    record[0] = input_0;
    record[1] = input_1;
    record[2] = input_2;
    record[3] = retained_9;
}

// File 0x01dc34, text +0x01dab4.
extern "C" void field_ro_store_words_at_01dc34(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_1;
    record[1] = retained_8;
}

// File 0x01f800, text +0x01f680.
extern "C" __value_in_regs Words3 field_ro_load_words_at_01f800(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_4);
    Words3 result = {input_0, record[0], record[1]};
    return result;
}

// File 0x02014c, text +0x01ffcc.
extern "C" void field_ro_store_words_at_02014c(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = retained_5;
    record[1] = retained_9;
}

// File 0x0202cc, text +0x02014c.
extern "C" __value_in_regs Words4 field_ro_load_words_at_0202cc(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_4);
    retained_4 = record[1];
    Words4 result = {input_0, input_1, input_2, record[0]};
    return result;
}

// File 0x021578, text +0x0213f8.
extern "C" void field_ro_store_words_at_021578(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_4);
    record[0] = input_0;
    record[1] = input_1;
    record[2] = input_2;
    record[3] = input_3;
}

// File 0x02734c, text +0x0271cc.
extern "C" void field_ro_store_words_at_02734c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_0;
    record[1] = retained_8;
}

// File 0x02ba70, text +0x02b8f0.
extern "C" void field_ro_store_words_at_02ba70(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_8);
    record[0] = input_0;
    record[1] = input_1;
    record[2] = input_2;
    record[3] = input_3;
}

// File 0x03632c, text +0x0361ac.
extern "C" __value_in_regs Words4 field_ro_load_words_at_03632c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    retained_4 = record[1];
    Words4 result = {input_0, input_1, input_2, record[0]};
    return result;
}

// File 0x037af0, text +0x037970.
extern "C" void field_ro_store_words_at_037af0(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_4);
    record[0] = input_0;
    record[1] = retained_8;
}

// File 0x04f9cc, text +0x04f84c.
extern "C" __value_in_regs Words4 field_ro_load_words_at_04f9cc()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_4);
    Words4 result = {record[0], record[1], record[2], record[3]};
    return result;
}

// File 0x051b50, text +0x0519d0.
extern "C" void field_ro_store_words_at_051b50(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = input_0;
    record[1] = retained_8;
}

// File 0x05202c, text +0x051eac.
extern "C" __value_in_regs Words3 field_ro_load_words_at_05202c(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_8);
    Words3 result = {input_0, record[0], record[1]};
    return result;
}

// File 0x056258, text +0x0560d8.
extern "C" __value_in_regs Words2 field_ro_load_words_at_056258(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    retained_4 = record[1];
    Words2 result = {input_0, record[0]};
    return result;
}

// File 0x062738, text +0x0625b8.
extern "C" void field_ro_store_words_at_062738(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_4);
    record[0] = input_1;
    record[1] = input_2;
}

// File 0x063b04, text +0x063984.
extern "C" void field_ro_store_words_at_063b04(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_4);
    record[0] = input_0;
    record[1] = input_1;
    record[2] = input_2;
}

// File 0x069dfc, text +0x069c7c.
extern "C" void field_ro_load_words_at_069dfc(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_3);
    retained_5 = record[0];
    retained_8 = record[1];
}

// File 0x06b794, text +0x06b614.
extern "C" void field_ro_store_words_at_06b794(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_8);
    record[0] = input_0;
    record[1] = input_2;
    record[2] = input_3;
}

// File 0x06b7d8, text +0x06b658.
extern "C" void field_ro_store_words_at_06b7d8(uintptr_t, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = retained_4;
    record[1] = retained_8;
}

// File 0x06db20, text +0x06d9a0.
extern "C" __value_in_regs Words3 field_ro_load_words_at_06db20()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_4);
    Words3 result = {record[0], record[1], record[2]};
    return result;
}

// File 0x070dcc, text +0x070c4c.
extern "C" void field_ro_store_words_at_070dcc(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_4);
    record[0] = input_0;
    record[1] = input_2;
}

// File 0x0744f0, text +0x074370.
extern "C" void field_ro_store_words_at_0744f0(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_1;
    record[1] = retained_9;
}

// File 0x074d98, text +0x074c18.
extern "C" void field_ro_store_words_at_074d98(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_1;
    record[1] = retained_4;
}

// File 0x07a228, text +0x07a0a8.
extern "C" __value_in_regs Words3 field_ro_load_words_at_07a228(uintptr_t, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_8);
    Words3 result = {record[0], input_1, record[1]};
    return result;
}

// File 0x07a234, text +0x07a0b4.
extern "C" void field_ro_store_words_at_07a234(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = input_0;
    record[1] = input_2;
    record[2] = retained_4;
}

// File 0x081b2c, text +0x0819ac.
extern "C" __value_in_regs Words4 field_ro_load_words_at_081b2c()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_8);
    Words4 result = {record[0], record[1], record[2], record[3]};
    return result;
}

// File 0x0895b4, text +0x089434.
extern "C" void field_ro_store_words_at_0895b4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_1;
    record[1] = input_2;
    record[2] = input_3;
    record[3] = retained_8;
}
#endif
