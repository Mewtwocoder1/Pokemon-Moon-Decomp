#ifdef NON_MATCHING
// These writes consume components retained across a call. The callbacks
// model the boundaries of the live range. Only matching float stores are
// placed, with the original base, byte offset and saved component.
#include <stdint.h>
typedef void (*Visit)(volatile float *);

// File 0x00460c, text +0x00448c.
extern "C" void field_ro_store_local_components_at_00460c(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[5];
    prepare(fields);
    fields[2] = component_0;
    fields[3] = component_0;
    fields[4] = component_0;
    consume(fields);
}

// File 0x0070b0, text +0x006f30.
extern "C" void field_ro_store_local_components_at_0070b0(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[2];
    prepare(fields);
    fields[1] = component_0;
    consume(fields);
}

// File 0x0070b8, text +0x006f38.
extern "C" void field_ro_store_local_components_at_0070b8(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[3];
    prepare(fields);
    fields[2] = component_0;
    consume(fields);
}

// File 0x0070dc, text +0x006f5c.
extern "C" void field_ro_store_local_components_at_0070dc(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[40];
    prepare(fields);
    fields[39] = component_0;
    consume(fields);
}

// File 0x0070ec, text +0x006f6c.
extern "C" void field_ro_store_local_components_at_0070ec(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[44];
    prepare(fields);
    fields[43] = component_0;
    consume(fields);
}

// File 0x007f98, text +0x007e18.
extern "C" void field_ro_store_local_components_at_007f98(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[6];
    prepare(fields);
    fields[0] = component_0;
    fields[1] = component_0;
    fields[2] = component_0;
    fields[3] = component_0;
    fields[4] = component_0;
    fields[5] = component_0;
    consume(fields);
}

// File 0x00845c, text +0x0082dc.
extern "C" void field_ro_store_local_components_at_00845c(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[4];
    prepare(fields);
    fields[3] = component_0;
    consume(fields);
}

// File 0x00c344, text +0x00c1c4.
extern "C" void field_ro_store_local_components_at_00c344(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[4];
    prepare(fields);
    fields[1] = component_0;
    fields[2] = component_0;
    fields[3] = component_0;
    consume(fields);
}

// File 0x00c3e0, text +0x00c260.
extern "C" void field_ro_store_local_components_at_00c3e0(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[7];
    prepare(fields);
    fields[4] = component_0;
    fields[5] = component_0;
    fields[6] = component_0;
    consume(fields);
}

// File 0x00c3f0, text +0x00c270.
extern "C" void field_ro_store_local_components_at_00c3f0(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[11];
    prepare(fields);
    fields[7] = component_0;
    fields[8] = component_0;
    fields[9] = component_0;
    fields[10] = component_0;
    consume(fields);
}

// File 0x00f700, text +0x00f580.
extern "C" void field_ro_store_local_components_at_00f700(Visit prepare, Visit consume, float component_0, float component_2)
{
    volatile float fields[35];
    prepare(fields);
    fields[32] = component_0;
    fields[33] = component_2;
    fields[34] = component_0;
    consume(fields);
}

// File 0x00f74c, text +0x00f5cc.
extern "C" void field_ro_store_local_components_at_00f74c(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[10];
    prepare(fields);
    fields[9] = component_0;
    consume(fields);
}

// File 0x01176c, text +0x0115ec.
extern "C" void field_ro_store_local_components_at_01176c(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[9];
    prepare(fields);
    fields[8] = component_0;
    consume(fields);
}

// File 0x01209c, text +0x011f1c.
extern "C" void field_ro_store_local_components_at_01209c(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[82];
    prepare(fields);
    fields[81] = component_0;
    consume(fields);
}

// File 0x0120a4, text +0x011f24.
extern "C" void field_ro_store_local_components_at_0120a4(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[84];
    prepare(fields);
    fields[83] = component_0;
    consume(fields);
}

// File 0x0120ac, text +0x011f2c.
extern "C" void field_ro_store_local_components_at_0120ac(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[80];
    prepare(fields);
    fields[78] = component_0;
    fields[79] = component_0;
    consume(fields);
}

