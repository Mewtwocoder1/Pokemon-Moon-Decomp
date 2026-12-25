#ifdef NON_MATCHING
#include <math.h>
// Update a single component and pass the result to the caller.
// Earlier components and incoming terms keep their
// argument positions. Only exact arithmetic is placed.

// File 0x002864, text +0x0026e4.
extern "C" void field_ro_component_result_at_002864(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7,
    void (*send)(float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_5 + part_7);
}

// File 0x002868, text +0x0026e8.
extern "C" void field_ro_component_result_at_002868(
    float part_0, float part_1, float part_2, float part_3, float part_4, float, float part_6, float, float, float, float part_10,
    void (*send)(float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_6 + part_10);
}

// File 0x00286c, text +0x0026ec.
extern "C" void field_ro_component_result_at_00286c(
    float part_0, float part_1, float part_2, float part_3, float part_4, float, float, float, float part_8,
    void (*send)(float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4 + part_8);
}

// File 0x002870, text +0x0026f0.
extern "C" void field_ro_component_result_at_002870(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float, float part_7, float, float part_9,
    void (*send)(float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_7 + part_9);
}

// File 0x00290c, text +0x00278c.
extern "C" void field_ro_component_result_at_00290c(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float, float, float part_10,
    void (*send)(float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_10 - part_7);
}

// File 0x003520, text +0x0033a0.
extern "C" void field_ro_component_result_at_003520(
    float part_0, float part_1, float part_2, float, float, float part_5,
    void (*send)(float, float, float, float))
{
    send(part_0, part_1, part_2, part_5);
}

// File 0x003528, text +0x0033a8.
extern "C" void field_ro_component_result_at_003528(
    float part_0, float part_1, float part_2, float part_3,
    void (*send)(float, float, float, float))
{
    send(part_0, part_1, part_2, part_1 - part_3);
}

// File 0x00352c, text +0x0033ac.
extern "C" void field_ro_component_result_at_00352c(
    float part_0, float, float part_2, float, float, float part_5,
    void (*send)(float, float))
{
    send(part_0, part_2 - part_5);
}

// File 0x003588, text +0x003408.
extern "C" void field_ro_component_result_at_003588(
    float part_0, float part_1, float, float, float part_4,
    void (*send)(float, float))
{
    send(part_0, part_1 * part_4);
}

// File 0x00358c, text +0x00340c.
extern "C" void field_ro_component_result_at_00358c(
    float part_0, float part_1, float part_2, float part_3, float part_4,
    void (*send)(float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_2 * part_4);
}

// File 0x003590, text +0x003410.
extern "C" void field_ro_component_result_at_003590(
    float part_0, float part_1,
    void (*send)(float, float, float))
{
    send(part_0, part_1, -part_1);
}

// File 0x003594, text +0x003414.
extern "C" void field_ro_component_result_at_003594(
    float part_0, float, float, float, float part_4,
    void (*send)(float, float))
{
    send(part_0, -part_4);
}

// File 0x003674, text +0x0034f4.
extern "C" float field_ro_component_result_at_003674(
    float part_0, float, float, float part_3)
{
    return part_3 + part_0;
}

// File 0x003678, text +0x0034f8.
extern "C" void field_ro_component_result_at_003678(
    float part_0, float part_1, float, float, float part_4,
    void (*send)(float, float, float))
{
    send(part_0, part_1, part_4 + part_1);
}

// File 0x00367c, text +0x0034fc.
extern "C" void field_ro_component_result_at_00367c(
    float part_0, float, float, float, float, float part_5, float part_6,
    void (*send)(float, float))
{
    send(part_0, part_5 + part_6);
}

// File 0x0036b0, text +0x003530.
extern "C" void field_ro_component_result_at_0036b0(
    float part_0, float part_1, float, float, float part_4,
    void (*send)(float, float))
{
    send(part_0, part_1 + part_4);
}

// File 0x003f08, text +0x003d88.
extern "C" void field_ro_component_result_at_003f08(
    float part_0, float part_1, float part_2, float part_3, float part_4,
    void (*send)(float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_0);
}

// File 0x003f1c, text +0x003d9c.
extern "C" float field_ro_component_result_at_003f1c(
    float part_0, float, float, float, float part_4)
{
    return part_4 - part_0;
}

// File 0x003f20, text +0x003da0.
extern "C" void field_ro_component_result_at_003f20(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5,
    void (*send)(float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_3 - part_5);
}

