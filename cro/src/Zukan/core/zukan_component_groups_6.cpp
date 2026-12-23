#ifdef NON_MATCHING
// Contiguous groups of components copied to or from the same vector.
// Earlier floating-point inputs remain live when the next operation
// consumes a loaded group. Repeated layouts share a compiler section.
__global_reg(3) float *components;

// File 0x0133d8, text +0x013258.
extern "C" void zukan_write_component_group_at_0133d8(float component_0, float component_1, float component_2, float component_3)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
    components[3] = component_3;
}
#endif
