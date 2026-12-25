#ifdef NON_MATCHING
// EntryResource consumes the effect system and heap, the
// previous call's data pointer, a resource index and an environment.
// Only the input transfers are placed. The call has its own relocation.
namespace {
struct EffectPointers {
    void *heap;
    void *system;
};
struct Owner {
    unsigned reserved[93];
    EffectPointers effect;
};
}
__global_reg(1) const Owner *owner;
__global_reg(2) void *heap;
__global_reg(3) void *environment;
__global_reg(6) void *other_environment;

extern "C" void *cro_target_FieldRo_import_0001e4(const void *, unsigned);
extern "C" void cro_target_FieldRo_import_00197c(void *, void *, void *, int, void *);


namespace {
inline void enter_pair(const void *accessor, unsigned index, int resource)
{
    void *data = cro_target_FieldRo_import_0001e4(accessor, index);
    const EffectPointers effect = owner->effect;
    cro_target_FieldRo_import_00197c(effect.system, effect.heap, data, resource, other_environment);
}

inline void enter_member(const void *accessor, unsigned index, int resource)
{
    void *data = cro_target_FieldRo_import_0001e4(accessor, index);
    cro_target_FieldRo_import_00197c(owner->effect.system, heap, data, resource, environment);
}
}

// File 0x03d908, text +0x03d788.
extern "C" void field_ro_effect_inputs_at_03d908(const void *accessor)
{
    enter_pair(accessor, 2, 0);
}

// File 0x03d948, text +0x03d7c8.
extern "C" void field_ro_effect_inputs_at_03d948(const void *accessor)
{
    enter_pair(accessor, 0, 1);
}

// File 0x03d988, text +0x03d808.
extern "C" void field_ro_effect_inputs_at_03d988(const void *accessor)
{
    enter_pair(accessor, 0, 21);
}

// File 0x03d9c8, text +0x03d848.
extern "C" void field_ro_effect_inputs_at_03d9c8(const void *accessor)
{
    enter_pair(accessor, 0, 22);
}

// File 0x03da08, text +0x03d888.
extern "C" void field_ro_effect_inputs_at_03da08(const void *accessor)
{
    enter_pair(accessor, 0, 23);
}

// File 0x03da48, text +0x03d8c8.
extern "C" void field_ro_effect_inputs_at_03da48(const void *accessor)
{
    enter_pair(accessor, 0, 2);
}

// File 0x03da88, text +0x03d908.
extern "C" void field_ro_effect_inputs_at_03da88(const void *accessor)
{
    enter_pair(accessor, 0, 3);
}

// File 0x03dac8, text +0x03d948.
extern "C" void field_ro_effect_inputs_at_03dac8(const void *accessor)
{
    enter_pair(accessor, 0, 5);
}

// File 0x03db08, text +0x03d988.
extern "C" void field_ro_effect_inputs_at_03db08(const void *accessor)
{
    enter_pair(accessor, 1, 6);
}

// File 0x03db48, text +0x03d9c8.
extern "C" void field_ro_effect_inputs_at_03db48(const void *accessor)
{
    enter_pair(accessor, 5, 7);
}

// File 0x03db88, text +0x03da08.
extern "C" void field_ro_effect_inputs_at_03db88(const void *accessor)
{
    enter_pair(accessor, 6, 8);
}

// File 0x03dbc8, text +0x03da48.
extern "C" void field_ro_effect_inputs_at_03dbc8(const void *accessor)
{
    enter_pair(accessor, 4, 14);
}

// File 0x03dc08, text +0x03da88.
extern "C" void field_ro_effect_inputs_at_03dc08(const void *accessor)
{
    enter_pair(accessor, 5, 15);
}

// File 0x03dc48, text +0x03dac8.
extern "C" void field_ro_effect_inputs_at_03dc48(const void *accessor)
{
    enter_pair(accessor, 2, 16);
}

// File 0x03dc88, text +0x03db08.
extern "C" void field_ro_effect_inputs_at_03dc88(const void *accessor)
{
    enter_pair(accessor, 3, 17);
}

// File 0x03dcc8, text +0x03db48.
extern "C" void field_ro_effect_inputs_at_03dcc8(const void *accessor)
{
    enter_pair(accessor, 0, 12);
}

// File 0x03dd08, text +0x03db88.
extern "C" void field_ro_effect_inputs_at_03dd08(const void *accessor)
{
    enter_pair(accessor, 0, 13);
}

// File 0x03dd48, text +0x03dbc8.
extern "C" void field_ro_effect_inputs_at_03dd48(const void *accessor)
{
    enter_pair(accessor, 0, 24);
}

