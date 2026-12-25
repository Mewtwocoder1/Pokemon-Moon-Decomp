#ifdef NON_MATCHING
// Keep the component group live across the callback. The selected
// stores and outgoing arguments use values retained from this group.
// Only the exact transfers are placed. The first use is listed below.
typedef void (*Visit)(float *);
typedef void (*Use2)(float, float);
typedef void (*Use3)(float, float, float);
typedef void (*Use4)(float, float, float, float);
typedef void (*Use5)(float, float, float, float, float);
typedef void (*Use6)(float, float, float, float, float, float);
typedef void (*Use7)(float, float, float, float, float, float, float);
typedef void (*Use8)(float, float, float, float, float, float, float, float);
typedef void (*Use9)(float, float, float, float, float, float, float, float, float);
typedef void (*Use10)(float, float, float, float, float, float, float, float, float, float);
typedef void (*Use11)(float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use12)(float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use13)(float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x002968, text +0x0027e8.
extern "C" void field_ro_store_retained_at_002968(const float *input, Use2 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1];
    float destination[29];
    prepare(destination);
    destination[28] = component_1;
    consume(destination);
    resume(component_0, component_1);
}

// File 0x003344, text +0x0031c4.
extern "C" void field_ro_store_retained_at_003344(const float *input, Use3 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float destination[27];
    prepare(destination);
    destination[16] = component_2;
    destination[17] = component_2;
    destination[18] = component_2;
    destination[24] = component_2;
    destination[25] = component_2;
    destination[26] = component_2;
    destination[19] = component_2;
    destination[20] = component_2;
    destination[21] = component_2;
    consume(destination);
    resume(component_0, component_1, component_2);
}

// File 0x0072d8, text +0x007158.
extern "C" void field_ro_store_retained_at_0072d8(const float *input, Use12 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    float destination[40];
    prepare(destination);
    destination[38] = component_11;
    destination[39] = component_11;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11);
}

