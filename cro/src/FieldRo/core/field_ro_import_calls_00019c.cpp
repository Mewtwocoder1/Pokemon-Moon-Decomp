#ifdef NON_MATCHING
// Place only the call to the original target. The caller supplies the
// live arguments and the continuation consumes any observed result.
// The continuation and this wrapper's own frame stay outside the image.
// Offsets name the first call site. Each use has a separate relocation.
// Argument classes use the module's named imports and caller dataflow.
// An unsigned word carries an unclassified scalar, pointer or enum.
// A void result means that no return value is needed in this context.

// File 0x002710, text +0x002590.
extern "C" unsigned cro_target_FieldRo_import_00019c(void *, unsigned);
extern "C" void field_ro_invoke_import_00019c(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00019c(arg_0, arg_1));
}

// File 0x002a90, text +0x002910.
extern "C" unsigned cro_target_FieldRo_import_0001a4(void *, void *, void *);
extern "C" void field_ro_invoke_import_0001a4(void *arg_0, void *arg_1, void *arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0001a4(arg_0, arg_1, arg_2));
}

// File 0x088490, text +0x088310.
extern "C" void cro_target_FieldRo_import_0001bc(void *, void *, void *);
extern "C" void field_ro_invoke_import_0001bc(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0001bc(arg_0, arg_1, arg_2);
    resume();
}

// File 0x005ccc, text +0x005b4c.
extern "C" unsigned cro_target_FieldRo_import_0001cc(void *, int, int);
extern "C" void field_ro_invoke_import_0001cc(void *arg_0, int arg_1, int arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0001cc(arg_0, arg_1, arg_2));
}

// File 0x027264, text +0x0270e4.
extern "C" unsigned cro_target_FieldRo_import_0001e4(void *, unsigned);
extern "C" void field_ro_invoke_import_0001e4(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0001e4(arg_0, arg_1));
}

// File 0x005364, text +0x0051e4.
extern "C" void cro_target_FieldRo_import_0001ec(void *);
extern "C" void field_ro_invoke_import_0001ec(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0001ec(arg_0);
    resume();
}

// File 0x005370, text +0x0051f0.
extern "C" void cro_target_FieldRo_import_0001f4(void *, void *);
extern "C" void field_ro_invoke_import_0001f4(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0001f4(arg_0, arg_1);
    resume();
}

// File 0x0053e8, text +0x005268.
extern "C" unsigned cro_target_FieldRo_import_000204(void *, void *);
extern "C" void field_ro_invoke_import_000204(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000204(arg_0, arg_1));
}

// File 0x00542c, text +0x0052ac.
extern "C" unsigned cro_target_FieldRo_import_00020c(void *, void *);
extern "C" void field_ro_invoke_import_00020c(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00020c(arg_0, arg_1));
}

// File 0x005438, text +0x0052b8.
extern "C" void cro_target_FieldRo_import_000214(void *);
extern "C" void field_ro_invoke_import_000214(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_000214(arg_0);
    resume();
}

// File 0x005448, text +0x0052c8.
extern "C" void cro_target_FieldRo_import_00021c(void *, void *, void *);
extern "C" void field_ro_invoke_import_00021c(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_00021c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x005458, text +0x0052d8.
extern "C" void cro_target_FieldRo_import_000224(void *, void *);
extern "C" void field_ro_invoke_import_000224(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_000224(arg_0, arg_1);
    resume();
}

// File 0x02724c, text +0x0270cc.
extern "C" unsigned cro_target_FieldRo_import_00022c(void *, unsigned);
extern "C" void field_ro_invoke_import_00022c(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00022c(arg_0, arg_1));
}

// File 0x005478, text +0x0052f8.
extern "C" void cro_target_FieldRo_import_000234(void *);
extern "C" void field_ro_invoke_import_000234(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_000234(arg_0);
    resume();
}

// File 0x005490, text +0x005310.
extern "C" void cro_target_FieldRo_import_00023c(void *, void *);
extern "C" void field_ro_invoke_import_00023c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00023c(arg_0, arg_1);
    resume();
}

// File 0x005538, text +0x0053b8.
extern "C" void cro_target_FieldRo_import_000244(void *);
extern "C" void field_ro_invoke_import_000244(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_000244(arg_0);
    resume();
}

