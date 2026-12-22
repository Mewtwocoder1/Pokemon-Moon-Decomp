#ifdef NON_MATCHING
// Transfer components from a record into the live argument group, or
// retain them across the next call. The surrounding block supplies the
// other components. For local records the fill operation describes
// earlier writes to the stack. Only the access is placed at each site.
// Offsets identify the first placement of a repeated access.
__global_reg(1) float *record_4;
__global_reg(2) float *record_5;
__global_reg(3) float *record_6;
__global_reg(4) float *record_7;
typedef void (*Use1)(float);
typedef void (*Use2)(float, float);
typedef void (*Use3)(float, float, float);
typedef void (*Use4)(float, float, float, float);
typedef void (*Use5)(float, float, float, float, float);
typedef void (*Use6)(float, float, float, float, float, float);
typedef void (*Use7)(float, float, float, float, float, float, float);
typedef void (*Use8)(float, float, float, float, float, float, float, float);
typedef void (*Use9)(float, float, float, float, float, float, float, float, float);
typedef void (*Use10)(float, float, float, float, float, float, float, float, float, float);
typedef void (*Use12)(float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use13)(float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use14)(float, float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use15)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use16)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x0027e0, text +0x002660.
extern "C" void field_ro_component_access_at_0027e0(Use5 resume, float arg_0, float arg_1, float arg_2, float arg_3)
{
    resume(arg_0, arg_1, arg_2, arg_3, record_7[12]);
}

// File 0x0027e8, text +0x002668.
extern "C" void field_ro_component_access_at_0027e8(Use6 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, record_7[13]);
}

// File 0x0027f0, text +0x002670.
extern "C" void field_ro_component_access_at_0027f0(Use8 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, record_7[14]);
}

// File 0x002874, text +0x0026f4.
extern "C" void field_ro_component_access_at_002874(Use8 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, record_7[12]);
}

// File 0x00287c, text +0x0026fc.
extern "C" void field_ro_component_access_at_00287c(Use9 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, record_7[13]);
}

// File 0x002884, text +0x002704.
extern "C" void field_ro_component_access_at_002884(Use10 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, record_7[14]);
}

// File 0x002b6c, text +0x0029ec.
extern "C" void field_ro_component_access_at_002b6c(Use7 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, record_7[14]);
}

// File 0x003474, text +0x0032f4.
extern "C" void field_ro_component_access_at_003474(void (*update)(), Use1 resume)
{
    const float value = record_5[4];
    update();
    resume(value);
}

// File 0x0034f8, text +0x003378.
extern "C" void field_ro_component_access_at_0034f8(Use6 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, record_6[12]);
}

// File 0x003698, text +0x003518.
extern "C" void field_ro_component_access_at_003698(Use5 resume, float arg_0, float arg_1, float arg_2, float arg_3)
{
    resume(arg_0, arg_1, arg_2, arg_3, record_6[12]);
}

// File 0x00369c, text +0x00351c.
extern "C" void field_ro_component_access_at_00369c(Use2 resume, float arg_0)
{
    resume(arg_0, record_5[1]);
}

// File 0x0036a0, text +0x003520.
extern "C" void field_ro_component_access_at_0036a0(Use4 resume, float arg_0, float arg_1, float arg_2)
{
    resume(arg_0, arg_1, arg_2, record_6[13]);
}

// File 0x0036a4, text +0x003524.
extern "C" void field_ro_component_access_at_0036a4(Use6 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, record_5[2]);
}

// File 0x0036a8, text +0x003528.
extern "C" void field_ro_component_access_at_0036a8(Use1 resume)
{
    resume(record_6[14]);
}

// File 0x0036ac, text +0x00352c.
extern "C" void field_ro_component_access_at_0036ac(Use3 resume, float arg_0, float arg_1)
{
    resume(arg_0, arg_1, record_5[3]);
}

