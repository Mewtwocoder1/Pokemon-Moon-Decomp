#ifdef NON_MATCHING
extern "C" unsigned *lookup_row();
extern "C" void emit(unsigned);
extern "C" void report(unsigned, unsigned);
extern "C" void step_components();

// File 0x005d74, text +0x005bf4.
extern "C" void movie_lib_barrier_166(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *p = lookup_row();
    p[123] = 0;
    __cp15_dmb();
    p[122] = arg1;
    step_components();
    p[124] = 0;
    emit(arg0);
    emit(arg1);
}
#endif
