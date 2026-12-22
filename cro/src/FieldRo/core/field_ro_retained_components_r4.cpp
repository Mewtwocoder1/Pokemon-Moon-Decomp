#ifdef NON_MATCHING
// Keep the component group live across the callback. The selected
// stores and outgoing arguments use values retained from this group.
// Only the exact transfers are placed. The first use is listed below.
__global_reg(1) float *destination;
typedef void (*Use2)(float, float);
typedef void (*Use3)(float, float, float);
typedef void (*Use4)(float, float, float, float);
typedef void (*Use5)(float, float, float, float, float);
typedef void (*Use6)(float, float, float, float, float, float);
typedef void (*Use7)(float, float, float, float, float, float, float);
typedef void (*Use8)(float, float, float, float, float, float, float, float);
typedef void (*Use10)(float, float, float, float, float, float, float, float, float, float);
typedef void (*Use13)(float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x00a0cc, text +0x009f4c.
extern "C" void field_ro_store_retained_at_00a0cc(const float *input, Use10 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    update();
    destination[21] = component_9;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x020798, text +0x020618.
extern "C" void field_ro_store_retained_at_020798(const float *input, Use5 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    update();
    destination[3] = component_4;
    destination[4] = component_4;
    destination[6] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x023cec, text +0x023b6c.
extern "C" void field_ro_store_retained_at_023cec(const float *input, Use2 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1];
    update();
    destination[8] = component_1;
    resume(component_0, component_1);
}

// File 0x0241c4, text +0x024044.
extern "C" void field_ro_store_retained_at_0241c4(const float *input, Use2 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1];
    update();
    destination[13] = component_1;
    resume(component_0, component_1);
}

// File 0x02b418, text +0x02b298.
extern "C" void field_ro_store_retained_at_02b418(const float *input, Use3 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    update();
    destination[3] = component_2;
    resume(component_0, component_1, component_2);
}

// File 0x02e368, text +0x02e1e8.
extern "C" void field_ro_store_retained_at_02e368(const float *input, Use5 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    update();
    destination[1] = component_4;
    destination[2] = component_4;
    destination[3] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x02e378, text +0x02e1f8.
extern "C" void field_ro_store_retained_at_02e378(const float *input, Use5 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    update();
    destination[4] = component_4;
    destination[6] = component_4;
    destination[7] = component_4;
    destination[8] = component_4;
    destination[9] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x02e394, text +0x02e214.
extern "C" void field_ro_store_retained_at_02e394(const float *input, Use5 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    update();
    destination[12] = component_4;
    destination[13] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x02e3a4, text +0x02e224.
extern "C" void field_ro_store_retained_at_02e3a4(const float *input, Use5 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    update();
    destination[15] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x0387b8, text +0x038638.
extern "C" void field_ro_store_retained_at_0387b8(const float *input, Use2 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1];
    update();
    destination[16] = component_1;
    resume(component_0, component_1);
}

// File 0x03883c, text +0x0386bc.
extern "C" void field_ro_store_retained_at_03883c(const float *input, Use4 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    update();
    destination[10] = component_3;
    resume(component_0, component_1, component_2, component_3);
}

// File 0x038e64, text +0x038ce4.
extern "C" void field_ro_store_retained_at_038e64(const float *input, Use13 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12];
    update();
    destination[5] = component_12;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12);
}

// File 0x039130, text +0x038fb0.
extern "C" void field_ro_store_retained_at_039130(const float *input, Use3 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    update();
    destination[23] = component_1;
    destination[20] = component_2;
    resume(component_0, component_1, component_2);
}

// File 0x03916c, text +0x038fec.
extern "C" void field_ro_store_retained_at_03916c(const float *input, Use3 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    update();
    destination[20] = component_2;
    resume(component_0, component_1, component_2);
}

// File 0x039630, text +0x0394b0.
extern "C" void field_ro_store_retained_at_039630(const float *input, Use2 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1];
    update();
    destination[68] = component_1;
    resume(component_0, component_1);
}

// File 0x0398dc, text +0x03975c.
extern "C" void field_ro_store_retained_at_0398dc(const float *input, Use3 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    update();
    destination[50] = component_2;
    destination[47] = component_2;
    destination[48] = component_1;
    resume(component_0, component_1, component_2);
}

// File 0x0398f0, text +0x039770.
extern "C" void field_ro_store_retained_at_0398f0(const float *input, Use3 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    update();
    destination[44] = component_2;
    resume(component_0, component_1, component_2);
}

// File 0x0398f8, text +0x039778.
extern "C" void field_ro_store_retained_at_0398f8(const float *input, Use3 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    update();
    destination[58] = component_1;
    destination[56] = component_1;
    destination[52] = component_2;
    destination[53] = component_2;
    resume(component_0, component_1, component_2);
}

// File 0x03af88, text +0x03ae08.
extern "C" void field_ro_store_retained_at_03af88(const float *input, Use3 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    update();
    destination[107] = component_2;
    resume(component_0, component_1, component_2);
}

// File 0x03af98, text +0x03ae18.
extern "C" void field_ro_store_retained_at_03af98(const float *input, Use4 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    update();
    destination[111] = component_3;
    resume(component_0, component_1, component_2, component_3);
}

// File 0x03afa8, text +0x03ae28.
extern "C" void field_ro_store_retained_at_03afa8(const float *input, Use2 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1];
    update();
    destination[115] = component_1;
    resume(component_0, component_1);
}

