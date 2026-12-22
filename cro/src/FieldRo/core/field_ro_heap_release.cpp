#include <stdint.h>

extern "C" uint8_t *cro_target_FieldRo_heapend_0010d4(uint8_t *);
extern "C" void cro_target_FieldRo_release_000184(void *);
extern "C" void *field_ro_before_release(void *);

extern "C" uint8_t *cro_target_FieldRo_modelend_001964(uint8_t *);
extern "C" void cro_target_FieldRo_destroyarray_00128c(void *, void *, unsigned, unsigned);
extern "C" void cro_target_FieldRo_clear_050ee0(void *);
extern "C" void cro_target_FieldRo_finish_066da4(void *);

// As in field_ro_release.cpp, the linker retains the legacy no-op at
// each disabled call. The argument passes through in r0.
extern "C" uint8_t cro_address_FieldRo_01f344[];
extern "C" uint8_t cro_address_FieldRo_01f348[];

// File 0x01f310, text +0x01f190.
extern "C" void field_ro_destroy_members_01f310(uint8_t *object)
{
    uint8_t *base = object;
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_01f344;
    cro_target_FieldRo_destroyarray_00128c(object + 20, cro_address_FieldRo_01f348, 52, 16);
    uint8_t *member = static_cast<uint8_t *>(field_ro_before_release(base + 4));
    cro_target_FieldRo_release_000184(member - 4);
}

extern "C" uint8_t cro_address_FieldRo_01f380[];
extern "C" uint8_t cro_address_FieldRo_01f384[];

// File 0x01f34c, text +0x01f1cc.
extern "C" uint8_t* field_ro_destroy_members_01f34c(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_01f380;
    cro_target_FieldRo_destroyarray_00128c(object + 20, cro_address_FieldRo_01f384, 52, 16);
    uint8_t *member = static_cast<uint8_t *>(field_ro_before_release(object + 4));
    return member - 4;
}

extern "C" uint8_t cro_address_FieldRo_02ac1c[];

// File 0x02abfc, text +0x02aa7c.
extern "C" void field_ro_destroy_members_02abfc(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_02ac1c;
    uint8_t *member = static_cast<uint8_t *>(field_ro_before_release(object + 36));
    cro_target_FieldRo_release_000184(field_ro_before_release(member - 36));
}

extern "C" uint8_t cro_address_FieldRo_02ac3c[];

// File 0x02ac20, text +0x02aaa0.
extern "C" void field_ro_destroy_members_02ac20(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_02ac3c;
    uint8_t *member = static_cast<uint8_t *>(field_ro_before_release(object + 36));
    cro_target_FieldRo_finish_066da4(member - 36);
}

extern "C" uint8_t cro_address_FieldRo_03a4dc[];

// File 0x03a4bc, text +0x03a33c.
extern "C" void field_ro_release_heap_03a4bc(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_03a4dc;
    uint8_t *heap = cro_target_FieldRo_heapend_0010d4(object + 16);
    cro_target_FieldRo_release_000184(field_ro_before_release(heap - 16));
}

extern "C" uint8_t cro_address_FieldRo_03ad70[];
extern "C" uint8_t cro_address_FieldRo_03ad74[];

// File 0x03ad40, text +0x03abc0.
extern "C" void field_ro_destroy_members_03ad40(uint8_t *object)
{
    uint8_t *base = object;
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_03ad70;
    cro_target_FieldRo_destroyarray_00128c(object + 40, cro_address_FieldRo_03ad74, 216, 3);
    cro_target_FieldRo_release_000184(field_ro_before_release(base));
}

extern "C" uint8_t cro_address_FieldRo_03b960[];
extern "C" uint8_t cro_address_FieldRo_03b964[];

// File 0x03b930, text +0x03b7b0.
extern "C" void field_ro_destroy_members_03b930(uint8_t *object)
{
    uint8_t *base = object;
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_03b960;
    cro_target_FieldRo_destroyarray_00128c(object + 40, cro_address_FieldRo_03b964, 216, 1);
    cro_target_FieldRo_release_000184(field_ro_before_release(base));
}

extern "C" uint8_t cro_address_FieldRo_03bc20[];

