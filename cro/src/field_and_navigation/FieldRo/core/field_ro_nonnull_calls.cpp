#ifdef NON_MATCHING
// Non-null calls. Only the live argument prefix is modeled. Values
// prepared conditionally by the caller are inputs at the call site.
// The continuation consumes the observed result or continues with
// no use of it. Its frame and jump are outside the placed ranges.
// Offsets identify the first placement for each target.

// File 0x007c18, text +0x007a98.
extern "C" void *cro_target_FieldRo_import_00047c(void *, unsigned);
extern "C" void field_ro_if_nonnull_00047c(void *object, unsigned word_1, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_import_00047c(object, word_1);
    resume(object);
}

// File 0x007c30, text +0x007ab0.
extern "C" void *cro_target_FieldRo_import_000484(void *);
extern "C" void field_ro_if_nonnull_000484(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_import_000484(object);
    resume(object);
}

// File 0x00e8ac, text +0x00e72c.
extern "C" void *cro_target_FieldRo_import_00090c(void *, unsigned);
extern "C" void field_ro_if_nonnull_00090c(void *object, unsigned word_1, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_import_00090c(object, word_1);
    resume(object);
}

// File 0x011380, text +0x011200.
extern "C" void *cro_target_FieldRo_import_000b84(void *);
extern "C" void field_ro_if_nonnull_000b84(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_import_000b84(object);
    resume(object);
}

// File 0x071bd8, text +0x071a58.
extern "C" void cro_target_FieldRo_import_000cf4(void *, unsigned);
extern "C" void field_ro_if_nonnull_000cf4(void *object, unsigned word_1, void (*resume)())
{
    if (object)
        cro_target_FieldRo_import_000cf4(object, word_1);
    resume();
}

// File 0x016d8c, text +0x016c0c.
extern "C" void cro_target_FieldRo_import_00100c(void *);
extern "C" void field_ro_if_nonnull_00100c(void *object, void (*resume)())
{
    if (object)
        cro_target_FieldRo_import_00100c(object);
    resume();
}

// File 0x07d6d8, text +0x07d558.
extern "C" void *cro_target_FieldRo_import_001094(void *);
extern "C" void field_ro_if_nonnull_001094(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_import_001094(object);
    resume(object);
}

// File 0x01738c, text +0x01720c.
extern "C" void *cro_target_FieldRo_import_0010a4(void *, unsigned);
extern "C" void field_ro_if_nonnull_0010a4(void *object, unsigned word_1, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_import_0010a4(object, word_1);
    resume(object);
}

// File 0x0184c4, text +0x018344.
extern "C" void *cro_target_FieldRo_import_001124(void *);
extern "C" void field_ro_if_nonnull_001124(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_import_001124(object);
    resume(object);
}

// File 0x025864, text +0x0256e4.
extern "C" void *cro_target_FieldRo_import_00155c(void *, unsigned);
extern "C" void field_ro_if_nonnull_00155c(void *object, unsigned word_1, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_import_00155c(object, word_1);
    resume(object);
}

// File 0x02f1b4, text +0x02f034.
extern "C" void cro_target_FieldRo_local_0016e4(void *, unsigned);
extern "C" void field_ro_if_nonnull_0016e4(void *object, unsigned word_1, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_0016e4(object, word_1);
    resume();
}

// File 0x037c74, text +0x037af4.
extern "C" void *cro_target_FieldRo_import_00185c(void *);
extern "C" void field_ro_if_nonnull_00185c(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_import_00185c(object);
    resume(object);
}

// File 0x03c3c0, text +0x03c240.
extern "C" void *cro_target_FieldRo_import_001884(void *, unsigned);
extern "C" void field_ro_if_nonnull_001884(void *object, unsigned word_1, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_import_001884(object, word_1);
    resume(object);
}

// File 0x042504, text +0x042384.
extern "C" void *cro_target_FieldRo_import_0019a4(void *, unsigned);
extern "C" void field_ro_if_nonnull_0019a4(void *object, unsigned word_1, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_import_0019a4(object, word_1);
    resume(object);
}