// File 0x0074b8, text +0x007338.
extern "C" void field_ro_store_retained_at_0074b8(const float *input, Use9 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float destination[38];
    prepare(destination);
    destination[37] = component_8;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x0087d8, text +0x008658.
extern "C" void field_ro_store_retained_at_0087d8(const float *input, Use3 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float destination[1];
    prepare(destination);
    destination[0] = component_2;
    consume(destination);
    resume(component_0, component_1, component_2);
}

// File 0x0087e0, text +0x008660.
extern "C" void field_ro_store_retained_at_0087e0(const float *input, Use3 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float destination[3];
    prepare(destination);
    destination[2] = component_2;
    consume(destination);
    resume(component_0, component_1, component_2);
}

// File 0x00a120, text +0x009fa0.
extern "C" void field_ro_store_retained_at_00a120(const float *input, Use10 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float destination[1];
    prepare(destination);
    destination[0] = component_9;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x00a128, text +0x009fa8.
extern "C" void field_ro_store_retained_at_00a128(const float *input, Use10 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float destination[3];
    prepare(destination);
    destination[2] = component_9;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x00b7c4, text +0x00b644.
extern "C" void field_ro_store_retained_at_00b7c4(const float *input, Use2 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1];
    float destination[4];
    prepare(destination);
    destination[3] = component_1;
    consume(destination);
    resume(component_0, component_1);
}

// File 0x00bc68, text +0x00bae8.
extern "C" void field_ro_store_retained_at_00bc68(const float *input, Use4 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float destination[4];
    prepare(destination);
    destination[3] = component_3;
    destination[2] = component_3;
    consume(destination);
    resume(component_0, component_1, component_2, component_3);
}

// File 0x00bcec, text +0x00bb6c.
extern "C" void field_ro_store_retained_at_00bcec(const float *input, Use4 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float destination[10];
    prepare(destination);
    destination[4] = component_3;
    destination[5] = component_3;
    destination[6] = component_3;
    destination[7] = component_3;
    destination[8] = component_3;
    destination[9] = component_3;
    consume(destination);
    resume(component_0, component_1, component_2, component_3);
}

// File 0x00d524, text +0x00d3a4.
extern "C" void field_ro_copy_retained_at_00d524(const float *input, Use2 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1];
    float destination[2];
    prepare(destination);
    destination[0] = component_0;
    destination[1] = component_1;
    consume(destination);
    resume(component_0, component_1);
}

// File 0x00d600, text +0x00d480.
extern "C" void field_ro_store_retained_at_00d600(const float *input, Use5 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float destination[23];
    prepare(destination);
    destination[22] = component_4;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x00f704, text +0x00f584.
extern "C" void field_ro_store_retained_at_00f704(const float *input, Use3 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float destination[34];
    prepare(destination);
    destination[33] = component_2;
    consume(destination);
    resume(component_0, component_1, component_2);
}

// File 0x0129a8, text +0x012828.
extern "C" void field_ro_store_retained_at_0129a8(const float *input, Use3 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float destination[46];
    prepare(destination);
    destination[45] = component_2;
    consume(destination);
    resume(component_0, component_1, component_2);
}

// File 0x012e5c, text +0x012cdc.
extern "C" void field_ro_store_retained_at_012e5c(const float *input, Use7 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float destination[4];
    prepare(destination);
    destination[3] = component_6;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x0130cc, text +0x012f4c.
extern "C" void field_ro_store_retained_at_0130cc(const float *input, Use7 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float destination[42];
    prepare(destination);
    destination[41] = component_6;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x014c04, text +0x014a84.
extern "C" void field_ro_store_retained_at_014c04(const float *input, Use9 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float destination[8];
    prepare(destination);
    destination[2] = component_8;
    destination[3] = component_8;
    destination[4] = component_8;
    destination[5] = component_8;
    destination[6] = component_8;
    destination[7] = component_8;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x014c5c, text +0x014adc.
extern "C" void field_ro_store_retained_at_014c5c(const float *input, Use9 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float destination[15];
    prepare(destination);
    destination[14] = component_8;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x014c70, text +0x014af0.
extern "C" void field_ro_store_retained_at_014c70(const float *input, Use9 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float destination[17];
    prepare(destination);
    destination[15] = component_8;
    destination[16] = component_8;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x019ecc, text +0x019d4c.
extern "C" void field_ro_store_retained_at_019ecc(const float *input, Use10 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float destination[65];
    prepare(destination);
    destination[18] = component_9;
    destination[19] = component_9;
    destination[20] = component_9;
    destination[62] = component_9;
    destination[63] = component_9;
    destination[64] = component_9;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x019ee8, text +0x019d68.
extern "C" void field_ro_store_retained_at_019ee8(const float *input, Use13 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12];
    float destination[65];
    prepare(destination);
    destination[18] = component_12;
    destination[64] = component_12;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12);
}

// File 0x01a1c8, text +0x01a048.
extern "C" void field_ro_store_retained_at_01a1c8(const float *input, Use10 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float destination[62];
    prepare(destination);
    destination[53] = component_9;
    destination[57] = component_9;
    destination[61] = component_9;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x01bdb4, text +0x01bc34.
extern "C" void field_ro_store_retained_at_01bdb4(const float *input, Use6 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    float destination[13];
    prepare(destination);
    destination[12] = component_5;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5);
}

// File 0x01bdbc, text +0x01bc3c.
extern "C" void field_ro_store_retained_at_01bdbc(const float *input, Use9 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float destination[12];
    prepare(destination);
    destination[11] = component_8;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x020aa4, text +0x020924.
extern "C" void field_ro_store_retained_at_020aa4(const float *input, Use9 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float destination[8];
    prepare(destination);
    destination[5] = component_8;
    destination[6] = component_8;
    destination[7] = component_8;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x020c08, text +0x020a88.
extern "C" void field_ro_store_retained_at_020c08(const float *input, Use9 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float destination[4];
    prepare(destination);
    destination[1] = component_8;
    destination[2] = component_8;
    destination[3] = component_3;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x020c50, text +0x020ad0.
extern "C" void field_ro_store_retained_at_020c50(const float *input, Use9 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float destination[3];
    prepare(destination);
    destination[2] = component_8;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x020d7c, text +0x020bfc.
extern "C" void field_ro_store_retained_at_020d7c(const float *input, Use4 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float destination[3];
    prepare(destination);
    destination[2] = component_3;
    consume(destination);
    resume(component_0, component_1, component_2, component_3);
}

// File 0x020f14, text +0x020d94.
extern "C" void field_ro_store_retained_at_020f14(const float *input, Use5 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float destination[3];
    prepare(destination);
    destination[2] = component_4;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x021044, text +0x020ec4.
extern "C" void field_ro_store_retained_at_021044(const float *input, Use11 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    float destination[10];
    prepare(destination);
    destination[8] = component_10;
    destination[9] = component_10;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10);
}

// File 0x021050, text +0x020ed0.
extern "C" void field_ro_store_retained_at_021050(const float *input, Use11 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    float destination[11];
    prepare(destination);
    destination[10] = component_10;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10);
}

// File 0x021188, text +0x021008.
extern "C" void field_ro_store_retained_at_021188(const float *input, Use11 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    float destination[16];
    prepare(destination);
    destination[13] = component_10;
    destination[14] = component_10;
    destination[15] = component_2;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10);
}

// File 0x0211d0, text +0x021050.
extern "C" void field_ro_store_retained_at_0211d0(const float *input, Use11 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    float destination[15];
    prepare(destination);
    destination[14] = component_10;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10);
}

// File 0x0214cc, text +0x02134c.
extern "C" void field_ro_store_retained_at_0214cc(const float *input, Use5 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float destination[12];
    prepare(destination);
    destination[11] = component_4;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x0215b8, text +0x021438.
extern "C" void field_ro_store_retained_at_0215b8(const float *input, Use6 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    float destination[14];
    prepare(destination);
    destination[11] = component_5;
    destination[4] = component_5;
    destination[12] = component_5;
    destination[13] = component_5;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5);
}

// File 0x023178, text +0x022ff8.
extern "C" void field_ro_store_retained_at_023178(const float *input, Use11 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    float destination[14];
    prepare(destination);
    destination[13] = component_10;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10);
}

// File 0x023180, text +0x023000.
extern "C" void field_ro_store_retained_at_023180(const float *input, Use11 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    float destination[22];
    prepare(destination);
    destination[17] = component_10;
    destination[21] = component_10;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10);
}

// File 0x023288, text +0x023108.
extern "C" void field_ro_store_retained_at_023288(const float *input, Use11 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    float destination[9];
    prepare(destination);
    destination[7] = component_10;
    destination[8] = component_10;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10);
}

// File 0x023294, text +0x023114.
extern "C" void field_ro_store_retained_at_023294(const float *input, Use11 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    float destination[10];
    prepare(destination);
    destination[9] = component_10;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10);
}

// File 0x0232a8, text +0x023128.
extern "C" void field_ro_store_retained_at_0232a8(const float *input, Use11 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    float destination[25];
    prepare(destination);
    destination[22] = component_10;
    destination[23] = component_10;
    destination[24] = component_10;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10);
}

// File 0x023300, text +0x023180.
extern "C" void field_ro_store_retained_at_023300(const float *input, Use3 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float destination[9];
    prepare(destination);
    destination[8] = component_2;
    consume(destination);
    resume(component_0, component_1, component_2);
}

// File 0x02be50, text +0x02bcd0.
extern "C" void field_ro_store_retained_at_02be50(const float *input, Use13 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12];
    float destination[17];
    prepare(destination);
    destination[16] = component_12;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12);
}

