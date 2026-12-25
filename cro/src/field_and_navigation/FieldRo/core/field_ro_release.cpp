#include <stdint.h>

// The call marks a disabled site. Its compiler window is replaced with the
// shared legacy no-op, so the object in r0 passes through to the release.
extern "C" void *field_ro_before_release(void *);
extern "C" void cro_target_FieldRo_release_000184(void *);

// The two forwarding targets consume the incoming r0 and r1 words.
extern "C" uint32_t cro_target_FieldRo_forward_04ef30(uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldRo_forward_04d674(uint32_t, uint32_t);

// File 0x0048c0, text +0x004740.
// File 0x01edb0, text +0x01ec30.
// File 0x024428, text +0x0242a8.
// File 0x024550, text +0x0243d0.
// File 0x024640, text +0x0244c0.
// File 0x024eb8, text +0x024d38.
// File 0x02640c, text +0x02628c.
// File 0x02d730, text +0x02d5b0.
// File 0x0311dc, text +0x03105c.
// File 0x03b150, text +0x03afd0.
// File 0x03c7cc, text +0x03c64c.
// File 0x03ca90, text +0x03c910.
// File 0x03d0c0, text +0x03cf40.
// File 0x03e514, text +0x03e394.
// File 0x03eb98, text +0x03ea18.
// File 0x0407a0, text +0x040620.
// File 0x0409c8, text +0x040848.
// File 0x040bd0, text +0x040a50.
// File 0x0411f8, text +0x041078.
// File 0x041c70, text +0x041af0.
// File 0x041fa0, text +0x041e20.
// File 0x043404, text +0x043284.
// File 0x04351c, text +0x04339c.
// File 0x0440b4, text +0x043f34.
// File 0x0448b0, text +0x044730.
// File 0x04533c, text +0x0451bc.
// File 0x045aa0, text +0x045920.
// File 0x045fa8, text +0x045e28.
// File 0x046280, text +0x046100.
// File 0x0470f0, text +0x046f70.
// File 0x047104, text +0x046f84.
// File 0x0485d0, text +0x048450.
// File 0x048900, text +0x048780.
// File 0x048c68, text +0x048ae8.
// File 0x048dac, text +0x048c2c.
// File 0x04b62c, text +0x04b4ac.
// File 0x04b958, text +0x04b7d8.
extern "C" void field_ro_release(void *object)
{
    cro_target_FieldRo_release_000184(field_ro_before_release(object));
}

// File 0x01e05c, text +0x01dedc.
extern "C" unsigned char cro_address_FieldRo_01e074[];
extern "C" void field_ro_install_release_at_01e05c(void **object)
{
    *object = cro_address_FieldRo_01e074;
    cro_target_FieldRo_release_000184(field_ro_before_release(object));
}

// File 0x02cdfc, text +0x02cc7c.
extern "C" unsigned char cro_address_FieldRo_02ce14[];
extern "C" void field_ro_install_release_at_02cdfc(void **object)
{
    *object = cro_address_FieldRo_02ce14;
    cro_target_FieldRo_release_000184(field_ro_before_release(object));
}

// File 0x02d9bc, text +0x02d83c.
extern "C" unsigned char cro_address_FieldRo_02d9d4[];
extern "C" void field_ro_install_release_at_02d9bc(void **object)
{
    *object = cro_address_FieldRo_02d9d4;
    cro_target_FieldRo_release_000184(field_ro_before_release(object));
}

// File 0x040458, text +0x0402d8.
extern "C" unsigned char cro_address_FieldRo_040470[];
extern "C" void field_ro_install_release_at_040458(void **object)
{
    *object = cro_address_FieldRo_040470;
    cro_target_FieldRo_release_000184(field_ro_before_release(object));
}

// File 0x0485a4, text +0x048424.
extern "C" unsigned char cro_address_FieldRo_0485bc[];
extern "C" void field_ro_install_release_at_0485a4(void **object)
{
    *object = cro_address_FieldRo_0485bc;
    cro_target_FieldRo_release_000184(field_ro_before_release(object));
}

// File 0x049c64, text +0x049ae4.
extern "C" unsigned char cro_address_FieldRo_049c7c[];
extern "C" void field_ro_install_release_at_049c64(void **object)
{
    *object = cro_address_FieldRo_049c7c;
    cro_target_FieldRo_release_000184(field_ro_before_release(object));
}

// File 0x04a864, text +0x04a6e4.
extern "C" unsigned char cro_address_FieldRo_04a87c[];
extern "C" void field_ro_install_release_at_04a864(void **object)
{
    *object = cro_address_FieldRo_04a87c;
    cro_target_FieldRo_release_000184(field_ro_before_release(object));
}

// File 0x04b464, text +0x04b2e4.
extern "C" unsigned char cro_address_FieldRo_04b47c[];
extern "C" void field_ro_install_release_at_04b464(void **object)
{
    *object = cro_address_FieldRo_04b47c;
    cro_target_FieldRo_release_000184(field_ro_before_release(object));
}

// File 0x04bea0, text +0x04bd20.
extern "C" unsigned char cro_address_FieldRo_04beb8[];
extern "C" void field_ro_install_release_at_04bea0(void **object)
{
    *object = cro_address_FieldRo_04beb8;
    cro_target_FieldRo_release_000184(field_ro_before_release(object));
}

// File 0x08b31c, text +0x08b19c.
// File 0x08cb74, text +0x08c9f4.
extern "C" uint32_t field_ro_forward_to_04ef30(uint32_t first, uint32_t second)
{
    return cro_target_FieldRo_forward_04ef30(first, second);
}

// File 0x08b428, text +0x08b2a8.
// File 0x08b860, text +0x08b6e0.
// File 0x08ce54, text +0x08ccd4.
// File 0x08d9a8, text +0x08d828.
extern "C" uint32_t field_ro_forward_to_04d674(uint32_t first, uint32_t second)
{
    return cro_target_FieldRo_forward_04d674(first, second);
}
