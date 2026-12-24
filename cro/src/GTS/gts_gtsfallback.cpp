#ifdef NON_MATCHING
extern "C" void visit(unsigned *);
extern "C" void use_value(unsigned);
extern "C" unsigned *get_source();
struct Record { unsigned a[16]; };
__global_reg(1) unsigned saved4;
__global_reg(2) unsigned saved5;
__global_reg(3) unsigned saved6;
__global_reg(4) unsigned saved7;
__global_reg(5) unsigned saved8;

// File 0x00fbc0, text +0x00fa40.
extern "C" void gts_fallback_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    static Record record;
    record.a[3] = arg0;
    visit(record.a + 3);
    unsigned *p = get_source();
    if (!p) {
        p = record.a;
        visit(record.a + 6);
    }
    use_value(record.a[5]);
    visit(p);
}
#endif
