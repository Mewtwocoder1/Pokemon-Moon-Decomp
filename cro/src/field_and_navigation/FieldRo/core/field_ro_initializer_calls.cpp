#ifdef NON_MATCHING
// The target first forwards storage to a base initializer, then writes
// fields through the returned address. In particular 0x058000 and
// 0x05944c each start with a call to 0x05a048, which fills the first
// three fields and returns the original address.
// Only the call is placed. Each offset identifies the first such caller.

// File 0x010750, text +0x0105d0.
extern "C" void * cro_target_FieldRo_initializeevent_01eadc(void *, void *);
extern "C" void field_ro_initializer_calls_initialize_event_01eadc(
    void *storage, void *heap, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initializeevent_01eadc(storage, heap));
}

// File 0x052fd0, text +0x052e50.
extern "C" void * cro_target_FieldRo_initialize_024628(void *);
extern "C" void field_ro_initializer_calls_initialize_024628(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_024628(storage));
}

// File 0x027f98, text +0x027e18.
extern "C" void * cro_target_FieldRo_initialize_025f8c(void *);
extern "C" void field_ro_initializer_calls_initialize_025f8c(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_025f8c(storage));
}

// File 0x0288d4, text +0x028754.
extern "C" void * cro_target_FieldRo_initialize_02b394(void *);
extern "C" void field_ro_initializer_calls_initialize_02b394(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_02b394(storage));
}

// File 0x0533c8, text +0x053248.
extern "C" void * cro_target_FieldRo_initialize_02b630(void *);
extern "C" void field_ro_initializer_calls_initialize_02b630(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_02b630(storage));
}

// File 0x028238, text +0x0280b8.
extern "C" void * cro_target_FieldRo_initialize_02e1ac(void *);
extern "C" void field_ro_initializer_calls_initialize_02e1ac(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_02e1ac(storage));
}

// File 0x028314, text +0x028194.
extern "C" void * cro_target_FieldRo_initialize_030aec(void *);
extern "C" void field_ro_initializer_calls_initialize_030aec(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_030aec(storage));
}

// File 0x027884, text +0x027704.
extern "C" void * cro_target_FieldRo_initialize_0311b8(void *);
extern "C" void field_ro_initializer_calls_initialize_0311b8(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_0311b8(storage));
}

// File 0x0281e0, text +0x028060.
extern "C" void * cro_target_FieldRo_initialize_0323d8(void *);
extern "C" void field_ro_initializer_calls_initialize_0323d8(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_0323d8(storage));
}

// File 0x06bdb4, text +0x06bc34.
extern "C" void * cro_target_FieldRo_initialize_03a44c(void *);
extern "C" void field_ro_initializer_calls_initialize_03a44c(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_03a44c(storage));
}

// File 0x06c008, text +0x06be88.
extern "C" void * cro_target_FieldRo_initialize_03acb4(void *);
extern "C" void field_ro_initializer_calls_initialize_03acb4(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_03acb4(storage));
}

// File 0x06f814, text +0x06f694.
extern "C" void * cro_target_FieldRo_initialize_03b120(void *);
extern "C" void field_ro_initializer_calls_initialize_03b120(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_03b120(storage));
}

// File 0x06c068, text +0x06bee8.
extern "C" void * cro_target_FieldRo_initialize_03b8bc(void *);
extern "C" void field_ro_initializer_calls_initialize_03b8bc(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_03b8bc(storage));
}

// File 0x06f9d4, text +0x06f854.
extern "C" void * cro_target_FieldRo_initialize_03c2f8(void *);
extern "C" void field_ro_initializer_calls_initialize_03c2f8(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_03c2f8(storage));
}

// File 0x06f740, text +0x06f5c0.
extern "C" void * cro_target_FieldRo_initialize_03c774(void *);
extern "C" void field_ro_initializer_calls_initialize_03c774(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_03c774(storage));
}

// File 0x06caa4, text +0x06c924.
extern "C" void * cro_target_FieldRo_initialize_03ca40(void *);
extern "C" void field_ro_initializer_calls_initialize_03ca40(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_03ca40(storage));
}

// File 0x06cb34, text +0x06c9b4.
extern "C" void * cro_target_FieldRo_initialize_03d080(void *);
extern "C" void field_ro_initializer_calls_initialize_03d080(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_03d080(storage));
}