// File 0x0120b8, text +0x011f38.
extern "C" void field_ro_store_local_components_at_0120b8(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[74];
    prepare(fields);
    fields[73] = component_0;
    consume(fields);
}

// File 0x0120c0, text +0x011f40.
extern "C" void field_ro_store_local_components_at_0120c0(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[76];
    prepare(fields);
    fields[75] = component_0;
    consume(fields);
}

// File 0x0120e8, text +0x011f68.
extern "C" void field_ro_store_local_components_at_0120e8(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[81];
    prepare(fields);
    fields[80] = component_0;
    consume(fields);
}

// File 0x0120fc, text +0x011f7c.
extern "C" void field_ro_store_local_components_at_0120fc(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[84];
    prepare(fields);
    fields[83] = component_0;
    fields[76] = component_0;
    fields[79] = component_0;
    consume(fields);
}

// File 0x01210c, text +0x011f8c.
extern "C" void field_ro_store_local_components_at_01210c(Visit prepare, Visit consume, float component_0, float component_1)
{
    volatile float fields[76];
    prepare(fields);
    fields[72] = component_1;
    fields[73] = component_0;
    fields[74] = component_0;
    fields[75] = component_0;
    consume(fields);
}

// File 0x01218c, text +0x01200c.
extern "C" void field_ro_store_local_components_at_01218c(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[76];
    prepare(fields);
    fields[74] = component_0;
    fields[75] = component_0;
    consume(fields);
}

// File 0x0129a0, text +0x012820.
extern "C" void field_ro_store_local_components_at_0129a0(Visit prepare, Visit consume, float component_0, float component_2)
{
    volatile float fields[49];
    prepare(fields);
    fields[43] = component_0;
    fields[44] = component_0;
    fields[45] = component_2;
    fields[46] = component_0;
    fields[47] = component_0;
    fields[48] = component_0;
    consume(fields);
}

// File 0x012e54, text +0x012cd4.
extern "C" void field_ro_store_local_components_at_012e54(Visit prepare, Visit consume, float component_0, float component_6)
{
    volatile float fields[4];
    prepare(fields);
    fields[1] = component_0;
    fields[2] = component_0;
    fields[3] = component_6;
    consume(fields);
}

// File 0x012e7c, text +0x012cfc.
extern "C" void field_ro_store_local_components_at_012e7c(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[16];
    prepare(fields);
    fields[7] = component_0;
    fields[11] = component_0;
    fields[15] = component_0;
    consume(fields);
}

// File 0x012fb4, text +0x012e34.
extern "C" void field_ro_store_local_components_at_012fb4(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[30];
    prepare(fields);
    fields[29] = component_0;
    consume(fields);
}

// File 0x0130bc, text +0x012f3c.
extern "C" void field_ro_store_local_components_at_0130bc(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[52];
    prepare(fields);
    fields[51] = component_0;
    consume(fields);
}

// File 0x0130c4, text +0x012f44.
extern "C" void field_ro_store_local_components_at_0130c4(Visit prepare, Visit consume, float component_0, float component_6)
{
    volatile float fields[54];
    prepare(fields);
    fields[53] = component_0;
    fields[40] = component_0;
    fields[41] = component_6;
    fields[42] = component_0;
    fields[43] = component_0;
    consume(fields);
}

// File 0x0130dc, text +0x012f5c.
extern "C" void field_ro_store_local_components_at_0130dc(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[48];
    prepare(fields);
    fields[47] = component_0;
    consume(fields);
}

// File 0x0130e4, text +0x012f64.
extern "C" void field_ro_store_local_components_at_0130e4(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[50];
    prepare(fields);
    fields[49] = component_0;
    consume(fields);
}

// File 0x015a28, text +0x0158a8.
extern "C" void field_ro_store_local_components_at_015a28(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[1];
    prepare(fields);
    fields[0] = component_0;
    consume(fields);
}

// File 0x017368, text +0x0171e8.
extern "C" void field_ro_store_local_components_at_017368(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[12];
    prepare(fields);
    fields[11] = component_0;
    consume(fields);
}

