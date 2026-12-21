// Preserve the ARMv6 diagnostic and scheduling slots used in Battle.
extern "C" void battle_architectural_noop()
{
    __nop();
}