// File 0x06c2a0, text +0x06c120.
extern "C" void * cro_target_FieldRo_initialize_03e4d8(void *);
extern "C" void field_ro_initializer_calls_initialize_03e4d8(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_03e4d8(storage));
}

// File 0x06fb8c, text +0x06fa0c.
extern "C" void * cro_target_FieldRo_initialize_03eb48(void *);
extern "C" void field_ro_initializer_calls_initialize_03eb48(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_03eb48(storage));
}

// File 0x06bcf0, text +0x06bb70.
extern "C" void * cro_target_FieldRo_initialize_03f510(void *);
extern "C" void field_ro_initializer_calls_initialize_03f510(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_03f510(storage));
}

// File 0x06f8b4, text +0x06f734.
extern "C" void * cro_target_FieldRo_initialize_0403dc(void *);
extern "C" void field_ro_initializer_calls_initialize_0403dc(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_0403dc(storage));
}

// File 0x06c3bc, text +0x06c23c.
extern "C" void * cro_target_FieldRo_initialize_040778(void *);
extern "C" void field_ro_initializer_calls_initialize_040778(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_040778(storage));
}

// File 0x06f638, text +0x06f4b8.
extern "C" void * cro_target_FieldRo_initialize_040984(void *);
extern "C" void field_ro_initializer_calls_initialize_040984(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_040984(storage));
}

// File 0x06f584, text +0x06f404.
extern "C" void * cro_target_FieldRo_initialize_040b8c(void *);
extern "C" void field_ro_initializer_calls_initialize_040b8c(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_040b8c(storage));
}

// File 0x06f51c, text +0x06f39c.
extern "C" void * cro_target_FieldRo_initialize_041c18(void *);
extern "C" void field_ro_initializer_calls_initialize_041c18(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_041c18(storage));
}

// File 0x06c344, text +0x06c1c4.
extern "C" void * cro_target_FieldRo_initialize_041f78(void *);
extern "C" void field_ro_initializer_calls_initialize_041f78(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_041f78(storage));
}

// File 0x06c0c4, text +0x06bf44.
extern "C" void * cro_target_FieldRo_initialize_042e40(void *);
extern "C" void field_ro_initializer_calls_initialize_042e40(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_042e40(storage));
}

// File 0x06c708, text +0x06c588.
extern "C" void * cro_target_FieldRo_initialize_0437d0(void *);
extern "C" void field_ro_initializer_calls_initialize_0437d0(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_0437d0(storage));
}

// File 0x06f7ac, text +0x06f62c.
extern "C" void * cro_target_FieldRo_initialize_044074(void *);
extern "C" void field_ro_initializer_calls_initialize_044074(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_044074(storage));
}

// File 0x06fa84, text +0x06f904.
extern "C" void * cro_target_FieldRo_initialize_044874(void *);
extern "C" void field_ro_initializer_calls_initialize_044874(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_044874(storage));
}

// File 0x06fadc, text +0x06f95c.
extern "C" void * cro_target_FieldRo_initialize_0452f4(void *);
extern "C" void field_ro_initializer_calls_initialize_0452f4(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_0452f4(storage));
}

// File 0x06c778, text +0x06c5f8.
extern "C" void * cro_target_FieldRo_initialize_045418(void *);
extern "C" void field_ro_initializer_calls_initialize_045418(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_045418(storage));
}

// File 0x06f6e8, text +0x06f568.
extern "C" void * cro_target_FieldRo_initialize_045a5c(void *);
extern "C" void field_ro_initializer_calls_initialize_045a5c(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_045a5c(storage));
}

// File 0x06bb80, text +0x06ba00.
extern "C" void * cro_target_FieldRo_initialize_046120(void *);
extern "C" void field_ro_initializer_calls_initialize_046120(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_046120(storage));
}

// File 0x06f4b8, text +0x06f338.
extern "C" void * cro_target_FieldRo_initialize_046eb0(void *);
extern "C" void field_ro_initializer_calls_initialize_046eb0(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_046eb0(storage));
}

// File 0x06c434, text +0x06c2b4.
extern "C" void * cro_target_FieldRo_initialize_0470b4(void *);
extern "C" void field_ro_initializer_calls_initialize_0470b4(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_0470b4(storage));
}