// File 0x01b72c, text +0x01b5ac.
extern "C" void field_ro_store_local_components_at_01b72c(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[20];
    prepare(fields);
    fields[16] = component_0;
    fields[17] = component_0;
    fields[18] = component_0;
    fields[19] = component_0;
    consume(fields);
}

// File 0x01d56c, text +0x01d3ec.
extern "C" void field_ro_store_local_components_at_01d56c(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[18];
    prepare(fields);
    fields[12] = component_0;
    fields[13] = component_0;
    fields[14] = component_0;
    fields[15] = component_0;
    fields[16] = component_0;
    fields[17] = component_0;
    consume(fields);
}

// File 0x020d74, text +0x020bf4.
extern "C" void field_ro_store_local_components_at_020d74(Visit prepare, Visit consume, float component_0, float component_3)
{
    volatile float fields[3];
    prepare(fields);
    fields[0] = component_0;
    fields[1] = component_0;
    fields[2] = component_3;
    consume(fields);
}

// File 0x020f0c, text +0x020d8c.
extern "C" void field_ro_store_local_components_at_020f0c(Visit prepare, Visit consume, float component_0, float component_4)
{
    volatile float fields[3];
    prepare(fields);
    fields[0] = component_0;
    fields[1] = component_0;
    fields[2] = component_4;
    consume(fields);
}

// File 0x0212f0, text +0x021170.
extern "C" void field_ro_store_local_components_at_0212f0(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[6];
    prepare(fields);
    fields[4] = component_0;
    fields[5] = component_0;
    consume(fields);
}

// File 0x02685c, text +0x0266dc.
extern "C" void field_ro_store_local_components_at_02685c(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[25];
    prepare(fields);
    fields[22] = component_0;
    fields[23] = component_0;
    fields[24] = component_0;
    consume(fields);
}

// File 0x026934, text +0x0267b4.
extern "C" void field_ro_store_local_components_at_026934(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[8];
    prepare(fields);
    fields[5] = component_0;
    fields[6] = component_0;
    fields[7] = component_0;
    consume(fields);
}

// File 0x02a5c4, text +0x02a444.
extern "C" void field_ro_store_local_components_at_02a5c4(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[16];
    prepare(fields);
    fields[14] = component_0;
    fields[15] = component_0;
    consume(fields);
}

// File 0x02be60, text +0x02bce0.
extern "C" void field_ro_store_local_components_at_02be60(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[19];
    prepare(fields);
    fields[18] = component_0;
    consume(fields);
}

// File 0x02bf54, text +0x02bdd4.
extern "C" void field_ro_store_local_components_at_02bf54(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[28];
    prepare(fields);
    fields[27] = component_0;
    consume(fields);
}

// File 0x02fd90, text +0x02fc10.
extern "C" void field_ro_store_local_components_at_02fd90(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[31];
    prepare(fields);
    fields[30] = component_0;
    consume(fields);
}

// File 0x02fd9c, text +0x02fc1c.
extern "C" void field_ro_store_local_components_at_02fd9c(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[34];
    prepare(fields);
    fields[33] = component_0;
    consume(fields);
}

// File 0x02feb0, text +0x02fd30.
extern "C" void field_ro_store_local_components_at_02feb0(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[26];
    prepare(fields);
    fields[25] = component_0;
    consume(fields);
}

// File 0x03101c, text +0x030e9c.
extern "C" void field_ro_store_local_components_at_03101c(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[3];
    prepare(fields);
    fields[0] = component_0;
    fields[1] = component_0;
    fields[2] = component_0;
    consume(fields);
}

// File 0x032070, text +0x031ef0.
extern "C" void field_ro_store_local_components_at_032070(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[11];
    prepare(fields);
    fields[10] = component_0;
    consume(fields);
}

// File 0x032530, text +0x0323b0.
extern "C" void field_ro_store_local_components_at_032530(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[20];
    prepare(fields);
    fields[19] = component_0;
    consume(fields);
}

// File 0x032914, text +0x032794.
extern "C" void field_ro_store_local_components_at_032914(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[17];
    prepare(fields);
    fields[14] = component_0;
    fields[15] = component_0;
    fields[16] = component_0;
    consume(fields);
}