// File 0x02be58, text +0x02bcd8.
extern "C" void field_ro_store_retained_at_02be58(const float *input, Use13 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12];
    float destination[18];
    prepare(destination);
    destination[17] = component_12;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12);
}

// File 0x02bf44, text +0x02bdc4.
extern "C" void field_ro_store_retained_at_02bf44(const float *input, Use13 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12];
    float destination[26];
    prepare(destination);
    destination[25] = component_12;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12);
}

// File 0x02bf4c, text +0x02bdcc.
extern "C" void field_ro_store_retained_at_02bf4c(const float *input, Use13 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12];
    float destination[27];
    prepare(destination);
    destination[26] = component_12;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12);
}

// File 0x02c3ac, text +0x02c22c.
extern "C" void field_ro_store_retained_at_02c3ac(const float *input, Use10 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float destination[55];
    prepare(destination);
    destination[54] = component_9;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x02c3f0, text +0x02c270.
extern "C" void field_ro_store_retained_at_02c3f0(const float *input, Use10 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float destination[63];
    prepare(destination);
    destination[61] = component_9;
    destination[62] = component_9;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x02c3fc, text +0x02c27c.
extern "C" void field_ro_store_retained_at_02c3fc(const float *input, Use5 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float destination[64];
    prepare(destination);
    destination[63] = component_4;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x02c464, text +0x02c2e4.
extern "C" void field_ro_store_retained_at_02c464(const float *input, Use10 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float destination[66];
    prepare(destination);
    destination[64] = component_4;
    destination[65] = component_9;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x02c470, text +0x02c2f0.
extern "C" void field_ro_store_retained_at_02c470(const float *input, Use10 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float destination[67];
    prepare(destination);
    destination[66] = component_9;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x02c4d8, text +0x02c358.
extern "C" void field_ro_store_retained_at_02c4d8(const float *input, Use10 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float destination[69];
    prepare(destination);
    destination[67] = component_9;
    destination[68] = component_9;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x02c554, text +0x02c3d4.
extern "C" void field_ro_store_retained_at_02c554(const float *input, Use10 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float destination[27];
    prepare(destination);
    destination[25] = component_9;
    destination[26] = component_9;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x02c9ec, text +0x02c86c.
extern "C" void field_ro_store_retained_at_02c9ec(const float *input, Use10 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float destination[25];
    prepare(destination);
    destination[24] = component_9;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x02c9f4, text +0x02c874.
extern "C" void field_ro_store_retained_at_02c9f4(const float *input, Use10 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float destination[26];
    prepare(destination);
    destination[25] = component_9;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x032030, text +0x031eb0.
extern "C" void field_ro_store_retained_at_032030(const float *input, Use2 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1];
    float destination[13];
    prepare(destination);
    destination[10] = component_1;
    destination[11] = component_1;
    destination[12] = component_1;
    consume(destination);
    resume(component_0, component_1);
}

// File 0x032094, text +0x031f14.
extern "C" void field_ro_store_retained_at_032094(const float *input, Use2 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1];
    float destination[3];
    prepare(destination);
    destination[0] = component_1;
    destination[1] = component_1;
    destination[2] = component_1;
    consume(destination);
    resume(component_0, component_1);
}

// File 0x033f9c, text +0x033e1c.
extern "C" void field_ro_store_retained_at_033f9c(const float *input, Use7 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float destination[5];
    prepare(destination);
    destination[4] = component_6;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x033fa4, text +0x033e24.
extern "C" void field_ro_store_retained_at_033fa4(const float *input, Use3 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float destination[6];
    prepare(destination);
    destination[5] = component_2;
    consume(destination);
    resume(component_0, component_1, component_2);
}

// File 0x033fe8, text +0x033e68.
extern "C" void field_ro_copy_retained_at_033fe8(const float *input, Use6 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    float destination[3];
    prepare(destination);
    destination[0] = component_3;
    destination[1] = component_4;
    destination[2] = component_5;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5);
}

// File 0x0340e4, text +0x033f64.
extern "C" void field_ro_store_retained_at_0340e4(const float *input, Use8 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7];
    float destination[8];
    prepare(destination);
    destination[7] = component_7;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7);
}

// File 0x038c88, text +0x038b08.
extern "C" void field_ro_store_retained_at_038c88(const float *input, Use13 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12];
    float destination[7];
    prepare(destination);
    destination[4] = component_12;
    destination[5] = component_12;
    destination[6] = component_12;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12);
}

// File 0x038c98, text +0x038b18.
extern "C" void field_ro_store_retained_at_038c98(const float *input, Use13 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12];
    float destination[11];
    prepare(destination);
    destination[8] = component_12;
    destination[9] = component_12;
    destination[10] = component_12;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12);
}

// File 0x03a794, text +0x03a614.
extern "C" void field_ro_store_retained_at_03a794(const float *input, Use4 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float destination[12];
    prepare(destination);
    destination[3] = component_1;
    destination[7] = component_2;
    destination[11] = component_3;
    consume(destination);
    resume(component_0, component_1, component_2, component_3);
}

// File 0x03c5d8, text +0x03c458.
extern "C" void field_ro_store_retained_at_03c5d8(const float *input, Use2 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1];
    float destination[7];
    prepare(destination);
    destination[4] = component_1;
    destination[5] = component_1;
    destination[6] = component_1;
    consume(destination);
    resume(component_0, component_1);
}

