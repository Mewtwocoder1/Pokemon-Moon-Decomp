#ifdef NON_MATCHING
// Copy a record while preserving the live pointer arguments. Each
// placement covers a grouped load or store, or a matching pair.
struct Record2 { unsigned value[2]; };
struct Record3 { unsigned value[3]; };
struct Record4 { unsigned value[4]; };
struct Record5 { unsigned value[5]; };
struct Record8 { unsigned value[8]; };
__global_reg(1) unsigned *saved_4;
__global_reg(2) unsigned *saved_5;
__global_reg(3) unsigned *saved_6;
__global_reg(4) unsigned *saved_7;
__global_reg(5) unsigned *saved_8;
__global_reg(6) unsigned *saved_9;

// File 0x025df4, text +0x025c74.
extern "C" void field_ro_copy_5_from_1_to_5(
    unsigned, const Record5 *source)
{
    *reinterpret_cast<Record5 *>(saved_5) = *source;
}

// File 0x063740, text +0x0635c0.
extern "C" void field_ro_copy_8_from_3_to_1(
    unsigned, Record8 *output, unsigned, const Record8 *source)
{
    *output = *source;
}

// File 0x064b84, text +0x064a04.
extern "C" void field_ro_copy_4_from_3_to_2(
    unsigned, unsigned, Record4 *output, const Record4 *source)
{
    *output = *source;
}

// File 0x086ca8, text +0x086b28.
extern "C" unsigned *field_ro_copy_3_from_2_to_4_keeping_3(
    unsigned, unsigned, const Record3 *source, unsigned *live)
{
    *reinterpret_cast<Record3 *>(saved_4) = *source;
    return live;
}

// File 0x08b5ec, text +0x08b46c.
extern "C" void field_ro_copy_5_from_1_to_8(
    unsigned, const Record5 *source)
{
    *reinterpret_cast<Record5 *>(saved_8) = *source;
}

// File 0x0ca0fc, text +0x0c9f7c.
extern "C" unsigned *field_ro_copy_2_from_4_to_1_keeping_2(
    unsigned, Record2 *output, unsigned *live, unsigned, const Record2 *source)
{
    *output = *source;
    return live;
}
#endif
