#ifdef NON_MATCHING
// The argument group describes the live words below the method address.
// Preserve the table selection and replacement of its temporary with a
// call argument. A transfer without the lookup takes an already selected
// method. Further arguments and the surrounding frame are separate.
// Offsets name the first occurrence of each group.
typedef void (*Method1)(unsigned);
typedef void (*Method2)(unsigned, unsigned);
typedef void (*Method3)(unsigned, unsigned, unsigned);
typedef void (*Method4)(unsigned, unsigned, unsigned, unsigned);
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;

// File 0x002cf0, text +0x002b70.
extern "C" void field_ro_method_transfer_at_002cf0(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, Method4 method)
{
    method(word_0, word_1, word_2, word_3);
}

// File 0x006510, text +0x006390.
extern "C" void field_ro_method_transfer_at_006510(unsigned word_0, Method1 method)
{
    method(word_0);
}

// File 0x0067c0, text +0x006640.
extern "C" void field_ro_method_transfer_at_0067c0(unsigned word_0, unsigned word_1, Method2 method)
{
    method(word_0, word_1);
}

// File 0x017f40, text +0x017dc0.
extern "C" void field_ro_method_transfer_at_017f40(unsigned word_0, Method4 *table, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[14](word_0, 0u, word_2, word_3);
    resume();
}

// File 0x018d20, text +0x018ba0.
extern "C" void field_ro_method_transfer_at_018d20(unsigned word_0, Method4 *table, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[16](word_0, saved_9, word_2, word_3);
    resume();
}

// File 0x0190fc, text +0x018f7c.
extern "C" void field_ro_method_transfer_at_0190fc(unsigned word_0, unsigned word_1, unsigned word_2, Method3 method)
{
    method(word_0, word_1, word_2);
}

// File 0x01a65c, text +0x01a4dc.
extern "C" void field_ro_method_transfer_at_01a65c(unsigned word_0, unsigned word_1, unsigned word_2, Method4 *table, void (*resume)())
{
    table[16](word_0, word_1, word_2, 31u);
    resume();
}

// File 0x01aa00, text +0x01a880.
extern "C" void field_ro_method_transfer_at_01aa00(unsigned word_0, unsigned word_1, Method4 *table, unsigned word_3)
{
    table[17](word_0, word_1, 31u, word_3);
}

// File 0x02c114, text +0x02bf94.
extern "C" void field_ro_method_transfer_at_02c114(unsigned word_0, Method4 *table, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[11](word_0, 230u, word_2, word_3);
    resume();
}

// File 0x0300f0, text +0x02ff70.
extern "C" void field_ro_method_transfer_at_0300f0(unsigned word_0, unsigned word_1, Method4 *table, unsigned word_3, void (*resume)())
{
    table[11](word_0, word_1, 0u, word_3);
    resume();
}

// File 0x040cfc, text +0x040b7c.
extern "C" void field_ro_method_transfer_at_040cfc(unsigned word_0, unsigned word_1, Method4 *table, unsigned word_3, void (*resume)())
{
    table[14](word_0, word_1, 0u, word_3);
    resume();
}

// File 0x04d2c0, text +0x04d140.
extern "C" void field_ro_method_transfer_at_04d2c0(Method4 *table, unsigned word_1, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[11](saved_5, word_1, word_2, word_3);
    resume();
}

// File 0x04d2f8, text +0x04d178.
extern "C" void field_ro_method_transfer_at_04d2f8(Method4 *table, unsigned word_1, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[16](saved_5, word_1, word_2, word_3);
    resume();
}

// File 0x04d344, text +0x04d1c4.
extern "C" void field_ro_method_transfer_at_04d344(Method4 *table, unsigned word_1, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[11](saved_4, word_1, word_2, word_3);
    resume();
}

// File 0x04d37c, text +0x04d1fc.
extern "C" void field_ro_method_transfer_at_04d37c(Method4 *table, unsigned word_1, unsigned word_2, unsigned word_3)
{
    table[16](saved_4, word_1, word_2, word_3);
}

// File 0x04d650, text +0x04d4d0.
extern "C" void field_ro_method_transfer_at_04d650(unsigned word_0, unsigned word_1, Method4 *table, unsigned word_3)
{
    table[11](word_0, word_1, 0u, word_3);
}

// File 0x04e904, text +0x04e784.
extern "C" void field_ro_method_transfer_at_04e904(Method4 *table, unsigned word_1, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[13](saved_7, word_1, word_2, word_3);
    resume();
}