// File 0x033928, text +0x0337a8.
extern "C" void field_ro_store_local_components_at_033928(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[11];
    prepare(fields);
    fields[8] = component_0;
    fields[9] = component_0;
    fields[10] = component_0;
    consume(fields);
}

// File 0x033af4, text +0x033974.
extern "C" void field_ro_store_local_components_at_033af4(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[14];
    prepare(fields);
    fields[13] = component_0;
    consume(fields);
}

// File 0x0340e0, text +0x033f60.
extern "C" void field_ro_store_local_components_at_0340e0(Visit prepare, Visit consume, float component_0, float component_7)
{
    volatile float fields[8];
    prepare(fields);
    fields[6] = component_0;
    fields[7] = component_7;
    consume(fields);
}

// File 0x03423c, text +0x0340bc.
extern "C" void field_ro_store_local_components_at_03423c(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[32];
    prepare(fields);
    fields[26] = component_0;
    fields[27] = component_0;
    fields[28] = component_0;
    fields[29] = component_0;
    fields[30] = component_0;
    fields[31] = component_0;
    consume(fields);
}

// File 0x034274, text +0x0340f4.
extern "C" void field_ro_store_local_components_at_034274(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[8];
    prepare(fields);
    fields[7] = component_0;
    consume(fields);
}

// File 0x0343d8, text +0x034258.
extern "C" void field_ro_store_local_components_at_0343d8(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[41];
    prepare(fields);
    fields[38] = component_0;
    fields[39] = component_0;
    fields[40] = component_0;
    consume(fields);
}

// File 0x034440, text +0x0342c0.
extern "C" void field_ro_store_local_components_at_034440(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[13];
    prepare(fields);
    fields[7] = component_0;
    fields[8] = component_0;
    fields[9] = component_0;
    fields[10] = component_0;
    fields[11] = component_0;
    fields[12] = component_0;
    consume(fields);
}

// File 0x034468, text +0x0342e8.
extern "C" void field_ro_store_local_components_at_034468(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[7];
    prepare(fields);
    fields[4] = component_0;
    fields[5] = component_0;
    fields[6] = component_0;
    fields[1] = component_0;
    fields[2] = component_0;
    fields[3] = component_0;
    consume(fields);
}

// File 0x034764, text +0x0345e4.
extern "C" void field_ro_store_local_components_at_034764(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[38];
    prepare(fields);
    fields[35] = component_0;
    fields[36] = component_0;
    fields[37] = component_0;
    consume(fields);
}

// File 0x034f58, text +0x034dd8.
extern "C" void field_ro_store_local_components_at_034f58(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[19];
    prepare(fields);
    fields[16] = component_0;
    fields[17] = component_0;
    fields[18] = component_0;
    consume(fields);
}

// File 0x034fec, text +0x034e6c.
extern "C" void field_ro_store_local_components_at_034fec(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[2];
    prepare(fields);
    fields[0] = component_0;
    fields[1] = component_0;
    consume(fields);
}

// File 0x035004, text +0x034e84.
extern "C" void field_ro_store_local_components_at_035004(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[18];
    prepare(fields);
    fields[16] = component_0;
    fields[17] = component_0;
    consume(fields);
}

// File 0x036adc, text +0x03695c.
extern "C" void field_ro_store_local_components_at_036adc(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[46];
    prepare(fields);
    fields[43] = component_0;
    fields[44] = component_0;
    fields[45] = component_0;
    fields[33] = component_0;
    fields[34] = component_0;
    fields[35] = component_0;
    fields[37] = component_0;
    fields[38] = component_0;
    fields[39] = component_0;
    consume(fields);
}

// File 0x036ba8, text +0x036a28.
extern "C" void field_ro_store_local_components_at_036ba8(Visit prepare, Visit consume, float component_0, float component_6)
{
    volatile float fields[43];
    prepare(fields);
    fields[40] = component_0;
    fields[41] = component_6;
    fields[42] = component_0;
    consume(fields);
}

