#ifdef NON_MATCHING
// Place only the call to the original target. The caller supplies the
// live arguments and the continuation consumes any observed result.
// The continuation and this wrapper's own frame stay outside the image.
// Offsets name the first call site. Each use has a separate relocation.
// Argument classes use the module's named imports and caller dataflow.
// An unsigned word carries an unclassified scalar, pointer or enum.
// A void result means that no return value is needed in this context.

// File 0x06da68, text +0x06d8e8.
extern "C" unsigned cro_target_FieldRo_import_001e64(void *, unsigned);
extern "C" void field_ro_invoke_import_001e64(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001e64(arg_0, arg_1));
}

// File 0x06da80, text +0x06d900.
extern "C" float cro_target_FieldRo_import_001e6c(void *, unsigned);
extern "C" void field_ro_invoke_import_001e6c(void *arg_0, unsigned arg_1, void (*resume)(float))
{
    resume(cro_target_FieldRo_import_001e6c(arg_0, arg_1));
}

// File 0x06da90, text +0x06d910.
extern "C" float cro_target_FieldRo_import_001e74(void *, unsigned);
extern "C" void field_ro_invoke_import_001e74(void *arg_0, unsigned arg_1, void (*resume)(float))
{
    resume(cro_target_FieldRo_import_001e74(arg_0, arg_1));
}

// File 0x07ad60, text +0x07abe0.
extern "C" unsigned cro_target_FieldRo_import_001e84(void *);
extern "C" void field_ro_invoke_import_001e84(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001e84(arg_0));
}

// File 0x06fd44, text +0x06fbc4.
extern "C" void cro_target_FieldRo_import_001e9c(void *, void *, void *, void *);
extern "C" void field_ro_invoke_import_001e9c(void *arg_0, void *arg_1, void *arg_2, void *arg_3, void (*resume)())
{
    cro_target_FieldRo_import_001e9c(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x072820, text +0x0726a0.
extern "C" unsigned cro_target_FieldRo_import_001eb4(void *);
extern "C" void field_ro_invoke_import_001eb4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001eb4(arg_0));
}

// File 0x07282c, text +0x0726ac.
extern "C" unsigned cro_target_FieldRo_import_001ebc(void *, void *, unsigned);
extern "C" void field_ro_invoke_import_001ebc(void *arg_0, void *arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001ebc(arg_0, arg_1, arg_2));
}

// File 0x0728cc, text +0x07274c.
extern "C" void cro_target_FieldRo_import_001ec4(void *, void *, unsigned);
extern "C" void field_ro_invoke_import_001ec4(void *arg_0, void *arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_001ec4(arg_0, arg_1, arg_2);
    resume();
}

// File 0x073420, text +0x0732a0.
extern "C" unsigned cro_target_FieldRo_import_001ecc(void *, void *, unsigned, unsigned);
extern "C" void field_ro_invoke_import_001ecc(void *arg_0, void *arg_1, unsigned arg_2, unsigned arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001ecc(arg_0, arg_1, arg_2, arg_3));
}

// File 0x0737dc, text +0x07365c.
extern "C" unsigned cro_target_FieldRo_import_001ed4(void *);
extern "C" void field_ro_invoke_import_001ed4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001ed4(arg_0));
}

// File 0x073834, text +0x0736b4.
extern "C" void cro_target_FieldRo_import_001edc(void *);
extern "C" void field_ro_invoke_import_001edc(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001edc(arg_0);
    resume();
}

// File 0x073914, text +0x073794.
extern "C" void cro_target_FieldRo_import_001ee4(void *, void *, void *);
extern "C" void field_ro_invoke_import_001ee4(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_001ee4(arg_0, arg_1, arg_2);
    resume();
}

// File 0x0739bc, text +0x07383c.
extern "C" void cro_target_FieldRo_import_001eec(void *);
extern "C" void field_ro_invoke_import_001eec(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001eec(arg_0);
    resume();
}

// File 0x0739d4, text +0x073854.
extern "C" void cro_target_FieldRo_import_001ef4(void *, void *);
extern "C" void field_ro_invoke_import_001ef4(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001ef4(arg_0, arg_1);
    resume();
}