// File 0x03c5ec, text +0x03c46c.
extern "C" void field_ro_store_retained_at_03c5ec(const float *input, Use2 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1];
    float destination[4];
    prepare(destination);
    destination[0] = component_1;
    destination[1] = component_1;
    destination[2] = component_1;
    destination[3] = component_0;
    consume(destination);
    resume(component_0, component_1);
}

// File 0x03c608, text +0x03c488.
extern "C" void field_ro_store_retained_at_03c608(const float *input, Use2 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1];
    float destination[9];
    prepare(destination);
    destination[8] = component_1;
    consume(destination);
    resume(component_0, component_1);
}

// File 0x03cfbc, text +0x03ce3c.
extern "C" void field_ro_store_retained_at_03cfbc(const float *input, Use11 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    float destination[12];
    prepare(destination);
    destination[3] = component_8;
    destination[7] = component_9;
    destination[11] = component_10;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10);
}

// File 0x03ea54, text +0x03e8d4.
extern "C" void field_ro_store_retained_at_03ea54(const float *input, Use11 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    float destination[8];
    prepare(destination);
    destination[3] = component_9;
    destination[7] = component_10;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10);
}

// File 0x03fdc4, text +0x03fc44.
extern "C" void field_ro_store_retained_at_03fdc4(const float *input, Use4 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float destination[12];
    prepare(destination);
    destination[11] = component_3;
    consume(destination);
    resume(component_0, component_1, component_2, component_3);
}

// File 0x040090, text +0x03ff10.
extern "C" void field_ro_store_retained_at_040090(const float *input, Use4 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float destination[26];
    prepare(destination);
    destination[25] = component_3;
    consume(destination);
    resume(component_0, component_1, component_2, component_3);
}

// File 0x0406e4, text +0x040564.
extern "C" void field_ro_store_retained_at_0406e4(const float *input, Use9 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float destination[8];
    prepare(destination);
    destination[3] = component_5;
    destination[7] = component_8;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x0447c0, text +0x044640.
extern "C" void field_ro_store_retained_at_0447c0(const float *input, Use11 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    float destination[12];
    prepare(destination);
    destination[3] = component_10;
    destination[7] = component_6;
    destination[11] = component_7;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10);
}

