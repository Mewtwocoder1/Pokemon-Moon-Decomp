#ifdef NON_MATCHING
// Adjacent words transferred as a group. Each offset marks the first
// occurrence of a layout. The surrounding caller supplies the live words.
#include <stdint.h>
__global_reg(3) uintptr_t retained_6;
__global_reg(4) uintptr_t retained_7;
__global_reg(7) uintptr_t retained_10;
__global_reg(8) uintptr_t retained_11;

// File 0x012fe8, text +0x012e68.
extern "C" void zukan_store_words_at_012fe8(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = retained_7;
    record[1] = retained_11;
}

// File 0x01b4b0, text +0x01b330.
extern "C" void zukan_store_words_at_01b4b0(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = retained_6;
    record[1] = retained_10;
}

// File 0x020268, text +0x0200e8.
extern "C" void zukan_store_words_at_020268(uintptr_t, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_6);
    record[0] = input_1;
    record[1] = retained_10;
}

// File 0x0209b4, text +0x020834.
extern "C" void zukan_store_words_at_0209b4(uintptr_t, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = retained_6;
    record[1] = retained_10;
    record[2] = retained_11;
}
#endif