// File 0x003f24, text +0x003da4.
extern "C" void field_ro_component_result_at_003f24(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5,
    void (*send)(float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5 * part_5);
}

// File 0x0044b8, text +0x004338.
extern "C" void field_ro_component_result_at_0044b8(
    float part_0, float part_1, float part_2, float part_3, float part_4, float, float, float part_7,
    void (*send)(float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4 - part_7);
}

// File 0x0044e0, text +0x004360.
extern "C" float field_ro_component_result_at_0044e0(
    float, float, float, float, float part_4)
{
    return part_4;
}

// File 0x009f98, text +0x009e18.
extern "C" void field_ro_component_result_at_009f98(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float, float, float, float, float, float part_12,
    void (*send)(float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_12 - part_6);
}

// File 0x009f9c, text +0x009e1c.
extern "C" void field_ro_component_result_at_009f9c(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float, float, float, float, float, float part_13,
    void (*send)(float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_13 - part_7);
}

// File 0x009fa4, text +0x009e24.
extern "C" void field_ro_component_result_at_009fa4(
    float part_0, float part_1, float part_2, float part_3, float part_4, float, float part_6,
    void (*send)(float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_6 * part_1);
}

// File 0x009fa8, text +0x009e28.
extern "C" void field_ro_component_result_at_009fa8(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float, float part_7,
    void (*send)(float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_7 * part_1);
}

// File 0x00f5b4, text +0x00f434.
extern "C" void field_ro_component_result_at_00f5b4(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8,
    void (*send)(float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_8 * part_7);
}

// File 0x00f5c0, text +0x00f440.
extern "C" void field_ro_component_result_at_00f5c0(
    float part_0, float part_1, float part_2, float part_3, float part_4, float, float, float, float, float, float, float, float, float, float, float part_15,
    void (*send)(float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4 - part_2 * part_15);
}

// File 0x00f5c8, text +0x00f448.
extern "C" void field_ro_component_result_at_00f5c8(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8, float part_9, float part_10, float part_11, float part_12, float part_13, float part_14, float part_15,
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8, part_9, part_10, part_11, part_12, part_13, part_14, part_8 * part_15);
}

// File 0x012f34, text +0x012db4.
extern "C" void field_ro_component_result_at_012f34(
    float part_0, float part_1, float, float, float, float, float part_6, float, float, float, float, float part_11,
    void (*send)(float, float, float))
{
    send(part_0, part_1, part_6 * part_11);
}

// File 0x012f3c, text +0x012dbc.
extern "C" void field_ro_component_result_at_012f3c(
    float part_0, float part_1, float part_2, float, float, float, float, float, float, float, float part_10,
    void (*send)(float, float, float))
{
    send(part_0, part_1, part_2 + part_1 * part_10);
}

// File 0x012fec, text +0x012e6c.
extern "C" void field_ro_component_result_at_012fec(
    float part_0, float part_1, float part_2, float part_3,
    void (*send)(float, float, float))
{
    send(part_0, part_1, part_3 * part_2);
}

// File 0x012ff0, text +0x012e70.
extern "C" void field_ro_component_result_at_012ff0(
    float part_0, float part_1, float part_2, float, float part_4,
    void (*send)(float, float, float))
{
    send(part_0, part_1, part_2 - part_0 * part_4);
}

// File 0x019e10, text +0x019c90.
extern "C" void field_ro_component_result_at_019e10(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float, float, float, float part_9,
    void (*send)(float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_9 * part_9);
}

// File 0x01b784, text +0x01b604.
extern "C" void field_ro_component_result_at_01b784(
    float part_0, float part_1, float part_2,
    void (*send)(float, float, float))
{
    send(part_0, part_1, part_1 - part_2);
}

// File 0x020c44, text +0x020ac4.
extern "C" void field_ro_component_result_at_020c44(
    float part_0, float part_1,
    void (*send)(float, float))
{
    send(part_0, part_1 * part_1);
}

// File 0x02a4f0, text +0x02a370.
extern "C" void field_ro_component_result_at_02a4f0(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8, float, float part_10, float part_11,
    void (*send)(float, float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8, part_11 + part_10);
}

// File 0x02c30c, text +0x02c18c.
extern "C" void field_ro_component_result_at_02c30c(
    float part_0, float part_1, float part_2, float part_3,
    void (*send)(float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_0);
}