// File 0x050744, text +0x0505c4.
extern "C" void *cro_target_FieldRo_local_001b34(void *);
extern "C" void field_ro_if_nonnull_001b34(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_001b34(object);
    resume(object);
}

// File 0x0507f8, text +0x050678.
extern "C" void *cro_target_FieldRo_local_001b4c(void *);
extern "C" void field_ro_if_nonnull_001b4c(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_001b4c(object);
    resume(object);
}

// File 0x050828, text +0x0506a8.
extern "C" void *cro_target_FieldRo_local_001b54(void *);
extern "C" void field_ro_if_nonnull_001b54(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_001b54(object);
    resume(object);
}

// File 0x05c380, text +0x05c200.
extern "C" void *cro_target_FieldRo_import_001c64(void *);
extern "C" void field_ro_if_nonnull_001c64(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_import_001c64(object);
    resume(object);
}

// File 0x071e30, text +0x071cb0.
extern "C" void cro_target_FieldRo_import_001eac(void *, unsigned);
extern "C" void field_ro_if_nonnull_001eac(void *object, unsigned word_1, void (*resume)())
{
    if (object)
        cro_target_FieldRo_import_001eac(object, word_1);
    resume();
}

// File 0x07b7fc, text +0x07b67c.
extern "C" void *cro_target_FieldRo_import_002074(void *, unsigned);
extern "C" void field_ro_if_nonnull_002074(void *object, unsigned word_1, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_import_002074(object, word_1);
    resume(object);
}

// File 0x07bb50, text +0x07b9d0.
extern "C" void cro_target_FieldRo_import_00208c(void *);
extern "C" void field_ro_if_nonnull_00208c(void *object, void (*resume)())
{
    if (object)
        cro_target_FieldRo_import_00208c(object);
    resume();
}

// File 0x07c494, text +0x07c314.
extern "C" void *cro_target_FieldRo_import_00212c(void *);
extern "C" void field_ro_if_nonnull_00212c(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_import_00212c(object);
    resume(object);
}

// File 0x07d03c, text +0x07cebc.
extern "C" void *cro_target_FieldRo_import_002194(void *, unsigned);
extern "C" void field_ro_if_nonnull_002194(void *object, unsigned word_1, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_import_002194(object, word_1);
    resume(object);
}

// File 0x07d708, text +0x07d588.
extern "C" void *cro_target_FieldRo_import_0021e4(void *);
extern "C" void field_ro_if_nonnull_0021e4(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_import_0021e4(object);
    resume(object);
}

// File 0x083970, text +0x0837f0.
extern "C" void *cro_target_FieldRo_import_0022c4(void *, unsigned);
extern "C" void field_ro_if_nonnull_0022c4(void *object, unsigned word_1, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_import_0022c4(object, word_1);
    resume(object);
}

// File 0x06834c, text +0x0681cc.
extern "C" void *cro_target_FieldRo_local_002430(void *);
extern "C" void field_ro_if_nonnull_002430(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_002430(object);
    resume(object);
}

// File 0x083f98, text +0x083e18.
extern "C" void *cro_target_FieldRo_local_002470(void *);
extern "C" void field_ro_if_nonnull_002470(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_002470(object);
    resume(object);
}

// File 0x074b4c, text +0x0749cc.
extern "C" void *cro_target_FieldRo_local_002ddc(void *);
extern "C" void field_ro_if_nonnull_002ddc(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_002ddc(object);
    resume(object);
}

// File 0x07d4e8, text +0x07d368.
extern "C" void *cro_target_FieldRo_local_005bc8(void *);
extern "C" void field_ro_if_nonnull_005bc8(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_005bc8(object);
    resume(object);
}

// File 0x079d60, text +0x079be0.
extern "C" void cro_target_FieldRo_local_007eec(void *);
extern "C" void field_ro_if_nonnull_007eec(void *object, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_007eec(object);
    resume();
}

// File 0x07998c, text +0x07980c.
extern "C" void cro_target_FieldRo_local_0081bc(void *);
extern "C" void field_ro_if_nonnull_0081bc(void *object, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_0081bc(object);
    resume();
}