// File 0x036f30, text +0x036db0.
extern "C" void field_ro_store_local_components_at_036f30(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[40];
    prepare(fields);
    fields[37] = component_0;
    fields[38] = component_0;
    fields[39] = component_0;
    fields[14] = component_0;
    fields[15] = component_0;
    fields[16] = component_0;
    fields[34] = component_0;
    fields[35] = component_0;
    fields[36] = component_0;
    consume(fields);
}

// File 0x037150, text +0x036fd0.
extern "C" void field_ro_store_local_components_at_037150(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[23];
    prepare(fields);
    fields[22] = component_0;
    consume(fields);
}

// File 0x03715c, text +0x036fdc.
extern "C" void field_ro_store_local_components_at_03715c(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[25];
    prepare(fields);
    fields[24] = component_0;
    consume(fields);
}

// File 0x037254, text +0x0370d4.
extern "C" void field_ro_store_local_components_at_037254(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[9];
    prepare(fields);
    fields[6] = component_0;
    fields[7] = component_0;
    fields[8] = component_0;
    fields[0] = component_0;
    fields[1] = component_0;
    fields[2] = component_0;
    fields[3] = component_0;
    fields[4] = component_0;
    fields[5] = component_0;
    consume(fields);
}

// File 0x03728c, text +0x03710c.
extern "C" void field_ro_store_local_components_at_03728c(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[16];
    prepare(fields);
    fields[10] = component_0;
    fields[11] = component_0;
    fields[12] = component_0;
    fields[13] = component_0;
    fields[14] = component_0;
    fields[15] = component_0;
    consume(fields);
}

// File 0x0374b8, text +0x037338.
extern "C" void field_ro_store_local_components_at_0374b8(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[33];
    prepare(fields);
    fields[32] = component_0;
    consume(fields);
}

// File 0x038200, text +0x038080.
extern "C" void field_ro_store_local_components_at_038200(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[8];
    prepare(fields);
    fields[4] = component_0;
    fields[5] = component_0;
    fields[6] = component_0;
    fields[7] = component_0;
    consume(fields);
}

// File 0x03831c, text +0x03819c.
extern "C" void field_ro_store_local_components_at_03831c(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[13];
    prepare(fields);
    fields[12] = component_0;
    consume(fields);
}

// File 0x038538, text +0x0383b8.
extern "C" void field_ro_store_local_components_at_038538(Visit prepare, Visit consume, float component_0, float component_1)
{
    volatile float fields[11];
    prepare(fields);
    fields[2] = component_0;
    fields[6] = component_1;
    fields[7] = component_0;
    fields[8] = component_0;
    fields[9] = component_0;
    fields[10] = component_0;
    consume(fields);
}

// File 0x038594, text +0x038414.
extern "C" void field_ro_store_local_components_at_038594(Visit prepare, Visit consume, float component_0, float component_1)
{
    volatile float fields[12];
    prepare(fields);
    fields[11] = component_0;
    fields[6] = component_1;
    fields[7] = component_0;
    fields[8] = component_0;
    fields[0] = component_0;
    fields[1] = component_0;
    consume(fields);
}

// File 0x0396d8, text +0x039558.
extern "C" void field_ro_store_local_components_at_0396d8(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[9];
    prepare(fields);
    fields[6] = component_0;
    fields[7] = component_0;
    fields[8] = component_0;
    fields[1] = component_0;
    fields[2] = component_0;
    fields[3] = component_0;
    consume(fields);
}

// File 0x03a938, text +0x03a7b8.
extern "C" void field_ro_store_local_components_at_03a938(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[8];
    prepare(fields);
    fields[6] = component_0;
    fields[7] = component_0;
    consume(fields);
}

// File 0x03c1bc, text +0x03c03c.
extern "C" void field_ro_store_local_components_at_03c1bc(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[35];
    prepare(fields);
    fields[34] = component_0;
    consume(fields);
}

// File 0x03cc6c, text +0x03caec.
extern "C" void field_ro_store_local_components_at_03cc6c(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[18];
    prepare(fields);
    fields[15] = component_0;
    fields[16] = component_0;
    fields[17] = component_0;
    fields[12] = component_0;
    fields[13] = component_0;
    fields[14] = component_0;
    consume(fields);
}

