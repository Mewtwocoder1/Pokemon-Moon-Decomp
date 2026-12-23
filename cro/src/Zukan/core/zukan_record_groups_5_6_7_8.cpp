#ifdef NON_MATCHING
// Adjacent words transferred as a group. Each offset marks the first
// occurrence of a layout. The surrounding caller supplies the live words.
#include <stdint.h>
__global_reg(2) uintptr_t retained_5;
__global_reg(3) uintptr_t retained_6;
__global_reg(4) uintptr_t retained_7;
__global_reg(5) uintptr_t retained_8;

// File 0x008990, text +0x008810.
extern "C" void zukan_load_words_at_008990(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    retained_5 = record[0];
    retained_6 = record[1];
    retained_7 = record[2];
}

// File 0x0089a0, text +0x008820.
extern "C" void zukan_store_words_at_0089a0()
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_8);
    record[0] = retained_5;
    record[1] = retained_6;
    record[2] = retained_7;
}

// File 0x011830, text +0x0116b0.
extern "C" void zukan_load_words_at_011830()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_5);
    retained_5 = record[0];
    retained_6 = record[1];
    retained_7 = record[2];
}

// File 0x01187c, text +0x0116fc.
extern "C" void zukan_store_words_at_01187c(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = retained_5;
    record[1] = retained_6;
    record[2] = retained_7;
}

// File 0x01fae4, text +0x01f964.
extern "C" void zukan_store_words_at_01fae4()
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_7);
    record[0] = retained_5;
    record[1] = retained_6;
}
#endif