// File 0x02c310, text +0x02c190.
extern "C" void field_ro_component_result_at_02c310(
    float part_0, float part_1, float part_2, float part_3, float part_4,
    void (*send)(float, float, float, float))
{
    send(part_0, part_1, part_2, part_3 + part_4 * part_4);
}

// File 0x02c314, text +0x02c194.
extern "C" void field_ro_component_result_at_02c314(
    float part_0, float part_1, float part_2, float part_3,
    void (*send)(float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_1);
}

// File 0x02fef4, text +0x02fd74.
extern "C" float field_ro_component_result_at_02fef4(
    float part_0, float part_1)
{
    return part_0 * part_1;
}

// File 0x034384, text +0x034204.
extern "C" void field_ro_component_result_at_034384(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8,
    void (*send)(float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, -part_8);
}

// File 0x03438c, text +0x03420c.
extern "C" void field_ro_component_result_at_03438c(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6,
    void (*send)(float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, -part_6);
}

// File 0x034390, text +0x034210.
extern "C" void field_ro_component_result_at_034390(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7,
    void (*send)(float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, -part_7);
}

// File 0x034394, text +0x034214.
extern "C" void field_ro_component_result_at_034394(
    float part_0, float part_1, float, float, float, float, float, float, float part_8, float, float part_10,
    void (*send)(float, float, float))
{
    send(part_0, part_1, part_10 * part_8);
}

// File 0x034398, text +0x034218.
extern "C" float field_ro_component_result_at_034398(
    float, float, float, float, float, float, float part_6, float, float, float, float part_10)
{
    return part_10 * part_6;
}

// File 0x03439c, text +0x03421c.
extern "C" void field_ro_component_result_at_03439c(
    float part_0, float, float, float, float, float, float, float part_7, float, float, float part_10,
    void (*send)(float, float))
{
    send(part_0, part_10 * part_7);
}

// File 0x039718, text +0x039598.
extern "C" float field_ro_component_result_at_039718(
    float part_0, float, float, float, float part_4)
{
    return part_0 - part_4;
}

// File 0x03971c, text +0x03959c.
extern "C" void field_ro_component_result_at_03971c(
    float part_0, float part_1, float, float part_3,
    void (*send)(float, float))
{
    send(part_0, part_1 - part_3);
}

// File 0x039730, text +0x0395b0.
extern "C" void field_ro_component_result_at_039730(
    float part_0, float part_1, float part_2,
    void (*send)(float, float, float))
{
    send(part_0, part_1, part_2 + part_1 * part_1);
}

// File 0x03a240, text +0x03a0c0.
extern "C" void field_ro_component_result_at_03a240(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6,
    void (*send)(float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5 - part_6);
}

// File 0x03a254, text +0x03a0d4.
extern "C" void field_ro_component_result_at_03a254(
    float part_0, float part_1, float part_2, float part_3, float part_4,
    void (*send)(float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_0 - part_4);
}

// File 0x03a6d4, text +0x03a554.
extern "C" void field_ro_component_result_at_03a6d4(
    float part_0, float part_1, float part_2, float part_3, float part_4, float, float, float, float part_8,
    void (*send)(float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4 + part_8 * part_0);
}

// File 0x04ff80, text +0x04fe00.
extern "C" void field_ro_component_result_at_04ff80(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8, float part_9, float part_10,
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8, part_9, part_10, part_5 * part_3);
}

// File 0x04ff88, text +0x04fe08.
extern "C" void field_ro_component_result_at_04ff88(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8, float part_9, float part_10, float part_11,
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8, part_9, part_10, part_11, part_4 * part_3);
}

// File 0x04ff90, text +0x04fe10.
extern "C" void field_ro_component_result_at_04ff90(
    float part_0, float part_1, float part_2, float part_3, float part_4, float, float, float, float, float, float, float part_11,
    void (*send)(float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_11 * part_11);
}

// File 0x04ff9c, text +0x04fe1c.
extern "C" void field_ro_component_result_at_04ff9c(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float, float part_8, float, float, float part_11,
    void (*send)(float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_8 * part_11);
}

// File 0x04ffa0, text +0x04fe20.
extern "C" void field_ro_component_result_at_04ffa0(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8, float, float, float, float part_12,
    void (*send)(float, float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8, part_12 * part_8);
}

// File 0x04ffa4, text +0x04fe24.
extern "C" void field_ro_component_result_at_04ffa4(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float, float, float, float part_11,
    void (*send)(float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_2 * part_11);
}

