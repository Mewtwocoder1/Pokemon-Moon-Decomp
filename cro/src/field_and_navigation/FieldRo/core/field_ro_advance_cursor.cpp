#ifdef NON_MATCHING
// Place only the transfer that also advances the cursor. When a caller
// still needs more than one word, return those live registers together.
// The first offset for each operation is recorded below.
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
struct Pair { unsigned word_0, word_1; };
struct Triple { unsigned word_0, word_1, word_2; };
struct Quad { unsigned word_0, word_1, word_2, word_3; };

// File 0x002e9c, text +0x002d1c.
extern "C" unsigned field_ro_store_and_advance_at_002e9c(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    word_0 += 4;
    *reinterpret_cast<unsigned *>(word_0) = word_2;
    return word_0;
}

// File 0x0031d0, text +0x003050.
extern "C" unsigned field_ro_store_and_advance_at_0031d0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 8;
    *reinterpret_cast<unsigned *>(word_0) = word_3;
    return word_0;
}

// File 0x005bd8, text +0x005a58.
extern "C" unsigned field_ro_store_and_advance_at_005bd8(
    unsigned word_0)
{
    word_0 += 8;
    *reinterpret_cast<unsigned *>(word_0) = saved_4;
    return word_0;
}

// File 0x00643c, text +0x0062bc.
extern "C" void field_ro_store_and_advance_at_00643c(
    unsigned word_0, unsigned word_1)
{
    saved_5 += 4;
    *reinterpret_cast<unsigned *>(saved_5) = word_1;
}

// File 0x006794, text +0x006614.
extern "C" unsigned field_ro_store_and_advance_at_006794(
    unsigned word_0, unsigned word_1)
{
    *reinterpret_cast<unsigned *>(word_0) = word_1;
    word_0 += 8;
    return word_0;
}

// File 0x00679c, text +0x00661c.
extern "C" unsigned field_ro_store_and_advance_at_00679c(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    *reinterpret_cast<unsigned *>(word_0) = word_2;
    word_0 += 40;
    return word_0;
}

// File 0x0083f8, text +0x008278.
extern "C" __value_in_regs Quad field_ro_read_and_advance_at_0083f8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_3 = *reinterpret_cast<unsigned *>(word_2);
    word_2 += 4;
    Quad live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0092b0, text +0x009130.
extern "C" __value_in_regs Triple field_ro_read_and_advance_at_0092b0(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    word_1 += word_0;
    word_2 = *reinterpret_cast<unsigned *>(word_1);
    Triple live = { word_0, word_1, word_2 };
    return live;
}

// File 0x00a2ac, text +0x00a12c.
extern "C" __value_in_regs Triple field_ro_read_and_advance_at_00a2ac(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    word_0 += 36;
    word_2 = *reinterpret_cast<unsigned *>(word_0);
    Triple live = { word_0, word_1, word_2 };
    return live;
}

// File 0x00ac4c, text +0x00aacc.
extern "C" __value_in_regs Pair field_ro_read_and_advance_at_00ac4c(
    unsigned word_0, unsigned word_1)
{
    word_1 += 4;
    saved_6 = *reinterpret_cast<unsigned *>(word_1);
    Pair live = { word_0, word_1 };
    return live;
}

// File 0x00b90c, text +0x00b78c.
extern "C" __value_in_regs Pair field_ro_read_and_advance_at_00b90c(
    unsigned word_0, unsigned word_1)
{
    word_0 += 44;
    word_1 = *reinterpret_cast<unsigned *>(word_0);
    Pair live = { word_0, word_1 };
    return live;
}

// File 0x00c304, text +0x00c184.
extern "C" __value_in_regs Pair field_ro_read_and_advance_at_00c304(
    unsigned word_0, unsigned word_1)
{
    word_1 += 4;
    saved_8 = *reinterpret_cast<unsigned *>(word_1);
    Pair live = { word_0, word_1 };
    return live;
}

// File 0x00d114, text +0x00cf94.
extern "C" __value_in_regs Triple field_ro_read_and_advance_at_00d114(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    word_2 += 144;
    saved_7 = *reinterpret_cast<unsigned *>(word_2);
    Triple live = { word_0, word_1, word_2 };
    return live;
}