// File 0x073a84, text +0x073904.
extern "C" void cro_target_FieldRo_import_001efc(void *);
extern "C" void field_ro_invoke_import_001efc(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001efc(arg_0);
    resume();
}

// File 0x073ab0, text +0x073930.
extern "C" void cro_target_FieldRo_import_001f04(void *, void *);
extern "C" void field_ro_invoke_import_001f04(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001f04(arg_0, arg_1);
    resume();
}

// File 0x073f40, text +0x073dc0.
extern "C" unsigned cro_target_FieldRo_import_001f0c(void *, void *, void *);
extern "C" void field_ro_invoke_import_001f0c(void *arg_0, void *arg_1, void *arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001f0c(arg_0, arg_1, arg_2));
}

// File 0x0740dc, text +0x073f5c.
extern "C" unsigned cro_target_FieldRo_import_001f1c(void *, unsigned);
extern "C" void field_ro_invoke_import_001f1c(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001f1c(arg_0, arg_1));
}

// File 0x0749d8, text +0x074858.
extern "C" unsigned cro_target_FieldRo_import_001f34(void *, int);
extern "C" void field_ro_invoke_import_001f34(void *arg_0, int arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001f34(arg_0, arg_1));
}

// File 0x07670c, text +0x07658c.
extern "C" void cro_target_FieldRo_import_001f3c(unsigned, unsigned);
extern "C" void field_ro_invoke_import_001f3c(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001f3c(arg_0, arg_1);
    resume();
}

// File 0x076e78, text +0x076cf8.
extern "C" unsigned cro_target_FieldRo_import_001f4c(void *);
extern "C" void field_ro_invoke_import_001f4c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001f4c(arg_0));
}

// File 0x0771d4, text +0x077054.
extern "C" void cro_target_FieldRo_import_001f64(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_import_001f64(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_001f64(arg_0, arg_1, arg_2);
    resume();
}

// File 0x079090, text +0x078f10.
extern "C" void cro_target_FieldRo_import_001f7c(void *);
extern "C" void field_ro_invoke_import_001f7c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001f7c(arg_0);
    resume();
}

// File 0x079098, text +0x078f18.
extern "C" void cro_target_FieldRo_import_001f84(void *);
extern "C" void field_ro_invoke_import_001f84(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001f84(arg_0);
    resume();
}

// File 0x0790c8, text +0x078f48.
extern "C" void cro_target_FieldRo_import_001f8c(void *, void *, unsigned, unsigned short);
extern "C" void field_ro_invoke_import_001f8c(void *arg_0, void *arg_1, unsigned arg_2, unsigned short arg_3, void (*resume)())
{
    cro_target_FieldRo_import_001f8c(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x07911c, text +0x078f9c.
extern "C" unsigned cro_target_FieldRo_import_001f9c(void *, void *, int);
extern "C" void field_ro_invoke_import_001f9c(void *arg_0, void *arg_1, int arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001f9c(arg_0, arg_1, arg_2));
}

// File 0x079280, text +0x079100.
extern "C" void cro_target_FieldRo_import_001fac(void *);
extern "C" void field_ro_invoke_import_001fac(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001fac(arg_0);
    resume();
}

// File 0x0792a4, text +0x079124.
extern "C" void cro_target_FieldRo_import_001fb4(void *, int);
extern "C" void field_ro_invoke_import_001fb4(void *arg_0, int arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001fb4(arg_0, arg_1);
    resume();
}

// File 0x0792b8, text +0x079138.
extern "C" void cro_target_FieldRo_import_001fbc(void *, void *, int);
extern "C" void field_ro_invoke_import_001fbc(void *arg_0, void *arg_1, int arg_2, void (*resume)())
{
    cro_target_FieldRo_import_001fbc(arg_0, arg_1, arg_2);
    resume();
}

// File 0x07935c, text +0x0791dc.
extern "C" void cro_target_FieldRo_import_001fcc(void *);
extern "C" void field_ro_invoke_import_001fcc(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001fcc(arg_0);
    resume();
}

// File 0x079478, text +0x0792f8.
extern "C" unsigned cro_target_FieldRo_import_001fd4(void *);
extern "C" void field_ro_invoke_import_001fd4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001fd4(arg_0));
}

