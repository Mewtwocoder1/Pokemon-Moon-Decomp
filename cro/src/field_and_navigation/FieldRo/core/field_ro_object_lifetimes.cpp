#include "../../../leaf_fields.hpp"

using cro::field;

extern "C" uint8_t *cro_target_FieldRo_initialize_000ad4(uint8_t *, void *);
extern "C" uint8_t *cro_target_FieldRo_initialize_001094(uint8_t *);
extern "C" uint8_t *cro_target_FieldRo_initialize_001124(uint8_t *);
extern "C" uint8_t *cro_target_FieldRo_initialize_050e70(uint8_t *);
extern "C" uint8_t *cro_target_FieldRo_initialize_050ebc(uint8_t *);
extern "C" uint8_t *cro_target_FieldRo_initialize_05a048(uint8_t *);
extern "C" uint8_t *cro_target_FieldRo_initialize_062710(uint8_t *);
extern "C" uint8_t *cro_target_FieldRo_initialize_066da8(uint8_t *);
extern "C" void cro_target_FieldRo_destroy_038ff4(void *);
extern "C" void cro_target_FieldRo_destroy_05425c(void *);
extern "C" void cro_target_FieldRo_destroy_054918(void *);
extern "C" void cro_target_FieldRo_destroy_055508(void *);
extern "C" void cro_target_FieldRo_destroy_055b84(void *);
extern "C" void cro_target_FieldRo_destroy_056770(void *);
extern "C" void cro_target_FieldRo_destroy_05bff8(void *);
extern "C" void cro_target_FieldRo_destroy_061608(void *);
extern "C" void cro_target_FieldRo_forward_056ecc(void *, void *, void *);
extern "C" void cro_target_FieldRo_release_000184(void *);
extern "C" void cro_target_FieldRo_release_0001c4(void *);
extern "C" void cro_target_FieldRo_release_00045c(void *);

extern "C" uint8_t cro_address_FieldRo_0052e4[];
extern "C" uint8_t cro_address_FieldRo_024424[];
extern "C" uint8_t cro_address_FieldRo_02454c[];
extern "C" uint8_t cro_address_FieldRo_033198[];
extern "C" uint8_t cro_address_FieldRo_03792c[];
extern "C" uint8_t cro_address_FieldRo_037ad4[];
extern "C" uint8_t cro_address_FieldRo_03a0cc[];
extern "C" uint8_t cro_address_FieldRo_03bbfc[];
extern "C" uint8_t cro_address_FieldRo_03d6c0[];
extern "C" uint8_t cro_address_FieldRo_03f7a4[];
extern "C" uint8_t cro_address_FieldRo_042428[];
extern "C" uint8_t cro_address_FieldRo_042924[];
extern "C" uint8_t cro_address_FieldRo_043400[];
extern "C" uint8_t cro_address_FieldRo_0437cc[];
extern "C" uint8_t cro_address_FieldRo_0442f8[];
extern "C" uint8_t cro_address_FieldRo_045414[];
extern "C" uint8_t cro_address_FieldRo_045fa4[];
extern "C" uint8_t cro_address_FieldRo_046548[];
extern "C" uint8_t cro_address_FieldRo_047478[];
extern "C" uint8_t cro_address_FieldRo_0489e8[];
extern "C" uint8_t cro_address_FieldRo_049048[];
extern "C" uint8_t cro_address_FieldRo_0624ec[];
extern "C" uint8_t cro_address_FieldRo_062550[];
extern "C" uint8_t cro_address_FieldRo_062668[];
extern "C" uint8_t cro_address_FieldRo_077e10[];
extern "C" uint8_t cro_address_FieldRo_0787f8[];
extern "C" uint8_t cro_address_FieldRo_078d88[];
extern "C" uint8_t cro_address_FieldRo_0820ac[];
extern "C" uint8_t cro_address_FieldRo_082624[];
extern "C" uint8_t cro_address_FieldRo_0ca040[];

// File 0x0052b4, text +0x005134.
extern "C" uint8_t *field_ro_destroy_derived_0052b4(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_0052e4;
    if (reinterpret_cast<void **>(object)[5]) {
        cro_target_FieldRo_release_0001c4(reinterpret_cast<void **>(object)[5]);
        reinterpret_cast<void **>(object)[5] = 0;
    }
    return object;
}

// File 0x024408, text +0x024288.
extern "C" uint8_t *field_ro_initialize_derived_024408(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_066da8(object);
    reinterpret_cast<uint32_t *>(object)[8] = 0;
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_024424;
    return object;
}

// File 0x024530, text +0x0243b0.
extern "C" uint8_t *field_ro_initialize_derived_024530(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_066da8(object);
    reinterpret_cast<uint32_t *>(object)[8] = 0;
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_02454c;
    return object;
}