// File 0x03dd88, text +0x03dc08.
extern "C" void field_ro_effect_inputs_at_03dd88(const void *accessor)
{
    enter_pair(accessor, 3, 25);
}

// File 0x03ddc8, text +0x03dc48.
extern "C" void field_ro_effect_inputs_at_03ddc8(const void *accessor)
{
    enter_pair(accessor, 3, 26);
}

// File 0x03de08, text +0x03dc88.
extern "C" void field_ro_effect_inputs_at_03de08(const void *accessor)
{
    enter_pair(accessor, 2, 27);
}

// File 0x03de48, text +0x03dcc8.
extern "C" void field_ro_effect_inputs_at_03de48(const void *accessor)
{
    enter_pair(accessor, 0, 34);
}

// File 0x0604a0, text +0x060320.
extern "C" void field_ro_effect_inputs_at_0604a0(const void *accessor)
{
    enter_member(accessor, 0, 9);
}

// File 0x0604ec, text +0x06036c.
extern "C" void field_ro_effect_inputs_at_0604ec(const void *accessor)
{
    enter_member(accessor, 0, 10);
}

// File 0x060538, text +0x0603b8.
extern "C" void field_ro_effect_inputs_at_060538(const void *accessor)
{
    enter_member(accessor, 0, 11);
}

// File 0x060584, text +0x060404.
extern "C" void field_ro_effect_inputs_at_060584(const void *accessor)
{
    enter_member(accessor, 0, 18);
}

// File 0x0605d0, text +0x060450.
extern "C" void field_ro_effect_inputs_at_0605d0(const void *accessor)
{
    enter_member(accessor, 0, 19);
}

// File 0x06061c, text +0x06049c.
extern "C" void field_ro_effect_inputs_at_06061c(const void *accessor)
{
    enter_member(accessor, 0, 20);
}

// File 0x060668, text +0x0604e8.
extern "C" void field_ro_effect_inputs_at_060668(const void *accessor)
{
    enter_member(accessor, 0, 28);
}

// File 0x0606b4, text +0x060534.
extern "C" void field_ro_effect_inputs_at_0606b4(const void *accessor)
{
    enter_member(accessor, 0, 29);
}

// File 0x060700, text +0x060580.
extern "C" void field_ro_effect_inputs_at_060700(const void *accessor)
{
    enter_member(accessor, 0, 30);
}

// File 0x06074c, text +0x0605cc.
extern "C" void field_ro_effect_inputs_at_06074c(const void *accessor)
{
    enter_member(accessor, 0, 31);
}

// File 0x060798, text +0x060618.
extern "C" void field_ro_effect_inputs_at_060798(const void *accessor)
{
    enter_member(accessor, 0, 32);
}

// File 0x0607e4, text +0x060664.
extern "C" void field_ro_effect_inputs_at_0607e4(const void *accessor)
{
    enter_member(accessor, 2, 33);
}

// File 0x060830, text +0x0606b0.
extern "C" void field_ro_effect_inputs_at_060830(const void *accessor)
{
    enter_member(accessor, 0, 35);
}

// File 0x060a04, text +0x060884.
extern "C" void field_ro_effect_inputs_at_060a04(const void *accessor)
{
    enter_member(accessor, 0, 44);
}

// File 0x060a50, text +0x0608d0.
extern "C" void field_ro_effect_inputs_at_060a50(const void *accessor)
{
    enter_member(accessor, 0, 45);
}

// File 0x060a9c, text +0x06091c.
extern "C" void field_ro_effect_inputs_at_060a9c(const void *accessor)
{
    enter_member(accessor, 0, 46);
}

// File 0x060ae8, text +0x060968.
extern "C" void field_ro_effect_inputs_at_060ae8(const void *accessor)
{
    enter_member(accessor, 0, 47);
}

// File 0x060b34, text +0x0609b4.
extern "C" void field_ro_effect_inputs_at_060b34(const void *accessor)
{
    enter_member(accessor, 0, 48);
}

// File 0x060b80, text +0x060a00.
extern "C" void field_ro_effect_inputs_at_060b80(const void *accessor)
{
    enter_member(accessor, 0, 49);
}

// File 0x060bcc, text +0x060a4c.
extern "C" void field_ro_effect_inputs_at_060bcc(const void *accessor)
{
    enter_member(accessor, 0, 50);
}

// File 0x060c18, text +0x060a98.
extern "C" void field_ro_effect_inputs_at_060c18(const void *accessor)
{
    enter_member(accessor, 0, 51);
}
#endif