// File 0x04ffa8, text +0x04fe28.
extern "C" void field_ro_component_result_at_04ffa8(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8, float part_9, float, float, float part_12,
    void (*send)(float, float, float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8, part_9, part_12 * part_2);
}

// File 0x04ffac, text +0x04fe2c.
extern "C" void field_ro_component_result_at_04ffac(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8, float part_9, float part_10, float part_11, float part_12,
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8, part_9, part_10, part_12 * part_11);
}

// File 0x04ffec, text +0x04fe6c.
extern "C" void field_ro_component_result_at_04ffec(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5,
    void (*send)(float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_3 + part_5);
}

// File 0x059970, text +0x0597f0.
extern "C" void field_ro_component_result_at_059970(
    float part_0, float part_1, float part_2, float part_3, float part_4,
    void (*send)(float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_3 - part_4);
}

// File 0x05a344, text +0x05a1c4.
extern "C" float field_ro_component_result_at_05a344(
    float, float part_1, float, float, float, float part_5)
{
    return part_1 - part_5;
}

// File 0x05a34c, text +0x05a1cc.
extern "C" void field_ro_component_result_at_05a34c(
    float part_0, float part_1, float part_2, float part_3,
    void (*send)(float, float, float, float))
{
    send(part_0, part_1, part_2, part_3 * part_1);
}

// File 0x05a350, text +0x05a1d0.
extern "C" void field_ro_component_result_at_05a350(
    float part_0, float part_1, float part_2,
    void (*send)(float, float, float))
{
    send(part_0, part_1, part_2 * part_1);
}

// File 0x05a6fc, text +0x05a57c.
extern "C" void field_ro_component_result_at_05a6fc(
    float part_0, float part_1, float part_2, float part_3,
    void (*send)(float, float, float, float))
{
    send(part_0, part_1, part_2, part_3 - part_2);
}

// File 0x05a700, text +0x05a580.
extern "C" void field_ro_component_result_at_05a700(
    float part_0, float part_1,
    void (*send)(float, float))
{
    send(part_0, part_0 + part_1);
}

// File 0x05a708, text +0x05a588.
extern "C" void field_ro_component_result_at_05a708(
    float part_0, float part_1, float part_2, float part_3,
    void (*send)(float, float, float))
{
    send(part_0, part_1, part_2 + part_3 * part_0);
}

// File 0x05aa00, text +0x05a880.
extern "C" float field_ro_component_result_at_05aa00(
    float part_0, float, float, float, float part_4)
{
    return part_4 + part_0;
}

// File 0x05aa04, text +0x05a884.
extern "C" void field_ro_component_result_at_05aa04(
    float part_0, float part_1, float, float, float, float part_5,
    void (*send)(float, float, float))
{
    send(part_0, part_1, part_5 + part_1);
}

// File 0x065b34, text +0x0659b4.
extern "C" void field_ro_component_result_at_065b34(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5,
    void (*send)(float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4 + part_5 * part_0);
}

// File 0x065b3c, text +0x0659bc.
extern "C" void field_ro_component_result_at_065b3c(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5,
    void (*send)(float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5 * part_1);
}

// File 0x065b40, text +0x0659c0.
extern "C" void field_ro_component_result_at_065b40(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6,
    void (*send)(float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5 + part_6 * part_2);
}

// File 0x065b48, text +0x0659c8.
extern "C" void field_ro_component_result_at_065b48(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5,
    void (*send)(float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4 + part_5);
}

// File 0x067678, text +0x0674f8.
extern "C" void field_ro_component_result_at_067678(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float, float, float, float, float, float, float, float, float part_15,
    void (*send)(float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6 + part_15);
}

// File 0x067684, text +0x067504.
extern "C" void field_ro_component_result_at_067684(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8, float part_9, float part_10,
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8, part_9, part_10, part_3 * part_2);
}

// File 0x0696b4, text +0x069534.
extern "C" void field_ro_component_result_at_0696b4(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float, float, float part_10,
    void (*send)(float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_10 * part_10);
}

// File 0x0699d8, text +0x069858.
extern "C" void field_ro_component_result_at_0699d8(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8, float, float, float part_11,
    void (*send)(float, float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8, part_8 - part_11);
}

// File 0x0699e4, text +0x069864.
extern "C" void field_ro_component_result_at_0699e4(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8, float, float part_10,
    void (*send)(float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8 - part_10);
}