// File 0x07cf6c, text +0x07cdec.
extern "C" void *cro_target_FieldRo_local_0082b4(void *);
extern "C" void field_ro_if_nonnull_0082b4(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_0082b4(object);
    resume(object);
}

// File 0x006258, text +0x0060d8.
extern "C" void *cro_target_FieldRo_local_00895c(void *, unsigned);
extern "C" void field_ro_if_nonnull_00895c(void *object, unsigned word_1, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_00895c(object, word_1);
    resume(object);
}

// File 0x0062ac, text +0x00612c.
extern "C" void *cro_target_FieldRo_local_009178(void *, unsigned);
extern "C" void field_ro_if_nonnull_009178(void *object, unsigned word_1, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_009178(object, word_1);
    resume(object);
}

// File 0x006300, text +0x006180.
extern "C" void *cro_target_FieldRo_local_00a1f8(void *, unsigned);
extern "C" void field_ro_if_nonnull_00a1f8(void *object, unsigned word_1, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_00a1f8(object, word_1);
    resume(object);
}

// File 0x0798d4, text +0x079754.
extern "C" void cro_target_FieldRo_local_01763c(void *);
extern "C" void field_ro_if_nonnull_01763c(void *object, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_01763c(object);
    resume();
}

// File 0x07c85c, text +0x07c6dc.
extern "C" void *cro_target_FieldRo_local_01d728(void *);
extern "C" void field_ro_if_nonnull_01d728(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_01d728(object);
    resume(object);
}

// File 0x061b18, text +0x061998.
extern "C" void *cro_target_FieldRo_local_01da30(void *);
extern "C" void field_ro_if_nonnull_01da30(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_01da30(object);
    resume(object);
}

// File 0x01f648, text +0x01f4c8.
extern "C" void *cro_target_FieldRo_local_01df08(void *);
extern "C" void field_ro_if_nonnull_01df08(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_01df08(object);
    resume(object);
}

// File 0x021b88, text +0x021a08.
extern "C" void cro_target_FieldRo_local_01ef3c(void *);
extern "C" void field_ro_if_nonnull_01ef3c(void *object, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_01ef3c(object);
    resume();
}

// File 0x0799c4, text +0x079844.
extern "C" void cro_target_FieldRo_local_01f13c(void *, unsigned);
extern "C" void field_ro_if_nonnull_01f13c(void *object, unsigned word_1, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_01f13c(object, word_1);
    resume();
}

// File 0x0791b0, text +0x079030.
extern "C" void cro_target_FieldRo_local_01f6b0(void *);
extern "C" void field_ro_if_nonnull_01f6b0(void *object, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_01f6b0(object);
    resume();
}

// File 0x07c618, text +0x07c498.
extern "C" void *cro_target_FieldRo_local_023960(void *);
extern "C" void field_ro_if_nonnull_023960(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_023960(object);
    resume(object);
}

// File 0x020080, text +0x01ff00.
extern "C" void *cro_target_FieldRo_local_02ac40(void *);
extern "C" void field_ro_if_nonnull_02ac40(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_02ac40(object);
    resume(object);
}

// File 0x07d6b8, text +0x07d538.
extern "C" void *cro_target_FieldRo_local_02f2e4(void *);
extern "C" void field_ro_if_nonnull_02f2e4(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_02f2e4(object);
    resume(object);
}

// File 0x0282a4, text +0x028124.
extern "C" void *cro_target_FieldRo_local_030f44(void *);
extern "C" void field_ro_if_nonnull_030f44(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_030f44(object);
    resume(object);
}

// File 0x036600, text +0x036480.
extern "C" void cro_target_FieldRo_local_0331b0(void *, unsigned);
extern "C" void field_ro_if_nonnull_0331b0(void *object, unsigned word_1, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_0331b0(object, word_1);
    resume();
}

// File 0x07ab14, text +0x07a994.
extern "C" void *cro_target_FieldRo_local_035508(void *);
extern "C" void field_ro_if_nonnull_035508(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_035508(object);
    resume(object);
}

// File 0x072a70, text +0x0728f0.
extern "C" void *cro_target_FieldRo_local_035a40(void *);
extern "C" void field_ro_if_nonnull_035a40(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_035a40(object);
    resume(object);
}

