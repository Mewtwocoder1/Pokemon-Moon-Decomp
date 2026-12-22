#ifdef NON_MATCHING
// Local record and outgoing argument writes. Offsets are relative to
// the live stack pointer. Keep each observed byte and word access in
// order. Only those stores are placed. The enclosing frame is separate.
// Each offset in this file identifies the first use of its section.
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x0034a8, text +0x003328.
extern "C" void field_ro_write_stack_at_0034a8()
{
    volatile unsigned record[2];
    record[1] = saved_8;
    record[0] = saved_11;
}

// File 0x0057f8, text +0x005678.
extern "C" void field_ro_write_stack_at_0057f8(unsigned value_0)
{
    volatile unsigned record[2];
    record[1] = value_0;
}

// File 0x005f30, text +0x005db0.
extern "C" void field_ro_write_stack_at_005f30()
{
    volatile unsigned record[1];
    record[0] = saved_7;
}

// File 0x005f44, text +0x005dc4.
extern "C" void field_ro_write_stack_at_005f44(unsigned value_0)
{
    volatile unsigned record[4];
    record[3] = value_0;
}

// File 0x005f58, text +0x005dd8.
extern "C" void field_ro_write_stack_at_005f58()
{
    volatile unsigned record[3];
    record[2] = saved_7;
}

// File 0x00a8e8, text +0x00a768.
extern "C" void field_ro_write_stack_at_00a8e8(unsigned, unsigned value_1)
{
    volatile unsigned record[2];
    record[1] = value_1;
}

// File 0x00a8f8, text +0x00a778.
extern "C" void field_ro_write_stack_at_00a8f8()
{
    volatile unsigned record[1];
    record[0] = saved_4;
}

// File 0x00b7d0, text +0x00b650.
extern "C" void field_ro_write_stack_at_00b7d0()
{
    volatile unsigned record[5];
    record[1] = saved_8;
    record[4] = saved_9;
    record[0] = saved_10;
}

// File 0x00d298, text +0x00d118.
extern "C" void field_ro_write_stack_at_00d298(unsigned, unsigned value_1)
{
    volatile unsigned record[3];
    record[2] = value_1;
}

// File 0x00d2a0, text +0x00d120.
extern "C" void field_ro_write_stack_at_00d2a0(unsigned, unsigned value_1)
{
    volatile unsigned record[4];
    record[3] = value_1;
}

// File 0x00e148, text +0x00dfc8.
extern "C" void field_ro_write_stack_at_00e148()
{
    volatile unsigned record[6];
    record[5] = saved_9;
    record[4] = saved_10;
}

// File 0x00e9a0, text +0x00e820.
extern "C" void field_ro_write_stack_at_00e9a0(unsigned value_0)
{
    volatile unsigned record[11];
    record[10] = value_0;
}

// File 0x00e9b8, text +0x00e838.
extern "C" void field_ro_write_stack_at_00e9b8()
{
    volatile unsigned record[1];
    record[0] = saved_9;
}

// File 0x00fff0, text +0x00fe70.
extern "C" void field_ro_write_stack_at_00fff0(unsigned value_0)
{
    volatile unsigned record[1];
    record[0] = value_0;
}

// File 0x01004c, text +0x00fecc.
extern "C" void field_ro_write_stack_at_01004c(unsigned, unsigned value_1)
{
    volatile unsigned record[1];
    record[0] = value_1;
}

// File 0x010e5c, text +0x010cdc.
extern "C" void field_ro_write_stack_at_010e5c(unsigned value_0)
{
    volatile unsigned record[11];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[8] = static_cast<unsigned char>(saved_9);
    record[3] = saved_7;
    bytes[16] = static_cast<unsigned char>(saved_10);
    record[5] = saved_7;
    bytes[26] = static_cast<unsigned char>(value_0);
    record[7] = saved_7;
    record[8] = saved_7;
    record[9] = saved_7;
    record[10] = saved_7;
    record[1] = saved_11;
}

// File 0x010ed0, text +0x010d50.
extern "C" void field_ro_write_stack_at_010ed0()
{
    volatile unsigned record[15];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[12] = static_cast<unsigned char>(saved_10);
    record[0] = saved_7;
    bytes[13] = static_cast<unsigned char>(saved_9);
    record[6] = saved_7;
    record[9] = saved_7;
    record[12] = saved_7;
    record[5] = saved_7;
    record[8] = saved_8;
    bytes[44] = static_cast<unsigned char>(saved_7);
    record[7] = saved_4;
    record[4] = saved_5;
    record[10] = saved_7;
    record[13] = saved_7;
    record[14] = saved_7;
    record[2] = saved_8;
    record[1] = saved_11;
}