// File 0x079608, text +0x079488.
extern "C" unsigned cro_target_FieldRo_import_001fdc(void *);
extern "C" void field_ro_invoke_import_001fdc(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001fdc(arg_0));
}

// File 0x079684, text +0x079504.
extern "C" void cro_target_FieldRo_import_001fe4(void *, unsigned, void *);
extern "C" void field_ro_invoke_import_001fe4(void *arg_0, unsigned arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_001fe4(arg_0, arg_1, arg_2);
    resume();
}

// File 0x0796d8, text +0x079558.
extern "C" void cro_target_FieldRo_import_001fec(void *, int);
extern "C" void field_ro_invoke_import_001fec(void *arg_0, int arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001fec(arg_0, arg_1);
    resume();
}

// File 0x079b04, text +0x079984.
extern "C" void cro_target_FieldRo_import_001ff4(void *, void *, void *);
extern "C" void field_ro_invoke_import_001ff4(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_001ff4(arg_0, arg_1, arg_2);
    resume();
}

// File 0x079d10, text +0x079b90.
extern "C" void cro_target_FieldRo_import_001ffc(void *);
extern "C" void field_ro_invoke_import_001ffc(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001ffc(arg_0);
    resume();
}

// File 0x079d6c, text +0x079bec.
extern "C" void cro_target_FieldRo_import_00200c(void *);
extern "C" void field_ro_invoke_import_00200c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00200c(arg_0);
    resume();
}

// File 0x079d84, text +0x079c04.
extern "C" void cro_target_FieldRo_import_002014(void *, unsigned char, float, bool, bool);
extern "C" void field_ro_invoke_import_002014(void *arg_0, unsigned char arg_1, float arg_2, bool arg_3, bool arg_4, void (*resume)())
{
    cro_target_FieldRo_import_002014(arg_0, arg_1, arg_2, arg_3, arg_4);
    resume();
}

// File 0x079d9c, text +0x079c1c.
extern "C" void cro_target_FieldRo_import_00201c(void *);
extern "C" void field_ro_invoke_import_00201c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00201c(arg_0);
    resume();
}

// File 0x079df4, text +0x079c74.
extern "C" void cro_target_FieldRo_import_00202c(void *);
extern "C" void field_ro_invoke_import_00202c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00202c(arg_0);
    resume();
}

// File 0x07aec4, text +0x07ad44.
extern "C" unsigned cro_target_FieldRo_import_00203c(unsigned short);
extern "C" void field_ro_invoke_import_00203c(unsigned short arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00203c(arg_0));
}

// File 0x07b2f0, text +0x07b170.
extern "C" unsigned cro_target_FieldRo_import_00204c(void *);
extern "C" void field_ro_invoke_import_00204c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00204c(arg_0));
}

// File 0x07b364, text +0x07b1e4.
extern "C" void cro_target_FieldRo_import_002054(void *, unsigned, void *);
extern "C" void field_ro_invoke_import_002054(void *arg_0, unsigned arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_002054(arg_0, arg_1, arg_2);
    resume();
}

// File 0x07ba48, text +0x07b8c8.
extern "C" unsigned cro_target_FieldRo_import_00207c(void *);
extern "C" void field_ro_invoke_import_00207c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00207c(arg_0));
}

// File 0x07ba88, text +0x07b908.
extern "C" unsigned cro_target_FieldRo_import_002084(void *, void *, void *);
extern "C" void field_ro_invoke_import_002084(void *arg_0, void *arg_1, void *arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_002084(arg_0, arg_1, arg_2));
}

// File 0x07bbb0, text +0x07ba30.
extern "C" unsigned cro_target_FieldRo_import_002094(void *);
extern "C" void field_ro_invoke_import_002094(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_002094(arg_0));
}

// File 0x07bbe8, text +0x07ba68.
extern "C" void cro_target_FieldRo_import_00209c(void *);
extern "C" void field_ro_invoke_import_00209c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00209c(arg_0);
    resume();
}

