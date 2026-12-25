#ifdef NON_MATCHING
// Adjacent words transferred as a group. Each offset marks the first
// occurrence of a layout. The surrounding caller supplies the live words.
#include <stdint.h>
__global_reg(1) uintptr_t retained_4;
__global_reg(4) uintptr_t retained_7;
__global_reg(6) uintptr_t retained_9;
__global_reg(7) uintptr_t retained_10;

// File 0x0094e8, text +0x009368.
extern "C" void field_ro_load_words_at_0094e8()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_7);
    retained_7 = record[0];
    retained_9 = record[1];
}

// File 0x00c588, text +0x00c408.
extern "C" void field_ro_load_words_at_00c588()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_4);
    retained_4 = record[0];
    retained_7 = record[1];
}

// File 0x0141c8, text +0x014048.
extern "C" void field_ro_load_words_at_0141c8(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    retained_4 = record[0];
    retained_7 = record[1];
}

// File 0x014b14, text +0x014994.
extern "C" void field_ro_load_words_at_014b14()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_7);
    retained_7 = record[0];
    retained_10 = record[1];
}

// File 0x01dcc4, text +0x01db44.
extern "C" void field_ro_store_words_at_01dcc4(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = retained_4;
    record[1] = retained_7;
}

// File 0x01e34c, text +0x01e1cc.
extern "C" void field_ro_load_words_at_01e34c(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    retained_7 = record[0];
    retained_9 = record[1];
}

// File 0x01e7c0, text +0x01e640.
extern "C" void field_ro_store_words_at_01e7c0(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_10);
    record[0] = input_2;
    record[1] = input_3;
    record[2] = retained_7;
}

// File 0x0200c0, text +0x01ff40.
extern "C" void field_ro_store_words_at_0200c0(uintptr_t input_0, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = input_1;
    record[1] = retained_7;
    record[2] = retained_10;
}

// File 0x03843c, text +0x0382bc.
extern "C" void field_ro_store_words_at_03843c(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_4);
    record[0] = input_0;
    record[1] = retained_7;
}

// File 0x068068, text +0x067ee8.
extern "C" void field_ro_load_words_at_068068(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    retained_7 = record[0];
    retained_10 = record[1];
}

// File 0x072b20, text +0x0729a0.
extern "C" void field_ro_store_words_at_072b20(uintptr_t, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = retained_4;
    record[1] = retained_7;
}
#endif