// File 0x013a88, text +0x013908.
extern "C" void field_ro_write_stack_at_013a88()
{
    volatile unsigned record[1];
    record[0] = saved_5;
}

// File 0x017080, text +0x016f00.
extern "C" void field_ro_write_stack_at_017080(unsigned value_0)
{
    volatile unsigned record[6];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    record[0] = saved_8;
    record[1] = value_0;
    bytes[8] = static_cast<unsigned char>(saved_9);
    record[3] = saved_8;
    bytes[16] = static_cast<unsigned char>(saved_7);
    record[5] = saved_8;
}

// File 0x0170cc, text +0x016f4c.
extern "C" void field_ro_write_stack_at_0170cc()
{
    volatile unsigned record[7];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[8] = static_cast<unsigned char>(saved_9);
    record[3] = saved_8;
    bytes[16] = static_cast<unsigned char>(saved_7);
    record[5] = saved_8;
    record[6] = saved_8;
}

// File 0x017414, text +0x017294.
extern "C" void field_ro_write_stack_at_017414()
{
    volatile unsigned record[1];
    record[0] = saved_10;
}

// File 0x01c4e0, text +0x01c360.
extern "C" void field_ro_write_stack_at_01c4e0()
{
    volatile unsigned record[3];
    record[2] = saved_8;
    record[1] = saved_9;
}

// File 0x01d280, text +0x01d100.
extern "C" void field_ro_write_stack_at_01d280()
{
    volatile unsigned record[11];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[8] = static_cast<unsigned char>(saved_8);
    record[3] = saved_7;
    bytes[16] = static_cast<unsigned char>(saved_9);
    record[5] = saved_7;
    bytes[26] = static_cast<unsigned char>(saved_10);
    record[7] = saved_7;
    record[8] = saved_7;
    record[9] = saved_7;
    record[10] = saved_7;
    record[1] = saved_11;
}

// File 0x01d314, text +0x01d194.
extern "C" void field_ro_write_stack_at_01d314(unsigned value_0)
{
    volatile unsigned record[15];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    record[10] = saved_7;
    record[12] = saved_7;
    bytes[44] = static_cast<unsigned char>(saved_7);
    record[14] = saved_7;
    record[5] = value_0;
    record[7] = saved_5;
}

// File 0x01d334, text +0x01d1b4.
extern "C" void field_ro_write_stack_at_01d334()
{
    volatile unsigned record[14];
    record[13] = saved_7;
    record[1] = saved_11;
    record[4] = saved_4;
}

// File 0x01d348, text +0x01d1c8.
extern "C" void field_ro_write_stack_at_01d348()
{
    volatile unsigned record[7];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    record[0] = saved_7;
    record[6] = saved_7;
    bytes[8] = static_cast<unsigned char>(saved_8);
    record[3] = saved_7;
    bytes[16] = static_cast<unsigned char>(saved_10);
    record[5] = saved_7;
    record[1] = saved_11;
}

// File 0x01f100, text +0x01ef80.
extern "C" void field_ro_write_stack_at_01f100()
{
    volatile unsigned record[11];
    record[10] = saved_8;
}

// File 0x01f530, text +0x01f3b0.
extern "C" void field_ro_write_stack_at_01f530()
{
    volatile unsigned record[2];
    record[0] = saved_7;
    record[1] = saved_7;
}

// File 0x01f8ac, text +0x01f72c.
extern "C" void field_ro_write_stack_at_01f8ac()
{
    volatile unsigned record[2];
    record[1] = saved_10;
}

// File 0x0201f8, text +0x020078.
extern "C" void field_ro_write_stack_at_0201f8()
{
    volatile unsigned record[5];
    record[4] = saved_7;
    record[3] = saved_8;
    record[2] = saved_9;
}

// File 0x028920, text +0x0287a0.
extern "C" void field_ro_write_stack_at_028920(unsigned value_0, unsigned value_1)
{
    volatile unsigned record[3];
    record[0] = saved_11;
    record[2] = value_0;
    record[1] = value_1;
}

// File 0x0364e4, text +0x036364.
extern "C" void field_ro_write_stack_at_0364e4()
{
    volatile unsigned record[11];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[24] = static_cast<unsigned char>(saved_5);
    bytes[8] = static_cast<unsigned char>(saved_8);
    record[3] = saved_5;
    bytes[16] = static_cast<unsigned char>(saved_9);
    record[5] = saved_5;
    bytes[25] = static_cast<unsigned char>(saved_5);
    bytes[26] = static_cast<unsigned char>(saved_7);
    record[7] = saved_5;
    record[8] = saved_5;
    record[9] = saved_5;
    record[10] = saved_5;
}