// File 0x07bcd4, text +0x07bb54.
extern "C" void cro_target_FieldRo_import_0020a4(void *);
extern "C" void field_ro_invoke_import_0020a4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0020a4(arg_0);
    resume();
}

// File 0x07bed4, text +0x07bd54.
extern "C" void cro_target_FieldRo_import_0020ac(void *);
extern "C" void field_ro_invoke_import_0020ac(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0020ac(arg_0);
    resume();
}

// File 0x07beec, text +0x07bd6c.
extern "C" void cro_target_FieldRo_import_0020b4(void *);
extern "C" void field_ro_invoke_import_0020b4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0020b4(arg_0);
    resume();
}

// File 0x07bf04, text +0x07bd84.
extern "C" void cro_target_FieldRo_import_0020bc(void *);
extern "C" void field_ro_invoke_import_0020bc(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0020bc(arg_0);
    resume();
}

// File 0x07bf10, text +0x07bd90.
extern "C" void cro_target_FieldRo_import_0020c4(void *);
extern "C" void field_ro_invoke_import_0020c4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0020c4(arg_0);
    resume();
}

// File 0x07c0f0, text +0x07bf70.
extern "C" unsigned cro_target_FieldRo_import_0020cc(void *);
extern "C" void field_ro_invoke_import_0020cc(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0020cc(arg_0));
}

// File 0x07c108, text +0x07bf88.
extern "C" void cro_target_FieldRo_import_0020d4(void *, void *);
extern "C" void field_ro_invoke_import_0020d4(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0020d4(arg_0, arg_1);
    resume();
}

// File 0x07c114, text +0x07bf94.
extern "C" void cro_target_FieldRo_import_0020dc(void *, void *);
extern "C" void field_ro_invoke_import_0020dc(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0020dc(arg_0, arg_1);
    resume();
}

// File 0x07c130, text +0x07bfb0.
extern "C" void cro_target_FieldRo_import_0020e4(void *, void *, void *);
extern "C" void field_ro_invoke_import_0020e4(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0020e4(arg_0, arg_1, arg_2);
    resume();
}

// File 0x07c158, text +0x07bfd8.
extern "C" void cro_target_FieldRo_import_0020ec(void *);
extern "C" void field_ro_invoke_import_0020ec(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0020ec(arg_0);
    resume();
}

// File 0x07c164, text +0x07bfe4.
extern "C" unsigned cro_target_FieldRo_import_0020f4(void *);
extern "C" void field_ro_invoke_import_0020f4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0020f4(arg_0));
}

// File 0x07c1c0, text +0x07c040.
extern "C" void cro_target_FieldRo_import_0020fc(void *, void *, unsigned, void *);
extern "C" void field_ro_invoke_import_0020fc(void *arg_0, void *arg_1, unsigned arg_2, void *arg_3, void (*resume)())
{
    cro_target_FieldRo_import_0020fc(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x07c20c, text +0x07c08c.
extern "C" void cro_target_FieldRo_import_002104(void *, void *, unsigned, void *);
extern "C" void field_ro_invoke_import_002104(void *arg_0, void *arg_1, unsigned arg_2, void *arg_3, void (*resume)())
{
    cro_target_FieldRo_import_002104(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x07c314, text +0x07c194.
extern "C" unsigned cro_target_FieldRo_import_002114(void *);
extern "C" void field_ro_invoke_import_002114(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_002114(arg_0));
}

// File 0x07c4a0, text +0x07c320.
extern "C" void cro_target_FieldRo_import_002134(void *, void *);
extern "C" void field_ro_invoke_import_002134(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_002134(arg_0, arg_1);
    resume();
}

// File 0x07c77c, text +0x07c5fc.
extern "C" unsigned cro_target_FieldRo_import_00213c(void *);
extern "C" void field_ro_invoke_import_00213c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00213c(arg_0));
}

// File 0x07c7a0, text +0x07c620.
extern "C" void cro_target_FieldRo_import_002144(void *, void *, void *);
extern "C" void field_ro_invoke_import_002144(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_002144(arg_0, arg_1, arg_2);
    resume();
}

// File 0x07c91c, text +0x07c79c.
extern "C" void cro_target_FieldRo_import_00214c(void *, unsigned);
extern "C" void field_ro_invoke_import_00214c(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00214c(arg_0, arg_1);
    resume();
}

// File 0x07ca3c, text +0x07c8bc.
extern "C" unsigned cro_target_FieldRo_import_002154(void *);
extern "C" void field_ro_invoke_import_002154(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_002154(arg_0));
}

