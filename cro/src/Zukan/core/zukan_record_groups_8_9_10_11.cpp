#ifdef NON_MATCHING
// Adjacent words transferred as a group. Each offset marks the first
// occurrence of a layout. The surrounding caller supplies the live words.
#include <stdint.h>
__global_reg(5) uintptr_t retained_8;
__global_reg(6) uintptr_t retained_9;
__global_reg(7) uintptr_t retained_10;
__global_reg(8) uintptr_t retained_11;

// File 0x0041a0, text +0x004020.
extern "C" void zukan_load_words_at_0041a0()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_8);
    retained_8 = record[0];
    retained_9 = record[1];
    retained_10 = record[2];
    retained_11 = record[3];
}

// File 0x00c11c, text +0x00bf9c.
extern "C" void zukan_store_words_at_00c11c(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_3);
    record[0] = input_0;
    record[1] = retained_11;
}

// File 0x00ce48, text +0x00ccc8.
extern "C" void zukan_load_words_at_00ce48(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    retained_9 = record[0];
    retained_10 = record[1];
    retained_11 = record[2];
}

// File 0x00d528, text +0x00d3a8.
extern "C" void zukan_store_words_at_00d528(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = input_0;
    record[1] = retained_11;
}

// File 0x00edc4, text +0x00ec44.
extern "C" void zukan_store_words_at_00edc4(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_1;
    record[1] = retained_11;
}

// File 0x011638, text +0x0114b8.
extern "C" void zukan_store_words_at_011638(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_1;
    record[1] = retained_10;
}

// File 0x01197c, text +0x0117fc.
extern "C" void zukan_store_words_at_01197c(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_1;
    record[1] = retained_10;
}

// File 0x013550, text +0x0133d0.
extern "C" void zukan_load_words_at_013550(uintptr_t, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    retained_9 = record[0];
    retained_10 = record[1];
    retained_11 = record[2];
}

// File 0x022654, text +0x0224d4.
extern "C" void zukan_store_words_at_022654(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = retained_8;
    record[1] = retained_10;
}
#endif
