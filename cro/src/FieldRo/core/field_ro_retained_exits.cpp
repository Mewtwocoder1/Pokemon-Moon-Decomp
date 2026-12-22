#ifdef NON_MATCHING
// Compare the current inputs with components retained over a call.
// The branch maps the resume path to the indicated offset. The other
// path falls through. Only the test, flags and branch are placed.
extern "C" {
void cro_target_FieldRo_resume_004ba8();
void cro_target_FieldRo_resume_008ea8();
void cro_target_FieldRo_resume_0098e8();
void cro_target_FieldRo_resume_00a034();
void cro_target_FieldRo_resume_0121f8();
void cro_target_FieldRo_resume_018ccc();
void cro_target_FieldRo_resume_019ad0();
void cro_target_FieldRo_resume_019b34();
void cro_target_FieldRo_resume_01a6b4();
void cro_target_FieldRo_resume_01a744();
void cro_target_FieldRo_resume_01acb4();
void cro_target_FieldRo_resume_01acf8();
void cro_target_FieldRo_resume_01ad7c();
void cro_target_FieldRo_resume_01c02c();
void cro_target_FieldRo_resume_020684();
void cro_target_FieldRo_resume_020690();
void cro_target_FieldRo_resume_0206f8();
void cro_target_FieldRo_resume_020704();
void cro_target_FieldRo_resume_020ddc();
void cro_target_FieldRo_resume_020e24();
void cro_target_FieldRo_resume_020f74();
void cro_target_FieldRo_resume_020fbc();
void cro_target_FieldRo_resume_036c6c();
void cro_target_FieldRo_resume_0390c4();
void cro_target_FieldRo_resume_039158();
void cro_target_FieldRo_resume_039768();
void cro_target_FieldRo_resume_0397cc();
void cro_target_FieldRo_resume_039a10();
void cro_target_FieldRo_resume_039bcc();
void cro_target_FieldRo_resume_039c08();
void cro_target_FieldRo_resume_039d1c();
void cro_target_FieldRo_resume_03d288();
void cro_target_FieldRo_resume_03d584();
void cro_target_FieldRo_resume_04ce0c();
void cro_target_FieldRo_resume_04f050();
void cro_target_FieldRo_resume_04f6a0();
void cro_target_FieldRo_resume_04fe64();
void cro_target_FieldRo_resume_050c6c();
void cro_target_FieldRo_resume_05c57c();
void cro_target_FieldRo_resume_05e050();
void cro_target_FieldRo_resume_069718();
void cro_target_FieldRo_resume_06b5b8();
void cro_target_FieldRo_resume_06d7a0();
void cro_target_FieldRo_resume_070128();
void cro_target_FieldRo_resume_07539c();
void cro_target_FieldRo_resume_0753c8();
void cro_target_FieldRo_resume_0805e8();
void cro_target_FieldRo_resume_080614();
void cro_target_FieldRo_resume_081cec();
void cro_target_FieldRo_resume_081dd4();
void cro_target_FieldRo_resume_086b48();
void cro_target_FieldRo_resume_088548();
void cro_target_FieldRo_resume_088580();
void cro_target_FieldRo_resume_088c18();
void cro_target_FieldRo_resume_08a298();
void cro_target_FieldRo_resume_08bd18();
void cro_target_FieldRo_resume_08c010();
void cro_target_FieldRo_resume_08c0c4();
void cro_target_FieldRo_resume_08cbe8();
}

// File 0x004b9c, text +0x004a1c.
extern "C" void field_ro_retained_exit_at_004b9c_resume_at_004c08(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    const float current_2 = current[2];
    const float current_3 = current[3];
    if (current_3 >= saved_0)
        return cro_target_FieldRo_resume_004ba8();
    resume(current_0, current_1, current_2, current_3, saved_0);
}

// File 0x008e9c, text +0x008d1c.
extern "C" void field_ro_retained_exit_at_008e9c_resume_at_008ec4(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    if (current_1 > saved_0)
        return cro_target_FieldRo_resume_008ea8();
    resume(current_0, current_1, saved_0);
}

