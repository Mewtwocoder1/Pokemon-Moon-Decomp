#ifdef NON_MATCHING
// Align one component with the saved position before computing
// the displacement. Only its subtraction is placed.

// File 0x0232fc, text +0x02317c.
extern "C" void field_ro_subtract_aligned_component_at_0232fc(
    const float *prior, float *output, float *history,
    void (*advance)(), unsigned count, void (*fill)(float *), float *row)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    advance();
    for (unsigned i = 0; i < count; ++i) {
        history[0] = p0;
        history += 1;
        advance();
    }
    for (unsigned i = 0; i < count; ++i) {
        history[0] = p0;
        history[1] = p1;
        history += 2;
        advance();
    }
    row[1] = p2;
    const float result = row[1] - p2;
    fill(row);
    output[0] = p0; output[1] = result;
}
#endif