// File 0x044dfc, text +0x044c7c.
extern "C" void field_ro_store_retained_at_044dfc(const float *input, Use8 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7];
    float destination[25];
    prepare(destination);
    destination[22] = component_7;
    destination[23] = component_7;
    destination[24] = component_7;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7);
}

// File 0x04519c, text +0x04501c.
extern "C" void field_ro_store_retained_at_04519c(const float *input, Use11 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    float destination[18];
    prepare(destination);
    destination[9] = component_8;
    destination[13] = component_9;
    destination[17] = component_10;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10);
}

// File 0x04cfa8, text +0x04ce28.
extern "C" void field_ro_store_retained_at_04cfa8(const float *input, Use5 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float destination[8];
    prepare(destination);
    destination[6] = component_4;
    destination[7] = component_4;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x04cfe8, text +0x04ce68.
extern "C" void field_ro_store_retained_at_04cfe8(const float *input, Use5 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float destination[35];
    prepare(destination);
    destination[34] = component_4;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x04cff0, text +0x04ce70.
extern "C" void field_ro_store_retained_at_04cff0(const float *input, Use9 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float destination[40];
    prepare(destination);
    destination[36] = component_4;
    destination[37] = component_4;
    destination[38] = component_4;
    destination[39] = component_8;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x04d040, text +0x04cec0.
extern "C" void field_ro_copy_retained_at_04d040(const float *input, Use8 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7];
    float destination[3];
    prepare(destination);
    destination[0] = component_5;
    destination[1] = component_6;
    destination[2] = component_7;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7);
}

// File 0x04d108, text +0x04cf88.
extern "C" void field_ro_store_retained_at_04d108(const float *input, Use5 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float destination[8];
    prepare(destination);
    destination[7] = component_4;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x04f150, text +0x04efd0.
extern "C" void field_ro_store_retained_at_04f150(const float *input, Use6 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    float destination[12];
    prepare(destination);
    destination[8] = component_1;
    destination[9] = component_1;
    destination[10] = component_5;
    destination[11] = component_5;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5);
}

// File 0x04f1ac, text +0x04f02c.
extern "C" void field_ro_store_retained_at_04f1ac(const float *input, Use2 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1];
    float destination[10];
    prepare(destination);
    destination[9] = component_1;
    consume(destination);
    resume(component_0, component_1);
}

// File 0x04f240, text +0x04f0c0.
extern "C" void field_ro_store_retained_at_04f240(const float *input, Use6 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    float destination[8];
    prepare(destination);
    destination[4] = component_1;
    destination[5] = component_1;
    destination[6] = component_5;
    destination[7] = component_5;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5);
}

// File 0x04f288, text +0x04f108.
extern "C" void field_ro_store_retained_at_04f288(const float *input, Use2 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1];
    float destination[6];
    prepare(destination);
    destination[5] = component_1;
    consume(destination);
    resume(component_0, component_1);
}