// File 0x006c10, text +0x006a90.
extern "C" void field_ro_component_access_at_006c10(const float *prior, void (*update)(), Use3 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record_4[18];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x006c14, text +0x006a94.
extern "C" void field_ro_component_access_at_006c14(const float *prior, void (*update)(), Use2 resume)
{
    const float saved_0 = prior[0];
    const float value = record_4[19];
    update();
    resume(value, saved_0);
}

// File 0x006c1c, text +0x006a9c.
extern "C" void field_ro_component_access_at_006c1c(void (*update)(), Use1 resume)
{
    const float value = record_4[20];
    update();
    resume(value);
}

// File 0x0084ec, text +0x00836c.
extern "C" void field_ro_component_access_at_0084ec(void (*update)(), Use1 resume)
{
    const float value = record_6[0];
    update();
    resume(value);
}

// File 0x0084f0, text +0x008370.
extern "C" void field_ro_component_access_at_0084f0(const float *prior, void (*update)(), Use2 resume)
{
    const float saved_0 = prior[0];
    const float value = record_6[2];
    update();
    resume(value, saved_0);
}

// File 0x00a2f0, text +0x00a170.
extern "C" void field_ro_component_access_at_00a2f0(const float *prior, void (*update)(), Use4 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value = record_4[8];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x00c154, text +0x00bfd4.
extern "C" void field_ro_component_access_at_00c154(void (*update)(), Use1 resume)
{
    const float value = record_5[2];
    update();
    resume(value);
}

// File 0x00e0d0, text +0x00df50.
extern "C" void field_ro_component_access_at_00e0d0(const float *prior, void (*update)(), Use3 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record_4[3];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x01202c, text +0x011eac.
extern "C" void field_ro_component_access_at_01202c(const float *prior, void (*update)(), Use2 resume)
{
    const float saved_0 = prior[0];
    const float value = record_5[4];
    update();
    resume(value, saved_0);
}

// File 0x0152ec, text +0x01516c.
extern "C" void field_ro_component_access_at_0152ec(void (*update)(), Use1 resume)
{
    const float value = record_5[3];
    update();
    resume(value);
}

// File 0x020a90, text +0x020910.
extern "C" void field_ro_component_access_at_020a90(const float *prior, void (*update)(), Use4 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value = record_5[7];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x02bb04, text +0x02b984.
extern "C" void field_ro_component_access_at_02bb04(const float *prior, void (*update)(), Use4 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value = record_4[20];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x0316cc, text +0x03154c.
extern "C" void field_ro_component_access_at_0316cc(Use1 resume)
{
    resume(record_4[31]);
}

// File 0x0316d0, text +0x031550.
extern "C" void field_ro_component_access_at_0316d0(Use2 resume, float arg_0)
{
    resume(arg_0, record_7[0]);
}

// File 0x0317e8, text +0x031668.
extern "C" void field_ro_component_access_at_0317e8(Use1 resume)
{
    resume(record_4[56]);
}

// File 0x035bf0, text +0x035a70.
extern "C" void field_ro_component_access_at_035bf0(void (*update)(), Use1 resume)
{
    const float value = record_4[6];
    update();
    resume(value);
}

// File 0x035bf4, text +0x035a74.
extern "C" void field_ro_component_access_at_035bf4(const float *prior, void (*update)(), Use3 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record_4[7];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x036bd8, text +0x036a58.
extern "C" void field_ro_component_access_at_036bd8(const float *prior, void (*update)(), Use8 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6];
    const float value = record_4[11];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x036f6c, text +0x036dec.
extern "C" void field_ro_component_access_at_036f6c(const float *prior, void (*update)(), Use2 resume)
{
    const float saved_0 = prior[0];
    const float value = record_4[8];
    update();
    resume(value, saved_0);
}

// File 0x036f8c, text +0x036e0c.
extern "C" void field_ro_component_access_at_036f8c(const float *prior, void (*update)(), Use4 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value = record_4[4];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x036f90, text +0x036e10.
extern "C" void field_ro_component_access_at_036f90(const float *prior, void (*update)(), Use6 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4];
    const float value = record_4[5];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x036f94, text +0x036e14.
extern "C" void field_ro_component_access_at_036f94(const float *prior, void (*update)(), Use8 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6];
    const float value = record_4[6];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x0381c8, text +0x038048.
extern "C" void field_ro_component_access_at_0381c8(const float *prior, void (*update)(), Use3 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record_7[60];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x03839c, text +0x03821c.
extern "C" void field_ro_component_access_at_03839c(Use1 resume)
{
    resume(record_5[43]);
}

// File 0x0383a0, text +0x038220.
extern "C" void field_ro_component_access_at_0383a0(Use2 resume, float arg_0)
{
    resume(arg_0, record_7[64]);
}

// File 0x039734, text +0x0395b4.
extern "C" void field_ro_component_access_at_039734(Use2 resume, float arg_0)
{
    resume(arg_0, record_6[2]);
}

// File 0x0405a4, text +0x040424.
extern "C" void field_ro_component_access_at_0405a4(const float *prior, void (*update)(), Use3 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record_6[1];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x0405a8, text +0x040428.
extern "C" void field_ro_component_access_at_0405a8(const float *prior, void (*update)(), Use5 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float value = record_6[2];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x04b758, text +0x04b5d8.
extern "C" void field_ro_component_access_at_04b758(const float *prior, void (*update)(), Use3 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record_5[1];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x04b75c, text +0x04b5dc.
extern "C" void field_ro_component_access_at_04b75c(const float *prior, void (*update)(), Use5 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float value = record_5[2];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x04ba44, text +0x04b8c4.
extern "C" void field_ro_component_access_at_04ba44(const float *prior, void (*update)(), Use6 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4];
    const float value = record_4[8];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x04ba48, text +0x04b8c8.
extern "C" void field_ro_component_access_at_04ba48(const float *prior, void (*update)(), Use5 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float value = record_4[11];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x04de84, text +0x04dd04.
extern "C" void field_ro_component_access_at_04de84(Use1 resume)
{
    resume(record_7[3]);
}

// File 0x04de88, text +0x04dd08.
extern "C" void field_ro_component_access_at_04de88(Use2 resume, float arg_0)
{
    resume(arg_0, record_5[5]);
}

// File 0x052738, text +0x0525b8.
extern "C" void field_ro_component_access_at_052738(const float *prior, void (*update)(), Use4 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value = record_5[1];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x05273c, text +0x0525bc.
extern "C" void field_ro_component_access_at_05273c(const float *prior, void (*update)(), Use3 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record_5[2];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x052740, text +0x0525c0.
extern "C" void field_ro_component_access_at_052740(const float *prior, void (*update)(), Use2 resume)
{
    const float saved_0 = prior[0];
    const float value = record_5[3];
    update();
    resume(value, saved_0);
}

// File 0x0585c8, text +0x058448.
extern "C" void field_ro_component_access_at_0585c8(const float *prior, void (*update)(), Use10 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float value = record_4[9];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x0585d4, text +0x058454.
extern "C" void field_ro_component_access_at_0585d4(const float *prior, void (*update)(), Use3 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record_5[7];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x0585d8, text +0x058458.
extern "C" void field_ro_component_access_at_0585d8(const float *prior, void (*update)(), Use5 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float value = record_5[8];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x059950, text +0x0597d0.
extern "C" void field_ro_component_access_at_059950(Use7 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, record_6[10]);
}

// File 0x05a348, text +0x05a1c8.
extern "C" void field_ro_component_access_at_05a348(Use2 resume, float arg_0)
{
    resume(arg_0, record_6[23]);
}

// File 0x05a6f4, text +0x05a574.
extern "C" void field_ro_component_access_at_05a6f4(Use3 resume, float arg_0, float arg_1)
{
    resume(arg_0, arg_1, record_4[0]);
}

// File 0x05a6f8, text +0x05a578.
extern "C" void field_ro_component_access_at_05a6f8(Use2 resume, float arg_0)
{
    resume(arg_0, record_5[6]);
}

// File 0x05a704, text +0x05a584.
extern "C" void field_ro_component_access_at_05a704(Use1 resume)
{
    resume(record_6[13]);
}

// File 0x05aa08, text +0x05a888.
extern "C" void field_ro_component_access_at_05aa08(Use2 resume, float arg_0)
{
    resume(arg_0, record_4[12]);
}

// File 0x05aa0c, text +0x05a88c.
extern "C" void field_ro_component_access_at_05aa0c(Use6 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, record_7[12]);
}

// File 0x05aa20, text +0x05a8a0.
extern "C" void field_ro_component_access_at_05aa20(Use5 resume, float arg_0, float arg_1, float arg_2, float arg_3)
{
    resume(arg_0, arg_1, arg_2, arg_3, record_7[14]);
}

// File 0x05b38c, text +0x05b20c.
extern "C" void field_ro_component_access_at_05b38c(Use1 resume)
{
    resume(record_4[13]);
}

// File 0x06f114, text +0x06ef94.
extern "C" void field_ro_component_access_at_06f114(Use5 resume, float arg_0, float arg_1, float arg_2, float arg_3)
{
    resume(arg_0, arg_1, arg_2, arg_3, record_4[2]);
}

// File 0x06ffc8, text +0x06fe48.
extern "C" void field_ro_component_access_at_06ffc8(const float *prior, void (*update)(), Use6 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4];
    const float value = record_4[65];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x0723ec, text +0x07226c.
extern "C" void field_ro_component_access_at_0723ec(Use7 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, record_4[5]);
}

// File 0x0723f0, text +0x072270.
extern "C" void field_ro_component_access_at_0723f0(Use12 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8, float arg_9, float arg_10)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, record_4[17]);
}

// File 0x072404, text +0x072284.
extern "C" void field_ro_component_access_at_072404(Use13 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8, float arg_9, float arg_10, float arg_11)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, record_4[21]);
}

// File 0x072428, text +0x0722a8.
extern "C" void field_ro_component_access_at_072428(Use14 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8, float arg_9, float arg_10, float arg_11, float arg_12)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, arg_12, record_4[25]);
}

// File 0x072440, text +0x0722c0.
extern "C" void field_ro_component_access_at_072440(Use16 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8, float arg_9, float arg_10, float arg_11, float arg_12, float arg_13, float arg_14)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, arg_12, arg_13, arg_14, record_4[22]);
}

// File 0x072444, text +0x0722c4.
extern "C" void field_ro_component_access_at_072444(const float *prior, void (*update)(), Use2 resume)
{
    const float saved_0 = prior[0];
    const float value = record_7[0];
    update();
    resume(value, saved_0);
}

// File 0x072448, text +0x0722c8.
extern "C" void field_ro_component_access_at_072448(const float *prior, void (*update)(), Use3 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record_4[26];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x07244c, text +0x0722cc.
extern "C" void field_ro_component_access_at_07244c(const float *prior, void (*update)(), Use4 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value = record_4[24];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x072450, text +0x0722d0.
extern "C" void field_ro_component_access_at_072450(Use14 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8, float arg_9, float arg_10, float arg_11, float arg_12)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, arg_12, record_4[27]);
}

// File 0x0724a0, text +0x072320.
extern "C" void field_ro_component_access_at_0724a0(Use13 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8, float arg_9, float arg_10, float arg_11)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, record_4[23]);
}

// File 0x0724c4, text +0x072344.
extern "C" void field_ro_component_access_at_0724c4(Use15 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8, float arg_9, float arg_10, float arg_11, float arg_12, float arg_13)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, arg_12, arg_13, record_4[0]);
}

// File 0x0724dc, text +0x07235c.
extern "C" void field_ro_component_access_at_0724dc(void (*update)(), Use1 resume)
{
    const float value = record_4[4];
    update();
    resume(value);
}

// File 0x0724f4, text +0x072374.
extern "C" void field_ro_component_access_at_0724f4(const float *prior, void (*update)(), Use3 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record_4[1];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x072504, text +0x072384.
extern "C" void field_ro_component_access_at_072504(const float *prior, void (*update)(), Use4 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value = record_4[5];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x07250c, text +0x07238c.
extern "C" void field_ro_component_access_at_07250c(const float *prior, void (*update)(), Use5 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float value = record_4[9];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x072524, text +0x0723a4.
extern "C" void field_ro_component_access_at_072524(const float *prior, void (*update)(), Use9 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7];
    const float value = record_4[2];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x072538, text +0x0723b8.
extern "C" void field_ro_component_access_at_072538(const float *prior, void (*update)(), Use10 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float value = record_4[6];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x078848, text +0x0786c8.
extern "C" void field_ro_component_access_at_078848(void (*update)(), Use1 resume)
{
    const float value = record_4[0];
    update();
    resume(value);
}

// File 0x08082c, text +0x0806ac.
extern "C" void field_ro_component_access_at_08082c(void (*update)(), Use1 resume)
{
    const float value = record_4[5];
    update();
    resume(value);
}

// File 0x0835c8, text +0x083448.
extern "C" void field_ro_component_access_at_0835c8(void (*update)(), Use1 resume)
{
    const float value = record_6[9];
    update();
    resume(value);
}

// File 0x0868a8, text +0x086728.
extern "C" void field_ro_component_access_at_0868a8(Use6 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, record_5[1]);
}

// File 0x0868ac, text +0x08672c.
extern "C" void field_ro_component_access_at_0868ac(Use5 resume, float arg_0, float arg_1, float arg_2, float arg_3)
{
    resume(arg_0, arg_1, arg_2, arg_3, record_4[3]);
}

// File 0x0868b0, text +0x086730.
extern "C" void field_ro_component_access_at_0868b0(Use12 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8, float arg_9, float arg_10)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, record_4[1]);
}

// File 0x0868b4, text +0x086734.
extern "C" void field_ro_component_access_at_0868b4(Use10 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, record_5[3]);
}

// File 0x086b64, text +0x0869e4.
extern "C" void field_ro_component_access_at_086b64(const float *prior, void (*update)(), Use7 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float value = record_4[4];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x08758c, text +0x08740c.
extern "C" void field_ro_component_access_at_08758c(Use1 resume)
{
    resume(record_5[0]);
}

// File 0x087590, text +0x087410.
extern "C" void field_ro_component_access_at_087590(Use2 resume, float arg_0)
{
    resume(arg_0, record_6[0]);
}

// File 0x08759c, text +0x08741c.
extern "C" void field_ro_component_access_at_08759c(float value)
{
    record_5[0] = value;
}

// File 0x0875a0, text +0x087420.
extern "C" void field_ro_component_access_at_0875a0(Use1 resume)
{
    resume(record_5[1]);
}

// File 0x0875a4, text +0x087424.
extern "C" void field_ro_component_access_at_0875a4(Use2 resume, float arg_0)
{
    resume(arg_0, record_6[1]);
}

// File 0x0875ac, text +0x08742c.
extern "C" void field_ro_component_access_at_0875ac(float value)
{
    record_5[1] = value;
}

// File 0x0875b4, text +0x087434.
extern "C" void field_ro_component_access_at_0875b4(Use1 resume)
{
    resume(record_5[2]);
}

// File 0x0875bc, text +0x08743c.
extern "C" void field_ro_component_access_at_0875bc(float value)
{
    record_5[2] = value;
}

// File 0x087668, text +0x0874e8.
extern "C" void field_ro_component_access_at_087668(Use3 resume, float arg_0, float arg_1)
{
    resume(arg_0, arg_1, record_4[81]);
}

// File 0x08766c, text +0x0874ec.
extern "C" void field_ro_component_access_at_08766c(Use4 resume, float arg_0, float arg_1, float arg_2)
{
    resume(arg_0, arg_1, arg_2, record_5[2]);
}

// File 0x087670, text +0x0874f0.
extern "C" void field_ro_component_access_at_087670(Use5 resume, float arg_0, float arg_1, float arg_2, float arg_3)
{
    resume(arg_0, arg_1, arg_2, arg_3, record_4[82]);
}

// File 0x08a258, text +0x08a0d8.
extern "C" void field_ro_component_access_at_08a258(void (*update)(), Use1 resume)
{
    const float value = record_6[56];
    update();
    resume(value);
}
#endif