// File 0x0098dc, text +0x00975c.
extern "C" void field_ro_retained_exit_at_0098dc_resume_at_009904(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    if (current_1 > saved_0)
        return cro_target_FieldRo_resume_0098e8();
    resume(current_0, current_1, saved_0);
}

// File 0x00a028, text +0x009ea8.
extern "C" void field_ro_retained_exit_at_00a028_resume_at_00a0f8(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    if (current_1 <= saved_0)
        return cro_target_FieldRo_resume_00a034();
    resume(current_0, current_1, saved_0);
}

// File 0x0121ec, text +0x01206c.
extern "C" void field_ro_retained_exit_at_0121ec_resume_at_012274(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    const float current_2 = current[2];
    const float current_3 = current[3];
    if (saved_0 <= current_3)
        return cro_target_FieldRo_resume_0121f8();
    resume(current_0, current_1, current_2, current_3, saved_0);
}

// File 0x018cc0, text +0x018b40.
extern "C" void field_ro_retained_exit_at_018cc0_resume_at_018ce8(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (saved_0 < current_0)
        return cro_target_FieldRo_resume_018ccc();
    resume(current_0, saved_0);
}

// File 0x019ac4, text +0x019944.
extern "C" void field_ro_retained_exit_at_019ac4_resume_at_019a48(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (current_0 < saved_0)
        return cro_target_FieldRo_resume_019ad0();
    resume(current_0, saved_0);
}

// File 0x019b28, text +0x0199a8.
extern "C" void field_ro_retained_exit_at_019b28_resume_at_019a48(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (current_0 < saved_0)
        return cro_target_FieldRo_resume_019b34();
    resume(current_0, saved_0);
}

// File 0x01a6a8, text +0x01a528.
extern "C" void field_ro_retained_exit_at_01a6a8_resume_at_01a6cc(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    if (current_1 < saved_0)
        return cro_target_FieldRo_resume_01a6b4();
    resume(current_0, current_1, saved_0);
}

// File 0x01a738, text +0x01a5b8.
extern "C" void field_ro_retained_exit_at_01a738_resume_at_01a754(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    if (current_1 < saved_0)
        return cro_target_FieldRo_resume_01a744();
    resume(current_0, current_1, saved_0);
}

// File 0x01aca8, text +0x01ab28.
extern "C" void field_ro_retained_exit_at_01aca8_resume_at_01ac24(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (saved_0 <= current_0)
        return cro_target_FieldRo_resume_01acb4();
    resume(current_0, saved_0);
}

// File 0x01acec, text +0x01ab6c.
extern "C" void field_ro_retained_exit_at_01acec_resume_at_01ad9c(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (current_0 >= saved_0)
        return cro_target_FieldRo_resume_01acf8();
    resume(current_0, saved_0);
}

// File 0x01ad70, text +0x01abf0.
extern "C" void field_ro_retained_exit_at_01ad70_resume_at_01ad9c(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (current_0 >= saved_0)
        return cro_target_FieldRo_resume_01ad7c();
    resume(current_0, saved_0);
}

// File 0x01c020, text +0x01bea0.
extern "C" void field_ro_retained_exit_at_01c020_resume_at_01c070(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    const float current_2 = current[2];
    if (saved_0 <= current_2)
        return cro_target_FieldRo_resume_01c02c();
    resume(current_0, current_1, current_2, saved_0);
}

// File 0x020674, text +0x0204f4.
extern "C" void field_ro_retained_exit_at_020674_resume_at_0206b4(
    const float *retained, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    const float saved_1 = retained[1];
    update();
    if (saved_1 >= saved_0)
        return cro_target_FieldRo_resume_020684();
    resume(saved_0, saved_1);
}

// File 0x020684, text +0x020504.
extern "C" void field_ro_retained_exit_at_020684_resume_at_0206b4(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    if (current_1 <= saved_0)
        return cro_target_FieldRo_resume_020690();
    resume(current_0, current_1, saved_0);
}

// File 0x0206e8, text +0x020568.
extern "C" void field_ro_retained_exit_at_0206e8_resume_at_020728(
    const float *retained, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    const float saved_1 = retained[1];
    update();
    if (saved_1 >= saved_0)
        return cro_target_FieldRo_resume_0206f8();
    resume(saved_0, saved_1);
}

