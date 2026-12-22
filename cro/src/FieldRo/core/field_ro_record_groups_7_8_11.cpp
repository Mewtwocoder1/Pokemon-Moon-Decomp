#ifdef NON_MATCHING
// Adjacent words transferred as a group. Each offset marks the first
// occurrence of a layout. The surrounding caller supplies the live words.
#include <stdint.h>
__global_reg(4) uintptr_t retained_7;
__global_reg(5) uintptr_t retained_8;
__global_reg(8) uintptr_t retained_11;

// File 0x0697d4, text +0x069654.
extern "C" void field_ro_load_words_at_0697d4(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    retained_7 = record[0];
    retained_8 = record[1];
    retained_11 = record[2];
}
#endif
