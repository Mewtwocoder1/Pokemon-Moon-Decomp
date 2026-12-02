// Build with the ARMv5 instruction set to reproduce the legacy no-op form
// used to disable diagnostics in the original CRO.
extern "C" void control_legacy_noop()
{
    __nop();
}
