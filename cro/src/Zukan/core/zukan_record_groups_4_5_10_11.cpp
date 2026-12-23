#ifdef NON_MATCHING
// Adjacent words transferred as a group. Each offset marks the first
// occurrence of a layout. The surrounding caller supplies the live words.
#include <stdint.h>
__global_reg(1) uintptr_t retained_4;
__global_reg(2) uintptr_t retained_5;
__global_reg(7) uintptr_t retained_10;
__global_reg(8) uintptr_t retained_11;

// File 0x00b6c4, text +0x00b544.
extern "C" void zukan_load_words_at_00b6c4()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_11);
    retained_4 = record[0];
    retained_11 = record[1];
}

// File 0x011940, text +0x0117c0.
extern "C" void zukan_store_words_at_011940(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_5);
    record[0] = input_0;
    record[1] = retained_10;
}

// File 0x024ff4, text +0x024e74.
extern "C" void zukan_store_words_at_024ff4(uintptr_t, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = retained_4;
    record[1] = retained_10;
}

// File 0x0251ac, text +0x02502c.
extern "C" void zukan_store_words_at_0251ac(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = retained_4;
    record[1] = retained_10;
}
#endif