// File 0x03bc00, text +0x03ba80.
extern "C" void field_ro_release_heap_03bc00(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_03bc20;
    uint8_t *heap = cro_target_FieldRo_heapend_0010d4(object + 16);
    cro_target_FieldRo_release_000184(field_ro_before_release(heap - 16));
}

extern "C" uint8_t cro_address_FieldRo_03c358[];

// File 0x03c338, text +0x03c1b8.
extern "C" void field_ro_release_heap_03c338(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_03c358;
    uint8_t *heap = cro_target_FieldRo_heapend_0010d4(object + 16);
    cro_target_FieldRo_release_000184(field_ro_before_release(heap - 16));
}

extern "C" uint8_t cro_address_FieldRo_03d6e4[];

// File 0x03d6c4, text +0x03d544.
extern "C" void field_ro_release_heap_03d6c4(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_03d6e4;
    uint8_t *heap = cro_target_FieldRo_heapend_0010d4(object + 16);
    cro_target_FieldRo_release_000184(field_ro_before_release(heap - 16));
}

extern "C" uint8_t cro_address_FieldRo_03f5c8[];
extern "C" uint8_t cro_address_FieldRo_03f5cc[];

// File 0x03f598, text +0x03f418.
extern "C" void field_ro_destroy_members_03f598(uint8_t *object)
{
    uint8_t *base = object;
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_03f5c8;
    cro_target_FieldRo_destroyarray_00128c(object + 16, cro_address_FieldRo_03f5cc, 216, 2);
    cro_target_FieldRo_release_000184(field_ro_before_release(base));
}

extern "C" uint8_t cro_address_FieldRo_03f7c8[];

// File 0x03f7a8, text +0x03f628.
extern "C" void field_ro_release_heap_03f7a8(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_03f7c8;
    uint8_t *heap = cro_target_FieldRo_heapend_0010d4(object + 16);
    cro_target_FieldRo_release_000184(field_ro_before_release(heap - 16));
}

extern "C" uint8_t cro_address_FieldRo_04244c[];

// File 0x04242c, text +0x0422ac.
extern "C" void field_ro_release_model_04242c(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_04244c;
    uint8_t *model = cro_target_FieldRo_modelend_001964(object + 16);
    cro_target_FieldRo_release_000184(field_ro_before_release(model - 16));
}

extern "C" uint8_t cro_address_FieldRo_042948[];

// File 0x042928, text +0x0427a8.
extern "C" void field_ro_release_heap_042928(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_042948;
    uint8_t *heap = cro_target_FieldRo_heapend_0010d4(object + 16);
    cro_target_FieldRo_release_000184(field_ro_before_release(heap - 16));
}

extern "C" uint8_t cro_address_FieldRo_042ed0[];
extern "C" uint8_t cro_address_FieldRo_042ed4[];

// File 0x042ea0, text +0x042d20.
extern "C" void field_ro_destroy_members_042ea0(uint8_t *object)
{
    uint8_t *base = object;
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_042ed0;
    cro_target_FieldRo_destroyarray_00128c(object + 36, cro_address_FieldRo_042ed4, 216, 1);
    cro_target_FieldRo_release_000184(field_ro_before_release(base));
}

extern "C" uint8_t cro_address_FieldRo_04370c[];

// File 0x0436ec, text +0x04356c.
extern "C" void field_ro_release_model_0436ec(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_04370c;
    uint8_t *model = cro_target_FieldRo_modelend_001964(object + 16);
    cro_target_FieldRo_release_000184(field_ro_before_release(model - 16));
}

extern "C" uint8_t cro_address_FieldRo_043cf4[];

// File 0x043cd4, text +0x043b54.
extern "C" void field_ro_release_heap_043cd4(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_043cf4;
    uint8_t *heap = cro_target_FieldRo_heapend_0010d4(object + 28);
    cro_target_FieldRo_release_000184(field_ro_before_release(heap - 28));
}

extern "C" uint8_t cro_address_FieldRo_04431c[];

// File 0x0442fc, text +0x04417c.
extern "C" void field_ro_release_heap_0442fc(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_04431c;
    uint8_t *heap = cro_target_FieldRo_heapend_0010d4(object + 16);
    cro_target_FieldRo_release_000184(field_ro_before_release(heap - 16));
}