// File 0x00dafc, text +0x00d97c.
extern "C" __value_in_regs Pair field_ro_read_and_advance_at_00dafc(
    unsigned word_0, unsigned word_1)
{
    word_0 += 36;
    word_1 = *reinterpret_cast<unsigned *>(word_0);
    Pair live = { word_0, word_1 };
    return live;
}

// File 0x00e5e8, text +0x00e468.
extern "C" __value_in_regs Pair field_ro_read_and_advance_at_00e5e8(
    unsigned word_0, unsigned word_1)
{
    word_1 += 44;
    word_0 = *reinterpret_cast<unsigned *>(word_1);
    Pair live = { word_0, word_1 };
    return live;
}

// File 0x00ecfc, text +0x00eb7c.
extern "C" unsigned field_ro_read_and_advance_at_00ecfc(
    unsigned word_0)
{
    word_0 += 144;
    saved_7 = *reinterpret_cast<unsigned *>(word_0);
    return word_0;
}

// File 0x00fd24, text +0x00fba4.
extern "C" __value_in_regs Pair field_ro_read_and_advance_at_00fd24(
    unsigned word_0, unsigned word_1)
{
    word_1 += 4;
    saved_10 = *reinterpret_cast<unsigned *>(word_1);
    Pair live = { word_0, word_1 };
    return live;
}

// File 0x00fd2c, text +0x00fbac.
extern "C" unsigned field_ro_read_and_advance_at_00fd2c(
    unsigned word_0)
{
    word_0 += 144;
    saved_6 = *reinterpret_cast<unsigned *>(word_0);
    return word_0;
}

// File 0x00fd38, text +0x00fbb8.
extern "C" __value_in_regs Pair field_ro_read_and_advance_at_00fd38(
    unsigned word_0, unsigned word_1)
{
    word_1 += 36;
    saved_8 = *reinterpret_cast<unsigned *>(word_1);
    Pair live = { word_0, word_1 };
    return live;
}

// File 0x00fd50, text +0x00fbd0.
extern "C" __value_in_regs Pair field_ro_read_and_advance_at_00fd50(
    unsigned word_0, unsigned word_1)
{
    word_1 = *reinterpret_cast<unsigned *>(saved_9);
    saved_9 += 8;
    Pair live = { word_0, word_1 };
    return live;
}

// File 0x0116f0, text +0x011570.
extern "C" __value_in_regs Pair field_ro_read_and_advance_at_0116f0(
    unsigned word_0, unsigned word_1)
{
    word_1 += 4;
    saved_9 = *reinterpret_cast<unsigned *>(word_1);
    Pair live = { word_0, word_1 };
    return live;
}

// File 0x0141b4, text +0x014034.
extern "C" __value_in_regs Pair field_ro_read_and_advance_at_0141b4(
    unsigned word_0, unsigned word_1)
{
    word_0 += 8;
    word_1 = *reinterpret_cast<unsigned *>(word_0);
    Pair live = { word_0, word_1 };
    return live;
}

// File 0x014d7c, text +0x014bfc.
extern "C" __value_in_regs Triple field_ro_read_and_advance_at_014d7c(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    saved_4 += 4;
    word_2 = *reinterpret_cast<unsigned *>(saved_4);
    Triple live = { word_0, word_1, word_2 };
    return live;
}

// File 0x01670c, text +0x01658c.
extern "C" __value_in_regs Triple field_ro_read_and_advance_at_01670c(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    word_0 += 52;
    word_2 = *reinterpret_cast<unsigned *>(word_0);
    Triple live = { word_0, word_1, word_2 };
    return live;
}

// File 0x0172a4, text +0x017124.
extern "C" unsigned field_ro_store_and_advance_at_0172a4(
    unsigned word_0)
{
    word_0 += 8;
    *reinterpret_cast<unsigned *>(word_0) = saved_10;
    return word_0;
}

// File 0x0172b4, text +0x017134.
extern "C" unsigned field_ro_store_and_advance_at_0172b4(
    unsigned word_0)
{
    word_0 += 36;
    *reinterpret_cast<unsigned *>(word_0) = saved_10;
    return word_0;
}

