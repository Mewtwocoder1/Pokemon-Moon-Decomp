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

// File 0x000d98, text +0x000c18.
extern "C" __value_in_regs Words mysterygift_group_00e1b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    output[0] = arg3;
    output[1] = saved4;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017ec, text +0x00166c.
extern "C" __value_in_regs Words mysterygift_group_0017ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved7;
    output[1] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018ac, text +0x00172c.
extern "C" __value_in_regs Words mysterygift_group_0018ac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[0] = arg0;
    output[1] = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001908, text +0x001788.
extern "C" __value_in_regs Words mysterygift_group_001908_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    arg0 = output[0];
    arg3 = output[1];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001954, text +0x0017d4.
extern "C" __value_in_regs Words box_group_00f780_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[0];
    arg2 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a4c, text +0x0018cc.
extern "C" __value_in_regs Words mysterygift_group_001a4c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved10);
    output[0] = arg2;
    output[1] = saved6;
    output[2] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a60, text +0x0018e0.
extern "C" __value_in_regs Words mysterygift_group_001a60_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved9;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f44, text +0x001dc4.
extern "C" __value_in_regs Words resort_group_01fd2c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[4];
    output[2] = saved8;
    output[3] = saved9;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002564, text +0x0023e4.
extern "C" __value_in_regs Words box_group_023df8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved6;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00279c, text +0x00261c.
extern "C" __value_in_regs Words battlespot_group_01606c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg1;
    output[1] = arg3;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027a8, text +0x002628.
extern "C" __value_in_regs Words mysterygift_group_0027a8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg2;
    output[1] = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a7c, text +0x0028fc.
extern "C" __value_in_regs Words mysterygift_group_002a7c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[0] = arg0;
    output[1] = saved6;
    output[2] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ab4, text +0x002934.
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

// File 0x002abc, text +0x00293c.
extern "C" __value_in_regs Words box_group_01798c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ac8, text +0x002948.
extern "C" __value_in_regs Words mysterygift_group_00d860_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg0;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b08, text +0x002988.
extern "C" __value_in_regs Words mysterygift_group_00d89c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    output[0] = arg3;
    output[1] = saved7;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b1c, text +0x00299c.
extern "C" void sequenceplayer_group_019f60_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg2;
    output[1] = saved8;
    submit_words(output);
}

// File 0x002b2c, text +0x0029ac.
extern "C" __value_in_regs Words gts_group_00cc0c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[1] = arg0;
    output[2] = saved8;
    saved5 += 8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b80, text +0x002a00.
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

// File 0x002d94, text +0x002c14.
extern "C" __value_in_regs Words mysterygift_group_002d94_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ddc, text +0x002c5c.
extern "C" __value_in_regs Words resort_group_003a9c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg1;
    output[1] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002df0, text +0x002c70.
extern "C" void mysterygift_group_002df0_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg2;
    output[1] = saved10;
    submit_words(output);
}

// File 0x002dfc, text +0x002c7c.
extern "C" __value_in_regs Words mysterygift_group_002dfc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    output[0] = arg1;
    output[1] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f48, text +0x002dc8.
extern "C" __value_in_regs Words mysterygift_group_002f48_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg0 = output[0];
    arg1 = output[1];
    arg2 = output[2];
    arg3 = output[3];
    saved6 = output[4];
    temp = output[5];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f4c, text +0x002dcc.
extern "C" __value_in_regs Words mysterygift_group_002f4c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = arg3;
    output[4] = saved6;
    output[5] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003054, text +0x002ed4.
extern "C" __value_in_regs Words mysterygift_group_003054_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[1] = saved8;
    output[2] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a88, text +0x003908.
extern "C" __value_in_regs Words mysterygift_group_003a88_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg1;
    output[1] = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003af0, text +0x003970.
extern "C" __value_in_regs Words gts_group_003fd4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[0] = arg1;
    output[1] = arg3;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048a0, text +0x004720.
extern "C" __value_in_regs Words mysterygift_group_0048a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    output[0] = saved7;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048b8, text +0x004738.
extern "C" __value_in_regs Words mysterygift_group_0048b8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    output[0] = arg0;
    output[1] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004934, text +0x0047b4.
extern "C" __value_in_regs Words mysterygift_group_004934_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved11);
    output[0] = arg0;
    output[1] = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049b0, text +0x004830.
extern "C" __value_in_regs Words mysterygift_group_0049b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved10);
    output[0] = saved7;
    output[1] = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a5c, text +0x0048dc.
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

// File 0x0058d0, text +0x005750.
extern "C" __value_in_regs Words mysterygift_group_0058d0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = arg2;
    output[1] = arg3;
    output[2] = saved5;
    output[3] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006034, text +0x005eb4.
extern "C" __value_in_regs Words box_group_01d690_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg3;
    output[1] = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006190, text +0x006010.
extern "C" __value_in_regs Words battlespot_group_003884_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    output[0] = saved5;
    output[1] = saved6;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006540, text +0x0063c0.
extern "C" __value_in_regs Words mysterygift_group_006540_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    output[0] = arg2;
    output[1] = arg3;
    output[2] = saved4;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006eac, text +0x006d2c.
extern "C" __value_in_regs Words gts_group_006814_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg1;
    output[1] = arg2;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a1c, text +0x00789c.
extern "C" __value_in_regs Words gts_group_003f7c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg1;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a38, text +0x0078b8.
extern "C" __value_in_regs Words mysterygift_group_007a38_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg3;
    output[1] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a78, text +0x0078f8.