// File 0x03317c, text +0x032ffc.
extern "C" uint8_t *field_ro_initialize_derived_03317c(uint8_t *object, void *heap)
{
    object = cro_target_FieldRo_initialize_000ad4(object, heap);
    reinterpret_cast<uint32_t *>(object)[6] = 0;
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_033198;
    return object;
}

// File 0x0378d0, text +0x037750.
extern "C" void field_ro_destroy_derived_0378d0(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_03792c;
    if (reinterpret_cast<void **>(object)[1]) {
        cro_target_FieldRo_release_000184(reinterpret_cast<void **>(object)[1]);
        reinterpret_cast<void **>(object)[1] = 0;
    }
    if (reinterpret_cast<void **>(object)[2]) {
        cro_target_FieldRo_release_000184(reinterpret_cast<void **>(object)[2]);
        reinterpret_cast<void **>(object)[2] = 0;
    }
    if (reinterpret_cast<void **>(object)[3]) {
        cro_target_FieldRo_release_000184(reinterpret_cast<void **>(object)[3]);
        reinterpret_cast<void **>(object)[3] = 0;
    }
    cro_target_FieldRo_release_000184(object);
}

// File 0x037aa4, text +0x037924.
extern "C" uint8_t *field_ro_destroy_derived_037aa4(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_037ad4;
    if (reinterpret_cast<void **>(object)[1]) {
        cro_target_FieldRo_release_000184(reinterpret_cast<void **>(object)[1]);
        reinterpret_cast<void **>(object)[1] = 0;
    }
    return object;
}

// File 0x03a098, text +0x039f18.
extern "C" void field_ro_destroy_derived_03a098(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_03a0cc;
    if (reinterpret_cast<void **>(object)[83]) {
        cro_target_FieldRo_release_000184(reinterpret_cast<void **>(object)[83]);
        reinterpret_cast<void **>(object)[83] = 0;
    }
    cro_target_FieldRo_destroy_038ff4(object);
}

// File 0x03bbd4, text +0x03ba54.
extern "C" uint8_t *field_ro_initialize_derived_03bbd4(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_05a048(object);
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_03bbfc;
    object = cro_target_FieldRo_initialize_001094(object + 16) - 16;
    field<uint32_t>(object, 52) = 0;
    field<uint32_t>(object, 56) = 0;
    return object;
}

// File 0x03d694, text +0x03d514.
extern "C" uint8_t *field_ro_initialize_derived_03d694(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_05a048(object);
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_03d6c0;
    object = cro_target_FieldRo_initialize_001094(object + 16) - 16;
    field<uint32_t>(object, 52) = 0;
    field<uint32_t>(object, 56) = 0;
    field<uint32_t>(object, 60) = 0;
    return object;
}

// File 0x03f778, text +0x03f5f8.
extern "C" uint8_t *field_ro_initialize_derived_03f778(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_05a048(object);
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_03f7a4;
    object = cro_target_FieldRo_initialize_001094(object + 16) - 16;
    field<uint32_t>(object, 52) = 0;
    field<uint32_t>(object, 56) = 0;
    field<uint32_t>(object, 60) = 0;
    return object;
}

// File 0x0423f0, text +0x042270.
extern "C" uint8_t *field_ro_initialize_derived_0423f0(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_05a048(object);
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_042428;
    object = cro_target_FieldRo_initialize_001124(object + 16) - 16;
    field<uint32_t>(object, 232) = 0;
    field<uint32_t>(object, 236) = 0;
    field<uint32_t>(object, 244) = 0;
    field<uint32_t>(object, 248) = 0;
    field<uint32_t>(object, 252) = 0;
    field<uint32_t>(object, 256) = 0;
    return object;
}

// File 0x0428f4, text +0x042774.
extern "C" uint8_t *field_ro_initialize_derived_0428f4(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_05a048(object);
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_042924;
    object = cro_target_FieldRo_initialize_001094(object + 16) - 16;
    field<uint32_t>(object, 52) = 0;
    field<uint32_t>(object, 56) = 0;
    field<uint32_t>(object, 60) = 0;
    field<uint32_t>(object, 64) = 0;
    return object;
}

// File 0x0433e4, text +0x043264.
extern "C" uint8_t *field_ro_initialize_derived_0433e4(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_05a048(object);
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_043400;
    object[48] = 0;
    return object;
}

// File 0x0437c0, text +0x043640.
extern "C" void field_ro_forward_member_0437c0(uint8_t *object)
{
    cro_target_FieldRo_forward_056ecc(object, object + 44, cro_address_FieldRo_0437cc);
}

// File 0x0442d0, text +0x044150.
extern "C" uint8_t *field_ro_initialize_derived_0442d0(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_05a048(object);
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_0442f8;
    object = cro_target_FieldRo_initialize_001094(object + 16) - 16;
    field<uint32_t>(object, 52) = 0;
    field<uint32_t>(object, 56) = 0;
    return object;
}

