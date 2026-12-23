#ifdef NON_MATCHING
// Adjacent words transferred as a group. Each offset marks the first
// occurrence of a layout. The surrounding caller supplies the live words.
#include <stdint.h>
__global_reg(3) uintptr_t retained_6;
__global_reg(4) uintptr_t retained_7;
__global_reg(5) uintptr_t retained_8;
__global_reg(6) uintptr_t retained_9;

// File 0x002b5c, text +0x0029dc.
extern "C" void zukan_store_words_at_002b5c()
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_7);
    record[0] = retained_6;
    record[1] = retained_8;
    record[2] = retained_9;
}

// File 0x0041d8, text +0x004058.
extern "C" void zukan_store_words_at_0041d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_7);
    record[0] = input_3;
    record[1] = retained_6;
}

// File 0x007308, text +0x007188.
extern "C" void zukan_store_words_at_007308(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_7);
    record[0] = input_0;
    record[1] = retained_6;
}

// File 0x00dfb8, text +0x00de38.
extern "C" void zukan_store_words_at_00dfb8(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = input_0;
    record[1] = retained_7;
    record[2] = retained_8;
    record[3] = retained_9;
}

// File 0x01c108, text +0x01bf88.
extern "C" void zukan_load_words_at_01c108(uintptr_t, uintptr_t, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_2);
    retained_7 = record[0];
    retained_9 = record[1];
}
#endif