// File 0x0206f8, text +0x020578.
extern "C" void field_ro_retained_exit_at_0206f8_resume_at_020728(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    if (current_1 <= saved_0)
        return cro_target_FieldRo_resume_020704();
    resume(current_0, current_1, saved_0);
}

// File 0x020dc8, text +0x020c48.
extern "C" void field_ro_retained_exit_at_020dc8_resume_at_020e00(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    if (saved_0 < current_1)
        return cro_target_FieldRo_resume_020ddc();
    resume(current_0, current_1, saved_0);
}

// File 0x020e10, text +0x020c90.
extern "C" void field_ro_retained_exit_at_020e10_resume_at_020e58(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    if (current_1 > saved_0)
        return cro_target_FieldRo_resume_020e24();
    resume(current_0, current_1, saved_0);
}

// File 0x020f60, text +0x020de0.
extern "C" void field_ro_retained_exit_at_020f60_resume_at_020f98(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    if (saved_0 < current_1)
        return cro_target_FieldRo_resume_020f74();
    resume(current_0, current_1, saved_0);
}

// File 0x020fa8, text +0x020e28.
extern "C" void field_ro_retained_exit_at_020fa8_resume_at_020ff0(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    if (current_1 > saved_0)
        return cro_target_FieldRo_resume_020fbc();
    resume(current_0, current_1, saved_0);
}

// File 0x036c60, text +0x036ae0.
extern "C" void field_ro_retained_exit_at_036c60_resume_at_036cb4(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    const float current_2 = current[2];
    const float current_3 = current[3];
    if (current_3 >= saved_0)
        return cro_target_FieldRo_resume_036c6c();
    resume(current_0, current_1, current_2, current_3, saved_0);
}

// File 0x0390a0, text +0x038f20.
extern "C" void field_ro_retained_exit_at_0390a0_resume_at_039114(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    const float current_2 = current[2];
    if (!(current_2 == saved_0))
        return cro_target_FieldRo_resume_0390c4();
    resume(current_0, current_1, current_2, saved_0);
}

// File 0x03914c, text +0x038fcc.
extern "C" void field_ro_retained_exit_at_03914c_resume_at_03917c(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (!(current_0 == saved_0))
        return cro_target_FieldRo_resume_039158();
    resume(current_0, saved_0);
}

// File 0x039758, text +0x0395d8.
extern "C" void field_ro_retained_exit_at_039758_resume_at_03977c(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    const float current_2 = current[2];
    if (!(current_2 == saved_0))
        return cro_target_FieldRo_resume_039768();
    resume(current_0, current_1, current_2, saved_0);
}

// File 0x0397bc, text +0x03963c.
extern "C" void field_ro_retained_exit_at_0397bc_resume_at_0397e4(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (!(current_0 != saved_0))
        return cro_target_FieldRo_resume_0397cc();
    resume(current_0, saved_0);
}

// File 0x039a04, text +0x039884.
extern "C" void field_ro_retained_exit_at_039a04_resume_at_039a94(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (!(current_0 == saved_0))
        return cro_target_FieldRo_resume_039a10();
    resume(current_0, saved_0);
}

// File 0x039bc0, text +0x039a40.
extern "C" void field_ro_retained_exit_at_039bc0_resume_at_039be0(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    const float current_2 = current[2];
    const float current_3 = current[3];
    if (!(current_3 == saved_0))
        return cro_target_FieldRo_resume_039bcc();
    resume(current_0, current_1, current_2, current_3, saved_0);
}

// File 0x039bfc, text +0x039a7c.
extern "C" void field_ro_retained_exit_at_039bfc_resume_at_039c24(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (!(current_0 != saved_0))
        return cro_target_FieldRo_resume_039c08();
    resume(current_0, saved_0);
}

// File 0x039d10, text +0x039b90.
extern "C" void field_ro_retained_exit_at_039d10_resume_at_039da0(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (!(current_0 == saved_0))
        return cro_target_FieldRo_resume_039d1c();
    resume(current_0, saved_0);
}