// File 0x005544, text +0x0053c4.
extern "C" unsigned cro_target_FieldRo_import_00024c(void *);
extern "C" void field_ro_invoke_import_00024c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00024c(arg_0));
}

// File 0x005550, text +0x0053d0.
extern "C" void cro_target_FieldRo_import_000254(void *, void *);
extern "C" void field_ro_invoke_import_000254(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_000254(arg_0, arg_1);
    resume();
}

// File 0x0056b4, text +0x005534.
extern "C" void cro_target_FieldRo_import_00026c(void *, float, unsigned, unsigned);
extern "C" void field_ro_invoke_import_00026c(void *arg_0, float arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_import_00026c(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x0056c8, text +0x005548.
extern "C" void cro_target_FieldRo_import_000274(void *, bool, unsigned, unsigned);
extern "C" void field_ro_invoke_import_000274(void *arg_0, bool arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_import_000274(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x00585c, text +0x0056dc.
extern "C" void cro_target_FieldRo_import_00028c(void *);
extern "C" void field_ro_invoke_import_00028c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00028c(arg_0);
    resume();
}

// File 0x0058f4, text +0x005774.
extern "C" void cro_target_FieldRo_import_000294(void *);
extern "C" void field_ro_invoke_import_000294(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_000294(arg_0);
    resume();
}

// File 0x051c1c, text +0x051a9c.
extern "C" void cro_target_FieldRo_import_00029c(void *);
extern "C" void field_ro_invoke_import_00029c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00029c(arg_0);
    resume();
}

// File 0x005be0, text +0x005a60.
extern "C" unsigned cro_target_FieldRo_import_0002ac(void *);
extern "C" void field_ro_invoke_import_0002ac(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0002ac(arg_0));
}

// File 0x005c98, text +0x005b18.
extern "C" unsigned cro_target_FieldRo_import_0002bc(unsigned);
extern "C" void field_ro_invoke_import_0002bc(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0002bc(arg_0));
}

// File 0x005ce4, text +0x005b64.
extern "C" void cro_target_FieldRo_import_0002c4(void *, void *, unsigned, unsigned);
extern "C" void field_ro_invoke_import_0002c4(void *arg_0, void *arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_import_0002c4(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x005e38, text +0x005cb8.
extern "C" void cro_target_FieldRo_import_0002ec(void *, void *, unsigned);
extern "C" void field_ro_invoke_import_0002ec(void *arg_0, void *arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0002ec(arg_0, arg_1, arg_2);
    resume();
}

// File 0x005f14, text +0x005d94.
extern "C" unsigned cro_target_FieldRo_import_0002fc(void *, void *, void *, unsigned);
extern "C" void field_ro_invoke_import_0002fc(void *arg_0, void *arg_1, void *arg_2, unsigned arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0002fc(arg_0, arg_1, arg_2, arg_3));
}

// File 0x005fb0, text +0x005e30.
extern "C" unsigned cro_target_FieldRo_import_000314(void *);
extern "C" void field_ro_invoke_import_000314(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000314(arg_0));
}

// File 0x005fbc, text +0x005e3c.
extern "C" void cro_target_FieldRo_import_00031c(void *);
extern "C" void field_ro_invoke_import_00031c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00031c(arg_0);
    resume();
}

// File 0x0063c4, text +0x006244.
extern "C" unsigned cro_target_FieldRo_import_000334(void *, void *);
extern "C" void field_ro_invoke_import_000334(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000334(arg_0, arg_1));
}

// File 0x0063d4, text +0x006254.
extern "C" unsigned cro_target_FieldRo_import_00033c(void *, int);
extern "C" void field_ro_invoke_import_00033c(void *arg_0, int arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00033c(arg_0, arg_1));
}

// File 0x006558, text +0x0063d8.
extern "C" void cro_target_FieldRo_import_000354(void *, void *);
extern "C" void field_ro_invoke_import_000354(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_000354(arg_0, arg_1);
    resume();
}

// File 0x00659c, text +0x00641c.
extern "C" void cro_target_FieldRo_import_00035c(void *, float);
extern "C" void field_ro_invoke_import_00035c(void *arg_0, float arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00035c(arg_0, arg_1);
    resume();
}