// File 0x045408, text +0x045288.
extern "C" void field_ro_forward_member_045408(uint8_t *object)
{
    cro_target_FieldRo_forward_056ecc(object, object + 44, cro_address_FieldRo_045414);
}

// File 0x045f88, text +0x045e08.
extern "C" uint8_t *field_ro_initialize_derived_045f88(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_05a048(object);
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_045fa4;
    object[48] = 0;
    return object;
}

// File 0x046510, text +0x046390.
extern "C" uint8_t *field_ro_initialize_derived_046510(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_05a048(object);
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_046548;
    object = cro_target_FieldRo_initialize_001124(object + 16) - 16;
    field<uint32_t>(object, 232) = 0;
    field<uint32_t>(object, 236) = 0;
    field<uint32_t>(object, 240) = 0;
    field<uint32_t>(object, 244) = 0;
    field<uint32_t>(object, 248) = 0;
    field<uint32_t>(object, 252) = 0;
    return object;
}

// File 0x047450, text +0x0472d0.
extern "C" uint8_t *field_ro_initialize_derived_047450(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_05a048(object);
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_047478;
    object = cro_target_FieldRo_initialize_001094(object + 16) - 16;
    field<uint32_t>(object, 52) = 0;
    field<uint32_t>(object, 56) = 0;
    return object;
}

// File 0x0489dc, text +0x04885c.
extern "C" void field_ro_forward_member_0489dc(uint8_t *object)
{
    cro_target_FieldRo_forward_056ecc(object, object + 44, cro_address_FieldRo_0489e8);
}

// File 0x04901c, text +0x048e9c.
extern "C" uint8_t *field_ro_initialize_derived_04901c(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_05a048(object);
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_049048;
    object = cro_target_FieldRo_initialize_001094(object + 16) - 16;
    field<uint32_t>(object, 52) = 0;
    field<uint32_t>(object, 56) = 0;
    field<uint32_t>(object, 60) = 0;
    return object;
}

// File 0x0624d0, text +0x062350.
extern "C" uint8_t *field_ro_initialize_derived_0624d0(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_062710(object);
    reinterpret_cast<uint32_t *>(object)[19] = 0;
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_0624ec;
    return object;
}

// File 0x062534, text +0x0623b4.
extern "C" uint8_t *field_ro_initialize_derived_062534(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_066da8(object);
    reinterpret_cast<uint32_t *>(object)[8] = 0;
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_062550;
    return object;
}

// File 0x06264c, text +0x0624cc.
extern "C" uint8_t *field_ro_initialize_derived_06264c(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_066da8(object);
    reinterpret_cast<uint32_t *>(object)[8] = 0;
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_062668;
    return object;
}

// File 0x077db4, text +0x077c34.
extern "C" void field_ro_destroy_derived_077db4(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_077e10;
    if (reinterpret_cast<void **>(object)[21]) {
        cro_target_FieldRo_release_000184(reinterpret_cast<void **>(object)[21]);
        reinterpret_cast<void **>(object)[21] = 0;
    }
    if (reinterpret_cast<void **>(object)[20]) {
        cro_target_FieldRo_release_000184(reinterpret_cast<void **>(object)[20]);
        reinterpret_cast<void **>(object)[20] = 0;
    }
    if (reinterpret_cast<void **>(object)[19]) {
        cro_target_FieldRo_release_000184(reinterpret_cast<void **>(object)[19]);
        reinterpret_cast<void **>(object)[19] = 0;
    }
    cro_target_FieldRo_destroy_05425c(object);
}

// File 0x0787c4, text +0x078644.
extern "C" void field_ro_destroy_derived_0787c4(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_0787f8;
    if (reinterpret_cast<void **>(object)[19]) {
        cro_target_FieldRo_release_000184(reinterpret_cast<void **>(object)[19]);
        reinterpret_cast<void **>(object)[19] = 0;
    }
    cro_target_FieldRo_destroy_05425c(object);
}

// File 0x078d54, text +0x078bd4.
extern "C" void field_ro_destroy_derived_078d54(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_078d88;
    if (reinterpret_cast<void **>(object)[8]) {
        cro_target_FieldRo_release_000184(reinterpret_cast<void **>(object)[8]);
        reinterpret_cast<void **>(object)[8] = 0;
    }
    cro_target_FieldRo_destroy_05425c(object);
}

// File 0x082088, text +0x081f08.
extern "C" uint8_t *field_ro_initialize_derived_082088(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_050ebc(object);
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_0820ac;
    object = cro_target_FieldRo_initialize_050e70(object + 16) - 16;
    reinterpret_cast<uint32_t *>(object)[3] = 0;
    return object;
}

