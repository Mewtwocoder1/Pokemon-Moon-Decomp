#ifdef NON_MATCHING
// Take the leading coordinate and then read the remaining group
// through the advanced pointer. Only the load with writeback is
// placed. Other loads and the downstream order stay with the caller.
extern "C" void step_coordinates();

// File 0x002adc, text +0x00295c.
extern "C" void field_ro_retain_and_send_coordinates_5_and_3_from_2(
    void (*send)(float, float, float, float, float, float, float, float),
    const float *prior,
    const float *point)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    const float lead = *point++;
    const float v0 = point[0], v1 = point[1];
    step_coordinates();
    send(p0, p1, p2, p3, p4, v0, v1, lead);
}

// File 0x003c34, text +0x003ab4.
extern "C" void field_ro_send_coordinates_1_and_3_from_2(
    void (*send)(float, float, float, float),
    const float *prior,
    const float *point)
{
    const float p0 = prior[0];
    const float lead = *point++;
    const float v0 = point[0], v1 = point[1];
    send(p0, v0, v1, lead);
}

// File 0x00862c, text +0x0084ac.
extern "C" void field_ro_send_coordinates_5_and_4_from_2(
    void (*send)(float, float, float, float, float, float, float, float, float),
    const float *prior,
    const float *point)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    const float lead = *point++;
    const float v0 = point[0], v1 = point[1], v2 = point[2];
    send(p0, p1, p2, p3, p4, v0, v1, v2, lead);
}

// File 0x009eb0, text +0x009d30.
extern "C" void field_ro_send_coordinates_3_and_4_from_2(
    void (*send)(float, float, float, float, float, float, float),
    const float *prior,
    const float *point)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float lead = *point++;
    const float v0 = point[0], v1 = point[1], v2 = point[2];
    send(p0, p1, p2, v0, v1, v2, lead);
}

// File 0x01d0b0, text +0x01cf30.
extern "C" void field_ro_send_coordinates_1_and_3_from_1(
    void (*send)(float, float, float, float),
    const float *point,
    const float *prior)
{
    const float p0 = prior[0];
    const float lead = *point++;
    const float v0 = point[0], v1 = point[1];
    send(p0, v0, v1, lead);
}

// File 0x033eb4, text +0x033d34.
extern "C" void field_ro_send_coordinates_2_and_4_from_1(
    void (*send)(float, float, float, float, float, float),
    const float *point,
    const float *prior)
{
    const float p0 = prior[0], p1 = prior[1];
    const float lead = *point++;
    const float v0 = point[0], v1 = point[1], v2 = point[2];
    send(p0, p1, v0, v1, v2, lead);
}

// File 0x05bc9c, text +0x05bb1c.
extern "C" void field_ro_send_coordinates_4_and_4_from_2(
    void (*send)(float, float, float, float, float, float, float, float),
    const float *prior,
    const float *point)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float lead = *point++;
    const float v0 = point[0], v1 = point[1], v2 = point[2];
    send(p0, p1, p2, p3, v0, v1, v2, lead);
}
#endif