// File 0x0065d4, text +0x006454.
extern "C" void cro_target_FieldRo_import_000364(void *, bool);
extern "C" void field_ro_invoke_import_000364(void *arg_0, bool arg_1, void (*resume)())
{
    cro_target_FieldRo_import_000364(arg_0, arg_1);
    resume();
}

// File 0x00684c, text +0x0066cc.
extern "C" void cro_target_FieldRo_import_00039c(void *);
extern "C" void field_ro_invoke_import_00039c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00039c(arg_0);
    resume();
}

// File 0x0068c4, text +0x006744.
extern "C" void cro_target_FieldRo_import_0003ac(void *, unsigned);
extern "C" void field_ro_invoke_import_0003ac(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0003ac(arg_0, arg_1);
    resume();
}

// File 0x0068cc, text +0x00674c.
extern "C" unsigned cro_target_FieldRo_import_0003b4(void *);
extern "C" void field_ro_invoke_import_0003b4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0003b4(arg_0));
}

// File 0x0068f0, text +0x006770.
extern "C" void cro_target_FieldRo_import_0003bc(void *, int, short);
extern "C" void field_ro_invoke_import_0003bc(void *arg_0, int arg_1, short arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0003bc(arg_0, arg_1, arg_2);
    resume();
}

// File 0x006914, text +0x006794.
extern "C" unsigned cro_target_FieldRo_import_0003c4(void *, int);
extern "C" void field_ro_invoke_import_0003c4(void *arg_0, int arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0003c4(arg_0, arg_1));
}

// File 0x008c50, text +0x008ad0.
extern "C" unsigned cro_target_FieldRo_import_0003f4(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_import_0003f4(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0003f4(arg_0, arg_1, arg_2));
}

// File 0x006c48, text +0x006ac8.
extern "C" unsigned cro_target_FieldRo_import_000414(void *, int);
extern "C" void field_ro_invoke_import_000414(void *arg_0, int arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000414(arg_0, arg_1));
}

// File 0x006d68, text +0x006be8.
extern "C" void cro_target_FieldRo_import_00041c(void *, void *, bool, bool);
extern "C" void field_ro_invoke_import_00041c(void *arg_0, void *arg_1, bool arg_2, bool arg_3, void (*resume)())
{
    cro_target_FieldRo_import_00041c(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x006d84, text +0x006c04.
extern "C" void cro_target_FieldRo_import_000424(void *, void *, void *);
extern "C" void field_ro_invoke_import_000424(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_000424(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00725c, text +0x0070dc.
extern "C" float cro_target_FieldRo_import_000444(float);
extern "C" void field_ro_invoke_import_000444(float arg_0, void (*resume)(float))
{
    resume(cro_target_FieldRo_import_000444(arg_0));
}

// File 0x007a68, text +0x0078e8.
extern "C" unsigned cro_target_FieldRo_import_000464(void *, void *, void *);
extern "C" void field_ro_invoke_import_000464(void *arg_0, void *arg_1, void *arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000464(arg_0, arg_1, arg_2));
}

// File 0x007ba0, text +0x007a20.
extern "C" void cro_target_FieldRo_import_00046c(void *, void *);
extern "C" void field_ro_invoke_import_00046c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00046c(arg_0, arg_1);
    resume();
}

// File 0x007ccc, text +0x007b4c.
extern "C" unsigned cro_target_FieldRo_import_0004a4(void *);
extern "C" void field_ro_invoke_import_0004a4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0004a4(arg_0));
}

// File 0x007fd0, text +0x007e50.
extern "C" float cro_target_FieldRo_import_0004ac(float, float);
extern "C" void field_ro_invoke_import_0004ac(float arg_0, float arg_1, void (*resume)(float))
{
    resume(cro_target_FieldRo_import_0004ac(arg_0, arg_1));
}

// File 0x008234, text +0x0080b4.
extern "C" void cro_target_FieldRo_import_0004b4(void *);
extern "C" void field_ro_invoke_import_0004b4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0004b4(arg_0);
    resume();
}