// File 0x07cbac, text +0x07ca2c.
extern "C" void cro_target_FieldRo_import_00215c(void *);
extern "C" void field_ro_invoke_import_00215c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00215c(arg_0);
    resume();
}

// File 0x07cbc4, text +0x07ca44.
extern "C" void cro_target_FieldRo_import_002164(void *, void *);
extern "C" void field_ro_invoke_import_002164(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_002164(arg_0, arg_1);
    resume();
}

// File 0x07cbd0, text +0x07ca50.
extern "C" unsigned cro_target_FieldRo_import_00216c(void *);
extern "C" void field_ro_invoke_import_00216c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00216c(arg_0));
}

// File 0x07cbe8, text +0x07ca68.
extern "C" unsigned cro_target_FieldRo_import_002174(void *, unsigned);
extern "C" void field_ro_invoke_import_002174(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_002174(arg_0, arg_1));
}

// File 0x07cbf8, text +0x07ca78.
extern "C" unsigned cro_target_FieldRo_import_00217c(void *, unsigned);
extern "C" void field_ro_invoke_import_00217c(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00217c(arg_0, arg_1));
}

// File 0x07cc08, text +0x07ca88.
extern "C" void cro_target_FieldRo_import_002184(void *, unsigned, void *);
extern "C" void field_ro_invoke_import_002184(void *arg_0, unsigned arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_002184(arg_0, arg_1, arg_2);
    resume();
}

// File 0x07ccb0, text +0x07cb30.
extern "C" void cro_target_FieldRo_import_00218c(void *);
extern "C" void field_ro_invoke_import_00218c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00218c(arg_0);
    resume();
}

// File 0x07d334, text +0x07d1b4.
extern "C" unsigned cro_target_FieldRo_import_00219c(void *);
extern "C" void field_ro_invoke_import_00219c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00219c(arg_0));
}

// File 0x07d3a4, text +0x07d224.
extern "C" void cro_target_FieldRo_import_0021a4(void *);
extern "C" void field_ro_invoke_import_0021a4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0021a4(arg_0);
    resume();
}

// File 0x07d454, text +0x07d2d4.
extern "C" void cro_target_FieldRo_import_0021ac(void *, void *, bool, unsigned);
extern "C" void field_ro_invoke_import_0021ac(void *arg_0, void *arg_1, bool arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_import_0021ac(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x07d460, text +0x07d2e0.
extern "C" void cro_target_FieldRo_import_0021b4(void *, unsigned);
extern "C" void field_ro_invoke_import_0021b4(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0021b4(arg_0, arg_1);
    resume();
}

// File 0x07d490, text +0x07d310.
extern "C" unsigned cro_target_FieldRo_import_0021c4(void *);
extern "C" void field_ro_invoke_import_0021c4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0021c4(arg_0));
}

// File 0x07d4a8, text +0x07d328.
extern "C" void cro_target_FieldRo_import_0021cc(void *, bool);
extern "C" void field_ro_invoke_import_0021cc(void *arg_0, bool arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0021cc(arg_0, arg_1);
    resume();
}

// File 0x07d4b0, text +0x07d330.
extern "C" unsigned cro_target_FieldRo_import_0021d4(void *);
extern "C" void field_ro_invoke_import_0021d4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0021d4(arg_0));
}

// File 0x07d5f4, text +0x07d474.
extern "C" unsigned cro_target_FieldRo_import_0021dc(void *);
extern "C" void field_ro_invoke_import_0021dc(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0021dc(arg_0));
}

// File 0x07da7c, text +0x07d8fc.
extern "C" void cro_target_FieldRo_import_00221c(void *, void *);
extern "C" void field_ro_invoke_import_00221c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00221c(arg_0, arg_1);
    resume();
}