// File 0x03d27c, text +0x03d0fc.
extern "C" void field_ro_retained_exit_at_03d27c_resume_at_03d2b0(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (saved_0 <= current_0)
        return cro_target_FieldRo_resume_03d288();
    resume(current_0, saved_0);
}

// File 0x03d578, text +0x03d3f8.
extern "C" void field_ro_retained_exit_at_03d578_resume_at_03d5a0(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (saved_0 > current_0)
        return cro_target_FieldRo_resume_03d584();
    resume(current_0, saved_0);
}

// File 0x04ce00, text +0x04cc80.
extern "C" void field_ro_retained_exit_at_04ce00_resume_at_04ce18(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (current_0 > saved_0)
        return cro_target_FieldRo_resume_04ce0c();
    resume(current_0, saved_0);
}

// File 0x04f044, text +0x04eec4.
extern "C" void field_ro_retained_exit_at_04f044_resume_at_04f0c4(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (saved_0 > current_0)
        return cro_target_FieldRo_resume_04f050();
    resume(current_0, saved_0);
}

// File 0x04f694, text +0x04f514.
extern "C" void field_ro_retained_exit_at_04f694_resume_at_04f6a8(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (current_0 <= saved_0)
        return cro_target_FieldRo_resume_04f6a0();
    resume(current_0, saved_0);
}

// File 0x04fe58, text +0x04fcd8.
extern "C" void field_ro_retained_exit_at_04fe58_resume_at_04fe74(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (current_0 > saved_0)
        return cro_target_FieldRo_resume_04fe64();
    resume(current_0, saved_0);
}

// File 0x050c60, text +0x050ae0.
extern "C" void field_ro_retained_exit_at_050c60_resume_at_050c84(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (saved_0 > current_0)
        return cro_target_FieldRo_resume_050c6c();
    resume(current_0, saved_0);
}

// File 0x05c570, text +0x05c3f0.
extern "C" void field_ro_retained_exit_at_05c570_resume_at_05c5a4(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    if (saved_0 <= current_1)
        return cro_target_FieldRo_resume_05c57c();
    resume(current_0, current_1, saved_0);
}

// File 0x05e044, text +0x05dec4.
extern "C" void field_ro_retained_exit_at_05e044_resume_at_05e1b4(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (!(current_0 == saved_0))
        return cro_target_FieldRo_resume_05e050();
    resume(current_0, saved_0);
}

// File 0x06970c, text +0x06958c.
extern "C" void field_ro_retained_exit_at_06970c_resume_at_069738(
    const float *retained, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    const float saved_1 = retained[1];
    update();
    if (saved_0 < saved_1)
        return cro_target_FieldRo_resume_069718();
    resume(saved_0, saved_1);
}

// File 0x06b5a8, text +0x06b428.
extern "C" void field_ro_retained_exit_at_06b5a8_resume_at_06b5d0(
    const float *retained, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    const float saved_1 = retained[1];
    update();
    if (!(saved_1 != saved_0))
        return cro_target_FieldRo_resume_06b5b8();
    resume(saved_0, saved_1);
}

// File 0x06d794, text +0x06d614.
extern "C" void field_ro_retained_exit_at_06d794_resume_at_06d7c0(
    const float *retained, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    const float saved_1 = retained[1];
    update();
    if (saved_1 < saved_0)
        return cro_target_FieldRo_resume_06d7a0();
    resume(saved_0, saved_1);
}

// File 0x07011c, text +0x06ff9c.
extern "C" void field_ro_retained_exit_at_07011c_resume_at_070140(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float, float, float, float, float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    const float current_2 = current[2];
    const float current_3 = current[3];
    const float current_4 = current[4];
    const float current_5 = current[5];
    const float current_6 = current[6];
    const float current_7 = current[7];
    if (current_7 > saved_0)
        return cro_target_FieldRo_resume_070128();
    resume(current_0, current_1, current_2, current_3, current_4, current_5, current_6, current_7, saved_0);
}

// File 0x075390, text +0x075210.
extern "C" void field_ro_retained_exit_at_075390_resume_at_0753b8(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (current_0 > saved_0)
        return cro_target_FieldRo_resume_07539c();
    resume(current_0, saved_0);
}