// File 0x069b2c, text +0x0699ac.
extern "C" void field_ro_component_result_at_069b2c(
    float part_0, float part_1, float part_2,
    void (*send)(float, float))
{
    send(part_0, part_1 * part_2);
}

// File 0x069b34, text +0x0699b4.
extern "C" void field_ro_component_result_at_069b34(
    float part_0, float part_1, float part_2,
    void (*send)(float, float))
{
    send(part_0, part_1 + part_2 * part_0);
}

// File 0x069b38, text +0x0699b8.
extern "C" float field_ro_component_result_at_069b38(
    float, float part_1, float, float, float, float part_5)
{
    return part_5 + part_1;
}

// File 0x069b40, text +0x0699c0.
extern "C" void field_ro_component_result_at_069b40(
    float part_0, float part_1, float, float part_3,
    void (*send)(float, float))
{
    send(part_0, part_1 + part_3);
}

// File 0x069b58, text +0x0699d8.
extern "C" float field_ro_component_result_at_069b58(
    float part_0, float part_1)
{
    return part_1 + part_0;
}

// File 0x06f064, text +0x06eee4.
extern "C" void field_ro_component_result_at_06f064(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8, float, float, float, float, float part_13,
    void (*send)(float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_13 + part_8);
}

// File 0x06f07c, text +0x06eefc.
extern "C" void field_ro_component_result_at_06f07c(
    float part_0, float part_1, float part_2, float, float, float, float, float part_7, float part_8,
    void (*send)(float, float, float, float))
{
    send(part_0, part_1, part_2, part_8 + part_7);
}

// File 0x06f0f0, text +0x06ef70.
extern "C" void field_ro_component_result_at_06f0f0(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8,
    void (*send)(float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8 + part_7 * part_7);
}

// File 0x06f0f4, text +0x06ef74.
extern "C" void field_ro_component_result_at_06f0f4(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8,
    void (*send)(float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8 + part_6 * part_6);
}

// File 0x06f0f8, text +0x06ef78.
extern "C" void field_ro_component_result_at_06f0f8(
    float part_0, float part_1, float part_2, float, float, float, float, float, float part_8,
    void (*send)(float, float, float, float))
{
    send(part_0, part_1, part_2, sqrtf(part_8));
}

// File 0x06f10c, text +0x06ef8c.
extern "C" void field_ro_component_result_at_06f10c(
    float part_0, float part_1, float part_2, float part_3, float part_4,
    void (*send)(float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4 + part_3);
}

// File 0x06f118, text +0x06ef98.
extern "C" void field_ro_component_result_at_06f118(
    float part_0, float part_1, float part_2, float part_3, float part_4,
    void (*send)(float, float, float, float))
{
    send(part_0, part_1, part_2, part_4 + part_3);
}

// File 0x06fd7c, text +0x06fbfc.
extern "C" void field_ro_component_result_at_06fd7c(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7,
    void (*send)(float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_4);
}

// File 0x070700, text +0x070580.
extern "C" void field_ro_component_result_at_070700(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8,
    void (*send)(float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_4 - part_8);
}

// File 0x070788, text +0x070608.
extern "C" void field_ro_component_result_at_070788(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8, float part_9, float part_10, float part_11, float part_12,
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8, part_9, part_10, part_11, part_0 - part_12);
}

// File 0x0723f8, text +0x072278.
extern "C" void field_ro_component_result_at_0723f8(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8,
    void (*send)(float, float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8, part_6 * part_1);
}

// File 0x072400, text +0x072280.
extern "C" void field_ro_component_result_at_072400(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float, float, float, float, float, float part_11,
    void (*send)(float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_11 * part_1);
}

// File 0x072410, text +0x072290.
extern "C" void field_ro_component_result_at_072410(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float, float, float, float, float, float part_12,
    void (*send)(float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_12 * part_1);
}

// File 0x07242c, text +0x0722ac.
extern "C" void field_ro_component_result_at_07242c(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8, float part_9, float part_10, float part_11, float part_12,
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8, part_9, part_10, part_11 + part_12 * part_0);
}

// File 0x072434, text +0x0722b4.
extern "C" void field_ro_component_result_at_072434(
    float part_0, float part_1, float, float, float, float, float, float, float, float, float, float, float, float part_13,
    void (*send)(float, float))
{
    send(part_0, part_13 * part_1);
}

// File 0x072454, text +0x0722d4.
extern "C" void field_ro_component_result_at_072454(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8, float part_9, float part_10, float part_11,
    void (*send)(float, float, float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8, part_9, part_10 + part_11);
}

