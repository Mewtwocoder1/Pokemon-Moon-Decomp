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
extern "C" void update_components();
extern "C" void fill_components(float *);
extern "C" void write_1(float);
extern "C" void write_2(float, float);
extern "C" void write_3(float, float, float);
extern "C" void write_4(float, float, float, float);
extern "C" void write_5(float, float, float, float, float);
extern "C" void write_6(float, float, float, float, float, float);
extern "C" void write_7(float, float, float, float, float, float, float);
extern "C" void write_8(float, float, float, float, float, float, float, float);
extern "C" void write_9(float, float, float, float, float, float, float, float, float);
extern "C" void write_10(float, float, float, float, float, float, float, float, float, float);
extern "C" void write_11(float, float, float, float, float, float, float, float, float, float, float);
extern "C" void write_12(float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void write_13(float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void write_14(float, float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void write_15(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void write_16(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x001a0c, text +0x00188c.
extern "C" void dendoudemo_components_0039b4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[107] = v0;
}

// File 0x001a1c, text +0x00189c.
extern "C" void dendoudemo_components_003a2c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[111] = v0;
}

// File 0x002094, text +0x001f14.
extern "C" void dendoudemo_components_002094_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v0 = ptr[34];
    update_components();
    write_1(v0);
}

// File 0x00253c, text +0x0023bc.
extern "C" void dendoudemo_components_00253c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[31] = v1;
}

// File 0x002540, text +0x0023c0.
extern "C" void dendoudemo_components_002540_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[32] = v1;
}

// File 0x002544, text +0x0023c4.
extern "C" void dendoudemo_components_002544_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[33] = v1;
}

// File 0x00254c, text +0x0023cc.
extern "C" void dendoudemo_components_00254c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[35] = v2;
}

// File 0x002550, text +0x0023d0.
extern "C" void dendoudemo_components_002550_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[36] = v2;
}

// File 0x002554, text +0x0023d4.
extern "C" void dendoudemo_components_002554_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[37] = v2;
}

// File 0x0026d4, text +0x002554.
extern "C" void object_components_00aa48_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    update_components();
    ptr[10] = v0;
}

// File 0x002754, text +0x0025d4.
extern "C" void dendoudemo_components_002754_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    ptr[69] = v0;
}

// File 0x002758, text +0x0025d8.
extern "C" void dendoudemo_components_002758_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    ptr[70] = v0;
}

// File 0x00275c, text +0x0025dc.
extern "C" void dendoudemo_components_00275c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    ptr[71] = v0;
}

// File 0x002970, text +0x0027f0.
extern "C" void dendoudemo_components_002970_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v1 = ptr[107];
    write_2(v0, v1);
}

// File 0x002980, text +0x002800.
extern "C" void dendoudemo_components_002980_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v2 = ptr[108];
    write_3(v0, v1, v2);
}

// File 0x00299c, text +0x00281c.
extern "C" void dendoudemo_components_00299c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v3 = ptr[111];
    write_4(v0, v1, v2, v3);
}

// File 0x0029a0, text +0x002820.
extern "C" void dendoudemo_components_0029a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v4 = ptr[109];
    write_5(v0, v1, v2, v3, v4);
}

// File 0x002a38, text +0x0028b8.
extern "C" void dendoudemo_components_002a38_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v4 = ptr[8];
    write_5(v0, v1, v2, v3, v4);
}

// File 0x002a58, text +0x0028d8.
extern "C" void resort_components_011ecc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    ptr[0] = v3;
}

// File 0x0038b0, text +0x003730.
extern "C" void dendoudemo_components_0038b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    float v1 = ptr[0];
    float v2 = ptr[1];
    float v3 = ptr[2];
    write_4(v0, v1, v2, v3);
}

// File 0x0038c8, text +0x003748.
extern "C" void dendoudemo_components_0038c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[0] = v1;
    ptr[1] = v2;
    ptr[2] = v3;
}

// File 0x0038d8, text +0x003758.
extern "C" void box_components_012064_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    ptr[17] = v0;
}

// File 0x003a10, text +0x003890.
extern "C" void dendoudemo_components_003a10_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[108] = v0;
}

// File 0x003a18, text +0x003898.
extern "C" void dendoudemo_components_003a18_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[110] = v0;
}

// File 0x003a1c, text +0x00389c.
extern "C" void dendoudemo_components_003a1c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v1 = ptr[109];
    write_2(v0, v1);
}