// File 0x00846c, text +0x0082ec.
extern "C" void cro_target_FieldRo_import_0004c4(void *, void *, unsigned);
extern "C" void field_ro_invoke_import_0004c4(void *arg_0, void *arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0004c4(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00847c, text +0x0082fc.
extern "C" void cro_target_FieldRo_import_0004cc(void *, unsigned, bool);
extern "C" void field_ro_invoke_import_0004cc(void *arg_0, unsigned arg_1, bool arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0004cc(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00abc0, text +0x00aa40.
extern "C" void cro_target_FieldRo_import_0004fc(void *);
extern "C" void field_ro_invoke_import_0004fc(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0004fc(arg_0);
    resume();
}

// File 0x00faf4, text +0x00f974.
extern "C" unsigned cro_target_FieldRo_import_000504(void *, unsigned);
extern "C" void field_ro_invoke_import_000504(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000504(arg_0, arg_1));
}

// File 0x00a3bc, text +0x00a23c.
extern "C" void cro_target_FieldRo_import_00051c(void *, void *);
extern "C" void field_ro_invoke_import_00051c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00051c(arg_0, arg_1);
    resume();
}

// File 0x00a430, text +0x00a2b0.
extern "C" void cro_target_FieldRo_import_000524(void *, void *, bool);
extern "C" void field_ro_invoke_import_000524(void *arg_0, void *arg_1, bool arg_2, void (*resume)())
{
    cro_target_FieldRo_import_000524(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00a5ac, text +0x00a42c.
extern "C" void cro_target_FieldRo_import_000544(unsigned char, float, unsigned);
extern "C" void field_ro_invoke_import_000544(unsigned char arg_0, float arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_000544(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00a5b8, text +0x00a438.
extern "C" void cro_target_FieldRo_import_00054c(unsigned char, float);
extern "C" void field_ro_invoke_import_00054c(unsigned char arg_0, float arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00054c(arg_0, arg_1);
    resume();
}

// File 0x00a5c4, text +0x00a444.
extern "C" void cro_target_FieldRo_import_000554(unsigned char, float);
extern "C" void field_ro_invoke_import_000554(unsigned char arg_0, float arg_1, void (*resume)())
{
    cro_target_FieldRo_import_000554(arg_0, arg_1);
    resume();
}

// File 0x0226a4, text +0x022524.
extern "C" unsigned cro_target_FieldRo_import_00056c(void *, unsigned);
extern "C" void field_ro_invoke_import_00056c(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00056c(arg_0, arg_1));
}

// File 0x00a738, text +0x00a5b8.
extern "C" void cro_target_FieldRo_import_00057c(void *, float, float, unsigned);
extern "C" void field_ro_invoke_import_00057c(void *arg_0, float arg_1, float arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_import_00057c(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x00ab1c, text +0x00a99c.
// The caller supplies result storage before the receiver.
extern "C" void cro_target_FieldRo_import_0005a4(void *, void *);
extern "C" void field_ro_invoke_import_0005a4(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0005a4(arg_0, arg_1);
    resume();
}

// File 0x00ab44, text +0x00a9c4.
// The caller supplies result storage before the receiver.
extern "C" void cro_target_FieldRo_import_0005ac(void *, void *, bool);
extern "C" void field_ro_invoke_import_0005ac(void *arg_0, void *arg_1, bool arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0005ac(arg_0, arg_1, arg_2);
    resume();
}

// File 0x01f238, text +0x01f0b8.
extern "C" unsigned cro_target_FieldRo_import_000604(unsigned, int);
extern "C" void field_ro_invoke_import_000604(unsigned arg_0, int arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000604(arg_0, arg_1));
}

// File 0x00ae94, text +0x00ad14.
extern "C" unsigned cro_target_FieldRo_import_00060c(void *);
extern "C" void field_ro_invoke_import_00060c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00060c(arg_0));
}

// File 0x00aec4, text +0x00ad44.
extern "C" void cro_target_FieldRo_import_00061c(void *, unsigned, void *, void *);
extern "C" void field_ro_invoke_import_00061c(void *arg_0, unsigned arg_1, void *arg_2, void *arg_3, void (*resume)())
{
    cro_target_FieldRo_import_00061c(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x07bcc8, text +0x07bb48.
extern "C" void cro_target_FieldRo_import_00065c(void *);
extern "C" void field_ro_invoke_import_00065c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00065c(arg_0);
    resume();
}

// File 0x00b3a0, text +0x00b220.
extern "C" void cro_target_FieldRo_import_00066c(void *, int, int, float, float, float, bool);
extern "C" void field_ro_invoke_import_00066c(void *arg_0, int arg_1, int arg_2, float arg_3, float arg_4, float arg_5, bool arg_6, void (*resume)())
{
    cro_target_FieldRo_import_00066c(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6);
    resume();
}

// File 0x00b3c4, text +0x00b244.
extern "C" void cro_target_FieldRo_import_000674(void *, int, float);
extern "C" void field_ro_invoke_import_000674(void *arg_0, int arg_1, float arg_2, void (*resume)())
{
    cro_target_FieldRo_import_000674(arg_0, arg_1, arg_2);
    resume();
}

// File 0x015ba0, text +0x015a20.
extern "C" unsigned cro_target_FieldRo_import_000694(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_import_000694(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000694(arg_0, arg_1, arg_2));
}

// File 0x02ec28, text +0x02eaa8.
extern "C" unsigned cro_target_FieldRo_import_0006a4(void *, void *);
extern "C" void field_ro_invoke_import_0006a4(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0006a4(arg_0, arg_1));
}

// File 0x00b838, text +0x00b6b8.
extern "C" void cro_target_FieldRo_import_0006ec(void *, unsigned short, unsigned);
extern "C" void field_ro_invoke_import_0006ec(void *arg_0, unsigned short arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0006ec(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00b868, text +0x00b6e8.
extern "C" void cro_target_FieldRo_import_0006f4(void *);
extern "C" void field_ro_invoke_import_0006f4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0006f4(arg_0);
    resume();
}

// File 0x00b880, text +0x00b700.
extern "C" unsigned cro_target_FieldRo_import_0006fc(void *);
extern "C" void field_ro_invoke_import_0006fc(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0006fc(arg_0));
}

// File 0x00bba0, text +0x00ba20.
extern "C" void cro_target_FieldRo_import_000714(void *, unsigned);
extern "C" void field_ro_invoke_import_000714(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_import_000714(arg_0, arg_1);
    resume();
}

// File 0x00c20c, text +0x00c08c.
extern "C" void cro_target_FieldRo_import_000754(void *, void *);
extern "C" void field_ro_invoke_import_000754(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_000754(arg_0, arg_1);
    resume();
}

// File 0x014208, text +0x014088.
extern "C" void cro_target_FieldRo_import_000784(void *, unsigned, int);
extern "C" void field_ro_invoke_import_000784(void *arg_0, unsigned arg_1, int arg_2, void (*resume)())
{
    cro_target_FieldRo_import_000784(arg_0, arg_1, arg_2);
    resume();
}

// File 0x0349c0, text +0x034840.
extern "C" unsigned cro_target_FieldRo_import_0007a4(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_import_0007a4(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0007a4(arg_0, arg_1, arg_2));
}

// File 0x00eac0, text +0x00e940.
extern "C" unsigned cro_target_FieldRo_import_0007d4(void *);
extern "C" void field_ro_invoke_import_0007d4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0007d4(arg_0));
}

// File 0x014330, text +0x0141b0.
extern "C" void cro_target_FieldRo_import_0007ec(void *, unsigned);
extern "C" void field_ro_invoke_import_0007ec(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0007ec(arg_0, arg_1);
    resume();
}

// File 0x00cf24, text +0x00cda4.
extern "C" void cro_target_FieldRo_import_0007f4(void *);
extern "C" void field_ro_invoke_import_0007f4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0007f4(arg_0);
    resume();
}

// File 0x00cf38, text +0x00cdb8.
extern "C" void cro_target_FieldRo_import_0007fc(void *, unsigned, void *);
extern "C" void field_ro_invoke_import_0007fc(void *arg_0, unsigned arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0007fc(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00cf4c, text +0x00cdcc.
extern "C" void cro_target_FieldRo_import_000804(void *, void *, unsigned);
extern "C" void field_ro_invoke_import_000804(void *arg_0, void *arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_000804(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00cfa4, text +0x00ce24.
extern "C" unsigned cro_target_FieldRo_import_000814(void *);
extern "C" void field_ro_invoke_import_000814(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000814(arg_0));
}

// File 0x00cfc8, text +0x00ce48.
extern "C" unsigned cro_target_FieldRo_import_00081c(void *);
extern "C" void field_ro_invoke_import_00081c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00081c(arg_0));
}

// File 0x00cfe0, text +0x00ce60.
extern "C" unsigned cro_target_FieldRo_import_000824(void *);
extern "C" void field_ro_invoke_import_000824(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000824(arg_0));
}

// File 0x06e9f4, text +0x06e874.
extern "C" unsigned cro_target_FieldRo_import_00082c(unsigned char);
extern "C" void field_ro_invoke_import_00082c(unsigned char arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00082c(arg_0));
}

