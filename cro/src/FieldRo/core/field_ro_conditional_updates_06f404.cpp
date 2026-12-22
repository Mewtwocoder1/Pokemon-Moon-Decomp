#ifdef NON_MATCHING
// These conditional updates use the flags from the indicated comparison.
// Intermediate instructions remain in their own placements. When an
// argument changes, pass it to the next operation at the original offset.
__global_reg(1) unsigned word_4;
__global_reg(2) unsigned word_5;
__global_reg(3) unsigned word_6;
__global_reg(7) unsigned word_10;

// File 0x06f404, text +0x06f284. Test at 0x06f400.
extern "C" void field_ro_conditional_update_at_06f404()
{
    if (word_5 != 0u)
        *reinterpret_cast<unsigned short *>(word_5 + 10u) = word_10;
}

// File 0x0764d0, text +0x076350. Test at 0x0764cc.
extern "C" void field_ro_conditional_update_at_0764d0()
{
    if (word_4 != word_6)
        word_5 = *reinterpret_cast<unsigned *>(word_4 + 8u);
}

// File 0x0770cc, text +0x076f4c. Test at 0x0770c8.
extern "C" void field_ro_conditional_update_at_0770cc(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        *reinterpret_cast<unsigned char *>(word_4 + 45u) = word_6;
}

// File 0x0770d0, text +0x076f50. Test at 0x0770c8.
extern "C" void field_ro_conditional_update_at_0770d0(unsigned, unsigned word_1)
{
    if (word_1 != 0u)
        *reinterpret_cast<unsigned char *>(word_4 + 44u) = word_6;
}

// File 0x0771ec, text +0x07706c. Test at 0x0771e8.
extern "C" void field_ro_conditional_update_at_0771ec(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned char *>(word_4 + 45u) = word_6;
}

// File 0x0848b8, text +0x084738. Test at 0x0848b4.
extern "C" void field_ro_conditional_update_at_0848b8()
{
    if (word_5 != 0u)
        word_6 = *reinterpret_cast<unsigned char *>(word_5 + 184u);
}

// File 0x084ac4, text +0x084944. Test at 0x084ac0.
extern "C" void field_ro_conditional_update_at_084ac4()
{
    if (word_5 != 0u)
        word_6 = *reinterpret_cast<unsigned char *>(word_5 + 184u);
}
#endif