// File 0x07abd8, text +0x07aa58.
extern "C" void *cro_target_FieldRo_local_036358(void *);
extern "C" void field_ro_if_nonnull_036358(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_036358(object);
    resume(object);
}

// File 0x03535c, text +0x0351dc.
extern "C" void *cro_target_FieldRo_local_0367cc(void *);
extern "C" void field_ro_if_nonnull_0367cc(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_0367cc(object);
    resume(object);
}

// File 0x035338, text +0x0351b8.
extern "C" void *cro_target_FieldRo_local_0369a4(void *);
extern "C" void field_ro_if_nonnull_0369a4(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_0369a4(object);
    resume(object);
}

// File 0x035224, text +0x0350a4.
extern "C" void *cro_target_FieldRo_local_037610(void *, unsigned);
extern "C" void field_ro_if_nonnull_037610(void *object, unsigned word_1, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_037610(object, word_1);
    resume(object);
}

// File 0x0352fc, text +0x03517c.
extern "C" void *cro_target_FieldRo_local_03798c(void *, unsigned);
extern "C" void field_ro_if_nonnull_03798c(void *object, unsigned word_1, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_03798c(object, word_1);
    resume(object);
}

// File 0x035298, text +0x035118.
extern "C" void *cro_target_FieldRo_local_037ad8(void *, unsigned);
extern "C" void field_ro_if_nonnull_037ad8(void *object, unsigned word_1, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_037ad8(object, word_1);
    resume(object);
}

// File 0x033c78, text +0x033af8.
extern "C" void *cro_target_FieldRo_local_038424(void *, unsigned);
extern "C" void field_ro_if_nonnull_038424(void *object, unsigned word_1, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_038424(object, word_1);
    resume(object);
}

// File 0x033cb4, text +0x033b34.
extern "C" void *cro_target_FieldRo_local_038aac(void *, unsigned);
extern "C" void field_ro_if_nonnull_038aac(void *object, unsigned word_1, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_038aac(object, word_1);
    resume(object);
}

// File 0x07b984, text +0x07b804.
extern "C" void *cro_target_FieldRo_local_03e2b8(void *);
extern "C" void field_ro_if_nonnull_03e2b8(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_03e2b8(object);
    resume(object);
}

// File 0x08d90c, text +0x08d78c.
extern "C" void cro_target_FieldRo_local_04085c(void *);
extern "C" void field_ro_if_nonnull_04085c(void *object, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_04085c(object);
    resume();
}

// File 0x08d8e0, text +0x08d760.
extern "C" void cro_target_FieldRo_local_040a64(void *);
extern "C" void field_ro_if_nonnull_040a64(void *object, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_040a64(object);
    resume();
}

// File 0x02c024, text +0x02bea4.
extern "C" void cro_target_FieldRo_local_04bd74(void *);
extern "C" void field_ro_if_nonnull_04bd74(void *object, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_04bd74(object);
    resume();
}

// File 0x07c7c4, text +0x07c644.
extern "C" void *cro_target_FieldRo_local_04bfe4(void *);
extern "C" void field_ro_if_nonnull_04bfe4(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_04bfe4(object);
    resume(object);
}

// File 0x08d97c, text +0x08d7fc.
extern "C" void cro_target_FieldRo_local_04c9d8(void *);
extern "C" void field_ro_if_nonnull_04c9d8(void *object, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_04c9d8(object);
    resume();
}

// File 0x08d954, text +0x08d7d4.
extern "C" void cro_target_FieldRo_local_04ca18(void *);
extern "C" void field_ro_if_nonnull_04ca18(void *object, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_04ca18(object);
    resume();
}

// File 0x08da84, text +0x08d904.
extern "C" void cro_target_FieldRo_local_04ca58(void *, unsigned);
extern "C" void field_ro_if_nonnull_04ca58(void *object, unsigned word_1, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_04ca58(object, word_1);
    resume();
}

// File 0x08b820, text +0x08b6a0.
extern "C" void cro_target_FieldRo_local_04d3a0(void *);
extern "C" void field_ro_if_nonnull_04d3a0(void *object, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_04d3a0(object);
    resume();
}