// File 0x00d3f0, text +0x00d270.
extern "C" unsigned cro_target_FieldRo_import_000854(void *);
extern "C" void field_ro_invoke_import_000854(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000854(arg_0));
}

// File 0x00d40c, text +0x00d28c.
extern "C" void cro_target_FieldRo_import_00085c(void *, unsigned, int);
extern "C" void field_ro_invoke_import_00085c(void *arg_0, unsigned arg_1, int arg_2, void (*resume)())
{
    cro_target_FieldRo_import_00085c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00d864, text +0x00d6e4.
extern "C" unsigned cro_target_FieldRo_import_000874(void *, unsigned short);
extern "C" void field_ro_invoke_import_000874(void *arg_0, unsigned short arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000874(arg_0, arg_1));
}

// File 0x00e278, text +0x00e0f8.
extern "C" unsigned cro_target_FieldRo_import_00089c(void *);
extern "C" void field_ro_invoke_import_00089c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00089c(arg_0));
}

// File 0x00e2b4, text +0x00e134.
extern "C" unsigned cro_target_FieldRo_import_0008a4(void *);
extern "C" void field_ro_invoke_import_0008a4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0008a4(arg_0));
}

// File 0x00e2e8, text +0x00e168.
extern "C" unsigned cro_target_FieldRo_import_0008ac(void *, unsigned short, unsigned short);
extern "C" void field_ro_invoke_import_0008ac(void *arg_0, unsigned short arg_1, unsigned short arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0008ac(arg_0, arg_1, arg_2));
}

