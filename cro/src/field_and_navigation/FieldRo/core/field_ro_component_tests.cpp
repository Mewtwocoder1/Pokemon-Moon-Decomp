#ifdef NON_MATCHING
// Components from the first record survive the read of the next record.
// The first predicated operation after the status transfer determines
// which comparison the caller uses. Place only the VFP comparison and
// any matching transfer of the condition flags. Offsets mark first use.

// File 0x00397c, text +0x0037fc.
extern "C" void field_ro_compare_components_at_00397c(
    float current_0,
    float current_1,
    float current_2,
    float current_3,
    float current_4,
    void (*consume)(bool, float, float, float, float, float))
{
    consume(!(current_1 >= current_4), current_0, current_1, current_2, current_3, current_4);
}

// File 0x00517c, text +0x004ffc.
extern "C" void field_ro_compare_components_at_00517c(
    float current_0,
    float current_1,
    float current_2,
    float current_3,
    void (*consume)(bool, float, float, float, float))
{
    consume(current_1 < current_3, current_0, current_1, current_2, current_3);
}

// File 0x005194, text +0x005014.
extern "C" void field_ro_compare_components_at_005194(
    float current_0,
    float current_1,
    float current_2,
    float current_3,
    float current_4,
    float current_5,
    void (*consume)(bool, float, float, float, float, float, float))
{
    consume(!(current_2 < current_5), current_0, current_1, current_2, current_3, current_4, current_5);
}

// File 0x008f48, text +0x008dc8.
extern "C" void field_ro_compare_components_at_008f48(
    const float *prior,
    const float *(*read)(),
    void (*consume)(bool, float, float, float))
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0];
    const float current_1 = input[1];
    consume(current_1 > saved_0, current_0, current_1, saved_0);
}

// File 0x012e40, text +0x012cc0.
extern "C" void field_ro_compare_components_at_012e40(
    const float *prior,
    void (*update)(),
    void (*consume)(bool, float, float))
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    update();
    consume(saved_1 <= saved_0, saved_0, saved_1);
}

// File 0x01bfc0, text +0x01be40.
extern "C" void field_ro_compare_components_at_01bfc0(
    float current_0,
    float current_1,
    float current_2,
    float current_3,
    float current_4,
    void (*consume)(bool, float, float, float, float, float))
{
    consume(current_4 < current_3, current_0, current_1, current_2, current_3, current_4);
}

// File 0x01bfd0, text +0x01be50.
extern "C" void field_ro_compare_components_at_01bfd0(
    float current_0,
    float current_1,
    float current_2,
    void (*consume)(bool, float, float, float))
{
    consume(!(current_2 < current_1), current_0, current_1, current_2);
}

// File 0x01c008, text +0x01be88.
extern "C" void field_ro_compare_components_at_01c008(
    const float *prior,
    const float *(*read)(),
    void (*consume)(bool, float, float, float, float, float))
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0];
    const float current_1 = input[1];
    const float current_2 = input[2];
    const float current_3 = input[3];
    consume(current_3 >= saved_0, current_0, current_1, current_2, current_3, saved_0);
}

// File 0x01f7ac, text +0x01f62c.
extern "C" void field_ro_compare_components_at_01f7ac(
    const float *prior,
    const float *(*read)(),
    void (*consume)(bool, float, float))
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0];
    consume(!(current_0 > saved_0), current_0, saved_0);
}

// File 0x02feec, text +0x02fd6c.
extern "C" void field_ro_compare_components_at_02feec(
    const float *prior,
    const float *(*read)(),
    void (*consume)(bool, float, float, float, float))
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0];
    const float current_1 = input[1];
    const float current_2 = input[2];
    consume(current_2 < saved_0, current_0, current_1, current_2, saved_0);
}

// File 0x04f9b4, text +0x04f834.
extern "C" void field_ro_compare_components_at_04f9b4(
    const float *prior,
    void (*update)(),
    void (*consume)(bool, float, float))
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    update();
    consume(saved_0 <= saved_1, saved_0, saved_1);
}

// File 0x04fbb4, text +0x04fa34.
extern "C" void field_ro_compare_components_at_04fbb4(
    const float *prior,
    void (*update)(),
    void (*consume)(bool, float, float))
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    update();
    consume(saved_0 >= saved_1, saved_0, saved_1);
}

// File 0x04fbd8, text +0x04fa58.
extern "C" void field_ro_compare_components_at_04fbd8(
    const float *prior,
    void (*update)(),
    void (*consume)(bool, float, float))
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    update();
    consume(saved_0 < saved_1, saved_0, saved_1);
}

// File 0x067424, text +0x0672a4.
extern "C" void field_ro_compare_components_at_067424(
    float current_0,
    float current_1,
    void (*consume)(bool, float, float))
{
    consume(!(current_0 <= current_1), current_0, current_1);
}