// File 0x03ea54, text +0x03e8d4.
extern "C" void field_ro_store_local_components_at_03ea54(Visit prepare, Visit consume, float component_0, float component_9, float component_10)
{
    volatile float fields[12];
    prepare(fields);
    fields[3] = component_9;
    fields[7] = component_10;
    fields[11] = component_0;
    consume(fields);
}

// File 0x03fdb8, text +0x03fc38.
extern "C" void field_ro_store_local_components_at_03fdb8(Visit prepare, Visit consume, float component_0, float component_3)
{
    volatile float fields[12];
    prepare(fields);
    fields[8] = component_0;
    fields[9] = component_0;
    fields[10] = component_0;
    fields[11] = component_3;
    consume(fields);
}

// File 0x040084, text +0x03ff04.
extern "C" void field_ro_store_local_components_at_040084(Visit prepare, Visit consume, float component_0, float component_3)
{
    volatile float fields[26];
    prepare(fields);
    fields[22] = component_0;
    fields[23] = component_0;
    fields[24] = component_0;
    fields[25] = component_3;
    consume(fields);
}

// File 0x04d788, text +0x04d608.
extern "C" void field_ro_store_local_components_at_04d788(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[5];
    prepare(fields);
    fields[4] = component_0;
    consume(fields);
}

// File 0x04da00, text +0x04d880.
extern "C" void field_ro_store_local_components_at_04da00(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[24];
    prepare(fields);
    fields[22] = component_0;
    fields[23] = component_0;
    consume(fields);
}

// File 0x04da50, text +0x04d8d0.
extern "C" void field_ro_store_local_components_at_04da50(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[6];
    prepare(fields);
    fields[5] = component_0;
    consume(fields);
}

// File 0x04dc94, text +0x04db14.
extern "C" void field_ro_store_local_components_at_04dc94(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[28];
    prepare(fields);
    fields[26] = component_0;
    fields[27] = component_0;
    consume(fields);
}

// File 0x052014, text +0x051e94.
extern "C" void field_ro_store_local_components_at_052014(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[10];
    prepare(fields);
    fields[7] = component_0;
    fields[8] = component_0;
    fields[9] = component_0;
    consume(fields);
}

// File 0x052780, text +0x052600.
extern "C" void field_ro_store_local_components_at_052780(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[28];
    prepare(fields);
    fields[25] = component_0;
    fields[26] = component_0;
    fields[27] = component_0;
    consume(fields);
}

// File 0x052874, text +0x0526f4.
extern "C" void field_ro_store_local_components_at_052874(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[14];
    prepare(fields);
    fields[11] = component_0;
    fields[12] = component_0;
    fields[13] = component_0;
    consume(fields);
}

// File 0x05ca4c, text +0x05c8cc.
extern "C" void field_ro_store_local_components_at_05ca4c(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[34];
    prepare(fields);
    fields[29] = component_0;
    fields[33] = component_0;
    consume(fields);
}

// File 0x05ca58, text +0x05c8d8.
extern "C" void field_ro_store_local_components_at_05ca58(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[38];
    prepare(fields);
    fields[37] = component_0;
    consume(fields);
}

// File 0x05caf0, text +0x05c970.
extern "C" void field_ro_store_local_components_at_05caf0(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[51];
    prepare(fields);
    fields[50] = component_0;
    consume(fields);
}

// File 0x05cb14, text +0x05c994.
extern "C" void field_ro_store_local_components_at_05cb14(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[49];
    prepare(fields);
    fields[48] = component_0;
    consume(fields);
}

// File 0x05ce70, text +0x05ccf0.
extern "C" void field_ro_store_local_components_at_05ce70(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[12];
    prepare(fields);
    fields[9] = component_0;
    fields[10] = component_0;
    fields[11] = component_0;
    consume(fields);
}

// File 0x05cf10, text +0x05cd90.
extern "C" void field_ro_store_local_components_at_05cf10(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[7];
    prepare(fields);
    fields[5] = component_0;
    fields[6] = component_0;
    consume(fields);
}