// File 0x00e304, text +0x00e184.
extern "C" void cro_target_FieldRo_import_0008b4(void *, unsigned short, unsigned short);
extern "C" void field_ro_invoke_import_0008b4(void *arg_0, unsigned short arg_1, unsigned short arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0008b4(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00e314, text +0x00e194.
extern "C" void cro_target_FieldRo_import_0008bc(void *, int, void *);
extern "C" void field_ro_invoke_import_0008bc(void *arg_0, int arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0008bc(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00e320, text +0x00e1a0.
extern "C" unsigned cro_target_FieldRo_import_0008c4(void *, unsigned);
extern "C" void field_ro_invoke_import_0008c4(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0008c4(arg_0, arg_1));
}

// File 0x00e338, text +0x00e1b8.
extern "C" void cro_target_FieldRo_import_0008cc(void *, unsigned short, unsigned short);
extern "C" void field_ro_invoke_import_0008cc(void *arg_0, unsigned short arg_1, unsigned short arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0008cc(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00e344, text +0x00e1c4.
extern "C" void cro_target_FieldRo_import_0008d4(void *);
extern "C" void field_ro_invoke_import_0008d4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0008d4(arg_0);
    resume();
}

// File 0x00e6c0, text +0x00e540.
extern "C" unsigned cro_target_FieldRo_import_0008ec(void *, unsigned);
extern "C" void field_ro_invoke_import_0008ec(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0008ec(arg_0, arg_1));
}

// File 0x00e6d8, text +0x00e558.
extern "C" unsigned cro_target_FieldRo_import_0008f4(void *, void *);
extern "C" void field_ro_invoke_import_0008f4(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0008f4(arg_0, arg_1));
}

// File 0x00e734, text +0x00e5b4.
extern "C" void cro_target_FieldRo_import_0008fc(void *, void *);
extern "C" void field_ro_invoke_import_0008fc(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0008fc(arg_0, arg_1);
    resume();
}

// File 0x00e8c0, text +0x00e740.
extern "C" unsigned cro_target_FieldRo_import_000914(void *);
extern "C" void field_ro_invoke_import_000914(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000914(arg_0));
}

// File 0x00e904, text +0x00e784.
extern "C" unsigned cro_target_FieldRo_import_000924(void *, void *);
extern "C" void field_ro_invoke_import_000924(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000924(arg_0, arg_1));
}

