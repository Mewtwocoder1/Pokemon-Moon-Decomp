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

// File 0x000d68, text +0x000be8.
extern "C" void gts_group_0027a4_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg3;
    output[1] = saved9;
    submit_words(output);
}

// File 0x00274c, text +0x0025cc.
extern "C" __value_in_regs Words kawaigari_group_016298_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    if (arg2 != arg3) {
        arg0 = output[0];
        arg1 = output[1];
        arg2 = output[2];
    }
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002750, text +0x0025d0.
extern "C" __value_in_regs Words kawaigari_group_002750_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    if (arg2 != arg3) {
        output[0] = arg0;
        output[1] = arg1;
        output[2] = arg2;
    }
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032c4, text +0x003144.
extern "C" __value_in_regs Words resort_group_01416c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = saved9;
    output[1] = saved10;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004010, text +0x003e90.
extern "C" __value_in_regs Words gts_group_010454_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[1] = arg0;
    output[2] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ec4, text +0x004d44.
extern "C" __value_in_regs Words gts_group_011aac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[0] = arg0;
    output[1] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00582c, text +0x0056ac.
extern "C" __value_in_regs Words kawaigari_group_00b734_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[5] = arg0;
    output[6] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00604c, text +0x005ecc.
extern "C" __value_in_regs Words kawaigari_group_00f0b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[4] = arg0;
    output[5] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007958, text +0x0077d8.
extern "C" __value_in_regs Words kawaigari_group_007958_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[10] = arg0;
    output[11] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d84, text +0x007c04.
extern "C" __value_in_regs Words kawaigari_group_007ed0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = saved7;
    output[1] = saved10;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b3c0, text +0x00b240.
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

// File 0x00bd54, text +0x00bbd4.
extern "C" __value_in_regs Words kawaigari_group_00bd54_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    arg2 = output[0];
    arg3 = output[1];
    saved4 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd60, text +0x00bbe0.
extern "C" void kawaigari_group_00bd60_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg2;
    output[1] = arg3;
    output[2] = saved4;
    submit_words(output);
}

// File 0x00c308, text +0x00c188.
extern "C" __value_in_regs Words resort_group_01dba4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[37];
    arg1 = output[38];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c30c, text +0x00c18c.
extern "C" __value_in_regs Words kawaigari_group_00c30c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[39] = arg0;
    output[40] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c6f8, text +0x00c578.
extern "C" __value_in_regs Words kawaigari_group_00c71c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = saved5;
    output[1] = saved9;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c878, text +0x00c6f8.
extern "C" __value_in_regs Words box_group_01b6c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[37];
    arg3 = output[38];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d0b8, text +0x00cf38.
extern "C" __value_in_regs Words kawaigari_group_00d0d8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = saved5;
    output[1] = saved7;
    output[2] = saved8;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d344, text +0x00d1c4.
extern "C" __value_in_regs Words box_group_021cf4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved5;
    output[1] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d43c, text +0x00d2bc.
extern "C" void kawaigari_group_00d43c_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[33];
    output[31] = arg0;
    output[32] = arg1;
    submit_words(output);
}

// File 0x00d514, text +0x00d394.
extern "C" void kawaigari_group_00d514_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg3;
    output[1] = saved7;
    submit_words(output);
}

// File 0x00d56c, text +0x00d3ec.
extern "C" __value_in_regs Words kawaigari_group_00d56c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = saved4;
    output[1] = saved7;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e014, text +0x00de94.
extern "C" __value_in_regs Words kawaigari_group_0213d8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    saved5 = output[0];
    saved6 = output[1];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e13c, text +0x00dfbc.
extern "C" __value_in_regs Words kawaigari_group_021710_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = arg3;
    output[3] = saved5;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f410, text +0x00f290.
extern "C" __value_in_regs Words kawaigari_group_00f410_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    saved4 = output[0];
    saved6 = output[1];
    saved7 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f41c, text +0x00f29c.
extern "C" __value_in_regs Words kawaigari_group_00f41c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    output[0] = arg2;
    output[1] = arg3;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f424, text +0x00f2a4.
extern "C" void resort_group_0204a4_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[10];
    output[8] = arg0;
    output[9] = arg1;
    submit_words(output);
}

// File 0x00f438, text +0x00f2b8.
extern "C" __value_in_regs Words kawaigari_group_00f438_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    output[0] = saved4;
    output[1] = saved6;
    output[2] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010000, text +0x00fe80.
extern "C" __value_in_regs Words kawaigari_group_010000_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg2 = output[37];
    arg3 = output[38];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0112e4, text +0x011164.