// File 0x0753bc, text +0x07523c.
extern "C" void field_ro_retained_exit_at_0753bc_resume_at_075410(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    if (current_1 > saved_0)
        return cro_target_FieldRo_resume_0753c8();
    resume(current_0, current_1, saved_0);
}

// File 0x0805dc, text +0x08045c.
extern "C" void field_ro_retained_exit_at_0805dc_resume_at_080604(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (!(current_0 == saved_0))
        return cro_target_FieldRo_resume_0805e8();
    resume(current_0, saved_0);
}

// File 0x080608, text +0x080488.
extern "C" void field_ro_retained_exit_at_080608_resume_at_080634(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (!(current_0 == saved_0))
        return cro_target_FieldRo_resume_080614();
    resume(current_0, saved_0);
}

// File 0x081ce0, text +0x081b60.
extern "C" void field_ro_retained_exit_at_081ce0_resume_at_081d08(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (!(current_0 != saved_0))
        return cro_target_FieldRo_resume_081cec();
    resume(current_0, saved_0);
}

// File 0x081dc8, text +0x081c48.
extern "C" void field_ro_retained_exit_at_081dc8_resume_at_081e48(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (current_0 >= saved_0)
        return cro_target_FieldRo_resume_081dd4();
    resume(current_0, saved_0);
}

// File 0x086b3c, text +0x0869bc.
extern "C" void field_ro_retained_exit_at_086b3c_resume_at_086b50(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    if (saved_0 <= current_1)
        return cro_target_FieldRo_resume_086b48();
    resume(current_0, current_1, saved_0);
}

// File 0x08853c, text +0x0883bc.
extern "C" void field_ro_retained_exit_at_08853c_resume_at_088558(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    if (current_1 >= saved_0)
        return cro_target_FieldRo_resume_088548();
    resume(current_0, current_1, saved_0);
}

// File 0x088574, text +0x0883f4.
extern "C" void field_ro_retained_exit_at_088574_resume_at_0885a0(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (current_0 <= saved_0)
        return cro_target_FieldRo_resume_088580();
    resume(current_0, saved_0);
}

// File 0x088c0c, text +0x088a8c.
extern "C" void field_ro_retained_exit_at_088c0c_resume_at_088ca0(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (saved_0 >= current_0)
        return cro_target_FieldRo_resume_088c18();
    resume(current_0, saved_0);
}

// File 0x08a28c, text +0x08a10c.
extern "C" void field_ro_retained_exit_at_08a28c_resume_at_08a2c8(
    const float *retained, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    const float saved_1 = retained[1];
    update();
    if (saved_0 <= saved_1)
        return cro_target_FieldRo_resume_08a298();
    resume(saved_0, saved_1);
}

// File 0x08bd0c, text +0x08bb8c.
extern "C" void field_ro_retained_exit_at_08bd0c_resume_at_08bec4(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    const float current_1 = current[1];
    if (current_1 >= saved_0)
        return cro_target_FieldRo_resume_08bd18();
    resume(current_0, current_1, saved_0);
}

// File 0x08bff8, text +0x08be78.
extern "C" void field_ro_retained_exit_at_08bff8_resume_at_08c02c(
    const float *retained, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    const float saved_1 = retained[1];
    update();
    if (saved_0 < saved_1)
        return cro_target_FieldRo_resume_08c010();
    resume(saved_0, saved_1);
}

// File 0x08c0b8, text +0x08bf38.
extern "C" void field_ro_retained_exit_at_08c0b8_resume_at_08c1ac(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (current_0 > saved_0)
        return cro_target_FieldRo_resume_08c0c4();
    resume(current_0, saved_0);
}

// File 0x08cbdc, text +0x08ca5c.
extern "C" void field_ro_retained_exit_at_08cbdc_resume_at_08cc1c(
    const float *retained, const float *current, void (*update)(),
    void (*resume)(float, float))
{
    const float saved_0 = retained[0];
    update();
    const float current_0 = current[0];
    if (!(saved_0 != current_0))
        return cro_target_FieldRo_resume_08cbe8();
    resume(current_0, saved_0);
}
#endif