// File 0x01b318, text +0x01b198.
extern "C" void field_ro_store_and_advance_at_01b318(
    unsigned word_0, unsigned word_1)
{
    saved_7 += 16;
    *reinterpret_cast<unsigned *>(saved_7) = word_1;
}

// File 0x01d6c8, text +0x01d548.
extern "C" void field_ro_store_and_advance_at_01d6c8(
    )
{
    saved_5 += 312;
    *reinterpret_cast<unsigned *>(saved_5) = saved_10;
}

// File 0x01ebb4, text +0x01ea34.
extern "C" unsigned field_ro_store_and_advance_at_01ebb4(
    unsigned word_0, unsigned word_1)
{
    *reinterpret_cast<unsigned *>(word_0) = word_1;
    word_0 += 116;
    return word_0;
}

// File 0x01f290, text +0x01f110.
extern "C" unsigned field_ro_store_and_advance_at_01f290(
    unsigned word_0, unsigned word_1)
{
    *reinterpret_cast<unsigned *>(word_0) = word_1;
    word_0 += 4;
    return word_0;
}

// File 0x0219fc, text +0x02187c.
extern "C" unsigned field_ro_store_and_advance_at_0219fc(
    unsigned word_0, unsigned word_1)
{
    word_0 += 48;
    *reinterpret_cast<unsigned *>(word_0) = word_1;
    return word_0;
}

// File 0x023074, text +0x022ef4.
extern "C" void field_ro_store_and_advance_at_023074(
    )
{
    saved_4 += 44;
    *reinterpret_cast<unsigned *>(saved_4) = saved_9;
}

// File 0x023bfc, text +0x023a7c.
extern "C" void field_ro_store_and_advance_at_023bfc(
    unsigned word_0)
{
    saved_6 += 72;
    *reinterpret_cast<unsigned *>(saved_6) = word_0;
}

// File 0x023c00, text +0x023a80.
extern "C" void field_ro_store_and_advance_at_023c00(
    )
{
    saved_6 += 4;
    *reinterpret_cast<unsigned *>(saved_6) = saved_8;
}

// File 0x023cf8, text +0x023b78.
extern "C" void field_ro_store_and_advance_at_023cf8(
    )
{
    saved_4 += 16;
    *reinterpret_cast<unsigned *>(saved_4) = saved_5;
}

// File 0x025674, text +0x0254f4.
extern "C" unsigned field_ro_store_and_advance_at_025674(
    unsigned word_0)
{
    word_0 += 136;
    *reinterpret_cast<unsigned *>(word_0) = saved_7;
    return word_0;
}

// File 0x025690, text +0x025510.
extern "C" unsigned field_ro_store_and_advance_at_025690(
    unsigned word_0, unsigned word_1)
{
    *reinterpret_cast<unsigned *>(word_0) = word_1;
    word_0 += 56;
    return word_0;
}

// File 0x027948, text +0x0277c8.
extern "C" unsigned field_ro_store_and_advance_at_027948(
    unsigned word_0)
{
    word_0 += 1192;
    *reinterpret_cast<unsigned *>(word_0) = saved_8;
    return word_0;
}

// File 0x02ad64, text +0x02abe4.
extern "C" void field_ro_store_and_advance_at_02ad64(
    )
{
    saved_4 += 84;
    *reinterpret_cast<unsigned *>(saved_4) = saved_6;
}

// File 0x02bc38, text +0x02bab8.
extern "C" void field_ro_store_and_advance_at_02bc38(
    )
{
    saved_5 += 260;
    *reinterpret_cast<unsigned *>(saved_5) = saved_8;
}

// File 0x02bc6c, text +0x02baec.
extern "C" void field_ro_store_and_advance_at_02bc6c(
    )
{
    saved_6 += 260;
    *reinterpret_cast<unsigned *>(saved_6) = saved_8;
}

// File 0x02d080, text +0x02cf00.
extern "C" unsigned field_ro_store_and_advance_at_02d080(
    unsigned word_0)
{
    word_0 += 136;
    *reinterpret_cast<unsigned *>(word_0) = saved_6;
    return word_0;
}