// File 0x04f33c, text +0x04f1bc.
extern "C" void field_ro_store_retained_at_04f33c(const float *input, Use7 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float destination[16];
    prepare(destination);
    destination[14] = component_6;
    destination[15] = component_5;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x04f360, text +0x04f1e0.
extern "C" void field_ro_store_retained_at_04f360(const float *input, Use7 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float destination[14];
    prepare(destination);
    destination[13] = component_6;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x04f4ac, text +0x04f32c.
extern "C" void field_ro_store_retained_at_04f4ac(const float *input, Use7 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float destination[3];
    prepare(destination);
    destination[0] = component_6;
    destination[1] = component_6;
    destination[2] = component_5;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x04f4e4, text +0x04f364.
extern "C" void field_ro_store_retained_at_04f4e4(const float *input, Use7 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float destination[2];
    prepare(destination);
    destination[1] = component_6;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x04f540, text +0x04f3c0.
extern "C" void field_ro_store_retained_at_04f540(const float *input, Use7 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float destination[6];
    prepare(destination);
    destination[5] = component_6;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x04f98c, text +0x04f80c.
extern "C" void field_ro_store_retained_at_04f98c(const float *input, Use8 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7];
    float destination[17];
    prepare(destination);
    destination[16] = component_7;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7);
}

// File 0x0527ac, text +0x05262c.
extern "C" void field_ro_store_retained_at_0527ac(const float *input, Use4 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float destination[28];
    prepare(destination);
    destination[25] = component_3;
    destination[26] = component_2;
    destination[27] = component_1;
    consume(destination);
    resume(component_0, component_1, component_2, component_3);
}

// File 0x052a2c, text +0x0528ac.
extern "C" void field_ro_store_retained_at_052a2c(const float *input, Use4 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float destination[8];
    prepare(destination);
    destination[5] = component_3;
    destination[6] = component_3;
    destination[7] = component_3;
    consume(destination);
    resume(component_0, component_1, component_2, component_3);
}

// File 0x0531d0, text +0x053050.
extern "C" void field_ro_store_retained_at_0531d0(const float *input, Use4 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float destination[14];
    prepare(destination);
    destination[11] = component_3;
    destination[12] = component_3;
    destination[13] = component_3;
    consume(destination);
    resume(component_0, component_1, component_2, component_3);
}

// File 0x056ce0, text +0x056b60.
extern "C" void field_ro_store_retained_at_056ce0(const float *input, Use9 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float destination[12];
    prepare(destination);
    destination[3] = component_2;
    destination[7] = component_3;
    destination[11] = component_8;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x057bd4, text +0x057a54.
extern "C" void field_ro_store_retained_at_057bd4(const float *input, Use9 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float destination[12];
    prepare(destination);
    destination[3] = component_8;
    destination[7] = component_2;
    destination[11] = component_3;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x058714, text +0x058594.
extern "C" void field_ro_store_retained_at_058714(const float *input, Use10 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float destination[12];
    prepare(destination);
    destination[3] = component_6;
    destination[7] = component_7;
    destination[11] = component_9;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x059748, text +0x0595c8.
extern "C" void field_ro_store_retained_at_059748(const float *input, Use8 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7];
    float destination[22];
    prepare(destination);
    destination[0] = component_7;
    destination[1] = component_7;
    destination[2] = component_7;
    destination[20] = component_7;
    destination[21] = component_7;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7);
}

// File 0x059760, text +0x0595e0.
extern "C" void field_ro_store_retained_at_059760(const float *input, Use8 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7];
    float destination[23];
    prepare(destination);
    destination[22] = component_7;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7);
}

// File 0x059cb4, text +0x059b34.
extern "C" void field_ro_store_retained_at_059cb4(const float *input, Use12 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    float destination[46];
    prepare(destination);
    destination[37] = component_9;
    destination[41] = component_11;
    destination[45] = component_10;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11);
}

// File 0x05b308, text +0x05b188.
extern "C" void field_ro_store_retained_at_05b308(const float *input, Use7 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float destination[16];
    prepare(destination);
    destination[13] = component_6;
    destination[14] = component_6;
    destination[15] = component_6;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x05b318, text +0x05b198.
extern "C" void field_ro_store_retained_at_05b318(const float *input, Use7 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float destination[19];
    prepare(destination);
    destination[16] = component_6;
    destination[17] = component_6;
    destination[18] = component_6;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x068e20, text +0x068ca0.
extern "C" void field_ro_store_retained_at_068e20(const float *input, Use3 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float destination[3];
    prepare(destination);
    destination[0] = component_2;
    destination[1] = component_2;
    destination[2] = component_0;
    consume(destination);
    resume(component_0, component_1, component_2);
}

// File 0x068f70, text +0x068df0.
extern "C" void field_ro_store_retained_at_068f70(const float *input, Use3 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float destination[3];
    prepare(destination);
    destination[0] = component_2;
    destination[1] = component_2;
    destination[2] = component_2;
    consume(destination);
    resume(component_0, component_1, component_2);
}

// File 0x068fd0, text +0x068e50.
extern "C" void field_ro_store_retained_at_068fd0(const float *input, Use3 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float destination[11];
    prepare(destination);
    destination[8] = component_2;
    destination[9] = component_2;
    destination[10] = component_2;
    consume(destination);
    resume(component_0, component_1, component_2);
}

// File 0x069108, text +0x068f88.
extern "C" void field_ro_store_retained_at_069108(const float *input, Use3 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float destination[12];
    prepare(destination);
    destination[9] = component_2;
    destination[10] = component_2;
    destination[11] = component_0;
    consume(destination);
    resume(component_0, component_1, component_2);
}

// File 0x06a570, text +0x06a3f0.
extern "C" void field_ro_store_retained_at_06a570(const float *input, Use5 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float destination[47];
    prepare(destination);
    destination[46] = component_4;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x06d7d8, text +0x06d658.
extern "C" void field_ro_store_retained_at_06d7d8(const float *input, Use12 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    float destination[64];
    prepare(destination);
    destination[60] = component_9;
    destination[61] = component_9;
    destination[62] = component_11;
    destination[63] = component_9;
    destination[38] = component_9;
    destination[39] = component_11;
    destination[40] = component_9;
    destination[41] = component_9;
    destination[34] = component_11;
    destination[35] = component_9;
    destination[36] = component_9;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11);
}

// File 0x06d814, text +0x06d694.
extern "C" void field_ro_store_retained_at_06d814(const float *input, Use10 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float destination[38];
    prepare(destination);
    destination[37] = component_9;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x06d8a4, text +0x06d724.
extern "C" void field_ro_store_retained_at_06d8a4(const float *input, Use10 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float destination[64];
    prepare(destination);
    destination[63] = component_9;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x06d8e0, text +0x06d760.
extern "C" void field_ro_store_retained_at_06d8e0(const float *input, Use10 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float destination[42];
    prepare(destination);
    destination[41] = component_9;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x06d8f8, text +0x06d778.
extern "C" void field_ro_store_retained_at_06d8f8(const float *input, Use10 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float destination[68];
    prepare(destination);
    destination[67] = component_9;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x06d9d4, text +0x06d854.
extern "C" void field_ro_store_retained_at_06d9d4(const float *input, Use2 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1];
    float destination[76];
    prepare(destination);
    destination[75] = component_1;
    consume(destination);
    resume(component_0, component_1);
}

// File 0x0729c8, text +0x072848.
extern "C" void field_ro_store_retained_at_0729c8(const float *input, Use4 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float destination[54];
    prepare(destination);
    destination[53] = component_3;
    consume(destination);
    resume(component_0, component_1, component_2, component_3);
}

// File 0x0729e4, text +0x072864.
extern "C" void field_ro_store_retained_at_0729e4(const float *input, Use4 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float destination[59];
    prepare(destination);
    destination[58] = component_3;
    consume(destination);
    resume(component_0, component_1, component_2, component_3);
}

// File 0x0729ec, text +0x07286c.
extern "C" void field_ro_store_retained_at_0729ec(const float *input, Use5 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float destination[17];
    prepare(destination);
    destination[14] = component_4;
    destination[15] = component_3;
    destination[16] = component_3;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x072bf0, text +0x072a70.
extern "C" void field_ro_store_retained_at_072bf0(const float *input, Use3 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float destination[21];
    prepare(destination);
    destination[18] = component_2;
    destination[19] = component_2;
    destination[20] = component_2;
    consume(destination);
    resume(component_0, component_1, component_2);
}

// File 0x072c00, text +0x072a80.
extern "C" void field_ro_store_retained_at_072c00(const float *input, Use3 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float destination[25];
    prepare(destination);
    destination[22] = component_2;
    destination[23] = component_2;
    destination[24] = component_2;
    consume(destination);
    resume(component_0, component_1, component_2);
}

// File 0x074c28, text +0x074aa8.
extern "C" void field_ro_store_retained_at_074c28(const float *input, Use3 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float destination[3];
    prepare(destination);
    destination[1] = component_2;
    destination[2] = component_2;
    consume(destination);
    resume(component_0, component_1, component_2);
}

// File 0x074c34, text +0x074ab4.
extern "C" void field_ro_store_retained_at_074c34(const float *input, Use3 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float destination[4];
    prepare(destination);
    destination[3] = component_2;
    consume(destination);
    resume(component_0, component_1, component_2);
}

// File 0x074c80, text +0x074b00.
extern "C" void field_ro_store_retained_at_074c80(const float *input, Use6 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    float destination[3];
    prepare(destination);
    destination[2] = component_5;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5);
}

// File 0x074ca4, text +0x074b24.
extern "C" void field_ro_store_retained_at_074ca4(const float *input, Use3 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float destination[4];
    prepare(destination);
    destination[1] = component_2;
    destination[2] = component_2;
    destination[3] = component_2;
    consume(destination);
    resume(component_0, component_1, component_2);
}

// File 0x077928, text +0x0777a8.
extern "C" void field_ro_store_retained_at_077928(const float *input, Use4 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float destination[13];
    prepare(destination);
    destination[12] = component_3;
    consume(destination);
    resume(component_0, component_1, component_2, component_3);
}

// File 0x0783a0, text +0x078220.
extern "C" void field_ro_store_retained_at_0783a0(const float *input, Use3 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float destination[7];
    prepare(destination);
    destination[4] = component_2;
    destination[5] = component_2;
    destination[6] = component_2;
    consume(destination);
    resume(component_0, component_1, component_2);
}

// File 0x0783bc, text +0x07823c.
extern "C" void field_ro_store_retained_at_0783bc(const float *input, Use3 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float destination[8];
    prepare(destination);
    destination[7] = component_2;
    consume(destination);
    resume(component_0, component_1, component_2);
}

// File 0x0783fc, text +0x07827c.
extern "C" void field_ro_store_retained_at_0783fc(const float *input, Use3 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float destination[26];
    prepare(destination);
    destination[25] = component_2;
    consume(destination);
    resume(component_0, component_1, component_2);
}

// File 0x07a75c, text +0x07a5dc.
extern "C" void field_ro_store_retained_at_07a75c(const float *input, Use4 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float destination[21];
    prepare(destination);
    destination[19] = component_3;
    destination[20] = component_3;
    consume(destination);
    resume(component_0, component_1, component_2, component_3);
}

// File 0x07a798, text +0x07a618.
extern "C" void field_ro_store_retained_at_07a798(const float *input, Use4 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float destination[15];
    prepare(destination);
    destination[12] = component_3;
    destination[13] = component_3;
    destination[14] = component_1;
    consume(destination);
    resume(component_0, component_1, component_2, component_3);
}

// File 0x07a7e0, text +0x07a660.
extern "C" void field_ro_store_retained_at_07a7e0(const float *input, Use4 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float destination[27];
    prepare(destination);
    destination[24] = component_3;
    destination[25] = component_3;
    destination[26] = component_0;
    consume(destination);
    resume(component_0, component_1, component_2, component_3);
}

// File 0x07a8dc, text +0x07a75c.
extern "C" void field_ro_store_retained_at_07a8dc(const float *input, Use4 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float destination[24];
    prepare(destination);
    destination[22] = component_3;
    destination[23] = component_3;
    consume(destination);
    resume(component_0, component_1, component_2, component_3);
}

// File 0x07a90c, text +0x07a78c.
extern "C" void field_ro_store_retained_at_07a90c(const float *input, Use4 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float destination[12];
    prepare(destination);
    destination[9] = component_3;
    destination[10] = component_3;
    destination[11] = component_1;
    consume(destination);
    resume(component_0, component_1, component_2, component_3);
}

// File 0x07a948, text +0x07a7c8.
extern "C" void field_ro_store_retained_at_07a948(const float *input, Use4 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float destination[18];
    prepare(destination);
    destination[15] = component_3;
    destination[16] = component_3;
    destination[17] = component_0;
    consume(destination);
    resume(component_0, component_1, component_2, component_3);
}

// File 0x07fccc, text +0x07fb4c.
extern "C" void field_ro_copy_retained_at_07fccc(const float *input, Use6 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    float destination[4];
    prepare(destination);
    destination[0] = component_2;
    destination[1] = component_3;
    destination[2] = component_4;
    destination[3] = component_5;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5);
}

// File 0x081908, text +0x081788.
extern "C" void field_ro_store_retained_at_081908(const float *input, Use7 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float destination[11];
    prepare(destination);
    destination[8] = component_6;
    destination[10] = component_6;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x081a80, text +0x081900.
extern "C" void field_ro_store_retained_at_081a80(const float *input, Use7 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float destination[8];
    prepare(destination);
    destination[4] = component_6;
    destination[5] = component_6;
    destination[6] = component_1;
    destination[7] = component_6;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x0828f0, text +0x082770.
extern "C" void field_ro_store_retained_at_0828f0(const float *input, Use7 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float destination[48];
    prepare(destination);
    destination[47] = component_6;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x082b3c, text +0x0829bc.
extern "C" void field_ro_store_retained_at_082b3c(const float *input, Use8 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7];
    float destination[25];
    prepare(destination);
    destination[21] = component_7;
    destination[22] = component_7;
    destination[23] = component_7;
    destination[24] = component_4;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7);
}

// File 0x082b84, text +0x082a04.
extern "C" void field_ro_store_retained_at_082b84(const float *input, Use6 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    float destination[41];
    prepare(destination);
    destination[40] = component_5;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5);
}

// File 0x082ba0, text +0x082a20.
extern "C" void field_ro_store_retained_at_082ba0(const float *input, Use8 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7];
    float destination[44];
    prepare(destination);
    destination[43] = component_7;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7);
}

// File 0x086cb0, text +0x086b30.
extern "C" void field_ro_store_retained_at_086cb0(const float *input, Use9 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float destination[9];
    prepare(destination);
    destination[7] = component_8;
    destination[8] = component_8;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x086cbc, text +0x086b3c.
extern "C" void field_ro_store_retained_at_086cbc(const float *input, Use9 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float destination[13];
    prepare(destination);
    destination[10] = component_8;
    destination[11] = component_8;
    destination[12] = component_8;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x086cec, text +0x086b6c.
extern "C" void field_ro_store_retained_at_086cec(const float *input, Use10 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float destination[20];
    prepare(destination);
    destination[19] = component_9;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x087168, text +0x086fe8.
extern "C" void field_ro_store_retained_at_087168(const float *input, Use2 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1];
    float destination[39];
    prepare(destination);
    destination[38] = component_1;
    consume(destination);
    resume(component_0, component_1);
}

// File 0x08899c, text +0x08881c.
extern "C" void field_ro_store_retained_at_08899c(const float *input, Use5 resume, Visit prepare, Visit consume)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float destination[15];
    prepare(destination);
    destination[12] = component_4;
    destination[13] = component_4;
    destination[14] = component_4;
    consume(destination);
    resume(component_0, component_1, component_2, component_3, component_4);
}
#endif
