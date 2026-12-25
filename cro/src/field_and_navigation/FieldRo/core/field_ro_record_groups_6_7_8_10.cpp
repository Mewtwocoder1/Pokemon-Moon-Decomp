#ifdef NON_MATCHING
// Adjacent words transferred as a group. Each offset marks the first
// occurrence of a layout. The surrounding caller supplies the live words.
#include <stdint.h>
__global_reg(3) uintptr_t retained_6;
__global_reg(4) uintptr_t retained_7;
__global_reg(5) uintptr_t retained_8;
__global_reg(7) uintptr_t retained_10;

// File 0x00b96c, text +0x00b7ec.
extern "C" void field_ro_load_words_at_00b96c()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_6);
    retained_6 = record[0];
    retained_7 = record[1];
    retained_8 = record[2];
    retained_10 = record[3];
}

// File 0x00c818, text +0x00c698.
extern "C" uintptr_t field_ro_load_words_at_00c818(uintptr_t, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    retained_6 = record[1];
    retained_8 = record[2];
    return record[0];
}

// File 0x020a64, text +0x0208e4.
extern "C" void field_ro_load_words_at_020a64(uintptr_t, uintptr_t input_1)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_1);
    retained_7 = record[0];
    retained_8 = record[1];
}

// File 0x021444, text +0x0212c4.
extern "C" void field_ro_load_words_at_021444(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_3);
    retained_7 = record[0];
    retained_8 = record[1];
}

// File 0x023b24, text +0x0239a4.
extern "C" void field_ro_load_words_at_023b24()
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(retained_8);
    retained_8 = record[0];
    retained_10 = record[1];
}

// File 0x025b8c, text +0x025a0c.
extern "C" void field_ro_store_words_at_025b8c(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_0);
    record[0] = retained_7;
    record[1] = retained_8;
}

// File 0x02acb8, text +0x02ab38.
extern "C" void field_ro_load_words_at_02acb8(uintptr_t input_0)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_0);
    retained_7 = record[0];
    retained_8 = record[1];
}

// File 0x02ebf8, text +0x02ea78.
extern "C" void field_ro_store_words_at_02ebf8(uintptr_t, uintptr_t input_1)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_1);
    record[0] = retained_7;
    record[1] = retained_8;
}

// File 0x0525f8, text +0x052478.
extern "C" void field_ro_store_words_at_0525f8(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(input_2);
    record[0] = input_1;
    record[1] = retained_7;
    record[2] = retained_8;
}

// File 0x060dec, text +0x060c6c.
extern "C" void field_ro_store_words_at_060dec(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_7);
    record[0] = input_0;
    record[1] = retained_8;
}

// File 0x060e7c, text +0x060cfc.
extern "C" void field_ro_store_words_at_060e7c(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_8);
    record[0] = input_0;
    record[1] = retained_7;
}

// File 0x061144, text +0x060fc4.
extern "C" void field_ro_load_words_at_061144(uintptr_t, uintptr_t, uintptr_t input_2)
{
    const uintptr_t *record = reinterpret_cast<const uintptr_t *>(input_2);
    retained_7 = record[0];
    retained_8 = record[1];
}

// File 0x08286c, text +0x0826ec.
extern "C" void field_ro_store_words_at_08286c(uintptr_t input_0)
{
    uintptr_t *record = reinterpret_cast<uintptr_t *>(retained_6);
    record[0] = input_0;
    record[1] = retained_8;
}
#endif