// File 0x03ba20, text +0x03b8a0.
extern "C" void field_ro_write_stack_at_03ba20(unsigned, unsigned, unsigned value_2)
{
    volatile unsigned record[11];
    record[10] = value_2;
}

// File 0x0438f0, text +0x043770.
extern "C" void field_ro_write_stack_at_0438f0()
{
    volatile unsigned record[1];
    record[0] = saved_11;
}

// File 0x0516dc, text +0x05155c.
extern "C" void field_ro_write_stack_at_0516dc(unsigned, unsigned, unsigned value_2)
{
    volatile unsigned record[4];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[12] = static_cast<unsigned char>(value_2);
}

// File 0x0522a8, text +0x052128.
extern "C" void field_ro_write_stack_at_0522a8()
{
    volatile unsigned record[1];
    record[0] = saved_8;
}

// File 0x05263c, text +0x0524bc.
extern "C" void field_ro_write_stack_at_05263c(unsigned, unsigned value_1)
{
    volatile unsigned record[5];
    record[4] = value_1;
}

// File 0x063f70, text +0x063df0.
extern "C" void field_ro_write_stack_at_063f70(unsigned value_0)
{
    volatile unsigned record[5];
    record[4] = value_0;
}

// File 0x064018, text +0x063e98.
extern "C" void field_ro_write_stack_at_064018()
{
    volatile unsigned record[4];
    record[0] = saved_11;
    record[1] = saved_11;
    record[2] = saved_11;
    record[3] = saved_11;
}

// File 0x067ce0, text +0x067b60.
extern "C" void field_ro_write_stack_at_067ce0(unsigned value_0)
{
    volatile unsigned record[1];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[0] = static_cast<unsigned char>(value_0);
}

// File 0x071054, text +0x070ed4.
extern "C" void field_ro_write_stack_at_071054()
{
    volatile unsigned record[7];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[24] = static_cast<unsigned char>(saved_7);
}

// File 0x071064, text +0x070ee4.
extern "C" void field_ro_write_stack_at_071064()
{
    volatile unsigned record[7];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    record[0] = saved_7;
    bytes[25] = static_cast<unsigned char>(saved_7);
}

// File 0x071070, text +0x070ef0.
extern "C" void field_ro_write_stack_at_071070()
{
    volatile unsigned record[7];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[8] = static_cast<unsigned char>(saved_9);
    record[3] = saved_7;
    bytes[16] = static_cast<unsigned char>(saved_10);
    record[5] = saved_7;
    bytes[26] = static_cast<unsigned char>(saved_5);
}

// File 0x0710f0, text +0x070f70.
extern "C" void field_ro_write_stack_at_0710f0()
{
    volatile unsigned record[8];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    record[0] = saved_7;
    bytes[13] = static_cast<unsigned char>(saved_9);
    record[6] = saved_7;
    record[7] = saved_7;
}

// File 0x071120, text +0x070fa0.
extern "C" void field_ro_write_stack_at_071120()
{
    volatile unsigned record[14];
    record[13] = saved_7;
    record[2] = saved_5;
    record[1] = saved_8;
}

// File 0x0741a8, text +0x074028.
extern "C" void field_ro_write_stack_at_0741a8()
{
    volatile unsigned record[10];
    record[0] = saved_10;
    record[9] = saved_10;
}

// File 0x0741b8, text +0x074038.
extern "C" void field_ro_write_stack_at_0741b8(unsigned value_0)
{
    volatile unsigned record[14];
    record[5] = saved_10;
    record[6] = saved_10;
    record[12] = saved_10;
    record[13] = saved_10;
    record[4] = value_0;
}

// File 0x0741d0, text +0x074050.
extern "C" void field_ro_write_stack_at_0741d0(unsigned, unsigned, unsigned value_2)
{
    volatile unsigned record[15];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    record[10] = saved_10;
    bytes[44] = static_cast<unsigned char>(saved_10);
    record[8] = value_2;
    record[7] = saved_7;
    record[14] = saved_10;
}

// File 0x0744d0, text +0x074350.
extern "C" void field_ro_write_stack_at_0744d0(unsigned, unsigned, unsigned value_2, unsigned value_3)
{
    volatile unsigned record[4];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[12] = static_cast<unsigned char>(value_3);
    bytes[13] = static_cast<unsigned char>(value_2);
}

