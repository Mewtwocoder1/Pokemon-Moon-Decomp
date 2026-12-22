#ifdef NON_MATCHING
// A positive second component moves to the first slot while
// the second one is cleared. Only the conditional store is placed.
__global_reg(1) float *destination;

// File 0x0788c8, text +0x078748.
extern "C" void field_ro_move_positive_component_at_0788c8(float current)
{
    if (0.0f < current) {
        destination[0] = current;
        destination[1] = 0.0f;
    }
}
#endif