// File 0x003a94, text +0x003914.
extern "C" void dendoudemo_components_004b9c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[11] = v0;
}

// File 0x003aa0, text +0x003920.
extern "C" void dendoudemo_components_004ba0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[12] = v0;
}

// File 0x003ac4, text +0x003944.
extern "C" void dendoudemo_components_003ac4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[15] = v0;
}

// File 0x003be8, text +0x003a68.
extern "C" __value_in_regs Words dendoudemo_components_003be8_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0, float v1, float v2, float v3, float v4, float v5)
{
    ptr[0] = v5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c2c, text +0x003aac.
extern "C" __value_in_regs Words kawaigari_components_01159c_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0, float v1)
{
    ptr[0] = v1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00400c, text +0x003e8c.
extern "C" void object_components_004820_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[105] = v0;
}

// File 0x004010, text +0x003e90.
extern "C" void object_components_004844_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[106] = v0;
}

// File 0x004afc, text +0x00497c.
extern "C" void dendoudemo_components_004afc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[4] = v3;
}

// File 0x004b00, text +0x004980.
extern "C" void object_components_007b64_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[5] = v0;
}

// File 0x004b04, text +0x004984.
extern "C" void object_components_007b68_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[6] = v0;
}

// File 0x004b08, text +0x004988.
extern "C" void dendoudemo_components_004b08_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[7] = v3;
}

// File 0x004b0c, text +0x00498c.
extern "C" void dendoudemo_components_004b0c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[8] = v1;
}

// File 0x004b10, text +0x004990.
extern "C" void object_components_007b7c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[11] = v0;
}

// File 0x004b20, text +0x0049a0.
extern "C" void object_components_007b80_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[12] = v0;
}

// File 0x004b24, text +0x0049a4.
extern "C" void dendoudemo_components_004b24_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[13] = v3;
}

// File 0x004b28, text +0x0049a8.
extern "C" void dendoudemo_components_004b28_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[14] = v1;
}

// File 0x004b2c, text +0x0049ac.
extern "C" void dendoudemo_components_004b2c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[15] = v1;
}

// File 0x004b30, text +0x0049b0.
extern "C" void dendoudemo_components_004b30_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[16] = v3;
}

// File 0x004b38, text +0x0049b8.
extern "C" void object_components_007b94_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[17] = v0;
}

// File 0x004b40, text +0x0049c0.
extern "C" void dendoudemo_components_004b40_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[18] = v1;
}

// File 0x004b44, text +0x0049c4.
extern "C" void dendoudemo_components_004b44_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[19] = v3;
}

// File 0x004b48, text +0x0049c8.
extern "C" void dendoudemo_components_004b48_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[20] = v2;
}

// File 0x004b58, text +0x0049d8.
extern "C" void dendoudemo_components_004b58_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[1] = v3;
}

// File 0x004b5c, text +0x0049dc.
extern "C" void dendoudemo_components_004b5c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[2] = v2;
}

// File 0x004b84, text +0x004a04.
extern "C" void dendoudemo_components_004b84_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[5] = v0;
}

// File 0x004b88, text +0x004a08.
extern "C" void dendoudemo_components_004b88_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[6] = v0;
}

// File 0x004b8c, text +0x004a0c.
extern "C" void dendoudemo_components_004b8c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[7] = v2;
}

// File 0x004b90, text +0x004a10.
extern "C" void dendoudemo_components_004b90_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[8] = v0;
}

// File 0x004ba4, text +0x004a24.
extern "C" void dendoudemo_components_004ba4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[13] = v2;
}

// File 0x004ba8, text +0x004a28.
extern "C" void kawaigari_components_019fc4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[14] = v0;
}

// File 0x004bb0, text +0x004a30.
extern "C" void dendoudemo_components_004bb0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[17] = v0;
}

// File 0x004bb4, text +0x004a34.
extern "C" void dendoudemo_components_004bb4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[18] = v0;
}

// File 0x004bb8, text +0x004a38.
extern "C" void dendoudemo_components_004bb8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[19] = v0;
}

// File 0x004bbc, text +0x004a3c.
extern "C" void dendoudemo_components_004bbc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[20] = v0;
}

// File 0x004bcc, text +0x004a4c.
extern "C" void object_components_00870c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[1] = v0;
}

// File 0x004bd0, text +0x004a50.
extern "C" void resort_components_01fe68_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[2] = v0;
}
#endif
