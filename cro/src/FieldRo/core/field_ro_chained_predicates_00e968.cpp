#ifdef NON_MATCHING
// Preserve the live operands and the first condition that consumes the
// flags. Only the tests are placed. The enclosing block supplies its own
// branch, assignment or later short-circuit condition. Each offset marks
// the first site of the corresponding predicate.
__global_reg(1) unsigned word_4;
__global_reg(2) unsigned word_5;
__global_reg(4) unsigned word_7;
__global_reg(5) unsigned word_8;

// File 0x00e968, text +0x00e7e8. First condition at 0x00e96c.
extern "C" bool field_ro_chained_predicate_at_00e968(unsigned, unsigned word_1)
{
    return word_1 != 0u && word_1 != word_7;
}

// File 0x01126c, text +0x0110ec. First condition at 0x011270.
extern "C" bool field_ro_chained_predicate_at_01126c()
{
    return word_8 != 9u && word_8 != 10u;
}

// File 0x017efc, text +0x017d7c. First condition at 0x017f00.
extern "C" bool field_ro_chained_predicate_at_017efc(unsigned word_0)
{
    return word_0 != 5u && word_0 != 173u;
}

// File 0x033ffc, text +0x033e7c. First condition at 0x034000.
extern "C" bool field_ro_chained_predicate_at_033ffc(unsigned, unsigned word_1, unsigned word_2)
{
    return word_1 != 0u && word_1 != word_2;
}

// File 0x0552b8, text +0x055138. First condition at 0x0552bc.
extern "C" bool field_ro_chained_predicate_at_0552b8(unsigned, unsigned word_1)
{
    return word_1 != 1u && word_1 != 2u;
}

// File 0x055458, text +0x0552d8. First condition at 0x05545c.
extern "C" bool field_ro_chained_predicate_at_055458(unsigned word_0)
{
    return word_0 != 1u && word_0 != 2u;
}

// File 0x06e344, text +0x06e1c4. First condition at 0x06e348.
extern "C" bool field_ro_chained_predicate_at_06e344(unsigned, unsigned, unsigned word_2, unsigned word_3)
{
    return word_3 != -1u && word_2 != word_3;
}

// File 0x06e3b4, text +0x06e234. First condition at 0x06e3b8.
extern "C" bool field_ro_chained_predicate_at_06e3b4(unsigned word_0, unsigned, unsigned word_2)
{
    return word_0 != -1u && word_2 != word_0;
}

// File 0x07b128, text +0x07afa8. First condition at 0x07b12c.
extern "C" bool field_ro_chained_predicate_at_07b128()
{
    return word_5 != 1u && word_5 != 2u;
}

// File 0x07c040, text +0x07bec0. First condition at 0x07c044.
extern "C" bool field_ro_chained_predicate_at_07c040(unsigned word_0)
{
    return word_0 != 3u && word_0 != 4u;
}

// File 0x0805c0, text +0x080440. First condition at 0x0805c4.
extern "C" bool field_ro_chained_predicate_at_0805c0(unsigned, unsigned word_1)
{
    return word_1 != 110u && word_1 != 145u;
}

// File 0x08d3ec, text +0x08d26c. First condition at 0x08d3f0.
extern "C" bool field_ro_chained_predicate_at_08d3ec()
{
    return word_4 != 13u && word_4 != 7u;
}
#endif