// File 0x082600, text +0x082480.
extern "C" uint8_t *field_ro_initialize_derived_082600(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_050ebc(object);
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_082624;
    object = cro_target_FieldRo_initialize_050e70(object + 16) - 16;
    reinterpret_cast<uint32_t *>(object)[3] = 0;
    return object;
}

// File 0x0c9fe4, text +0x0c9e64.
extern "C" void field_ro_destroy_derived_0c9fe4(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_0ca040;
    if (reinterpret_cast<void **>(object)[1]) {
        cro_target_FieldRo_release_00045c(reinterpret_cast<void **>(object)[1]);
        reinterpret_cast<void **>(object)[1] = 0;
    }
    if (reinterpret_cast<void **>(object)[2]) {
        cro_target_FieldRo_release_00045c(reinterpret_cast<void **>(object)[2]);
        reinterpret_cast<void **>(object)[2] = 0;
    }
    if (reinterpret_cast<void **>(object)[3]) {
        cro_target_FieldRo_release_00045c(reinterpret_cast<void **>(object)[3]);
        reinterpret_cast<void **>(object)[3] = 0;
    }
    cro_target_FieldRo_release_000184(object);
}

#ifdef NON_MATCHING
extern "C" uint8_t cro_address_FieldRo_0052b0[];
extern "C" uint8_t cro_address_FieldRo_029ee0[];
extern "C" uint8_t cro_address_FieldRo_035580[];
extern "C" uint8_t cro_address_FieldRo_037aa0[];
extern "C" uint8_t cro_address_FieldRo_0478c0[];
extern "C" uint8_t cro_address_FieldRo_0730ac[];
extern "C" uint8_t cro_address_FieldRo_074900[];
extern "C" uint8_t cro_address_FieldRo_075c34[];

// File 0x00527c, text +0x0050fc.
extern "C" void field_ro_destroy_derived_00527c(uint8_t *object)
{
    *reinterpret_cast<void *volatile *>(object) = cro_address_FieldRo_0052b0;
    if (reinterpret_cast<void **>(object)[5]) {
        cro_target_FieldRo_release_0001c4(reinterpret_cast<void **>(object)[5]);
        reinterpret_cast<void **>(object)[5] = 0;
    }
    cro_target_FieldRo_release_000184(object);
}

// File 0x029ec0, text +0x029d40.
extern "C" void field_ro_destroy_derived_029ec0(uint8_t *object)
{
    *reinterpret_cast<void *volatile *>(object) = cro_address_FieldRo_029ee0;
    cro_target_FieldRo_destroy_061608(object);
    cro_target_FieldRo_release_000184(object);
}

// File 0x035560, text +0x0353e0.
extern "C" void field_ro_destroy_derived_035560(uint8_t *object)
{
    *reinterpret_cast<void *volatile *>(object) = cro_address_FieldRo_035580;
    cro_target_FieldRo_destroy_05bff8(object);
    cro_target_FieldRo_release_000184(object);
}

// File 0x037a6c, text +0x0378ec.
extern "C" void field_ro_destroy_derived_037a6c(uint8_t *object)
{
    *reinterpret_cast<void *volatile *>(object) = cro_address_FieldRo_037aa0;
    if (reinterpret_cast<void **>(object)[1]) {
        cro_target_FieldRo_release_000184(reinterpret_cast<void **>(object)[1]);
        reinterpret_cast<void **>(object)[1] = 0;
    }
    cro_target_FieldRo_release_000184(object);
}

// File 0x0478a0, text +0x047720.
extern "C" void field_ro_destroy_derived_0478a0(uint8_t *object)
{
    *reinterpret_cast<void *volatile *>(object) = cro_address_FieldRo_0478c0;
    cro_target_FieldRo_destroy_056770(object);
    cro_target_FieldRo_release_000184(object);
}

// File 0x07308c, text +0x072f0c.
extern "C" void field_ro_destroy_derived_07308c(uint8_t *object)
{
    *reinterpret_cast<void *volatile *>(object) = cro_address_FieldRo_0730ac;
    cro_target_FieldRo_destroy_055b84(object);
    cro_target_FieldRo_release_000184(object);
}

// File 0x0748e0, text +0x074760.
extern "C" void field_ro_destroy_derived_0748e0(uint8_t *object)
{
    *reinterpret_cast<void *volatile *>(object) = cro_address_FieldRo_074900;
    cro_target_FieldRo_destroy_055508(object);
    cro_target_FieldRo_release_000184(object);
}

// File 0x075c14, text +0x075a94.
extern "C" void field_ro_destroy_derived_075c14(uint8_t *object)
{
    *reinterpret_cast<void *volatile *>(object) = cro_address_FieldRo_075c34;
    cro_target_FieldRo_destroy_054918(object);
    cro_target_FieldRo_release_000184(object);
}
#endif
