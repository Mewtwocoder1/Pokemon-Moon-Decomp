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
extern "C" void submit_words(unsigned *);

// File 0x001110, text +0x000f90.
extern "C" void mysterygift_group_002df0_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg2;
    output[1] = saved10;
    submit_words(output);
}

// File 0x001118, text +0x000f98.
extern "C" __value_in_regs Words fieldmenu_group_001118_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg1;
    output[1] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011c8, text +0x001048.
extern "C" __value_in_regs Words fieldmenu_group_0011c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg2;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011dc, text +0x00105c.
extern "C" __value_in_regs Words box_group_0033a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg1;
    output[1] = saved8;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001564, text +0x0013e4.
extern "C" __value_in_regs Words battlespot_group_0129a4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg0;
    output[1] = saved11;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00157c, text +0x0013fc.
extern "C" __value_in_regs Words kawaigari_group_00b51c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = saved9;
    output[1] = saved11;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015a0, text +0x001420.
extern "C" __value_in_regs Words fieldmenu_group_0015a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    arg0 = output[0];
    arg2 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00174c, text +0x0015cc.
extern "C" __value_in_regs Words fieldmenu_group_00174c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[49];
    arg1 = output[50];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002048, text +0x001ec8.
extern "C" __value_in_regs Words fieldmenu_group_002048_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    output[0] = arg2;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00357c, text +0x0033fc.
extern "C" __value_in_regs Words fieldmenu_group_00357c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[9];
    arg3 = output[10];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045a8, text +0x004428.
extern "C" __value_in_regs Words fieldmenu_group_00d2ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg1;
    output[1] = saved6;
    output[2] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00493c, text +0x0047bc.
extern "C" __value_in_regs Words fieldmenu_group_00493c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    arg2 = output[8];
    arg3 = output[9];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004948, text +0x0047c8.
extern "C" __value_in_regs Words fieldmenu_group_004948_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[8] = arg2;
    output[9] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051ac, text +0x00502c.
extern "C" __value_in_regs Words fieldmenu_group_0051ac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    output[0] = arg2;
    output[1] = saved5;
    output[2] = saved6;
    output[3] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a70, text +0x0058f0.
extern "C" __value_in_regs Words box_group_010474_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg1;
    output[1] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075e0, text +0x007460.
extern "C" __value_in_regs Words resort_group_01f2c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved5;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081a4, text +0x008024.
extern "C" __value_in_regs Words fieldmenu_group_0081a4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg1;
    output[1] = saved5;
    output[2] = saved6;
    output[3] = saved7;
    output[4] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a4b0, text +0x00a330.
extern "C" __value_in_regs Words fieldmenu_group_00a4b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    saved4 = output[10];
    saved5 = output[11];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a91c, text +0x00a79c.
extern "C" void gts_group_008078_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[14];
    output[12] = arg0;
    output[13] = arg1;
    submit_words(output);
}

// File 0x00afe0, text +0x00ae60.
extern "C" __value_in_regs Words fieldmenu_group_00afe0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    output[0] = saved9;
    output[1] = saved10;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b738, text +0x00b5b8.
extern "C" __value_in_regs Words mysterygift_group_002ab4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    arg1 = output[0];
    arg2 = output[1];
    arg3 = output[2];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bbc8, text +0x00ba48.
extern "C" void fieldmenu_group_00bbc8_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg2;
    output[1] = saved9;
    submit_words(output);
}

// File 0x00bcec, text +0x00bb6c.
extern "C" __value_in_regs Words fieldmenu_group_00bcec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    output[0] = arg1;
    output[1] = saved5;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c7e4, text +0x00c664.
extern "C" __value_in_regs Words fieldmenu_group_00c7e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg0;
    output[1] = saved5;
    output[2] = saved6;
    output[3] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca98, text +0x00c918.
extern "C" __value_in_regs Words fieldmenu_group_00ca98_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg2;
    output[1] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc20, text +0x00caa0.
extern "C" void fieldmenu_group_00cc20_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[4];
    output[2] = arg2;
    output[3] = arg3;
    submit_words(output);
}

// File 0x00cc2c, text +0x00caac.
extern "C" __value_in_regs Words fieldmenu_group_00cc2c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg2 = output[7];
    arg3 = output[8];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc3c, text +0x00cabc.
extern "C" void fieldmenu_group_00cc3c_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[7];
    output[5] = arg2;
    output[6] = arg3;
    submit_words(output);
}

// File 0x00cf08, text +0x00cd88.
extern "C" __value_in_regs Words fieldmenu_group_00cf08_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[53] = saved6;
    output[54] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d334, text +0x00d1b4.
extern "C" __value_in_regs Words box_group_010454_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg0;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dcd8, text +0x00db58.
extern "C" __value_in_regs Words fieldmenu_group_00dcd8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = arg3;
    output[3] = saved4;
    output[4] = saved6;
    output[5] = saved7;
    output[6] = saved8;
    output[7] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dce0, text +0x00db60.
extern "C" void resort_group_02052c_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[20];
    output[18] = arg0;
    output[19] = arg1;
    submit_words(output);
}

// File 0x00ddbc, text +0x00dc3c.
extern "C" void fieldmenu_group_00ddbc_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg3;
    output[1] = saved11;
    submit_words(output);
}

// File 0x00ed14, text +0x00eb94.
extern "C" __value_in_regs Words fieldmenu_group_00ed14_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg3;
    output[1] = saved4;
    output[2] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00efec, text +0x00ee6c.
extern "C" __value_in_regs Words fieldmenu_group_00efec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved5;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fa08, text +0x00f888.
extern "C" __value_in_regs Words fieldmenu_group_00fa08_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[50] = arg0;
    output[51] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
