#ifdef NON_MATCHING
// Preserve the live operands and the first condition that consumes the
// flags. Only the tests are placed. The enclosing block supplies its own
// branch, assignment or later short-circuit condition. Each offset marks
// the first site of the corresponding predicate.
__global_reg(1) unsigned word_4;
__global_reg(2) unsigned word_5;
__global_reg(6) unsigned word_9;

// File 0x0575a0, text +0x057420. First condition at 0x0575a4.
extern "C" bool field_ro_scalar_predicate_at_0575a0()
{
    return word_5 != 0u;
}

// File 0x0593bc, text +0x05923c. First condition at 0x0593c0.
extern "C" bool field_ro_scalar_predicate_at_0593bc()
{
    return word_5 >= 97u;
}

// File 0x059594, text +0x059414. First condition at 0x059598.
extern "C" bool field_ro_scalar_predicate_at_059594()
{
    return word_5 == 0u;
}

// File 0x05cfd4, text +0x05ce54. First condition at 0x05cfd8.
extern "C" bool field_ro_scalar_predicate_at_05cfd4(unsigned word_0)
{
    return word_0 == word_5;
}

// File 0x060ea8, text +0x060d28. First condition at 0x060eb4.
extern "C" bool field_ro_scalar_predicate_at_060ea8()
{
    return word_9 == 0u;
}

// File 0x0634e8, text +0x063368. First condition at 0x0634ec.
extern "C" bool field_ro_scalar_predicate_at_0634e8()
{
    return word_5 < 4u;
}

// File 0x06abd8, text +0x06aa58. First condition at 0x06abdc.
extern "C" bool field_ro_scalar_predicate_at_06abd8()
{
    return word_5 < 32u;
}

// File 0x07e550, text +0x07e3d0. First condition at 0x07e554.
extern "C" bool field_ro_scalar_predicate_at_07e550(unsigned word_0)
{
    return word_0 == 0u;
}

// File 0x07f1f4, text +0x07f074. First condition at 0x07f1fc.
extern "C" bool field_ro_scalar_predicate_at_07f1f4(unsigned, unsigned word_1, unsigned word_2)
{
    return static_cast<int>(word_1) <= static_cast<int>(word_2);
}

// File 0x080974, text +0x0807f4. First condition at 0x080978.
extern "C" bool field_ro_scalar_predicate_at_080974(unsigned, unsigned word_1, unsigned, unsigned word_3)
{
    return word_3 != word_1;
}

// File 0x0810d0, text +0x080f50. First condition at 0x0810d4.
extern "C" bool field_ro_scalar_predicate_at_0810d0(unsigned, unsigned word_1, unsigned, unsigned word_3)
{
    return word_3 == word_1;
}

// File 0x0811f0, text +0x081070. First condition at 0x0811fc.
extern "C" bool field_ro_scalar_predicate_at_0811f0(unsigned word_0)
{
    return word_0 != 0u;
}

// File 0x0815f0, text +0x081470. First condition at 0x0815f4.
extern "C" bool field_ro_scalar_predicate_at_0815f0(unsigned, unsigned word_1)
{
    return word_1 != 0u;
}

// File 0x084e7c, text +0x084cfc. First condition at 0x084e84.
extern "C" bool field_ro_scalar_predicate_at_084e7c(unsigned, unsigned word_1)
{
    return word_1 == -1u;
}

// File 0x084fb0, text +0x084e30. First condition at 0x084fb4.
extern "C" bool field_ro_scalar_predicate_at_084fb0(unsigned word_0)
{
    return word_0 > 0u;
}

// File 0x08556c, text +0x0853ec. First condition at 0x085570.
extern "C" bool field_ro_scalar_predicate_at_08556c(unsigned word_0, unsigned word_1)
{
    return word_0 > word_1;
}

// File 0x0857c8, text +0x085648. First condition at 0x0857cc.
extern "C" bool field_ro_scalar_predicate_at_0857c8()
{
    return word_4 == 0u;
}

// File 0x08598c, text +0x08580c. First condition at 0x085990.
extern "C" bool field_ro_scalar_predicate_at_08598c(unsigned word_0, unsigned, unsigned word_2)
{
    return word_0 > word_2;
}

// File 0x08675c, text +0x0865dc. First condition at 0x086760.
extern "C" bool field_ro_scalar_predicate_at_08675c(unsigned, unsigned, unsigned word_2)
{
    return word_2 == 0u;
}

// File 0x089150, text +0x088fd0. First condition at 0x089154.
extern "C" bool field_ro_scalar_predicate_at_089150(unsigned, unsigned, unsigned word_2)
{
    return word_2 != 0u;
}
#endif
