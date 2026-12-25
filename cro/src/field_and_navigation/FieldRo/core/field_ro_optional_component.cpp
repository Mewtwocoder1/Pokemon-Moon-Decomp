#ifdef NON_MATCHING
// The surrounding function supplies the comparison flags and
// the stack slot containing the component. Only its load is placed.

// File 0x0216d4, text +0x021554.
extern "C" float field_ro_load_optional_stack_component_at_0216d4(
    unsigned active, void (*fill)(float *))
{
    float components[12];
    fill(components);
    return active ? components[11] : 0.0f;
}
#endif
