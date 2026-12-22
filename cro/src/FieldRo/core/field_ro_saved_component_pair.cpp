#ifdef NON_MATCHING
// Copy the two adjacent live components together before the call.
// Only the register transfer is placed. No precision conversion is used.

// File 0x021098, text +0x020f18.
extern "C" void field_ro_save_last_component_pair_at_021098(
    const double *prior, double *output, double *history,
    const double *(*)(), void (*send)(double, double, double),
    double v0, double v1, double v2)
{
    const double p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const double p3 = prior[3];
    history[4] = p0; history[5] = p1; history[6] = p2; history[7] = p3;
    send(v0, v1, v2);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = v2;
}
#endif
