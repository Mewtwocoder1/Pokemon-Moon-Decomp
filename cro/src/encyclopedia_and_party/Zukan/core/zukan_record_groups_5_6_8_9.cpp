#ifdef NON_MATCHING
// Adjacent words transferred as a group. Each offset marks the first
// occurrence of a layout. The surrounding caller supplies the live words.
#include <stdint.h>
__global_reg(2) uintptr_t retained_5;
__global_reg(3) uintptr_t retained_6;
__global_reg(5) uintptr_t retained_8;
__global_reg(6) uintptr_t retained_9;
namespace {
struct Words3 { uintptr_t first, second, third; };
struct StackRecord { uintptr_t words[12]; };
}

// File 0x001120, text +0x000fa0.
extern "C" void zukan_store_words_at_001120(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_5);
    record[0] = input_3;
    record[1] = retained_6;
}

// File 0x004180, text +0x004000.
extern "C" void zukan_store_words_at_004180(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_9);
    record[0] = input_3;
    record[1] = retained_8;
}

// File 0x004edc, text +0x004d5c.
extern "C" __value_in_regs Words3 zukan_load_words_at_004edc()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_6);
    Words3 result = {record[0], record[1], record[2]};
    return result;
}

// File 0x0086b0, text +0x008530.
extern "C" void zukan_store_words_at_0086b0(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_2;
    record[1] = retained_6;
}

// File 0x0093e4, text +0x009264.
extern "C" void zukan_store_words_at_0093e4(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_5);
    record[0] = input_0;
    record[1] = retained_9;
}

// File 0x009940, text +0x0097c0.
extern "C" void zukan_store_words_at_009940()
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_9);
    record[0] = retained_5;
    record[1] = retained_6;
}

// File 0x009950, text +0x0097d0.
extern "C" void zukan_store_words_at_009950(uintptr_t, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_9);
    record[0] = input_1;
    record[1] = retained_6;
}

// File 0x0099b4, text +0x009834.
extern "C" void zukan_store_words_at_0099b4(uintptr_t, uintptr_t, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_5);
    record[0] = input_2;
    record[1] = retained_6;
}

// File 0x00a2c8, text +0x00a148.
extern "C" void zukan_store_words_at_00a2c8(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = input_0;
    record[1] = retained_6;
}

// File 0x00b264, text +0x00b0e4.
extern "C" void zukan_store_words_at_00b264(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_0;
    record[1] = retained_6;
}

// File 0x00c12c, text +0x00bfac.
extern "C" void zukan_store_words_at_00c12c(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_1;
    record[1] = retained_8;
    record[2] = retained_9;
}

// File 0x018600, text +0x018480.
extern "C" void zukan_store_words_at_018600(uintptr_t, uintptr_t, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = retained_5;
    record[1] = retained_6;
}

// File 0x018fbc, text +0x018e3c.
extern "C" void zukan_load_words_at_018fbc(uintptr_t, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    retained_5 = record[0];
    retained_6 = record[1];
}

// File 0x01940c, text +0x01928c.
extern "C" void zukan_load_words_at_01940c(uintptr_t, uintptr_t, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_2);
    retained_6 = record[0];
    retained_9 = record[1];
}

// File 0x019578, text +0x0193f8.
extern "C" void zukan_store_words_at_019578(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = input_0;
    record[1] = retained_9;
}

// File 0x019d98, text +0x019c18.
extern "C" __value_in_regs Words3 zukan_load_words_at_019d98(uintptr_t, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_6);
    Words3 result = {record[0], input_1, record[1]};
    return result;
}

// File 0x01cd74, text +0x01cbf4.
extern "C" void zukan_store_words_at_01cd74(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_6);
    record[0] = input_0;
    record[1] = input_1;
    record[2] = input_3;
}

// File 0x01fad0, text +0x01f950.
extern "C" void zukan_load_words_at_01fad0()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_5);
    retained_5 = record[0];
    retained_6 = record[1];
}

// File 0x01fb04, text +0x01f984.
extern "C" void zukan_store_words_at_01fb04(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = input_0;
    record[1] = retained_6;
}

// File 0x02022c, text +0x0200ac.
extern "C" void zukan_store_words_at_02022c(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_6);
    record[0] = input_1;
    record[1] = input_2;
}

// File 0x023b44, text +0x0239c4.
extern "C" void zukan_store_words_at_023b44(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_3;
    record[1] = retained_6;
}

// File 0x024ccc, text +0x024b4c.
extern "C" void zukan_load_words_at_024ccc(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_3);
    retained_5 = record[0];
    retained_6 = record[1];
}

// File 0x025414, text +0x025294.
extern "C" void zukan_load_words_at_025414(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord frame)
{
    retained_5 = frame.words[0];
    retained_6 = frame.words[1];
}
#endif
