#ifdef NON_MATCHING
// Adjacent words transferred as a group. Each offset marks the first
// occurrence of a layout. The surrounding caller supplies the live words.
#include <stdint.h>
__global_reg(1) uintptr_t retained_4;
__global_reg(2) uintptr_t retained_5;
__global_reg(3) uintptr_t retained_6;
__global_reg(7) uintptr_t retained_10;
namespace {
struct Words2 { uintptr_t first, second; };
struct Words4 { uintptr_t first, second, third, fourth; };
}

// File 0x0060d4, text +0x005f54.
extern "C" void field_ro_store_words_at_0060d4(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = input_0;
    record[1] = retained_5;
    record[2] = retained_10;
}

// File 0x009124, text +0x008fa4.
extern "C" void field_ro_store_words_at_009124(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_4);
    record[0] = input_0;
    record[1] = retained_6;
}

// File 0x00b630, text +0x00b4b0.
extern "C" void field_ro_load_words_at_00b630(uintptr_t, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    retained_4 = record[0];
    retained_6 = record[1];
}

// File 0x00bc98, text +0x00bb18.
extern "C" __value_in_regs Words2 field_ro_load_words_at_00bc98(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    retained_10 = record[1];
    Words2 result = {input_0, record[0]};
    return result;
}

// File 0x00d110, text +0x00cf90.
extern "C" __value_in_regs Words4 field_ro_load_words_at_00d110(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_3);
    retained_10 = record[1];
    Words4 result = {input_0, input_1, input_2, record[0]};
    return result;
}

// File 0x012834, text +0x0126b4.
extern "C" void field_ro_store_words_at_012834(uintptr_t, uintptr_t, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_4);
    record[0] = input_2;
    record[1] = retained_6;
}

// File 0x014fbc, text +0x014e3c.
extern "C" void field_ro_load_words_at_014fbc(uintptr_t, uintptr_t, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_2);
    retained_4 = record[0];
    retained_6 = record[1];
}

// File 0x016abc, text +0x01693c.
extern "C" void field_ro_store_words_at_016abc()
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_4);
    record[0] = retained_5;
    record[1] = retained_6;
}

// File 0x017344, text +0x0171c4.
extern "C" void field_ro_store_words_at_017344(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = input_2;
    record[1] = retained_10;
}

// File 0x01fa34, text +0x01f8b4.
extern "C" void field_ro_store_words_at_01fa34(uintptr_t, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = retained_4;
    record[1] = retained_10;
}

// File 0x021614, text +0x021494.
extern "C" void field_ro_store_words_at_021614(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_0;
    record[1] = retained_10;
}

// File 0x0379a0, text +0x037820.
extern "C" void field_ro_store_words_at_0379a0(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_6);
    record[0] = input_0;
    record[1] = retained_4;
}

// File 0x0527a4, text +0x052624.
extern "C" void field_ro_store_words_at_0527a4(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = input_0;
    record[1] = retained_10;
}

// File 0x0635a8, text +0x063428.
extern "C" void field_ro_store_words_at_0635a8(uintptr_t, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = retained_5;
    record[1] = retained_10;
}

// File 0x06fed8, text +0x06fd58.
extern "C" void field_ro_store_words_at_06fed8(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = retained_4;
    record[1] = retained_5;
    record[2] = retained_6;
}

// File 0x071524, text +0x0713a4.
extern "C" void field_ro_load_words_at_071524(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    retained_6 = record[0];
    retained_10 = record[1];
}

// File 0x074180, text +0x074000.
extern "C" void field_ro_store_words_at_074180(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = retained_6;
    record[1] = retained_10;
}

// File 0x074c38, text +0x074ab8.
extern "C" void field_ro_store_words_at_074c38(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = retained_4;
    record[1] = retained_6;
}
#endif
