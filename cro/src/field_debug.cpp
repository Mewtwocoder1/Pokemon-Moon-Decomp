// This address is bound by the CRO loader.
extern "C" float field_debug_initial_value;

// CRO file offset 0x0198. The body includes its two-word literal pool.
extern "C" void field_debug_init_value()
{
    field_debug_initial_value = 0.69813174f;
}