// File 0x02d0d0, text +0x02cf50.
extern "C" unsigned field_ro_store_and_advance_at_02d0d0(
    unsigned word_0)
{
    word_0 += 12;
    *reinterpret_cast<unsigned *>(word_0) = saved_6;
    return word_0;
}

// File 0x02d0f0, text +0x02cf70.
extern "C" unsigned field_ro_store_and_advance_at_02d0f0(
    unsigned word_0, unsigned word_1)
{
    word_0 += 4;
    *reinterpret_cast<unsigned *>(word_0) = word_1;
    return word_0;
}

// File 0x02d354, text +0x02d1d4.
extern "C" void field_ro_store_and_advance_at_02d354(
    unsigned word_0, unsigned word_1)
{
    saved_4 += 516;
    *reinterpret_cast<unsigned *>(saved_4) = word_1;
}

// File 0x02e0e8, text +0x02df68.
extern "C" __value_in_regs Triple field_ro_read_and_advance_at_02e0e8(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    saved_5 += 12;
    word_2 = *reinterpret_cast<unsigned *>(saved_5);
    Triple live = { word_0, word_1, word_2 };
    return live;
}

// File 0x038570, text +0x0383f0.
extern "C" __value_in_regs Triple field_ro_read_and_advance_at_038570(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    saved_5 += 92;
    word_2 = *reinterpret_cast<unsigned *>(saved_5);
    Triple live = { word_0, word_1, word_2 };
    return live;
}

// File 0x03a458, text +0x03a2d8.
extern "C" unsigned field_ro_store_and_advance_at_03a458(
    unsigned word_0, unsigned word_1)
{
    *reinterpret_cast<unsigned *>(word_0) = word_1;
    word_0 += 16;
    return word_0;
}

// File 0x03acd0, text +0x03ab50.
extern "C" unsigned field_ro_store_and_advance_at_03acd0(
    unsigned word_0)
{
    word_0 += 24;
    *reinterpret_cast<unsigned *>(word_0) = saved_4;
    return word_0;
}

// File 0x03bf80, text +0x03be00.
extern "C" void field_ro_store_and_advance_at_03bf80(
    )
{
    saved_5 += 64;
    *reinterpret_cast<unsigned *>(saved_5) = saved_8;
}

// File 0x03c7f8, text +0x03c678.
extern "C" unsigned field_ro_store_and_advance_at_03c7f8(
    unsigned word_0, unsigned word_1)
{
    word_0 += 40;
    *reinterpret_cast<unsigned *>(word_0) = word_1;
    return word_0;
}

// File 0x03cab4, text +0x03c934.
extern "C" unsigned field_ro_store_and_advance_at_03cab4(
    unsigned word_0, unsigned word_1)
{
    word_0 += 32;
    *reinterpret_cast<unsigned *>(word_0) = word_1;
    return word_0;
}

// File 0x03d328, text +0x03d1a8.
extern "C" unsigned field_ro_store_and_advance_at_03d328(
    unsigned word_0, unsigned word_1)
{
    *reinterpret_cast<unsigned *>(word_0) = word_1;
    word_0 += 76;
    return word_0;
}

// File 0x03e2e4, text +0x03e164.
extern "C" unsigned field_ro_store_and_advance_at_03e2e4(
    unsigned word_0)
{
    word_0 += 384;
    *reinterpret_cast<unsigned *>(word_0) = saved_4;
    return word_0;
}

// File 0x03e3c8, text +0x03e248.
extern "C" unsigned field_ro_store_and_advance_at_03e3c8(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    word_0 += 28;
    *reinterpret_cast<unsigned *>(word_0) = word_2;
    return word_0;
}

// File 0x03fac0, text +0x03f940.
extern "C" unsigned field_ro_store_and_advance_at_03fac0(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    word_0 += 12;
    *reinterpret_cast<unsigned *>(word_0) = word_2;
    return word_0;
}

