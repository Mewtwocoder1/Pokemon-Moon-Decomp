#ifdef NON_MATCHING
// Wrappers model live values at each file offset. Only the verified
// compiler ranges in the layout are used by the enclosing routine.
struct Words { unsigned a, b, c, d; };
struct Frame { unsigned slots[2048]; };
__global_reg(1) unsigned saved4;
__global_reg(2) unsigned saved5;
__global_reg(3) unsigned saved6;
__global_reg(4) unsigned saved7;
__global_reg(5) unsigned saved8;
__global_reg(6) unsigned saved9;
__global_reg(7) unsigned saved10;
__global_reg(8) unsigned saved11;
extern "C" void finish_group(unsigned *);
extern "C" void update();
extern "C" void send_2(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void send_3(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void send_4(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void send_5(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void send_6(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void send_7(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void send_8(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void send_9(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x0006c4, text +0x000544.
extern "C" void numberinput_outgoing_0006c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    send_8(0, 0, 0, 0, arg0, arg1, arg2, arg3, saved4, saved8, saved9, temp);
}

// File 0x0017a8, text +0x001628.
extern "C" void box_outgoing_00e7cc_3(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    send_2(arg0, arg1, arg2, 0, arg3, temp);
}
#endif