// File 0x08b7c0, text +0x08b640.
extern "C" void cro_target_FieldRo_local_04d3e0(void *);
extern "C" void field_ro_if_nonnull_04d3e0(void *object, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_04d3e0(object);
    resume();
}

// File 0x08b93c, text +0x08b7bc.
extern "C" void cro_target_FieldRo_local_04d48c(void *, unsigned);
extern "C" void field_ro_if_nonnull_04d48c(void *object, unsigned word_1, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_04d48c(object, word_1);
    resume();
}

// File 0x08b160, text +0x08afe0.
extern "C" void cro_target_FieldRo_local_04d4bc(void *);
extern "C" void field_ro_if_nonnull_04d4bc(void *object, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_04d4bc(object);
    resume();
}

// File 0x08c428, text +0x08c2a8.
extern "C" void cro_target_FieldRo_local_04d50c(void *);
extern "C" void field_ro_if_nonnull_04d50c(void *object, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_04d50c(object);
    resume();
}

// File 0x07edc0, text +0x07ec40.
extern "C" void cro_target_FieldRo_local_051258(void *, unsigned);
extern "C" void field_ro_if_nonnull_051258(void *object, unsigned word_1, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_051258(object, word_1);
    resume();
}

// File 0x07ecd0, text +0x07eb50.
extern "C" void cro_target_FieldRo_local_05135c(void *, unsigned);
extern "C" void field_ro_if_nonnull_05135c(void *object, unsigned word_1, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_05135c(object, word_1);
    resume();
}

// File 0x07ec24, text +0x07eaa4.
extern "C" void cro_target_FieldRo_local_0513e8(void *, unsigned);
extern "C" void field_ro_if_nonnull_0513e8(void *object, unsigned word_1, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_0513e8(object, word_1);
    resume();
}

// File 0x051530, text +0x0513b0.
extern "C" void cro_target_FieldRo_local_051540(void *, unsigned, unsigned);
extern "C" void field_ro_if_nonnull_051540(void *object, unsigned word_1, unsigned word_2, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_051540(object, word_1, word_2);
    resume();
}

// File 0x055350, text +0x0551d0.
extern "C" void cro_target_FieldRo_local_054b8c(void *, unsigned);
extern "C" void field_ro_if_nonnull_054b8c(void *object, unsigned word_1, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_054b8c(object, word_1);
    resume();
}

// File 0x01d6a0, text +0x01d520.
extern "C" void cro_target_FieldRo_local_0567b8(void *, unsigned);
extern "C" void field_ro_if_nonnull_0567b8(void *object, unsigned word_1, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_0567b8(object, word_1);
    resume();
}

// File 0x035130, text +0x034fb0.
extern "C" void *cro_target_FieldRo_local_05c3c4(void *);
extern "C" void field_ro_if_nonnull_05c3c4(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_05c3c4(object);
    resume(object);
}

// File 0x01f5f8, text +0x01f478.
extern "C" void *cro_target_FieldRo_local_0663b4(void *);
extern "C" void field_ro_if_nonnull_0663b4(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_0663b4(object);
    resume(object);
}

// File 0x01c28c, text +0x01c10c.
extern "C" void *cro_target_FieldRo_local_067d5c(void *);
extern "C" void field_ro_if_nonnull_067d5c(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_067d5c(object);
    resume(object);
}

// File 0x02f5ac, text +0x02f42c.
extern "C" void *cro_target_FieldRo_local_06d18c(void *, unsigned);
extern "C" void field_ro_if_nonnull_06d18c(void *object, unsigned word_1, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_06d18c(object, word_1);
    resume(object);
}

// File 0x014a6c, text +0x0148ec.
extern "C" void cro_target_FieldRo_local_06fe6c(void *, unsigned);
extern "C" void field_ro_if_nonnull_06fe6c(void *object, unsigned word_1, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_06fe6c(object, word_1);
    resume();
}

// File 0x0559f0, text +0x055870.
extern "C" void cro_target_FieldRo_local_06fe9c(void *, unsigned);
extern "C" void field_ro_if_nonnull_06fe9c(void *object, unsigned word_1, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_06fe9c(object, word_1);
    resume();
}