// File 0x0744e4, text +0x074364.
extern "C" void field_ro_write_stack_at_0744e4()
{
    volatile unsigned record[8];
    record[5] = saved_9;
    record[6] = saved_9;
    record[7] = saved_9;
}

// File 0x0768a0, text +0x076720.
extern "C" void field_ro_write_stack_at_0768a0()
{
    volatile unsigned record[4];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    record[0] = saved_7;
    record[2] = saved_10;
    bytes[12] = static_cast<unsigned char>(saved_8);
}

// File 0x0768cc, text +0x07674c.
extern "C" void field_ro_write_stack_at_0768cc()
{
    volatile unsigned record[15];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[44] = static_cast<unsigned char>(saved_7);
    record[10] = saved_7;
    record[12] = saved_7;
    record[13] = saved_7;
    record[14] = saved_7;
    record[1] = saved_11;
}

// File 0x0769f0, text +0x076870.
extern "C" void field_ro_write_stack_at_0769f0(unsigned value_0)
{
    volatile unsigned record[15];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[44] = static_cast<unsigned char>(saved_7);
    record[12] = saved_7;
    record[14] = saved_7;
    record[10] = saved_7;
    record[13] = saved_7;
    record[1] = saved_10;
    record[4] = value_0;
    record[2] = saved_7;
}

// File 0x079bb8, text +0x079a38.
extern "C" void field_ro_write_stack_at_079bb8(unsigned value_0)
{
    volatile unsigned record[90];
    record[89] = value_0;
}

// File 0x079bc0, text +0x079a40.
extern "C" void field_ro_write_stack_at_079bc0(unsigned value_0)
{
    volatile unsigned record[91];
    record[90] = value_0;
}

// File 0x079fe0, text +0x079e60.
extern "C" void field_ro_write_stack_at_079fe0(unsigned value_0)
{
    volatile unsigned record[15];
    record[14] = value_0;
}

// File 0x079fec, text +0x079e6c.
extern "C" void field_ro_write_stack_at_079fec(unsigned value_0)
{
    volatile unsigned record[16];
    record[15] = value_0;
}

// File 0x079ff4, text +0x079e74.
extern "C" void field_ro_write_stack_at_079ff4(unsigned value_0)
{
    volatile unsigned record[17];
    record[16] = value_0;
}

// File 0x079ffc, text +0x079e7c.
extern "C" void field_ro_write_stack_at_079ffc(unsigned value_0)
{
    volatile unsigned record[18];
    record[17] = value_0;
}

// File 0x07ad7c, text +0x07abfc.
extern "C" void field_ro_write_stack_at_07ad7c(unsigned value_0, unsigned value_1)
{
    volatile unsigned record[3];
    record[2] = value_0;
    record[1] = value_1;
}

// File 0x07b6fc, text +0x07b57c.
extern "C" void field_ro_write_stack_at_07b6fc()
{
    volatile unsigned record[7];
    record[6] = saved_9;
}

// File 0x07b720, text +0x07b5a0.
extern "C" void field_ro_write_stack_at_07b720(unsigned value_0)
{
    volatile unsigned record[14];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[48] = static_cast<unsigned char>(saved_9);
    bytes[49] = static_cast<unsigned char>(saved_9);
    bytes[50] = static_cast<unsigned char>(saved_10);
    record[5] = value_0;
    record[13] = saved_9;
}

// File 0x07d748, text +0x07d5c8.
extern "C" void field_ro_write_stack_at_07d748()
{
    volatile unsigned record[2];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[0] = static_cast<unsigned char>(saved_8);
    record[1] = saved_10;
}

// File 0x07d764, text +0x07d5e4.
extern "C" void field_ro_write_stack_at_07d764()
{
    volatile unsigned record[7];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    record[4] = saved_9;
    record[5] = saved_9;
    bytes[24] = static_cast<unsigned char>(saved_8);
}

// File 0x08340c, text +0x08328c.
extern "C" void field_ro_write_stack_at_08340c()
{
    volatile unsigned record[4];
    record[0] = saved_7;
    record[1] = saved_7;
    record[2] = saved_7;
    record[3] = saved_7;
}

// File 0x0837b8, text +0x083638.
extern "C" void field_ro_write_stack_at_0837b8()
{
    volatile unsigned record[2];
    record[1] = saved_4;
}

// File 0x089a64, text +0x0898e4.
extern "C" void field_ro_write_stack_at_089a64(unsigned value_0)
{
    volatile unsigned record[54];
    record[53] = value_0;
}
#endif
