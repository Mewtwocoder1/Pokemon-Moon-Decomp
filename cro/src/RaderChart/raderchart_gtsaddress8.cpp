#ifdef NON_MATCHING
extern "C" void submit_word(unsigned);
extern "C" void submit_values(unsigned *);
extern "C" unsigned read_word();
struct Group { unsigned values[15], row[32]; };
struct Initialized { unsigned values[15], row[32]; Initialized() { values[0] = read_word(); } };
__global_reg(1) unsigned saved4;
__global_reg(2) unsigned saved5;
__global_reg(3) unsigned saved6;
__global_reg(4) unsigned saved7;

// File 0x00137c, text +0x0011fc.
extern "C" void gts_group_address_8_0_0_8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    static Group data;
    data.row[3] = saved4;
    submit_values(data.values);
    for (saved4 = 0; saved4 < 5; ++saved4)
        submit_word(data.values[saved4]);
    submit_values(data.row + 1);
}
#endif