// File 0x05d4e4, text +0x05d364.
extern "C" void field_ro_store_local_components_at_05d4e4(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[22];
    prepare(fields);
    fields[21] = component_0;
    consume(fields);
}

// File 0x05de50, text +0x05dcd0.
extern "C" void field_ro_store_local_components_at_05de50(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[9];
    prepare(fields);
    fields[4] = component_0;
    fields[5] = component_0;
    fields[6] = component_0;
    fields[7] = component_0;
    fields[8] = component_0;
    consume(fields);
}

// File 0x05e038, text +0x05deb8.
extern "C" void field_ro_store_local_components_at_05e038(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[17];
    prepare(fields);
    fields[16] = component_0;
    consume(fields);
}

// File 0x05e088, text +0x05df08.
extern "C" void field_ro_store_local_components_at_05e088(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[20];
    prepare(fields);
    fields[18] = component_0;
    fields[19] = component_0;
    consume(fields);
}

// File 0x05e094, text +0x05df14.
extern "C" void field_ro_store_local_components_at_05e094(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[21];
    prepare(fields);
    fields[20] = component_0;
    consume(fields);
}

// File 0x05e288, text +0x05e108.
extern "C" void field_ro_store_local_components_at_05e288(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[8];
    prepare(fields);
    fields[2] = component_0;
    fields[3] = component_0;
    fields[4] = component_0;
    fields[5] = component_0;
    fields[6] = component_0;
    fields[7] = component_0;
    consume(fields);
}

// File 0x05e3a0, text +0x05e220.
extern "C" void field_ro_store_local_components_at_05e3a0(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[14];
    prepare(fields);
    fields[11] = component_0;
    fields[12] = component_0;
    fields[13] = component_0;
    fields[2] = component_0;
    fields[3] = component_0;
    fields[4] = component_0;
    consume(fields);
}

// File 0x061a40, text +0x0618c0.
extern "C" void field_ro_store_local_components_at_061a40(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[6];
    prepare(fields);
    fields[2] = component_0;
    fields[3] = component_0;
    fields[4] = component_0;
    fields[5] = component_0;
    consume(fields);
}

// File 0x061aa4, text +0x061924.
extern "C" void field_ro_store_local_components_at_061aa4(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[11];
    prepare(fields);
    fields[2] = component_0;
    fields[3] = component_0;
    fields[4] = component_0;
    fields[5] = component_0;
    fields[6] = component_0;
    fields[7] = component_0;
    fields[8] = component_0;
    fields[9] = component_0;
    fields[10] = component_0;
    consume(fields);
}

// File 0x0639c4, text +0x063844.
extern "C" void field_ro_store_local_components_at_0639c4(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[3];
    prepare(fields);
    fields[1] = component_0;
    fields[2] = component_0;
    consume(fields);
}

// File 0x064970, text +0x0647f0.
extern "C" void field_ro_store_local_components_at_064970(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[29];
    prepare(fields);
    fields[26] = component_0;
    fields[27] = component_0;
    fields[28] = component_0;
    fields[3] = component_0;
    fields[4] = component_0;
    fields[5] = component_0;
    consume(fields);
}

// File 0x064dec, text +0x064c6c.
extern "C" void field_ro_store_local_components_at_064dec(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[15];
    prepare(fields);
    fields[12] = component_0;
    fields[13] = component_0;
    fields[14] = component_0;
    consume(fields);
}

// File 0x06a278, text +0x06a0f8.
extern "C" void field_ro_store_local_components_at_06a278(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[41];
    prepare(fields);
    fields[36] = component_0;
    fields[37] = component_0;
    fields[38] = component_0;
    fields[39] = component_0;
    fields[40] = component_0;
    consume(fields);
}

// File 0x06a29c, text +0x06a11c.
extern "C" void field_ro_store_local_components_at_06a29c(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[11];
    prepare(fields);
    fields[6] = component_0;
    fields[7] = component_0;
    fields[8] = component_0;
    fields[9] = component_0;
    fields[10] = component_0;
    consume(fields);
}