// File 0x04e920, text +0x04e7a0.
extern "C" void field_ro_method_transfer_at_04e920(Method4 *table, unsigned word_1, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[11](saved_7, word_1, word_2, word_3);
    resume();
}

// File 0x04f6cc, text +0x04f54c.
extern "C" void field_ro_method_transfer_at_04f6cc(Method4 *table, unsigned word_1, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[11](saved_6, word_1, word_2, word_3);
    resume();
}

// File 0x04f6fc, text +0x04f57c.
extern "C" void field_ro_method_transfer_at_04f6fc(Method4 *table, unsigned word_1, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[12](saved_6, word_1, word_2, word_3);
    resume();
}

// File 0x055944, text +0x0557c4.
extern "C" void field_ro_method_transfer_at_055944(Method4 *table, unsigned word_1, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[14](saved_4, word_1, word_2, word_3);
    resume();
}

// File 0x055960, text +0x0557e0.
extern "C" void field_ro_method_transfer_at_055960(Method4 *table, unsigned word_1, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[16](saved_4, word_1, word_2, word_3);
    resume();
}

// File 0x066034, text +0x065eb4.
extern "C" void field_ro_method_transfer_at_066034(Method4 *table, unsigned word_1, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[13](saved_4, word_1, word_2, word_3);
    resume();
}

// File 0x06857c, text +0x0683fc.
extern "C" void field_ro_method_transfer_at_06857c(unsigned word_0, unsigned word_1, Method4 *table, unsigned word_3, void (*resume)())
{
    table[14](word_0, word_1, saved_5, word_3);
    resume();
}

// File 0x068598, text +0x068418.
extern "C" void field_ro_method_transfer_at_068598(unsigned word_0, Method4 *table, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[16](word_0, saved_8, word_2, word_3);
    resume();
}

// File 0x068a54, text +0x0688d4.
extern "C" void field_ro_method_transfer_at_068a54(unsigned word_0, unsigned word_1, Method4 *table, unsigned word_3, void (*resume)())
{
    table[14](word_0, word_1, saved_6, word_3);
    resume();
}

// File 0x069fd0, text +0x069e50.
extern "C" void field_ro_method_transfer_at_069fd0(unsigned word_0, Method4 *table, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[20](word_0, 0u, word_2, word_3);
    resume();
}

// File 0x074328, text +0x0741a8.
extern "C" void field_ro_method_transfer_at_074328(Method4 *table, unsigned word_1, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[14](saved_5, word_1, word_2, word_3);
    resume();
}

// File 0x07f158, text +0x07efd8.
extern "C" void field_ro_method_transfer_at_07f158(unsigned word_0, Method4 *table, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[11](word_0, saved_7, word_2, word_3);
    resume();
}

// File 0x07f850, text +0x07f6d0.
extern "C" void field_ro_method_transfer_at_07f850(Method4 *table, unsigned word_1, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[13](saved_5, word_1, word_2, word_3);
    resume();
}

// File 0x0817b4, text +0x081634.
extern "C" void field_ro_method_transfer_at_0817b4(unsigned word_0, Method4 *table, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[11](word_0, saved_9, word_2, word_3);
    resume();
}

// File 0x081d94, text +0x081c14.
extern "C" void field_ro_method_transfer_at_081d94(unsigned word_0, Method4 *table, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[11](word_0, saved_8, word_2, word_3);
    resume();
}

// File 0x08896c, text +0x0887ec.
extern "C" void field_ro_method_transfer_at_08896c(Method4 *table, unsigned word_1, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[13](saved_6, word_1, word_2, word_3);
    resume();
}

// File 0x088c8c, text +0x088b0c.
extern "C" void field_ro_method_transfer_at_088c8c(Method4 *table, unsigned word_1, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[17](saved_6, word_1, word_2, word_3);
    resume();
}

// File 0x089f0c, text +0x089d8c.
extern "C" void field_ro_method_transfer_at_089f0c(Method4 *table, unsigned word_1, unsigned word_2, unsigned word_3)
{
    table[11](saved_5, word_1, word_2, word_3);
}

// File 0x08b298, text +0x08b118.
extern "C" void field_ro_method_transfer_at_08b298(Method4 *table, unsigned word_1, unsigned word_2, unsigned word_3, void (*resume)())
{
    table[16](saved_6, word_1, word_2, word_3);
    resume();
}
#endif