// File 0x03bf5c, text +0x03bddc.
extern "C" void cro_target_FieldRo_local_070680(void *, unsigned);
extern "C" void field_ro_if_nonnull_070680(void *object, unsigned word_1, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_070680(object, word_1);
    resume();
}

// File 0x002c88, text +0x002b08.
extern "C" void *cro_target_FieldRo_local_070c88(void *);
extern "C" void field_ro_if_nonnull_070c88(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_070c88(object);
    resume(object);
}

// File 0x07c63c, text +0x07c4bc.
extern "C" void *cro_target_FieldRo_local_070fe8(void *);
extern "C" void field_ro_if_nonnull_070fe8(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_070fe8(object);
    resume(object);
}

// File 0x0693b8, text +0x069238.
extern "C" void cro_target_FieldRo_local_0720ac(void *, unsigned);
extern "C" void field_ro_if_nonnull_0720ac(void *object, unsigned word_1, void (*resume)())
{
    if (object)
        cro_target_FieldRo_local_0720ac(object, word_1);
    resume();
}

// File 0x074ce8, text +0x074b68.
extern "C" void *cro_target_FieldRo_local_072fe0(void *);
extern "C" void field_ro_if_nonnull_072fe0(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_072fe0(object);
    resume(object);
}

// File 0x074b0c, text +0x07498c.
extern "C" void *cro_target_FieldRo_local_074888(void *);
extern "C" void field_ro_if_nonnull_074888(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_074888(object);
    resume(object);
}

// File 0x07afb8, text +0x07ae38.
extern "C" void *cro_target_FieldRo_local_075b80(void *);
extern "C" void field_ro_if_nonnull_075b80(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_075b80(object);
    resume(object);
}

// File 0x074e44, text +0x074cc4.
extern "C" void *cro_target_FieldRo_local_0766a4(void *);
extern "C" void field_ro_if_nonnull_0766a4(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_0766a4(object);
    resume(object);
}

// File 0x0772d0, text +0x077150.
extern "C" void *cro_target_FieldRo_local_077c50(void *, unsigned);
extern "C" void field_ro_if_nonnull_077c50(void *object, unsigned word_1, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_077c50(object, word_1);
    resume(object);
}

// File 0x077310, text +0x077190.
extern "C" void *cro_target_FieldRo_local_0786ec(void *, unsigned);
extern "C" void field_ro_if_nonnull_0786ec(void *object, unsigned word_1, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_0786ec(object, word_1);
    resume(object);
}

// File 0x077350, text +0x0771d0.
extern "C" void *cro_target_FieldRo_local_078cac(void *, unsigned);
extern "C" void field_ro_if_nonnull_078cac(void *object, unsigned word_1, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_078cac(object, word_1);
    resume(object);
}

// File 0x07d000, text +0x07ce80.
extern "C" void *cro_target_FieldRo_local_078e34(void *);
extern "C" void field_ro_if_nonnull_078e34(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_078e34(object);
    resume(object);
}

// File 0x07e680, text +0x07e500.
extern "C" void *cro_target_FieldRo_local_07e714(void *);
extern "C" void field_ro_if_nonnull_07e714(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_07e714(object);
    resume(object);
}

// File 0x0682b4, text +0x068134.
extern "C" void *cro_target_FieldRo_local_083e14(void *);
extern "C" void field_ro_if_nonnull_083e14(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_083e14(object);
    resume(object);
}

// File 0x084098, text +0x083f18.
extern "C" void *cro_target_FieldRo_local_083e78(void *);
extern "C" void field_ro_if_nonnull_083e78(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_083e78(object);
    resume(object);
}

// File 0x083f18, text +0x083d98.
extern "C" void *cro_target_FieldRo_local_084190(void *);
extern "C" void field_ro_if_nonnull_084190(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_084190(object);
    resume(object);
}

// File 0x022908, text +0x022788.
extern "C" void *cro_target_FieldRo_local_08e6e0(void *);
extern "C" void field_ro_if_nonnull_08e6e0(void *object, void (*resume)(void *))
{
    if (object)
        object = cro_target_FieldRo_local_08e6e0(object);
    resume(object);
}
#endif