extern "C" __value_in_regs Words mysterygift_group_007a78_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[2] = arg2;
    output[3] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007de0, text +0x007c60.
extern "C" __value_in_regs Words box_group_0069c0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    output[0] = arg3;
    output[1] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008120, text +0x007fa0.
extern "C" __value_in_regs Words mysterygift_group_008120_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg0 = output[0];
    arg2 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009468, text +0x0092e8.
extern "C" __value_in_regs Words resort_group_014074_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = saved7;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a114, text +0x009f94.
extern "C" void gts_group_008078_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[14];
    output[12] = arg0;
    output[13] = arg1;
    submit_words(output);
}

// File 0x00a160, text +0x009fe0.
extern "C" __value_in_regs Words box_group_010474_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg1;
    output[1] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a184, text +0x00a004.
extern "C" __value_in_regs Words mysterygift_group_00a184_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    output[0] = arg1;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a1ec, text +0x00a06c.
extern "C" void box_group_010470_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg2;
    output[1] = saved7;
    submit_words(output);
}

// File 0x00a390, text +0x00a210.
extern "C" __value_in_regs Words mysterygift_group_00a390_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved10);
    output[0] = saved5;
    output[1] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a974, text +0x00a7f4.
extern "C" __value_in_regs Words mysterygift_group_00a974_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = arg2;
    output[1] = saved5;
    output[2] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9ec, text +0x00a86c.
extern "C" __value_in_regs Words mysterygift_group_00a9ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    saved6 = output[0];
    saved8 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9f8, text +0x00a878.
extern "C" __value_in_regs Words mysterygift_group_00a9f8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab1c, text +0x00a99c.
extern "C" __value_in_regs Words mysterygift_group_00ab1c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = saved6;
    output[1] = saved8;
    output[2] = saved9;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b090, text +0x00af10.
extern "C" __value_in_regs Words box_group_01d68c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg1;
    output[1] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b95c, text +0x00b7dc.
extern "C" __value_in_regs Words mysterygift_group_00b988_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    output[0] = saved6;
    output[1] = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9a0, text +0x00c820.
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

// File 0x00cb6c, text +0x00c9ec.
extern "C" __value_in_regs Words mysterygift_group_00cc14_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = saved8;
    output[1] = saved11;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d600, text +0x00d480.
extern "C" __value_in_regs Words box_group_01b75c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg2;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d850, text +0x00d6d0.
extern "C" __value_in_regs Words resort_group_01aa70_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    arg1 = output[0];
    arg2 = output[1];
    arg3 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dcb0, text +0x00db30.
extern "C" __value_in_regs Words mysterygift_group_00dcb0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00de70, text +0x00dcf0.
extern "C" __value_in_regs Words gts_group_0071e0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[40] = arg2;
    output[41] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e3b4, text +0x00e234.
extern "C" __value_in_regs Words mysterygift_group_00e3b4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    arg0 = output[31];
    arg1 = output[32];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e41c, text +0x00e29c.
extern "C" __value_in_regs Words sequenceplayer_group_012584_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg0;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e8b0, text +0x00e730.
extern "C" void box_group_0033a0_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg1;
    output[1] = saved8;
    submit_words(output);
}

// File 0x011e14, text +0x011c94.
extern "C" __value_in_regs Words mysterygift_group_0175d8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = arg3;
    output[3] = saved4;
    output[4] = saved5;
    output[5] = saved6;
    output[6] = saved7;
    output[7] = saved8;
    output[8] = temp;
    output[9] = other;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0129b4, text +0x012834.
extern "C" __value_in_regs Words mysterygift_group_0129b4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = arg0;
    output[1] = arg2;
    output[2] = arg3;
    output[3] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0129ec, text +0x01286c.
extern "C" __value_in_regs Words mysterygift_group_0129ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg3;
    output[3] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a40, text +0x0128c0.
extern "C" __value_in_regs Words mysterygift_group_012a40_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = saved5;
    output[4] = saved6;
    output[5] = saved7;
    output[6] = saved8;
    output[7] = saved9;
    output[8] = temp;
    output[9] = other;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a70, text +0x0128f0.
extern "C" __value_in_regs Words mysterygift_group_012a70_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = arg3;
    output[4] = saved5;
    output[5] = saved6;
    output[6] = saved7;
    output[7] = saved8;
    output[8] = saved9;
    output[9] = other;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a98, text +0x012918.
extern "C" __value_in_regs Words mysterygift_group_012a98_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = arg3;
    output[4] = saved5;
    output[5] = saved6;
    output[6] = saved7;
    output[7] = saved8;
    output[8] = saved9;
    output[9] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ac4, text +0x012944.
extern "C" __value_in_regs Words mysterygift_group_012ac4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = arg3;
    output[4] = saved5;
    output[5] = saved6;
    output[6] = saved7;
    output[7] = saved8;
    output[8] = temp;
    output[9] = other;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0159f4, text +0x015874.
extern "C" __value_in_regs Words mysterygift_group_0159f4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = arg2;
    output[1] = arg3;
    output[2] = saved4;
    output[3] = saved5;
    output[4] = saved6;
    output[5] = saved7;
    output[6] = saved8;
    output[7] = saved9;
    output[8] = temp;
    output[9] = other;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015a24, text +0x0158a4.
extern "C" __value_in_regs Words mysterygift_group_015a24_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = arg0;
    output[1] = arg2;
    output[2] = arg3;
    output[3] = saved4;
    output[4] = saved5;
    output[5] = saved6;
    output[6] = saved7;
    output[7] = saved8;
    output[8] = temp;
    output[9] = other;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