extern "C" uint8_t cro_address_FieldRo_045930[];

// File 0x045910, text +0x045790.
extern "C" void field_ro_release_model_045910(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_045930;
    uint8_t *model = cro_target_FieldRo_modelend_001964(object + 16);
    cro_target_FieldRo_release_000184(field_ro_before_release(model - 16));
}

extern "C" uint8_t cro_address_FieldRo_046184[];

// File 0x046164, text +0x045fe4.
extern "C" void field_ro_release_heap_046164(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_046184;
    uint8_t *heap = cro_target_FieldRo_heapend_0010d4(object + 20);
    cro_target_FieldRo_release_000184(field_ro_before_release(heap - 20));
}

extern "C" uint8_t cro_address_FieldRo_04656c[];

// File 0x04654c, text +0x0463cc.
extern "C" void field_ro_release_model_04654c(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_04656c;
    uint8_t *model = cro_target_FieldRo_modelend_001964(object + 16);
    cro_target_FieldRo_release_000184(field_ro_before_release(model - 16));
}

extern "C" uint8_t cro_address_FieldRo_04749c[];

// File 0x04747c, text +0x0472fc.
extern "C" void field_ro_release_heap_04747c(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_04749c;
    uint8_t *heap = cro_target_FieldRo_heapend_0010d4(object + 16);
    cro_target_FieldRo_release_000184(field_ro_before_release(heap - 16));
}

extern "C" uint8_t cro_address_FieldRo_04906c[];

// File 0x04904c, text +0x048ecc.
extern "C" void field_ro_release_heap_04904c(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_04906c;
    uint8_t *heap = cro_target_FieldRo_heapend_0010d4(object + 16);
    cro_target_FieldRo_release_000184(field_ro_before_release(heap - 16));
}

extern "C" uint8_t cro_address_FieldRo_054158[];

// File 0x054140, text +0x053fc0.
extern "C" uint8_t* field_ro_destroy_members_054140(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_054158;
    uint8_t *member = static_cast<uint8_t *>(field_ro_before_release(object + 4));
    return member - 4;
}

extern "C" uint8_t cro_address_FieldRo_078ee0[];

// File 0x078ec4, text +0x078d44.
extern "C" void field_ro_destroy_members_078ec4(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_078ee0;
    uint8_t *member = static_cast<uint8_t *>(field_ro_before_release(object + 4));
    cro_target_FieldRo_release_000184(member - 4);
}

extern "C" uint8_t cro_address_FieldRo_0820d8[];

// File 0x0820b0, text +0x081f30.
extern "C" void field_ro_destroy_members_0820b0(uint8_t *object)
{
    uint8_t *base = object;
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_0820d8;
    cro_target_FieldRo_clear_050ee0(object + 16);
    uint8_t *member = static_cast<uint8_t *>(field_ro_before_release(base + 16));
    cro_target_FieldRo_release_000184(member - 16);
}

extern "C" uint8_t cro_address_FieldRo_082104[];

// File 0x0820dc, text +0x081f5c.
extern "C" uint8_t* field_ro_destroy_members_0820dc(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_082104;
    cro_target_FieldRo_clear_050ee0(object + 16);
    uint8_t *member = static_cast<uint8_t *>(field_ro_before_release(object + 16));
    return member - 16;
}

extern "C" uint8_t cro_address_FieldRo_082650[];

// File 0x082628, text +0x0824a8.
extern "C" void field_ro_destroy_members_082628(uint8_t *object)
{
    uint8_t *base = object;
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_082650;
    cro_target_FieldRo_clear_050ee0(object + 16);
    uint8_t *member = static_cast<uint8_t *>(field_ro_before_release(base + 16));
    cro_target_FieldRo_release_000184(member - 16);
}

extern "C" uint8_t cro_address_FieldRo_08267c[];

// File 0x082654, text +0x0824d4.
extern "C" uint8_t* field_ro_destroy_members_082654(uint8_t *object)
{
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_08267c;
    cro_target_FieldRo_clear_050ee0(object + 16);
    uint8_t *member = static_cast<uint8_t *>(field_ro_before_release(object + 16));
    return member - 16;
}