// File 0x06a56c, text +0x06a3ec.
extern "C" void field_ro_store_local_components_at_06a56c(Visit prepare, Visit consume, float component_0, float component_4)
{
    volatile float fields[48];
    prepare(fields);
    fields[45] = component_0;
    fields[46] = component_4;
    fields[47] = component_0;
    consume(fields);
}

// File 0x06a5d4, text +0x06a454.
extern "C" void field_ro_store_local_components_at_06a5d4(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[47];
    prepare(fields);
    fields[45] = component_0;
    fields[46] = component_0;
    consume(fields);
}

// File 0x06f448, text +0x06f2c8.
extern "C" void field_ro_store_local_components_at_06f448(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[9];
    prepare(fields);
    fields[6] = component_0;
    fields[7] = component_0;
    fields[8] = component_0;
    consume(fields);
}

// File 0x0755bc, text +0x07543c.
extern "C" void field_ro_store_local_components_at_0755bc(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[4];
    prepare(fields);
    fields[0] = component_0;
    fields[1] = component_0;
    fields[2] = component_0;
    fields[3] = component_0;
    consume(fields);
}

// File 0x079a1c, text +0x07989c.
extern "C" void field_ro_store_local_components_at_079a1c(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[97];
    prepare(fields);
    fields[91] = component_0;
    fields[92] = component_0;
    fields[93] = component_0;
    fields[94] = component_0;
    fields[95] = component_0;
    fields[96] = component_0;
    consume(fields);
}

// File 0x080238, text +0x0800b8.
extern "C" void field_ro_store_local_components_at_080238(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[36];
    prepare(fields);
    fields[34] = component_0;
    fields[35] = component_0;
    consume(fields);
}

// File 0x08034c, text +0x0801cc.
extern "C" void field_ro_store_local_components_at_08034c(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[18];
    prepare(fields);
    fields[17] = component_0;
    consume(fields);
}

// File 0x082ad4, text +0x082954.
extern "C" void field_ro_store_local_components_at_082ad4(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[29];
    prepare(fields);
    fields[28] = component_0;
    consume(fields);
}

// File 0x082b84, text +0x082a04.
extern "C" void field_ro_store_local_components_at_082b84(Visit prepare, Visit consume, float component_0, float component_5)
{
    volatile float fields[42];
    prepare(fields);
    fields[40] = component_5;
    fields[41] = component_0;
    consume(fields);
}

// File 0x085b80, text +0x085a00.
extern "C" void field_ro_store_local_components_at_085b80(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[21];
    prepare(fields);
    fields[18] = component_0;
    fields[19] = component_0;
    fields[20] = component_0;
    consume(fields);
}

// File 0x08c6a0, text +0x08c520.
extern "C" void field_ro_store_local_components_at_08c6a0(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[12];
    prepare(fields);
    fields[3] = component_0;
    fields[7] = component_0;
    fields[11] = component_0;
    consume(fields);
}

// File 0x08c750, text +0x08c5d0.
extern "C" void field_ro_store_local_components_at_08c750(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[16];
    prepare(fields);
    fields[15] = component_0;
    consume(fields);
}

// File 0x08c7ac, text +0x08c62c.
extern "C" void field_ro_store_local_components_at_08c7ac(Visit prepare, Visit consume, float component_0, float component_1)
{
    volatile float fields[21];
    prepare(fields);
    fields[19] = component_1;
    fields[20] = component_0;
    consume(fields);
}

// File 0x08d0a8, text +0x08cf28.
extern "C" void field_ro_store_local_components_at_08d0a8(Visit prepare, Visit consume, float component_0)
{
    volatile float fields[7];
    prepare(fields);
    fields[6] = component_0;
    consume(fields);
}

// File 0x08d7d0, text +0x08d650.
extern "C" void field_ro_store_local_components_at_08d7d0(Visit prepare, Visit consume, float component_0, float component_1, float component_2)
{
    volatile float fields[6];
    prepare(fields);
    fields[3] = component_1;
    fields[4] = component_0;
    fields[5] = component_2;
    consume(fields);
}
#endif
