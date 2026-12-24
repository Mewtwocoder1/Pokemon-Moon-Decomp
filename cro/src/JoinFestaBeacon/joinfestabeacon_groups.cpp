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

// File 0x0009d4, text +0x000854.
extern "C" void gts_group_0027a4_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg3;
    output[1] = saved9;
    submit_words(output);
}

// File 0x000b84, text +0x000a04.
extern "C" __value_in_regs Words joinfestabeacon_group_000b84_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[16] = arg0;
    output[17] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bcc, text +0x000a4c.
extern "C" __value_in_regs Words mysterygift_group_008120_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg0 = output[0];
    arg2 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c10, text +0x000a90.
extern "C" __value_in_regs Words joinfestabeacon_group_000c20_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg0 = output[16];
    arg1 = output[17];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c18, text +0x000a98.
extern "C" __value_in_regs Words joinfestabeacon_group_000c18_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[24] = arg0;
    output[25] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000df0, text +0x000c70.
extern "C" __value_in_regs Words status_group_006aec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg2 = output[24];
    arg3 = output[25];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dfc, text +0x000c7c.
extern "C" __value_in_regs Words joinfestabeacon_group_000dfc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg2 = output[22];
    arg3 = output[23];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c18, text +0x001a98.
extern "C" __value_in_regs Words joinfestabeacon_group_001c18_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    arg2 = output[2];
    arg3 = output[3];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e04, text +0x001c84.
extern "C" __value_in_regs Words fieldmenu_group_00493c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    arg2 = output[8];
    arg3 = output[9];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e10, text +0x001c90.
extern "C" __value_in_regs Words fieldmenu_group_004948_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[8] = arg2;
    output[9] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ecc, text +0x001d4c.
extern "C" __value_in_regs Words resort_group_020cc8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    arg0 = output[0];
    arg1 = output[1];
    arg2 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ed8, text +0x001d58.
extern "C" __value_in_regs Words joinfestabeacon_group_002198_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002074, text +0x001ef4.
extern "C" __value_in_regs Words box_group_01d4d4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg3;
    output[1] = saved5;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002084, text +0x001f04.
extern "C" __value_in_regs Words joinfestabeacon_group_002084_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[38] = saved6;
    output[39] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022c8, text +0x002148.
extern "C" __value_in_regs Words joinfestabeacon_group_0022c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg3;
    output[1] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024dc, text +0x00235c.
extern "C" __value_in_regs Words gts_group_011aac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[0] = arg0;
    output[1] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002768, text +0x0025e8.
extern "C" __value_in_regs Words miracletrade_group_0008e8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg2;
    output[1] = saved4;
    output[2] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029d0, text +0x002850.
extern "C" __value_in_regs Words kawaigari_group_01b930_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[3] = arg0;
    output[4] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030f0, text +0x002f70.
extern "C" __value_in_regs Words box_group_01d690_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg3;
    output[1] = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031ec, text +0x00306c.
extern "C" __value_in_regs Words joinfestabeacon_group_0031ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[17] = saved4;
    output[18] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00339c, text +0x00321c.
extern "C" __value_in_regs Words mysterygift_group_0017ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved7;
    output[1] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036d0, text +0x003550.
extern "C" void live_group_002ca4_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg1;
    output[1] = saved5;
    output[2] = saved6;
    submit_words(output);
}
#endif