// File 0x040408, text +0x040288.
extern "C" unsigned field_ro_store_and_advance_at_040408(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    word_0 += 40;
    *reinterpret_cast<unsigned *>(word_0) = word_2;
    return word_0;
}

// File 0x0409a0, text +0x040820.
extern "C" unsigned field_ro_store_and_advance_at_0409a0(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    word_0 += 20;
    *reinterpret_cast<unsigned *>(word_0) = word_2;
    return word_0;
}

// File 0x042e5c, text +0x042cdc.
extern "C" unsigned field_ro_store_and_advance_at_042e5c(
    unsigned word_0)
{
    word_0 += 20;
    *reinterpret_cast<unsigned *>(word_0) = saved_4;
    return word_0;
}

// File 0x046134, text +0x045fb4.
extern "C" unsigned field_ro_store_and_advance_at_046134(
    unsigned word_0)
{
    *reinterpret_cast<unsigned *>(word_0) = saved_4;
    word_0 += 4;
    return word_0;
}

// File 0x048c40, text +0x048ac0.
extern "C" unsigned field_ro_store_and_advance_at_048c40(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    word_0 += 24;
    *reinterpret_cast<unsigned *>(word_0) = word_2;
    return word_0;
}

// File 0x04c24c, text +0x04c0cc.
extern "C" void field_ro_store_and_advance_at_04c24c(
    )
{
    saved_4 += 24;
    *reinterpret_cast<unsigned *>(saved_4) = saved_9;
}

// File 0x04c470, text +0x04c2f0.
extern "C" void field_ro_store_and_advance_at_04c470(
    unsigned word_0)
{
    saved_4 += 24;
    *reinterpret_cast<unsigned *>(saved_4) = word_0;
}

// File 0x04cbd8, text +0x04ca58.
extern "C" __value_in_regs Quad field_ro_read_and_advance_at_04cbd8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_3 += 108;
    saved_8 = *reinterpret_cast<unsigned *>(word_3);
    Quad live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04cea4, text +0x04cd24.
extern "C" unsigned field_ro_store_and_advance_at_04cea4(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    word_0 += 16;
    *reinterpret_cast<unsigned *>(word_0) = word_2;
    return word_0;
}

// File 0x04efac, text +0x04ee2c.
extern "C" unsigned field_ro_read_and_advance_at_04efac(
    unsigned word_0)
{
    word_0 += 108;
    saved_7 = *reinterpret_cast<unsigned *>(word_0);
    return word_0;
}

// File 0x05852c, text +0x0583ac.
extern "C" unsigned field_ro_store_and_advance_at_05852c(
    unsigned word_0, unsigned word_1)
{
    word_0 += 28;
    *reinterpret_cast<unsigned *>(word_0) = word_1;
    return word_0;
}

// File 0x05c38c, text +0x05c20c.
extern "C" __value_in_regs Triple field_ro_read_and_advance_at_05c38c(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    saved_7 += 4;
    word_2 = *reinterpret_cast<unsigned *>(saved_7);
    Triple live = { word_0, word_1, word_2 };
    return live;
}

// File 0x05e708, text +0x05e588.
extern "C" unsigned field_ro_read_and_advance_at_05e708(
    unsigned word_0)
{
    saved_6 += 8;
    word_0 = *reinterpret_cast<unsigned *>(saved_6);
    return word_0;
}

// File 0x05e744, text +0x05e5c4.
extern "C" unsigned field_ro_read_and_advance_at_05e744(
    unsigned word_0)
{
    word_0 += 8;
    saved_5 = *reinterpret_cast<unsigned *>(word_0);
    return word_0;
}

// File 0x061bb4, text +0x061a34.
extern "C" void field_ro_read_and_advance_at_061bb4(
    )
{
    saved_6 = *reinterpret_cast<unsigned *>(saved_5);
    saved_5 += 12;
}

// File 0x062d4c, text +0x062bcc.
extern "C" void field_ro_store_and_advance_at_062d4c(
    unsigned word_0, unsigned word_1)
{
    *reinterpret_cast<unsigned *>(saved_4) = word_1;
    saved_4 += 32;
}