extern "C" __value_in_regs Words kawaigari_group_0112e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = saved5;
    output[1] = saved8;
    output[2] = saved9;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011a94, text +0x011914.
extern "C" __value_in_regs Words kawaigari_group_011a94_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[39];
    arg3 = output[40];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011c30, text +0x011ab0.
extern "C" __value_in_regs Words kawaigari_group_011c30_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    saved4 = output[37];
    saved5 = output[38];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013f9c, text +0x013e1c.
extern "C" __value_in_regs Words kawaigari_group_013f9c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    saved8 = output[24];
    saved9 = output[25];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0150b0, text +0x014f30.
extern "C" __value_in_regs Words kawaigari_group_0150b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015f78, text +0x015df8.
extern "C" __value_in_regs Words kawaigari_group_01629c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    if (arg2 != arg3) {
        output[0] = arg0;
        output[1] = arg1;
        output[2] = arg2;
    }
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016bf0, text +0x016a70.
extern "C" __value_in_regs Words resort_group_003a9c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg1;
    output[1] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017148, text +0x016fc8.
extern "C" __value_in_regs Words kawaigari_group_017148_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[34] = saved4;
    output[35] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0171b0, text +0x017030.
extern "C" void box_group_00ac04_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg2;
    output[1] = saved5;
    submit_words(output);
}

// File 0x0187fc, text +0x01867c.
extern "C" __value_in_regs Words kawaigari_group_0187fc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved8;
    output[1] = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b238, text +0x01b0b8.
extern "C" __value_in_regs Words kawaigari_group_01b238_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg1 = output[0];
    arg2 = output[1];
    arg3 = output[2];
    saved8 = output[3];
    temp = output[4];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b24c, text +0x01b0cc.
extern "C" __value_in_regs Words kawaigari_group_01b24c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = arg3;
    output[3] = saved8;
    output[4] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b3d4, text +0x01b254.
extern "C" void box_group_0033a0_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg1;
    output[1] = saved8;
    submit_words(output);
}

// File 0x01b800, text +0x01b680.
extern "C" __value_in_regs Words kawaigari_group_01b930_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[3] = arg0;
    output[4] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c194, text +0x01c014.
extern "C" __value_in_regs Words box_group_004ab8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    arg0 = output[0];
    arg1 = output[1];
    arg2 = output[2];
    arg3 = output[3];
    temp = output[4];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c19c, text +0x01c01c.
extern "C" __value_in_regs Words resort_group_0054ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = arg3;
    output[4] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c320, text +0x01c1a0.
extern "C" __value_in_regs Words kawaigari_group_01c320_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    if (arg2 == arg3) {
        arg0 = output[14];
        arg1 = output[15];
    }
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c324, text +0x01c1a4.
extern "C" __value_in_regs Words kawaigari_group_01c324_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    if (arg2 == arg3) {
        output[12] = arg0;
        output[13] = arg1;
    }
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c374, text +0x01c1f4.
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

// File 0x01c7e4, text +0x01c664.
extern "C" __value_in_regs Words box_group_01e6c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = saved5;
    output[1] = saved10;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d6a8, text +0x01d528.
extern "C" __value_in_regs Words kawaigari_group_01d6a8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    if (arg2 != arg3) {
        output[0] = saved5;
        output[1] = saved10;
    }
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d6d4, text +0x01d554.
extern "C" __value_in_regs Words kawaigari_group_01d6d4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[14];
    arg1 = output[15];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d6d8, text +0x01d558.
extern "C" __value_in_regs Words kawaigari_group_01d6d8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[12] = arg0;
    output[13] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dcd8, text +0x01db58.
extern "C" __value_in_regs Words kawaigari_group_01dcd8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    arg0 = output[17];
    arg1 = output[18];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ea94, text +0x01e914.
extern "C" __value_in_regs Words kawaigari_group_0217c8_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg1;
    output[1] = saved8;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01eab8, text +0x01e938.
extern "C" __value_in_regs Words gts_group_0031c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = saved5;
    output[1] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ed20, text +0x01eba0.
extern "C" __value_in_regs Words box_group_001d74_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    saved5 = output[0];
    saved8 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f420, text +0x01f2a0.
extern "C" __value_in_regs Words kawaigari_group_01f420_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg1;
    output[1] = saved7;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f7b8, text +0x01f638.
extern "C" __value_in_regs Words kawaigari_group_01f7b8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[33];
    arg1 = output[34];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0207d0, text +0x020650.
extern "C" void resort_group_0201dc_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg2;
    output[1] = saved4;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
}
#endif
