#ifdef NON_MATCHING
// Preserve the live operands and the first condition that consumes the
// flags. Only the tests are placed. The enclosing block supplies its own
// branch, assignment or later short-circuit condition. Each offset marks
// the first site of the corresponding predicate.
__global_reg(3) unsigned word_6;

// File 0x04dfa0, text +0x04de20. First condition at 0x04dfa4.
extern "C" bool field_ro_chained_predicate_at_04dfa0(unsigned word_0, unsigned word_1)
{
    return word_0 == word_1 && word_6 == 3u;
}

// File 0x04e090, text +0x04df10. First condition at 0x04e094.
extern "C" bool field_ro_chained_predicate_at_04e090(unsigned word_0, unsigned word_1)
{
    return word_0 == word_1 && word_6 == 8u;
}
#endif