// File 0x062d54, text +0x062bd4.
extern "C" void field_ro_store_and_advance_at_062d54(
    unsigned word_0)
{
    *reinterpret_cast<unsigned *>(saved_4) = word_0;
    saved_4 += 8;
}

// File 0x063200, text +0x063080.
extern "C" void field_ro_store_and_advance_at_063200(
    )
{
    saved_4 += 24;
    *reinterpret_cast<unsigned *>(saved_4) = saved_7;
}

// File 0x0633f4, text +0x063274.
extern "C" void field_ro_store_and_advance_at_0633f4(
    )
{
    saved_4 += 24;
    *reinterpret_cast<unsigned *>(saved_4) = saved_6;
}

// File 0x064068, text +0x063ee8.
extern "C" unsigned field_ro_store_and_advance_at_064068(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 620;
    *reinterpret_cast<unsigned *>(word_0) = word_3;
    return word_0;
}

// File 0x0640a0, text +0x063f20.
extern "C" unsigned field_ro_store_and_advance_at_0640a0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 604;
    *reinterpret_cast<unsigned *>(word_0) = word_3;
    return word_0;
}

// File 0x0640f8, text +0x063f78.
extern "C" unsigned field_ro_store_and_advance_at_0640f8(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    word_0 += 604;
    *reinterpret_cast<unsigned *>(word_0) = word_2;
    return word_0;
}

// File 0x0645ac, text +0x06442c.
extern "C" unsigned field_ro_store_and_advance_at_0645ac(
    unsigned word_0, unsigned word_1)
{
    *reinterpret_cast<unsigned *>(word_0) = word_1;
    word_0 += 24;
    return word_0;
}

// File 0x0645b0, text +0x064430.
extern "C" unsigned field_ro_store_and_advance_at_0645b0(
    unsigned word_0)
{
    *reinterpret_cast<unsigned *>(word_0) = saved_5;
    word_0 += 40;
    return word_0;
}

// File 0x064878, text +0x0646f8.
extern "C" void field_ro_store_and_advance_at_064878(
    )
{
    saved_4 += 20;
    *reinterpret_cast<unsigned *>(saved_4) = saved_6;
}

// File 0x066754, text +0x0665d4.
extern "C" void field_ro_store_and_advance_at_066754(
    unsigned word_0)
{
    saved_4 += 20;
    *reinterpret_cast<unsigned *>(saved_4) = word_0;
}

// File 0x06746c, text +0x0672ec.
extern "C" __value_in_regs Triple field_ro_read_and_advance_at_06746c(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    word_1 += word_2;
    word_2 = *reinterpret_cast<unsigned *>(word_1);
    Triple live = { word_0, word_1, word_2 };
    return live;
}

// File 0x06e6a4, text +0x06e524.
extern "C" unsigned field_ro_store_and_advance_at_06e6a4(
    unsigned word_0)
{
    *reinterpret_cast<unsigned *>(word_0) = saved_6;
    word_0 += 4;
    return word_0;
}

// File 0x06edb8, text +0x06ec38.
extern "C" unsigned field_ro_store_and_advance_at_06edb8(
    unsigned word_0, unsigned word_1)
{
    word_0 += saved_8;
    *reinterpret_cast<unsigned *>(word_0) = word_1;
    return word_0;
}

// File 0x06edd4, text +0x06ec54.
extern "C" unsigned field_ro_store_and_advance_at_06edd4(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    word_0 += word_2;
    *reinterpret_cast<unsigned *>(word_0) = word_1;
    return word_0;
}

// File 0x06fedc, text +0x06fd5c.
extern "C" unsigned field_ro_store_and_advance_at_06fedc(
    unsigned word_0)
{
    word_0 += 44;
    *reinterpret_cast<unsigned *>(word_0) = saved_6;
    return word_0;
}

// File 0x071b0c, text +0x07198c.
extern "C" unsigned field_ro_store_and_advance_at_071b0c(
    unsigned word_0, unsigned word_1)
{
    word_0 += 16;
    *reinterpret_cast<unsigned *>(word_0) = word_1;
    return word_0;
}