// File 0x06f910, text +0x06f790.
extern "C" void * cro_target_FieldRo_initialize_048528(void *);
extern "C" void field_ro_initializer_calls_initialize_048528(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_048528(storage));
}

// File 0x06c524, text +0x06c3a4.
extern "C" void * cro_target_FieldRo_initialize_0488d8(void *);
extern "C" void field_ro_initializer_calls_initialize_0488d8(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_0488d8(storage));
}

// File 0x06c7a4, text +0x06c624.
extern "C" void * cro_target_FieldRo_initialize_0489ec(void *);
extern "C" void field_ro_initializer_calls_initialize_0489ec(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_0489ec(storage));
}

// File 0x06bf2c, text +0x06bdac.
extern "C" void * cro_target_FieldRo_initialize_048c20(void *);
extern "C" void field_ro_initializer_calls_initialize_048c20(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_048c20(storage));
}

// File 0x06c5a8, text +0x06c428.
extern "C" void * cro_target_FieldRo_initialize_048d84(void *);
extern "C" void field_ro_initializer_calls_initialize_048d84(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_048d84(storage));
}

// File 0x06f96c, text +0x06f7ec.
extern "C" void * cro_target_FieldRo_initialize_049be8(void *);
extern "C" void field_ro_initializer_calls_initialize_049be8(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_049be8(storage));
}

// File 0x06f940, text +0x06f7c0.
extern "C" void * cro_target_FieldRo_initialize_04a7e8(void *);
extern "C" void field_ro_initializer_calls_initialize_04a7e8(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_04a7e8(storage));
}

// File 0x06f99c, text +0x06f81c.
extern "C" void * cro_target_FieldRo_initialize_04b3e8(void *);
extern "C" void field_ro_initializer_calls_initialize_04b3e8(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_04b3e8(storage));
}

// File 0x06c4ac, text +0x06c32c.
extern "C" void * cro_target_FieldRo_initialize_04b5f0(void *);
extern "C" void field_ro_initializer_calls_initialize_04b5f0(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_04b5f0(storage));
}

// File 0x06fb40, text +0x06f9c0.
extern "C" void * cro_target_FieldRo_initialize_04b930(void *);
extern "C" void field_ro_initializer_calls_initialize_04b930(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_04b930(storage));
}

// File 0x06fa30, text +0x06f8b0.
extern "C" void * cro_target_FieldRo_initialize_04be58(void *);
extern "C" void field_ro_initializer_calls_initialize_04be58(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_04be58(storage));
}

// File 0x046eb4, text +0x046d34.
extern "C" void * cro_target_FieldRo_initialize_058000(void *);
extern "C" void field_ro_initializer_calls_initialize_058000(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_058000(storage));
}

// File 0x06c92c, text +0x06c7ac.
extern "C" void * cro_target_FieldRo_initialize_0584ac(void *);
extern "C" void field_ro_initializer_calls_initialize_0584ac(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_0584ac(storage));
}

// File 0x06c1a8, text +0x06c028.
extern "C" void * cro_target_FieldRo_initialize_0588e8(void *);
extern "C" void field_ro_initializer_calls_initialize_0588e8(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_0588e8(storage));
}

// File 0x06bb4c, text +0x06b9cc.
extern "C" void * cro_target_FieldRo_initialize_058b1c(void *);
extern "C" void field_ro_initializer_calls_initialize_058b1c(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_058b1c(storage));
}

// File 0x06baa0, text +0x06b920.
extern "C" void * cro_target_FieldRo_initialize_058b40(void *);
extern "C" void field_ro_initializer_calls_initialize_058b40(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_058b40(storage));
}

// File 0x026e2c, text +0x026cac.
extern "C" void * cro_target_FieldRo_initialize_062100(void *);
extern "C" void field_ro_initializer_calls_initialize_062100(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initialize_062100(storage));
}

// File 0x006664, text +0x0064e4.
extern "C" void * cro_target_FieldRo_initializeinstance_06feb0(void *, unsigned, unsigned);
extern "C" void field_ro_initializer_calls_initialize_instance_06feb0(
    void *storage, unsigned first, unsigned second, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initializeinstance_06feb0(storage, first, second));
}
#endif