// File 0x03afc8, text +0x03ae48.
extern "C" void field_ro_store_retained_at_03afc8(const float *input, Use2 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1];
    update();
    destination[127] = component_1;
    resume(component_0, component_1);
}

// File 0x03f090, text +0x03ef10.
extern "C" void field_ro_store_retained_at_03f090(const float *input, Use6 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    update();
    destination[134] = component_4;
    destination[132] = component_5;
    resume(component_0, component_1, component_2, component_3, component_4, component_5);
}

// File 0x03f0e8, text +0x03ef68.
extern "C" void field_ro_store_retained_at_03f0e8(const float *input, Use5 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    update();
    destination[133] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x03f0f0, text +0x03ef70.
extern "C" void field_ro_store_retained_at_03f0f0(const float *input, Use6 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    update();
    destination[132] = component_5;
    destination[134] = component_1;
    resume(component_0, component_1, component_2, component_3, component_4, component_5);
}

// File 0x03f194, text +0x03f014.
extern "C" void field_ro_store_retained_at_03f194(const float *input, Use3 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    update();
    destination[131] = component_2;
    resume(component_0, component_1, component_2);
}

// File 0x03fa88, text +0x03f908.
extern "C" void field_ro_store_retained_at_03fa88(const float *input, Use2 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1];
    update();
    destination[14] = component_1;
    resume(component_0, component_1);
}

// File 0x04d5a4, text +0x04d424.
extern "C" void field_ro_store_retained_at_04d5a4(const float *input, Use4 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    update();
    destination[16] = component_3;
    resume(component_0, component_1, component_2, component_3);
}

// File 0x04d5b0, text +0x04d430.
extern "C" void field_ro_copy_retained_at_04d5b0(const float *input, Use3 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    update();
    destination[0] = component_1;
    destination[1] = component_2;
    resume(component_0, component_1, component_2);
}

// File 0x05b480, text +0x05b300.
extern "C" void field_ro_store_retained_at_05b480(const float *input, Use7 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    update();
    destination[13] = component_6;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x05b4a8, text +0x05b328.
extern "C" void field_ro_store_retained_at_05b4a8(const float *input, Use7 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    update();
    destination[7] = component_6;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x05b8f0, text +0x05b770.
extern "C" void field_ro_store_retained_at_05b8f0(const float *input, Use8 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7];
    update();
    destination[11] = component_7;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7);
}

// File 0x06b14c, text +0x06afcc.
extern "C" void field_ro_store_retained_at_06b14c(const float *input, Use3 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    update();
    destination[6] = component_2;
    resume(component_0, component_1, component_2);
}

// File 0x06d364, text +0x06d1e4.
extern "C" void field_ro_store_retained_at_06d364(const float *input, Use2 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1];
    update();
    destination[2] = component_1;
    resume(component_0, component_1);
}

// File 0x06ece0, text +0x06eb60.
extern "C" void field_ro_store_retained_at_06ece0(const float *input, Use10 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    update();
    destination[2] = component_9;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x0885f8, text +0x088478.
extern "C" void field_ro_store_retained_at_0885f8(const float *input, Use6 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    update();
    destination[10] = component_5;
    resume(component_0, component_1, component_2, component_3, component_4, component_5);
}
#endif