// File 0x07da90, text +0x07d910.
extern "C" unsigned cro_target_FieldRo_import_002224(void *);
extern "C" void field_ro_invoke_import_002224(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_002224(arg_0));
}

// File 0x07ddd0, text +0x07dc50.
extern "C" void cro_target_FieldRo_import_002244(void *, unsigned, void *);
extern "C" void field_ro_invoke_import_002244(void *arg_0, unsigned arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_002244(arg_0, arg_1, arg_2);
    resume();
}

// File 0x07ddf8, text +0x07dc78.
extern "C" void cro_target_FieldRo_import_00224c(void *);
extern "C" void field_ro_invoke_import_00224c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00224c(arg_0);
    resume();
}

// File 0x083ba0, text +0x083a20.
extern "C" unsigned cro_target_FieldRo_import_00225c(void *);
extern "C" void field_ro_invoke_import_00225c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00225c(arg_0));
}

// File 0x07e6b8, text +0x07e538.
extern "C" void cro_target_FieldRo_import_00226c(void *);
extern "C" void field_ro_invoke_import_00226c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00226c(arg_0);
    resume();
}

// File 0x07eae0, text +0x07e960.
extern "C" unsigned cro_target_FieldRo_import_00227c(void *, void *);
extern "C" void field_ro_invoke_import_00227c(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00227c(arg_0, arg_1));
}

// File 0x07eb30, text +0x07e9b0.
extern "C" void cro_target_FieldRo_import_002284(void *, void *, void *);
extern "C" void field_ro_invoke_import_002284(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_002284(arg_0, arg_1, arg_2);
    resume();
}

// File 0x07f1a0, text +0x07f020.
extern "C" void cro_target_FieldRo_import_00229c(void *, int);
extern "C" void field_ro_invoke_import_00229c(void *arg_0, int arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00229c(arg_0, arg_1);
    resume();
}

// File 0x07f818, text +0x07f698.
extern "C" unsigned cro_target_FieldRo_import_0022a4(void *, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_import_0022a4(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0022a4(arg_0, arg_1, arg_2, arg_3));
}

// File 0x08343c, text +0x0832bc.
extern "C" void cro_target_FieldRo_import_0022ac(void *, unsigned);
extern "C" void field_ro_invoke_import_0022ac(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0022ac(arg_0, arg_1);
    resume();
}

// File 0x083510, text +0x083390.
extern "C" unsigned cro_target_FieldRo_import_0022b4(void *, void *);
extern "C" void field_ro_invoke_import_0022b4(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0022b4(arg_0, arg_1));
}

// File 0x086cf8, text +0x086b78.
extern "C" void cro_target_FieldRo_import_0022fc(void *, void *, void *, void *);
extern "C" void field_ro_invoke_import_0022fc(void *arg_0, void *arg_1, void *arg_2, void *arg_3, void (*resume)())
{
    cro_target_FieldRo_import_0022fc(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x087a14, text +0x087894.
extern "C" unsigned cro_target_FieldRo_import_00230c(void *, unsigned);
extern "C" void field_ro_invoke_import_00230c(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00230c(arg_0, arg_1));
}

// File 0x087c00, text +0x087a80.
extern "C" void cro_target_FieldRo_import_002314(void *);
extern "C" void field_ro_invoke_import_002314(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_002314(arg_0);
    resume();
}

// File 0x087c1c, text +0x087a9c.
extern "C" void cro_target_FieldRo_import_00231c(void *, void *, unsigned, void *);
extern "C" void field_ro_invoke_import_00231c(void *arg_0, void *arg_1, unsigned arg_2, void *arg_3, void (*resume)())
{
    cro_target_FieldRo_import_00231c(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x08b878, text +0x08b6f8.
extern "C" unsigned cro_target_FieldRo_import_002324(void *, unsigned);
extern "C" void field_ro_invoke_import_002324(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_002324(arg_0, arg_1));
}

// File 0x091f84, text +0x091e04.
extern "C" void cro_target_FieldRo_import_002334(void *, void *, unsigned);
extern "C" void field_ro_invoke_import_002334(void *arg_0, void *arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_002334(arg_0, arg_1, arg_2);
    resume();
}
#endif
