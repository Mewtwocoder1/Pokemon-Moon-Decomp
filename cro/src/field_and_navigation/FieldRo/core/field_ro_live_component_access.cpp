#ifdef NON_MATCHING
// Preserve the components across the pointer query. The caller
// supplies the addresses and flag. Only the access is placed.
namespace {
struct Targets { float *first, *second, *third, *optional; };
}
extern "C" __value_in_regs Targets read_targets();
extern "C" void advance_components();

// File 0x02a438, text +0x02a2b8.
extern "C" void field_ro_load_optional_group_5_keep_2(
    const float *prior, float *output, float *history, bool active)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4];
    history[0] = p0; history[1] = p1;
    advance_components();
    history[2] = p0; history[3] = p1;
    history += 4;
    const Targets targets = read_targets();
    if (active) {
        p2 = targets.first[0];
        p3 = targets.first[1];
        p4 = targets.first[2];
    }
    advance_components();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
}

// File 0x050640, text +0x0504c0.
extern "C" void field_ro_write_optional_group_2_keep_1(
    const float *prior, float *output, float *history, bool active)
{
    float p0 = prior[0], p1 = prior[1];
    history[0] = p0;
    advance_components();
    history[1] = p0;
    history += 2;
    const Targets targets = read_targets();
    if (active)
        *targets.optional = p1;
    output[0] = p0; output[1] = p1;
}
#endif
