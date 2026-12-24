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

// File 0x000888, text +0x000708.
extern "C" __value_in_regs Words joinfesta_group_00ac90_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[0];
    arg3 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009c0, text +0x000840.
extern "C" __value_in_regs Words object_group_00a51c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved4;
    output[1] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ac8, text +0x000948.
extern "C" __value_in_regs Words movielib_group_000ac8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[22] = saved8;
    output[23] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000acc, text +0x00094c.
extern "C" __value_in_regs Words movielib_group_000acc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[24] = arg2;
    output[25] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ad8, text +0x000958.
extern "C" __value_in_regs Words movielib_group_000ad8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[15] = saved6;
    output[16] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c30, text +0x000ab0.
extern "C" __value_in_regs Words movielib_group_000c30_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[0] = arg1;
    output[1] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e54, text +0x000cd4.
extern "C" __value_in_regs Words movielib_group_000e54_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    arg2 = output[24];
    arg3 = output[25];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f38, text +0x000db8.
extern "C" __value_in_regs Words movielib_group_000f38_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[22];
    arg3 = output[23];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f44, text +0x000dc4.
extern "C" __value_in_regs Words movielib_group_000f44_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[22] = arg2;
    output[23] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011b4, text +0x001034.
extern "C" __value_in_regs Words movielib_group_0011b4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = saved6;
    output[1] = saved7;
    output[2] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019c8, text +0x001848.
extern "C" __value_in_regs Words movielib_group_0019c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    if (arg2 != arg3) {
        output[0] = arg1;
        output[1] = arg2;
    }
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019f4, text +0x001874.
extern "C" __value_in_regs Words movielib_group_0019f4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    if (arg2 != arg3) {
        output[0] = arg1;
        output[1] = arg2;
        output[2] = arg3;
    }
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e54, text +0x001cd4.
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

// File 0x002144, text +0x001fc4.
extern "C" __value_in_regs Words movielib_group_002180_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    arg1 = output[0];
    arg2 = output[1];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024d8, text +0x002358.
extern "C" __value_in_regs Words movielib_group_0024d8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    arg2 = output[14];
    arg3 = output[15];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024dc, text +0x00235c.
extern "C" __value_in_regs Words movielib_group_0024dc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg0 = output[14];
    arg1 = output[15];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00286c, text +0x0026ec.
extern "C" __value_in_regs Words movielib_group_00286c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved10);
    arg1 = output[0];
    arg2 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f60, text +0x002de0.
extern "C" void mysterygift_group_00e1b0_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    output[0] = arg3;
    output[1] = saved4;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
}

// File 0x0031c8, text +0x003048.
extern "C" __value_in_regs Words nbr_group_0050e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg3;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031d0, text +0x003050.
extern "C" __value_in_regs Words gts_group_0070d8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = saved5;
    output[1] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031ec, text +0x00306c.
extern "C" __value_in_regs Words sequenceplayer_group_00792c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    arg0 = output[0];
    saved6 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003224, text +0x0030a4.
extern "C" __value_in_regs Words movielib_group_003224_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg2;
    output[1] = arg3;
    output[2] = saved6;
    output[3] = saved8;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032f8, text +0x003178.
extern "C" void movielib_group_0032f8_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[4];
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg3;
    output[3] = saved7;
    submit_words(output);
}

// File 0x003410, text +0x003290.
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

// File 0x003568, text +0x0033e8.
extern "C" __value_in_regs Words box_group_00f780_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[0];
    arg2 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00382c, text +0x0036ac.
extern "C" __value_in_regs Words movielib_group_00382c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    arg2 = output[14];
    arg3 = output[15];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038d4, text +0x003754.
extern "C" __value_in_regs Words status_group_008c38_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    arg1 = output[0];
    arg3 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c24, text +0x003aa4.
extern "C" __value_in_regs Words resort_group_00c954_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[2] = arg2;
    output[3] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cb8, text +0x003b38.
