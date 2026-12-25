#ifdef NON_MATCHING
// Adjacent words transferred as a group. Each offset marks the first
// occurrence of a layout. The surrounding caller supplies the live words.
#include <stdint.h>
__global_reg(3) uintptr_t retained_6;
__global_reg(5) uintptr_t retained_8;
__global_reg(6) uintptr_t retained_9;
__global_reg(8) uintptr_t retained_11;

// File 0x011580, text +0x011400.
extern "C" uintptr_t field_ro_load_words_at_011580()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_6);
    retained_6 = record[1];
    retained_8 = record[2];
    retained_9 = record[3];
    return record[0];
}

// File 0x020a58, text +0x0208d8.
extern "C" void field_ro_load_words_at_020a58(uintptr_t, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    retained_6 = record[0];
    retained_9 = record[1];
}

// File 0x07d750, text +0x07d5d0.
extern "C" void field_ro_store_words_at_07d750(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = retained_9;
    record[1] = retained_11;
}
#endif
