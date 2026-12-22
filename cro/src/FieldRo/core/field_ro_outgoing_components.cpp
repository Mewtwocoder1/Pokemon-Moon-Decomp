#ifdef NON_MATCHING
// Arrange the live components for an outgoing call after an update.
// The selected assignments use the argument positions at the original
// site. The other live components travel outside the placed range.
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
typedef void (*Use14)(float, float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use15)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use16)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x00292c, text +0x0027ac.
extern "C" void field_ro_outgoing_component_at_00292c(const float *input, void (*update)(), Use12 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    update();
    send(component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_0);
}

// File 0x002958, text +0x0027d8.
extern "C" void field_ro_outgoing_component_at_002958(const float *input, void (*update)(), Use3 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    update();
    send(component_1, component_2, component_0);
}

// File 0x0049c0, text +0x004840.
extern "C" void field_ro_outgoing_component_at_0049c0(const float *input, void (*update)(), Use4 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    update();
    send(component_3, component_0, component_1, component_2);
}

// File 0x0049dc, text +0x00485c.
extern "C" void field_ro_outgoing_component_at_0049dc(const float *input, void (*update)(), Use6 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    update();
    send(component_5, component_0, component_1, component_2, component_3, component_4);
}

// File 0x004a60, text +0x0048e0.
extern "C" void field_ro_outgoing_component_at_004a60(const float *input, void (*update)(), Use7 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    update();
    send(component_6, component_0, component_1, component_2, component_3, component_4, component_5);
}

// File 0x006f24, text +0x006da4.
extern "C" void field_ro_outgoing_component_at_006f24(const float *input, void (*update)(), Use2 send)
{
    const float component_0 = input[0], component_1 = input[1];
    update();
    send(component_1, component_0);
}

// File 0x0071b8, text +0x007038.
extern "C" void field_ro_outgoing_component_at_0071b8(const float *input, void (*update)(), Use7 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    update();
    send(component_0, component_1, component_3, component_4, component_5, component_6, component_2);
}

// File 0x0071bc, text +0x00703c.
extern "C" void field_ro_outgoing_component_at_0071bc(const float *input, void (*update)(), Use5 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    update();
    send(component_0, component_1, component_2, component_3, component_4);
}

// File 0x0071c0, text +0x007040.
extern "C" void field_ro_outgoing_component_at_0071c0(const float *input, void (*update)(), Use6 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    update();
    send(component_0, component_1, component_2, component_4, component_5, component_3);
}

// File 0x0071c4, text +0x007044.
extern "C" void field_ro_outgoing_component_at_0071c4(const float *input, void (*update)(), Use13 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12];
    update();
    send(component_0, component_12, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11);
}

// File 0x0071c8, text +0x007048.
extern "C" void field_ro_outgoing_component_at_0071c8(const float *input, void (*update)(), Use12 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    update();
    send(component_11, component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10);
}

// File 0x007230, text +0x0070b0.
extern "C" void field_ro_outgoing_component_at_007230(const float *input, void (*update)(), Use3 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    update();
    send(component_2, component_0, component_1);
}

// File 0x007268, text +0x0070e8.
extern "C" void field_ro_outgoing_component_at_007268(const float *input, void (*update)(), Use14 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12], component_13 = input[13];
    update();
    send(component_13, component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12);
}

// File 0x007288, text +0x007108.
extern "C" void field_ro_outgoing_component_at_007288(const float *input, void (*update)(), Use5 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    update();
    send(component_4, component_0, component_1, component_2, component_3);
}