// File 0x0760e0, text +0x075f60.
extern "C" void field_ro_store_and_advance_at_0760e0(
    )
{
    saved_6 += 4;
    *reinterpret_cast<unsigned *>(saved_6) = saved_7;
}

// File 0x07a0f0, text +0x079f70.
extern "C" unsigned field_ro_store_and_advance_at_07a0f0(
    unsigned word_0)
{
    word_0 += 4;
    *reinterpret_cast<unsigned *>(word_0) = saved_7;
    return word_0;
}

// File 0x07c0b4, text +0x07bf34.
extern "C" __value_in_regs Pair field_ro_read_and_advance_at_07c0b4(
    unsigned word_0, unsigned word_1)
{
    word_1 += 36;
    word_0 = *reinterpret_cast<unsigned *>(word_1);
    Pair live = { word_0, word_1 };
    return live;
}

// File 0x07e100, text +0x07df80.
extern "C" unsigned field_ro_store_and_advance_at_07e100(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    word_0 += 296;
    *reinterpret_cast<unsigned *>(word_0) = word_2;
    return word_0;
}

// File 0x07e910, text +0x07e790.
extern "C" unsigned field_ro_store_and_advance_at_07e910(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    *reinterpret_cast<unsigned *>(word_0) = word_2;
    word_0 += 8;
    return word_0;
}

// File 0x080850, text +0x0806d0.
extern "C" void field_ro_store_and_advance_at_080850(
    unsigned word_0, unsigned word_1)
{
    saved_5 += 260;
    *reinterpret_cast<unsigned *>(saved_5) = word_1;
}

// File 0x08205c, text +0x081edc.
extern "C" __value_in_regs Triple field_ro_read_and_advance_at_08205c(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    word_2 = *reinterpret_cast<unsigned *>(word_1);
    word_1 += 4;
    Triple live = { word_0, word_1, word_2 };
    return live;
}

// File 0x083d94, text +0x083c14.
extern "C" void field_ro_store_and_advance_at_083d94(
    )
{
    saved_4 += 28;
    *reinterpret_cast<unsigned *>(saved_4) = saved_7;
}

// File 0x0861e8, text +0x086068.
extern "C" void field_ro_store_and_advance_at_0861e8(
    unsigned word_0)
{
    *reinterpret_cast<unsigned *>(saved_4) = word_0;
    saved_4 += 4;
}

// File 0x0866cc, text +0x08654c.
extern "C" unsigned field_ro_store_and_advance_at_0866cc(
    unsigned word_0)
{
    *reinterpret_cast<unsigned *>(word_0) = saved_8;
    word_0 += 32;
    return word_0;
}

// File 0x088180, text +0x088000.
extern "C" unsigned field_ro_store_and_advance_at_088180(
    unsigned word_0, unsigned word_1, unsigned word_2)
{
    *reinterpret_cast<unsigned *>(word_0) = word_2;
    word_0 += 4;
    return word_0;
}

// File 0x0885fc, text +0x08847c.
extern "C" void field_ro_store_and_advance_at_0885fc(
    )
{
    saved_4 += 48;
    *reinterpret_cast<unsigned *>(saved_4) = saved_8;
}

// File 0x08956c, text +0x0893ec.
extern "C" void field_ro_store_and_advance_at_08956c(
    )
{
    saved_4 += 312;
    *reinterpret_cast<unsigned *>(saved_4) = saved_9;
}

// File 0x0895a8, text +0x089428.
extern "C" unsigned field_ro_store_and_advance_at_0895a8(
    unsigned word_0)
{
    word_0 += 312;
    *reinterpret_cast<unsigned *>(word_0) = saved_9;
    return word_0;
}

// File 0x08b1d0, text +0x08b050.
extern "C" unsigned field_ro_read_and_advance_at_08b1d0(
    unsigned word_0)
{
    word_0 += 248;
    saved_4 = *reinterpret_cast<unsigned *>(word_0);
    return word_0;
}

// File 0x08bf64, text +0x08bde4.
extern "C" void field_ro_read_and_advance_at_08bf64(
    )
{
    saved_7 += 248;
    saved_4 = *reinterpret_cast<unsigned *>(saved_7);
}
#endif