// File 0x0691bc, text +0x06903c.
extern "C" void field_ro_compare_components_at_0691bc(
    const float *prior,
    const float *(*read)(),
    void (*consume)(bool, float, float, float))
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0];
    const float current_1 = input[1];
    consume(saved_0 <= current_1, current_0, current_1, saved_0);
}

// File 0x06b590, text +0x06b410.
extern "C" void field_ro_compare_components_at_06b590(
    const float *prior,
    void (*update)(),
    void (*consume)(bool, float, float))
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    update();
    consume(saved_1 > saved_0, saved_0, saved_1);
}

// File 0x06b5e4, text +0x06b464.
extern "C" void field_ro_compare_components_at_06b5e4(
    const float *prior,
    void (*update)(),
    void (*consume)(bool, float, float))
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    update();
    consume(!(saved_1 > saved_0), saved_0, saved_1);
}

// File 0x06da94, text +0x06d914.
extern "C" void field_ro_compare_components_at_06da94(
    const float *prior,
    void (*update)(),
    void (*consume)(bool, float, float))
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    update();
    consume(saved_0 > saved_1, saved_0, saved_1);
}

// File 0x070160, text +0x06ffe0.
extern "C" void field_ro_compare_components_at_070160(
    const float *prior,
    const float *(*read)(),
    void (*consume)(bool, float, float, float))
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0];
    const float current_1 = input[1];
    consume(!(current_1 >= saved_0), current_0, current_1, saved_0);
}

// File 0x070af0, text +0x070970.
extern "C" void field_ro_compare_components_at_070af0(
    float current_0,
    float current_1,
    void (*consume)(bool, float, float))
{
    consume(current_1 < current_0, current_0, current_1);
}

// File 0x072578, text +0x0723f8.
extern "C" void field_ro_compare_components_at_072578(
    float current_0,
    float current_1,
    float current_2,
    float current_3,
    float current_4,
    float current_5,
    float current_6,
    void (*consume)(bool, float, float, float, float, float, float, float))
{
    consume(current_6 < current_5, current_0, current_1, current_2, current_3, current_4, current_5, current_6);
}

// File 0x072590, text +0x072410.
extern "C" void field_ro_compare_components_at_072590(
    float current_0,
    float current_1,
    float current_2,
    float current_3,
    float current_4,
    float current_5,
    float current_6,
    float current_7,
    void (*consume)(bool, float, float, float, float, float, float, float, float))
{
    consume(!(current_7 < current_2), current_0, current_1, current_2, current_3, current_4, current_5, current_6, current_7);
}

// File 0x0725b0, text +0x072430.
extern "C" void field_ro_compare_components_at_0725b0(
    float current_0,
    float current_1,
    float current_2,
    float current_3,
    float current_4,
    void (*consume)(bool, float, float, float, float, float))
{
    consume(!(current_4 < current_0), current_0, current_1, current_2, current_3, current_4);
}

// File 0x072e00, text +0x072c80.
extern "C" void field_ro_compare_components_at_072e00(
    float current_0,
    float current_1,
    float current_2,
    float current_3,
    float current_4,
    void (*consume)(bool, float, float, float, float, float))
{
    consume(current_1 < current_4, current_0, current_1, current_2, current_3, current_4);
}

// File 0x072e28, text +0x072ca8.
extern "C" void field_ro_compare_components_at_072e28(
    float current_0,
    float current_1,
    float current_2,
    float current_3,
    void (*consume)(bool, float, float, float, float))
{
    consume(!(current_3 < current_0), current_0, current_1, current_2, current_3);
}

// File 0x0874a8, text +0x087328.
extern "C" void field_ro_compare_components_at_0874a8(
    const float *prior,
    const float *(*read)(),
    void (*consume)(bool, float, float, float))
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0];
    const float current_1 = input[1];
    consume(saved_0 >= current_1, current_0, current_1, saved_0);
}

// File 0x0897d4, text +0x089654.
extern "C" void field_ro_compare_components_at_0897d4(
    float current_0,
    float current_1,
    float current_2,
    void (*consume)(bool, float, float, float))
{
    consume(current_2 > current_0, current_0, current_1, current_2);
}

// File 0x08bd98, text +0x08bc18.
extern "C" void field_ro_compare_components_at_08bd98(
    const float *prior,
    const float *(*read)(),
    void (*consume)(bool, float, float, float))
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0];
    const float current_1 = input[1];
    consume(!(saved_0 >= current_1), current_0, current_1, saved_0);
}

// File 0x08bdc0, text +0x08bc40.
extern "C" void field_ro_compare_components_at_08bdc0(
    const float *prior,
    const float *(*read)(),
    void (*consume)(bool, float, float, float))
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0];
    const float current_1 = input[1];
    consume(saved_0 < current_1, current_0, current_1, saved_0);
}
#endif