// File 0x00e984, text +0x00e804.
extern "C" void cro_target_FieldRo_import_00092c(void *, unsigned, void *);
extern "C" void field_ro_invoke_import_00092c(void *arg_0, unsigned arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_00092c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00e9dc, text +0x00e85c.
extern "C" void cro_target_FieldRo_import_00093c(void *, void *, unsigned, unsigned);
extern "C" void field_ro_invoke_import_00093c(void *arg_0, void *arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_import_00093c(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x00eab4, text +0x00e934.
extern "C" void cro_target_FieldRo_import_000944(void *, int, void *);
extern "C" void field_ro_invoke_import_000944(void *arg_0, int arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_000944(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00eb98, text +0x00ea18.
extern "C" void cro_target_FieldRo_import_00094c(void *, int, void *);
extern "C" void field_ro_invoke_import_00094c(void *arg_0, int arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_00094c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00f30c, text +0x00f18c.
extern "C" unsigned cro_target_FieldRo_import_00096c(void *);
extern "C" void field_ro_invoke_import_00096c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00096c(arg_0));
}

// File 0x00f3a0, text +0x00f220.
extern "C" unsigned cro_target_FieldRo_import_000974(void *, unsigned);
extern "C" void field_ro_invoke_import_000974(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000974(arg_0, arg_1));
}

// File 0x00f3f8, text +0x00f278.
extern "C" void cro_target_FieldRo_import_00097c(void *);
extern "C" void field_ro_invoke_import_00097c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00097c(arg_0);
    resume();
}

// File 0x00f404, text +0x00f284.
extern "C" void cro_target_FieldRo_import_000984(void *);
extern "C" void field_ro_invoke_import_000984(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_000984(arg_0);
    resume();
}

// File 0x00fdd4, text +0x00fc54.
extern "C" void cro_target_FieldRo_import_0009b4(void *, unsigned, void *);
extern "C" void field_ro_invoke_import_0009b4(void *arg_0, unsigned arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0009b4(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00fe2c, text +0x00fcac.
extern "C" void cro_target_FieldRo_import_0009c4(void *, unsigned, unsigned short);
extern "C" void field_ro_invoke_import_0009c4(void *arg_0, unsigned arg_1, unsigned short arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0009c4(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00fe48, text +0x00fcc8.
extern "C" void cro_target_FieldRo_import_0009cc(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_import_0009cc(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0009cc(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00fe64, text +0x00fce4.
extern "C" void cro_target_FieldRo_import_0009d4(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_import_0009d4(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0009d4(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00fe80, text +0x00fd00.
extern "C" void cro_target_FieldRo_import_0009dc(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_import_0009dc(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0009dc(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00fe9c, text +0x00fd1c.
extern "C" void cro_target_FieldRo_import_0009e4(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_import_0009e4(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0009e4(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00feb8, text +0x00fd38.
extern "C" void cro_target_FieldRo_import_0009ec(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_import_0009ec(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0009ec(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00fed0, text +0x00fd50.
extern "C" unsigned cro_target_FieldRo_import_0009f4(unsigned short);
extern "C" void field_ro_invoke_import_0009f4(unsigned short arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0009f4(arg_0));
}

// File 0x00fefc, text +0x00fd7c.
extern "C" void cro_target_FieldRo_import_0009fc(void *, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_import_0009fc(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_import_0009fc(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x00ff18, text +0x00fd98.
extern "C" unsigned cro_target_FieldRo_import_000a04(void *, unsigned short);
extern "C" void field_ro_invoke_import_000a04(void *arg_0, unsigned short arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000a04(arg_0, arg_1));
}

// File 0x00ff24, text +0x00fda4.
extern "C" void cro_target_FieldRo_import_000a0c(void *, void *);
extern "C" void field_ro_invoke_import_000a0c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_000a0c(arg_0, arg_1);
    resume();
}

// File 0x00ff30, text +0x00fdb0.
extern "C" unsigned cro_target_FieldRo_import_000a14(void *);
extern "C" void field_ro_invoke_import_000a14(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000a14(arg_0));
}

// File 0x00ff40, text +0x00fdc0.
extern "C" void cro_target_FieldRo_import_000a1c(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_import_000a1c(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_000a1c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00ff4c, text +0x00fdcc.
extern "C" void cro_target_FieldRo_import_000a24(void *);
extern "C" void field_ro_invoke_import_000a24(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_000a24(arg_0);
    resume();
}

// File 0x00ff68, text +0x00fde8.
extern "C" void cro_target_FieldRo_import_000a2c(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_import_000a2c(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_000a2c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00ff88, text +0x00fe08.
extern "C" void cro_target_FieldRo_import_000a34(void *, unsigned, unsigned short);
extern "C" void field_ro_invoke_import_000a34(void *arg_0, unsigned arg_1, unsigned short arg_2, void (*resume)())
{
    cro_target_FieldRo_import_000a34(arg_0, arg_1, arg_2);
    resume();
}

// File 0x01005c, text +0x00fedc.
extern "C" unsigned cro_target_FieldRo_import_000a4c(void *, unsigned, unsigned, void *, unsigned);
extern "C" void field_ro_invoke_import_000a4c(void *arg_0, unsigned arg_1, unsigned arg_2, void *arg_3, unsigned arg_4, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000a4c(arg_0, arg_1, arg_2, arg_3, arg_4));
}

// File 0x0100dc, text +0x00ff5c.
extern "C" unsigned cro_target_FieldRo_import_000a54(void *, unsigned);
extern "C" void field_ro_invoke_import_000a54(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000a54(arg_0, arg_1));
}

// File 0x010190, text +0x010010.
extern "C" void cro_target_FieldRo_import_000a64(void *, void *);
extern "C" void field_ro_invoke_import_000a64(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_000a64(arg_0, arg_1);
    resume();
}

// File 0x0101b0, text +0x010030.
extern "C" void cro_target_FieldRo_import_000a6c(void *, void *, void *);
extern "C" void field_ro_invoke_import_000a6c(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_000a6c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x0102ac, text +0x01012c.
extern "C" void cro_target_FieldRo_import_000a84(void *, unsigned, void *, void *);
extern "C" void field_ro_invoke_import_000a84(void *arg_0, unsigned arg_1, void *arg_2, void *arg_3, void (*resume)())
{
    cro_target_FieldRo_import_000a84(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x0102c4, text +0x010144.
extern "C" void cro_target_FieldRo_import_000a8c(void *, unsigned);
extern "C" void field_ro_invoke_import_000a8c(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_import_000a8c(arg_0, arg_1);
    resume();
}

// File 0x0102d0, text +0x010150.
extern "C" void cro_target_FieldRo_import_000a94(void *);
extern "C" void field_ro_invoke_import_000a94(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_000a94(arg_0);
    resume();
}

// File 0x0102e4, text +0x010164.
extern "C" unsigned cro_target_FieldRo_import_000a9c(void *, void *);
extern "C" void field_ro_invoke_import_000a9c(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000a9c(arg_0, arg_1));
}

// File 0x0102fc, text +0x01017c.
extern "C" void cro_target_FieldRo_import_000aa4(void *, void *);
extern "C" void field_ro_invoke_import_000aa4(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_000aa4(arg_0, arg_1);
    resume();
}

// File 0x010374, text +0x0101f4.
extern "C" unsigned cro_target_FieldRo_import_000abc(void *, void *);
extern "C" void field_ro_invoke_import_000abc(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000abc(arg_0, arg_1));
}

// File 0x010390, text +0x010210.
extern "C" void cro_target_FieldRo_import_000ac4(void *, void *, void *);
extern "C" void field_ro_invoke_import_000ac4(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_000ac4(arg_0, arg_1, arg_2);
    resume();
}

// File 0x010760, text +0x0105e0.
extern "C" void cro_target_FieldRo_import_000adc(void *, void *);
extern "C" void field_ro_invoke_import_000adc(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_000adc(arg_0, arg_1);
    resume();
}

// File 0x010648, text +0x0104c8.
extern "C" void cro_target_FieldRo_import_000afc(void *, void *);
extern "C" void field_ro_invoke_import_000afc(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_000afc(arg_0, arg_1);
    resume();
}
#endif