extern "C" __value_in_regs Words movielib_group_003cb8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    if (arg2 == arg3) {
        arg0 = output[4];
        arg1 = output[5];
    }
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042c8, text +0x004148.
extern "C" __value_in_regs Words box_group_021cc0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[0] = arg2;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045b4, text +0x004434.
extern "C" void gts_group_004c7c_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg0;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
}

// File 0x004744, text +0x0045c4.
extern "C" __value_in_regs Words movielib_group_004744_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    output[0] = arg0;
    output[1] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004748, text +0x0045c8.
extern "C" __value_in_regs Words movielib_group_004748_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[24] = arg2;
    output[25] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a54, text +0x0048d4.
extern "C" __value_in_regs Words movielib_group_004a88_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg0 = output[2];
    arg1 = output[3];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ab4, text +0x004934.
extern "C" __value_in_regs Words gts_group_011aac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[0] = arg0;
    output[1] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e20, text +0x004ca0.
extern "C" void movielib_group_004e20_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg0;
    output[1] = arg1;
    output[2] = saved11;
    submit_words(output);
}

// File 0x004e90, text +0x004d10.
extern "C" __value_in_regs Words movielib_group_004e90_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg0;
    output[1] = saved8;
    output[2] = saved11;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004edc, text +0x004d5c.
extern "C" void movielib_group_004edc_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[5];
    output[3] = arg2;
    output[4] = arg3;
    submit_words(output);
}

// File 0x0050d4, text +0x004f54.
extern "C" __value_in_regs Words movielib_group_0050d4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    arg2 = output[0];
    saved4 = output[1];
    saved6 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050ec, text +0x004f6c.
extern "C" void movielib_group_0050ec_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[4];
    output[0] = arg1;
    output[1] = arg2;
    output[2] = saved4;
    output[3] = saved6;
    submit_words(output);
}

// File 0x0052f0, text +0x005170.
extern "C" __value_in_regs Words kawaigari_group_00f0b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[4] = arg0;
    output[5] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005334, text +0x0051b4.
extern "C" __value_in_regs Words movielib_group_005334_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[2] = saved6;
    output[3] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053dc, text +0x00525c.
extern "C" __value_in_regs Words movielib_group_0053dc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[21] = arg0;
    output[22] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005418, text +0x005298.
extern "C" __value_in_regs Words movielib_group_005418_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[0] = arg1;
    output[1] = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005528, text +0x0053a8.
extern "C" __value_in_regs Words movielib_group_005528_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[2];
    arg3 = output[3];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005534, text +0x0053b4.
extern "C" __value_in_regs Words gts_group_00cb2c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[2];
    arg1 = output[3];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005690, text +0x005510.
extern "C" __value_in_regs Words movielib_group_005690_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    saved7 = output[0];
    saved8 = output[1];
    saved9 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cb8, text +0x005b38.
extern "C" __value_in_regs Words movielib_group_005cb8_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg2;
    output[1] = arg3;
    output[2] = saved5;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069e4, text +0x006864.
extern "C" __value_in_regs Words movielib_group_0069e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[2] = saved4;
    output[3] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a30, text +0x0068b0.
extern "C" __value_in_regs Words movielib_group_006a30_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved6;
    output[1] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a34, text +0x0068b4.
extern "C" __value_in_regs Words mysterygift_group_007a78_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[2] = arg2;
    output[3] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a50, text +0x0068d0.
extern "C" __value_in_regs Words movielib_group_006a50_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = saved4;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00787c, text +0x0076fc.
extern "C" __value_in_regs Words resort_group_00c938_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg0 = output[0];
    saved7 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ab8, text +0x007938.
extern "C" void resort_group_0204a4_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[10];
    output[8] = arg0;
    output[9] = arg1;
    submit_words(output);
}

// File 0x008254, text +0x0080d4.
extern "C" void joinfesta_group_00b3ec_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = arg3;
    output[1] = saved8;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
}
#endif