// File 0x072488, text +0x072308.
extern "C" void field_ro_component_result_at_072488(
    float part_0, float part_1, float, float, float, float, float, float, float, float, float, float, float, float part_13,
    void (*send)(float, float))
{
    send(part_0, part_1 + part_13);
}

// File 0x07248c, text +0x07230c.
extern "C" void field_ro_component_result_at_07248c(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8, float part_9, float, float part_11,
    void (*send)(float, float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8, part_9 + part_11);
}

// File 0x072494, text +0x072314.
extern "C" void field_ro_component_result_at_072494(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8, float, float, float part_11,
    void (*send)(float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8 + part_11 * part_2);
}

// File 0x0724d0, text +0x072350.
extern "C" void field_ro_component_result_at_0724d0(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8, float part_9, float part_10, float part_11, float part_12, float part_13, float part_14,
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8, part_9, part_10, part_11, part_12, part_13, part_14 * part_3);
}

// File 0x08184c, text +0x0816cc.
extern "C" void field_ro_component_result_at_08184c(
    float part_0, float part_1, float part_2, float part_3, float part_4, float, float, float part_7,
    void (*send)(float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4 * part_7);
}

// File 0x0868b8, text +0x086738.
extern "C" void field_ro_component_result_at_0868b8(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8, float part_9,
    void (*send)(float, float, float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8, part_9, part_4);
}

// File 0x0868bc, text +0x08673c.
extern "C" void field_ro_component_result_at_0868bc(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float, float, float, float, float, float part_11,
    void (*send)(float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5 - part_11);
}

// File 0x0868c0, text +0x086740.
extern "C" void field_ro_component_result_at_0868c0(
    float part_0, float part_1, float part_2, float part_3, float part_4,
    void (*send)(float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_2 - part_4);
}

// File 0x0868c4, text +0x086744.
extern "C" void field_ro_component_result_at_0868c4(
    float part_0, float part_1, float part_2, float part_3, float, float, float, float, float, float, float, float part_11,
    void (*send)(float, float, float, float))
{
    send(part_0, part_1, part_2, part_3 - part_11);
}

// File 0x0868c8, text +0x086748.
extern "C" void field_ro_component_result_at_0868c8(
    float part_0, float part_1, float, float, float, float, float, float, float, float part_9, float part_10,
    void (*send)(float, float, float))
{
    send(part_0, part_1, part_9 - part_10);
}

// File 0x0868cc, text +0x08674c.
extern "C" void field_ro_component_result_at_0868cc(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5,
    void (*send)(float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_5 * part_4);
}

// File 0x0868d0, text +0x086750.
extern "C" void field_ro_component_result_at_0868d0(
    float part_0, float part_1, float part_2, float part_3, float part_4,
    void (*send)(float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4 - part_3 * part_2);
}

// File 0x087100, text +0x086f80.
extern "C" void field_ro_component_result_at_087100(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6,
    void (*send)(float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_6 * part_5);
}

// File 0x087108, text +0x086f88.
extern "C" void field_ro_component_result_at_087108(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8,
    void (*send)(float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8 * part_5);
}

// File 0x087338, text +0x0871b8.
extern "C" float field_ro_component_result_at_087338(
    float, float, float part_2, float part_3)
{
    return part_2 * part_3;
}

// File 0x087598, text +0x087418.
extern "C" float field_ro_component_result_at_087598(
    float part_0, float part_1)
{
    return part_0 + part_1;
}

// File 0x087674, text +0x0874f4.
extern "C" float field_ro_component_result_at_087674(
    float part_0, float, float, float, float, float part_5)
{
    return part_0 - part_5;
}

// File 0x08767c, text +0x0874fc.
extern "C" void field_ro_component_result_at_08767c(
    float part_0, float part_1, float part_2, float part_3, float part_4,
    void (*send)(float, float, float, float))
{
    send(part_0, part_1, part_2, part_3 - part_4);
}

// File 0x087f5c, text +0x087ddc.
extern "C" void field_ro_component_result_at_087f5c(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8, float part_9, float part_10,
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8, part_9, part_10, part_4 * part_6);
}

// File 0x08aeec, text +0x08ad6c.
extern "C" void field_ro_component_result_at_08aeec(
    float part_0, float part_1, float part_2, float part_3, float, float part_5,
    void (*send)(float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_5 - part_2);
}
#endif
