#ifdef NON_MATCHING
// The continuation is a direct branch. Retain the input across a call
// and release the frame before the transfer. Only the frame is placed.
extern "C" void field_ro_continue_components(float *);
extern "C" void field_ro_continue_fields(unsigned *);

// File 0x04172c, text +0x0415ac.
extern "C" void field_ro_resume_components_at_04172c(float *values, void (*run)())
{
    const float saved = values[0];
    run();
    values[0] = saved;
    field_ro_continue_components(values);
}

// File 0x0665ec, text +0x06646c.
extern "C" void field_ro_resume_fields_at_0665ec(unsigned *values, void (*run)())
{
    const unsigned a = values[0], b = values[1], c = values[2], d = values[3];
    const unsigned e = values[4], f = values[5], g = values[6];
    run();
    values[0] = a;
    values[1] = b;
    values[2] = c;
    values[3] = d;
    values[4] = e;
    values[5] = f;
    values[6] = g;
    field_ro_continue_fields(values);
}

extern "C" void field_ro_finish_values(unsigned *);

// File 0x01e900, text +0x01e780.
extern "C" void field_ro_pass_state_at_01e900(unsigned *state, unsigned (*run)())
{
    volatile unsigned record[1];
    const unsigned value_0 = state[0];
    const unsigned value_1 = state[1];
    const unsigned value_2 = state[2];
    const unsigned value_3 = state[3];
    const unsigned value_4 = state[4];
    const unsigned value_5 = state[5];
    const unsigned value_6 = state[6];
    record[0] = run();
    state[0] = value_0;
    state[1] = value_1;
    state[2] = value_2;
    state[3] = value_3;
    state[4] = value_4;
    state[5] = value_5;
    state[6] = value_6;
    field_ro_finish_values(state);
}

// File 0x02f008, text +0x02ee88.
extern "C" void field_ro_pass_state_at_02f008(unsigned *state, unsigned (*run)())
{
    volatile unsigned record[1];
    const unsigned value_0 = state[0];
    const unsigned value_1 = state[1];
    const unsigned value_2 = state[2];
    record[0] = run();
    state[0] = value_0;
    state[1] = value_1;
    state[2] = value_2;
    field_ro_finish_values(state);
}

// File 0x0312b0, text +0x031130.
extern "C" void field_ro_pass_state_at_0312b0(unsigned *state, unsigned (*run)())
{
    volatile unsigned record[11];
    const unsigned value_0 = state[0];
    record[10] = run();
    state[0] = value_0;
    field_ro_finish_values(state);
}

// File 0x04387c, text +0x0436fc.
extern "C" void field_ro_pass_state_at_04387c(unsigned *state, unsigned (*run)())
{
    volatile unsigned record[1];
    const unsigned value_0 = state[0];
    record[0] = run();
    state[0] = value_0;
    field_ro_finish_values(state);
}

// File 0x048b38, text +0x0489b8.
extern "C" void field_ro_pass_state_at_048b38(unsigned *state, unsigned (*run)())
{
    volatile unsigned record[3];
    const unsigned value_0 = state[0];
    record[2] = run();
    state[0] = value_0;
    field_ro_finish_values(state);
}

// File 0x05faa8, text +0x05f928.
extern "C" void field_ro_pass_state_at_05faa8(unsigned *state, unsigned (*run)())
{
    volatile unsigned record[39];
    const unsigned value_0 = state[0];
    record[38] = run();
    state[0] = value_0;
    field_ro_finish_values(state);
}

// File 0x07de0c, text +0x07dc8c.
extern "C" void field_ro_pass_state_at_07de0c(unsigned *state, unsigned (*run)())
{
    volatile unsigned record[7];
    const unsigned value_0 = state[0];
    record[6] = run();
    state[0] = value_0;
    field_ro_finish_values(state);
}

// File 0x08b83c, text +0x08b6bc.
extern "C" void field_ro_pass_state_at_08b83c(unsigned *state, unsigned (*run)())
{
    volatile unsigned record[1];
    const unsigned value_0 = state[0];
    const unsigned value_1 = state[1];
    const unsigned value_2 = state[2];
    const unsigned value_3 = state[3];
    const unsigned value_4 = state[4];
    record[0] = run();
    state[0] = value_0;
    state[1] = value_1;
    state[2] = value_2;
    state[3] = value_3;
    state[4] = value_4;
    field_ro_finish_values(state);
}
#endif