// File 0x007548, text +0x0073c8.
extern "C" void field_ro_outgoing_component_at_007548(const float *input, void (*update)(), Use10 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    update();
    send(component_9, component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x007610, text +0x007490.
extern "C" void field_ro_outgoing_component_at_007610(const float *input, void (*update)(), Use5 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    update();
    send(component_0, component_4, component_1, component_2, component_3);
}

// File 0x007708, text +0x007588.
extern "C" void field_ro_outgoing_component_at_007708(const float *input, void (*update)(), Use11 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    update();
    send(component_0, component_1, component_2, component_3, component_10, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x007710, text +0x007590.
extern "C" void field_ro_outgoing_component_at_007710(const float *input, void (*update)(), Use12 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    update();
    send(component_0, component_1, component_2, component_11, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10);
}

// File 0x007728, text +0x0075a8.
extern "C" void field_ro_outgoing_component_at_007728(const float *input, void (*update)(), Use13 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12];
    update();
    send(component_0, component_1, component_2, component_3, component_4, component_12, component_5, component_6, component_7, component_8, component_9, component_10, component_11);
}

// File 0x00773c, text +0x0075bc.
extern "C" void field_ro_outgoing_component_at_00773c(const float *input, void (*update)(), Use16 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12], component_13 = input[13], component_14 = input[14];
    const float component_15 = input[15];
    update();
    send(component_0, component_15, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12, component_13, component_14);
}

// File 0x00778c, text +0x00760c.
extern "C" void field_ro_outgoing_component_at_00778c(const float *input, void (*update)(), Use11 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    update();
    send(component_10, component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x0077e4, text +0x007664.
extern "C" void field_ro_outgoing_component_at_0077e4(const float *input, void (*update)(), Use6 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    update();
    send(component_0, component_1, component_3, component_4, component_5, component_2);
}

// File 0x0077e8, text +0x007668.
extern "C" void field_ro_outgoing_component_at_0077e8(const float *input, void (*update)(), Use6 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    update();
    send(component_0, component_1, component_2, component_5, component_3, component_4);
}

// File 0x0077ec, text +0x00766c.
extern "C" void field_ro_outgoing_component_at_0077ec(const float *input, void (*update)(), Use9 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    update();
    send(component_8, component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7);
}

// File 0x0077f0, text +0x007670.
extern "C" void field_ro_outgoing_component_at_0077f0(const float *input, void (*update)(), Use8 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7];
    update();
    send(component_0, component_1, component_3, component_4, component_5, component_6, component_7, component_2);
}

// File 0x007838, text +0x0076b8.
extern "C" void field_ro_outgoing_component_at_007838(const float *input, void (*update)(), Use3 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    update();
    send(component_0, component_1, component_2);
}

// File 0x00801c, text +0x007e9c.
extern "C" void field_ro_outgoing_component_at_00801c(const float *input, void (*update)(), Use4 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    update();
    send(component_0, component_1, component_3, component_2);
}

// File 0x008038, text +0x007eb8.
extern "C" void field_ro_outgoing_component_at_008038(const float *input, void (*update)(), Use3 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    update();
    send(component_0, component_2, component_1);
}

// File 0x00803c, text +0x007ebc.
extern "C" void field_ro_outgoing_component_at_00803c(const float *input, void (*update)(), Use2 send)
{
    const float component_0 = input[0], component_1 = input[1];
    update();
    send(component_0, component_1);
}

// File 0x00a5a0, text +0x00a420.
extern "C" void field_ro_outgoing_component_at_00a5a0(const float *input, void (*update)(), Use2 send)
{
    const float component_0 = input[0], component_1 = input[1];
    update();
    send(component_1, component_0);
}

// File 0x00be2c, text +0x00bcac.
extern "C" void field_ro_outgoing_component_at_00be2c(const float *input, void (*update)(), Use4 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    update();
    send(component_0, component_3, component_1, component_2);
}

// File 0x00d5f4, text +0x00d474.
extern "C" void field_ro_outgoing_component_at_00d5f4(const float *input, void (*update)(), Use3 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    update();
    send(component_0, component_2, component_1);
}

// File 0x00ddc4, text +0x00dc44.
extern "C" void field_ro_outgoing_component_at_00ddc4(const float *input, void (*update)(), Use2 send)
{
    const float component_0 = input[0], component_1 = input[1];
    update();
    send(component_0, component_1);
}

// File 0x012a80, text +0x012900.
extern "C" void field_ro_outgoing_component_at_012a80(const float *input, void (*update)(), Use6 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    update();
    send(component_0, component_5, component_1, component_2, component_3, component_4);
}

// File 0x019efc, text +0x019d7c.
extern "C" void field_ro_outgoing_component_at_019efc(const float *input, void (*update)(), Use8 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7];
    update();
    send(component_7, component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x020ba0, text +0x020a20.
extern "C" void field_ro_outgoing_component_at_020ba0(const float *input, void (*update)(), Use9 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    update();
    send(component_0, component_8, component_1, component_2, component_3, component_4, component_5, component_6, component_7);
}

// File 0x0231f8, text +0x023078.
extern "C" void field_ro_outgoing_component_at_0231f8(const float *input, void (*update)(), Use11 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    update();
    send(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_10, component_9);
}

// File 0x023244, text +0x0230c4.
extern "C" void field_ro_outgoing_component_at_023244(const float *input, void (*update)(), Use11 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    update();
    send(component_0, component_1, component_10, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x02a370, text +0x02a1f0.
extern "C" void field_ro_outgoing_component_at_02a370(const float *input, void (*update)(), Use5 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    update();
    send(component_0, component_1, component_2, component_4, component_3);
}

// File 0x02a4b4, text +0x02a334.
extern "C" void field_ro_outgoing_component_at_02a4b4(const float *input, void (*update)(), Use6 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    update();
    send(component_0, component_2, component_3, component_4, component_5, component_1);
}

// File 0x02a4dc, text +0x02a35c.
extern "C" void field_ro_outgoing_component_at_02a4dc(const float *input, void (*update)(), Use4 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    update();
    send(component_0, component_2, component_3, component_1);
}

// File 0x02a880, text +0x02a700.
extern "C" void field_ro_outgoing_component_at_02a880(const float *input, void (*update)(), Use5 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    update();
    send(component_1, component_2, component_3, component_4, component_0);
}

// File 0x02c634, text +0x02c4b4.
extern "C" void field_ro_outgoing_component_at_02c634(const float *input, void (*update)(), Use6 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    update();
    send(component_1, component_2, component_3, component_4, component_5, component_0);
}

// File 0x02c638, text +0x02c4b8.
extern "C" void field_ro_outgoing_component_at_02c638(const float *input, void (*update)(), Use5 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    update();
    send(component_0, component_2, component_3, component_4, component_1);
}

// File 0x02c688, text +0x02c508.
extern "C" void field_ro_outgoing_component_at_02c688(const float *input, void (*update)(), Use13 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12];
    update();
    send(component_12, component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11);
}

// File 0x02c6a8, text +0x02c528.
extern "C" void field_ro_outgoing_component_at_02c6a8(const float *input, void (*update)(), Use5 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    update();
    send(component_0, component_1, component_3, component_4, component_2);
}

// File 0x035ebc, text +0x035d3c.
extern "C" void field_ro_outgoing_component_at_035ebc(const float *input, void (*update)(), Use5 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    update();
    send(component_0, component_1, component_4, component_2, component_3);
}

// File 0x038e50, text +0x038cd0.
extern "C" void field_ro_outgoing_component_at_038e50(const float *input, void (*update)(), Use15 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12], component_13 = input[13], component_14 = input[14];
    update();
    send(component_0, component_14, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12, component_13);
}

// File 0x03ccd8, text +0x03cb58.
extern "C" void field_ro_outgoing_component_at_03ccd8(const float *input, void (*update)(), Use7 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    update();
    send(component_0, component_6, component_1, component_2, component_3, component_4, component_5);
}

// File 0x04f504, text +0x04f384.
extern "C" void field_ro_outgoing_component_at_04f504(const float *input, void (*update)(), Use4 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    update();
    send(component_0, component_1, component_2, component_3);
}

// File 0x059a2c, text +0x0598ac.
extern "C" void field_ro_outgoing_component_at_059a2c(const float *input, void (*update)(), Use4 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    update();
    send(component_1, component_2, component_3, component_0);
}

// File 0x059a9c, text +0x05991c.
extern "C" void field_ro_outgoing_component_at_059a9c(const float *input, void (*update)(), Use8 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7];
    update();
    send(component_0, component_7, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x06d9c8, text +0x06d848.
extern "C" void field_ro_outgoing_component_at_06d9c8(const float *input, void (*update)(), Use8 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7];
    update();
    send(component_0, component_2, component_3, component_4, component_5, component_6, component_7, component_1);
}

// File 0x06ef1c, text +0x06ed9c.
extern "C" void field_ro_outgoing_component_at_06ef1c(const float *input, void (*update)(), Use13 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12];
    update();
    send(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_11, component_12, component_10);
}

// File 0x070a6c, text +0x0708ec.
extern "C" void field_ro_outgoing_component_at_070a6c(const float *input, void (*update)(), Use7 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    update();
    send(component_0, component_1, component_2, component_3, component_5, component_6, component_4);
}

// File 0x070a8c, text +0x07090c.
extern "C" void field_ro_outgoing_component_at_070a8c(const float *input, void (*update)(), Use7 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    update();
    send(component_0, component_1, component_2, component_4, component_5, component_6, component_3);
}

// File 0x070aac, text +0x07092c.
extern "C" void field_ro_outgoing_component_at_070aac(const float *input, void (*update)(), Use7 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    update();
    send(component_0, component_2, component_3, component_4, component_5, component_6, component_1);
}

// File 0x070f60, text +0x070de0.
extern "C" void field_ro_outgoing_component_at_070f60(const float *input, void (*update)(), Use6 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    update();
    send(component_0, component_1, component_5, component_2, component_3, component_4);
}

// File 0x088954, text +0x0887d4.
extern "C" void field_ro_outgoing_component_at_088954(const float *input, void (*update)(), Use7 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    update();
    send(component_0, component_1, component_6, component_2, component_3, component_4, component_5);
}
#endif
