#ifdef NON_MATCHING
// Adjacent words transferred as a group. Each offset marks the first
// occurrence of a layout. The surrounding caller supplies the live words.
#include <stdint.h>
__global_reg(3) uintptr_t retained_6;
__global_reg(5) uintptr_t retained_8;
__global_reg(6) uintptr_t retained_9;
__global_reg(7) uintptr_t retained_10;

// File 0x021340, text +0x0211c0.
extern "C" void zukan_load_words_at_021340(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    retained_6 = record[0];
    retained_8 = record[1];
    retained_9 = record[2];
    retained_10 = record[3];
}
#endif
