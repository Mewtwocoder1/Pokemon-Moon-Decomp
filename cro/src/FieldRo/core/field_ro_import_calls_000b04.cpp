#ifdef NON_MATCHING
// Place only the call to the original target. The caller supplies the
// live arguments and the continuation consumes any observed result.
// The continuation and this wrapper's own frame stay outside the image.
// Offsets name the first call site. Each use has a separate relocation.
// Argument classes use the module's named imports and caller dataflow.
// An unsigned word carries an unclassified scalar, pointer or enum.
// A void result means that no return value is needed in this context.

// File 0x010668, text +0x0104e8.
extern "C" unsigned cro_target_FieldRo_import_000b04(void *, unsigned short, unsigned, void *);
extern "C" void field_ro_invoke_import_000b04(void *arg_0, unsigned short arg_1, unsigned arg_2, void *arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000b04(arg_0, arg_1, arg_2, arg_3));
}

// File 0x01067c, text +0x0104fc.
extern "C" void cro_target_FieldRo_import_000b0c(void *, void *);
extern "C" void field_ro_invoke_import_000b0c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_000b0c(arg_0, arg_1);
    resume();
}

// File 0x010684, text +0x010504.
extern "C" void cro_target_FieldRo_import_000b14(void *);
extern "C" void field_ro_invoke_import_000b14(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_000b14(arg_0);
    resume();
}

// File 0x010920, text +0x0107a0.
extern "C" unsigned cro_target_FieldRo_import_000b1c(void *, void *);
extern "C" void field_ro_invoke_import_000b1c(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000b1c(arg_0, arg_1));
}

// File 0x01093c, text +0x0107bc.
extern "C" void cro_target_FieldRo_import_000b24(void *, void *);
extern "C" void field_ro_invoke_import_000b24(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_000b24(arg_0, arg_1);
    resume();
}

// File 0x022390, text +0x022210.
extern "C" void cro_target_FieldRo_import_000b54(void *);
extern "C" void field_ro_invoke_import_000b54(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_000b54(arg_0);
    resume();
}

// File 0x011184, text +0x011004.
extern "C" unsigned cro_target_FieldRo_import_000b64(void *);
extern "C" void field_ro_invoke_import_000b64(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000b64(arg_0));
}

// File 0x0112c8, text +0x011148.
extern "C" unsigned cro_target_FieldRo_import_000b74(void *);
extern "C" void field_ro_invoke_import_000b74(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000b74(arg_0));
}

// File 0x012540, text +0x0123c0.
extern "C" void cro_target_FieldRo_import_000c0c(void *, void *, unsigned);
extern "C" void field_ro_invoke_import_000c0c(void *arg_0, void *arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_000c0c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x014178, text +0x013ff8.
extern "C" unsigned cro_target_FieldRo_import_000c9c(void *);
extern "C" void field_ro_invoke_import_000c9c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000c9c(arg_0));
}

// File 0x014620, text +0x0144a0.
extern "C" void cro_target_FieldRo_import_000ccc(void *, unsigned);
extern "C" void field_ro_invoke_import_000ccc(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_import_000ccc(arg_0, arg_1);
    resume();
}

// File 0x0456b8, text +0x045538.
extern "C" void cro_target_FieldRo_import_000cf4(void *, void *);
extern "C" void field_ro_invoke_import_000cf4(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_000cf4(arg_0, arg_1);
    resume();
}

// File 0x014ff8, text +0x014e78.
extern "C" void cro_target_FieldRo_import_000d04(void *, unsigned short, unsigned);
extern "C" void field_ro_invoke_import_000d04(void *arg_0, unsigned short arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_000d04(arg_0, arg_1, arg_2);
    resume();
}

// File 0x0156f4, text +0x015574.
extern "C" unsigned cro_target_FieldRo_import_000d3c(void *, unsigned);
extern "C" void field_ro_invoke_import_000d3c(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000d3c(arg_0, arg_1));
}

// File 0x015890, text +0x015710.
extern "C" unsigned cro_target_FieldRo_import_000d54(void *, unsigned);
extern "C" void field_ro_invoke_import_000d54(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000d54(arg_0, arg_1));
}

// File 0x0158d0, text +0x015750.
extern "C" void cro_target_FieldRo_import_000d5c(void *, void *, unsigned);
extern "C" void field_ro_invoke_import_000d5c(void *arg_0, void *arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_000d5c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x015b00, text +0x015980.
extern "C" unsigned cro_target_FieldRo_import_000da4(void *);
extern "C" void field_ro_invoke_import_000da4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000da4(arg_0));
}

// File 0x015b34, text +0x0159b4.
extern "C" void cro_target_FieldRo_import_000dac(void *, unsigned);
extern "C" void field_ro_invoke_import_000dac(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_import_000dac(arg_0, arg_1);
    resume();
}

// File 0x015c74, text +0x015af4.
extern "C" void cro_target_FieldRo_import_000dcc(void *, int, int);
extern "C" void field_ro_invoke_import_000dcc(void *arg_0, int arg_1, int arg_2, void (*resume)())
{
    cro_target_FieldRo_import_000dcc(arg_0, arg_1, arg_2);
    resume();
}

// File 0x015c84, text +0x015b04.
extern "C" void cro_target_FieldRo_import_000dd4(void *, int, int);
extern "C" void field_ro_invoke_import_000dd4(void *arg_0, int arg_1, int arg_2, void (*resume)())
{
    cro_target_FieldRo_import_000dd4(arg_0, arg_1, arg_2);
    resume();
}

// File 0x016288, text +0x016108.
extern "C" unsigned cro_target_FieldRo_import_000ecc(void *);
extern "C" void field_ro_invoke_import_000ecc(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000ecc(arg_0));
}

// File 0x016740, text +0x0165c0.
extern "C" unsigned cro_target_FieldRo_import_000f9c(void *, unsigned);
extern "C" void field_ro_invoke_import_000f9c(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000f9c(arg_0, arg_1));
}

// File 0x016f50, text +0x016dd0.
extern "C" unsigned cro_target_FieldRo_import_001024(void *, void *, void *);
extern "C" void field_ro_invoke_import_001024(void *arg_0, void *arg_1, void *arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001024(arg_0, arg_1, arg_2));
}

// File 0x016f5c, text +0x016ddc.
extern "C" void cro_target_FieldRo_import_00102c(void *, unsigned);
extern "C" void field_ro_invoke_import_00102c(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00102c(arg_0, arg_1);
    resume();
}

// File 0x016f6c, text +0x016dec.
extern "C" void cro_target_FieldRo_import_001034(void *, void *, unsigned);
extern "C" void field_ro_invoke_import_001034(void *arg_0, void *arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_001034(arg_0, arg_1, arg_2);
    resume();
}

// File 0x016f98, text +0x016e18.
extern "C" void cro_target_FieldRo_import_001044(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_import_001044(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_001044(arg_0, arg_1, arg_2);
    resume();
}

// File 0x016fb8, text +0x016e38.
extern "C" void cro_target_FieldRo_import_00104c(void *, void *);
extern "C" void field_ro_invoke_import_00104c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00104c(arg_0, arg_1);
    resume();
}

// File 0x016fe8, text +0x016e68.
extern "C" void cro_target_FieldRo_import_001054(void *);
extern "C" void field_ro_invoke_import_001054(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001054(arg_0);
    resume();
}

// File 0x016ff4, text +0x016e74.
extern "C" void cro_target_FieldRo_import_00105c(void *, void *);
extern "C" void field_ro_invoke_import_00105c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00105c(arg_0, arg_1);
    resume();
}

// File 0x017010, text +0x016e90.
extern "C" void cro_target_FieldRo_import_00106c(void *, int);
extern "C" void field_ro_invoke_import_00106c(void *arg_0, int arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00106c(arg_0, arg_1);
    resume();
}

// File 0x017064, text +0x016ee4.
extern "C" void cro_target_FieldRo_import_001074(void *, void *);
extern "C" void field_ro_invoke_import_001074(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001074(arg_0, arg_1);
    resume();
}

// File 0x0170b8, text +0x016f38.
extern "C" void cro_target_FieldRo_import_00107c(void *, void *);
extern "C" void field_ro_invoke_import_00107c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00107c(arg_0, arg_1);
    resume();
}

// File 0x01711c, text +0x016f9c.
extern "C" unsigned cro_target_FieldRo_import_001084(void *, unsigned);
extern "C" void field_ro_invoke_import_001084(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001084(arg_0, arg_1));
}

// File 0x017170, text +0x016ff0.
extern "C" unsigned cro_target_FieldRo_import_00108c(void *);
extern "C" void field_ro_invoke_import_00108c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00108c(arg_0));
}

// File 0x0174c4, text +0x017344.
extern "C" void cro_target_FieldRo_import_0010ac(void *, unsigned, void *);
extern "C" void field_ro_invoke_import_0010ac(void *arg_0, unsigned arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0010ac(arg_0, arg_1, arg_2);
    resume();
}

// File 0x0174d4, text +0x017354.
extern "C" void cro_target_FieldRo_import_0010b4(void *, unsigned, void *);
extern "C" void field_ro_invoke_import_0010b4(void *arg_0, unsigned arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0010b4(arg_0, arg_1, arg_2);
    resume();
}

// File 0x017500, text +0x017380.
extern "C" void cro_target_FieldRo_import_0010bc(void *);
extern "C" void field_ro_invoke_import_0010bc(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0010bc(arg_0);
    resume();
}

// File 0x0179a0, text +0x017820.
extern "C" void cro_target_FieldRo_import_0010ec(void *, void *, void *);
extern "C" void field_ro_invoke_import_0010ec(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0010ec(arg_0, arg_1, arg_2);
    resume();
}

// File 0x018194, text +0x018014.
extern "C" void cro_target_FieldRo_import_001104(void *, void *);
extern "C" void field_ro_invoke_import_001104(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001104(arg_0, arg_1);
    resume();
}

// File 0x0182c8, text +0x018148.
extern "C" unsigned cro_target_FieldRo_import_00111c(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_import_00111c(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00111c(arg_0, arg_1, arg_2));
}

// File 0x018920, text +0x0187a0.
extern "C" unsigned cro_target_FieldRo_import_00113c(void *);
extern "C" void field_ro_invoke_import_00113c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00113c(arg_0));
}

// File 0x01892c, text +0x0187ac.
extern "C" unsigned cro_target_FieldRo_import_001144(void *);
extern "C" void field_ro_invoke_import_001144(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001144(arg_0));
}

// File 0x018e70, text +0x018cf0.
extern "C" void cro_target_FieldRo_import_00114c(void *);
extern "C" void field_ro_invoke_import_00114c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00114c(arg_0);
    resume();
}

// File 0x018e7c, text +0x018cfc.
extern "C" void cro_target_FieldRo_import_001154(void *, void *);
extern "C" void field_ro_invoke_import_001154(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001154(arg_0, arg_1);
    resume();
}

// File 0x018f4c, text +0x018dcc.
extern "C" void cro_target_FieldRo_import_00115c(void *);
extern "C" void field_ro_invoke_import_00115c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00115c(arg_0);
    resume();
}

// File 0x019120, text +0x018fa0.
extern "C" void cro_target_FieldRo_import_001164(void *);
extern "C" void field_ro_invoke_import_001164(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001164(arg_0);
    resume();
}

// File 0x01912c, text +0x018fac.
extern "C" void cro_target_FieldRo_import_00116c(void *, void *);
extern "C" void field_ro_invoke_import_00116c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00116c(arg_0, arg_1);
    resume();
}

// File 0x019200, text +0x019080.
extern "C" void cro_target_FieldRo_import_001174(void *);
extern "C" void field_ro_invoke_import_001174(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001174(arg_0);
    resume();
}

// File 0x019e98, text +0x019d18.
extern "C" float cro_target_FieldRo_import_00117c(float);
extern "C" void field_ro_invoke_import_00117c(float arg_0, void (*resume)(float))
{
    resume(cro_target_FieldRo_import_00117c(arg_0));
}

// File 0x01c404, text +0x01c284.
extern "C" unsigned cro_target_FieldRo_import_00118c(void *);
extern "C" void field_ro_invoke_import_00118c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00118c(arg_0));
}

// File 0x01d2f0, text +0x01d170.
extern "C" void cro_target_FieldRo_import_0011bc(void *, void *);
extern "C" void field_ro_invoke_import_0011bc(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0011bc(arg_0, arg_1);
    resume();
}

// File 0x01d344, text +0x01d1c4.
extern "C" void cro_target_FieldRo_import_0011c4(void *, void *);
extern "C" void field_ro_invoke_import_0011c4(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0011c4(arg_0, arg_1);
    resume();
}

// File 0x01e228, text +0x01e0a8.
extern "C" void cro_target_FieldRo_import_0011e4(void *, int, int, float);
extern "C" void field_ro_invoke_import_0011e4(void *arg_0, int arg_1, int arg_2, float arg_3, void (*resume)())
{
    cro_target_FieldRo_import_0011e4(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x01e248, text +0x01e0c8.
extern "C" void cro_target_FieldRo_import_0011ec(void *, int, int, void *);
extern "C" void field_ro_invoke_import_0011ec(void *arg_0, int arg_1, int arg_2, void *arg_3, void (*resume)())
{
    cro_target_FieldRo_import_0011ec(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x01e2b4, text +0x01e134.
extern "C" unsigned cro_target_FieldRo_import_0011fc(void *, unsigned);
extern "C" void field_ro_invoke_import_0011fc(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0011fc(arg_0, arg_1));
}

// File 0x01e754, text +0x01e5d4.
extern "C" void cro_target_FieldRo_import_001224(void *, void *, bool);
extern "C" void field_ro_invoke_import_001224(void *arg_0, void *arg_1, bool arg_2, void (*resume)())
{
    cro_target_FieldRo_import_001224(arg_0, arg_1, arg_2);
    resume();
}

// File 0x01ec34, text +0x01eab4.
extern "C" void cro_target_FieldRo_import_001254(void *);
extern "C" void field_ro_invoke_import_001254(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001254(arg_0);
    resume();
}

// File 0x02aaf0, text +0x02a970.
extern "C" void cro_target_FieldRo_import_00126c(void *, unsigned short);
extern "C" void field_ro_invoke_import_00126c(void *arg_0, unsigned short arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00126c(arg_0, arg_1);
    resume();
}

// File 0x01efd4, text +0x01ee54.
extern "C" unsigned cro_target_FieldRo_import_001284(void *, unsigned);
extern "C" void field_ro_invoke_import_001284(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001284(arg_0, arg_1));
}

// File 0x01f774, text +0x01f5f4.
extern "C" unsigned cro_target_FieldRo_import_0012cc(void *);
extern "C" void field_ro_invoke_import_0012cc(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0012cc(arg_0));
}

// File 0x01f99c, text +0x01f81c.
extern "C" unsigned cro_target_FieldRo_import_0012d4(unsigned);
extern "C" void field_ro_invoke_import_0012d4(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0012d4(arg_0));
}

// File 0x021bd8, text +0x021a58.
extern "C" void cro_target_FieldRo_import_0012fc(void *);
extern "C" void field_ro_invoke_import_0012fc(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0012fc(arg_0);
    resume();
}

// File 0x021cf8, text +0x021b78.
extern "C" void cro_target_FieldRo_import_001314(void *);
extern "C" void field_ro_invoke_import_001314(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001314(arg_0);
    resume();
}

// File 0x021e98, text +0x021d18.
extern "C" unsigned cro_target_FieldRo_import_001324(void *);
extern "C" void field_ro_invoke_import_001324(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001324(arg_0));
}

// File 0x021ea8, text +0x021d28.
extern "C" unsigned cro_target_FieldRo_import_00132c(void *);
extern "C" void field_ro_invoke_import_00132c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00132c(arg_0));
}

// File 0x021f90, text +0x021e10.
extern "C" void cro_target_FieldRo_import_001334(void *);
extern "C" void field_ro_invoke_import_001334(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001334(arg_0);
    resume();
}

// File 0x022058, text +0x021ed8.
extern "C" unsigned cro_target_FieldRo_import_00133c(void *);
extern "C" void field_ro_invoke_import_00133c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00133c(arg_0));
}

// File 0x022154, text +0x021fd4.
extern "C" void cro_target_FieldRo_import_001344(void *);
extern "C" void field_ro_invoke_import_001344(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001344(arg_0);
    resume();
}

// File 0x022194, text +0x022014.
extern "C" unsigned cro_target_FieldRo_import_00134c(void *);
extern "C" void field_ro_invoke_import_00134c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00134c(arg_0));
}

// File 0x022384, text +0x022204.
extern "C" void cro_target_FieldRo_import_001364(void *, unsigned short, unsigned short);
extern "C" void field_ro_invoke_import_001364(void *arg_0, unsigned short arg_1, unsigned short arg_2, void (*resume)())
{
    cro_target_FieldRo_import_001364(arg_0, arg_1, arg_2);
    resume();
}

// File 0x0223f0, text +0x022270.
extern "C" unsigned cro_target_FieldRo_import_00136c(unsigned);
extern "C" void field_ro_invoke_import_00136c(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00136c(arg_0));
}

// File 0x022420, text +0x0222a0.
extern "C" unsigned cro_target_FieldRo_import_00137c(void *, unsigned short);
extern "C" void field_ro_invoke_import_00137c(void *arg_0, unsigned short arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00137c(arg_0, arg_1));
}

// File 0x022660, text +0x0224e0.
extern "C" void cro_target_FieldRo_import_00138c(void *);
extern "C" void field_ro_invoke_import_00138c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00138c(arg_0);
    resume();
}

// File 0x0226c8, text +0x022548.
extern "C" void cro_target_FieldRo_import_001394(void *, unsigned);
extern "C" void field_ro_invoke_import_001394(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001394(arg_0, arg_1);
    resume();
}

// File 0x0226e0, text +0x022560.
extern "C" void cro_target_FieldRo_import_00139c(void *, unsigned);
extern "C" void field_ro_invoke_import_00139c(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00139c(arg_0, arg_1);
    resume();
}

// File 0x022720, text +0x0225a0.
extern "C" void cro_target_FieldRo_import_0013a4(void *);
extern "C" void field_ro_invoke_import_0013a4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0013a4(arg_0);
    resume();
}

// File 0x0227f4, text +0x022674.
extern "C" unsigned cro_target_FieldRo_import_0013ac(void *, unsigned char);
extern "C" void field_ro_invoke_import_0013ac(void *arg_0, unsigned char arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0013ac(arg_0, arg_1));
}

// File 0x022830, text +0x0226b0.
extern "C" unsigned cro_target_FieldRo_import_0013b4(void *);
extern "C" void field_ro_invoke_import_0013b4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0013b4(arg_0));
}

// File 0x02284c, text +0x0226cc.
extern "C" unsigned cro_target_FieldRo_import_0013bc(void *);
extern "C" void field_ro_invoke_import_0013bc(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0013bc(arg_0));
}

// File 0x022944, text +0x0227c4.
extern "C" void cro_target_FieldRo_import_0013c4(void *);
extern "C" void field_ro_invoke_import_0013c4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0013c4(arg_0);
    resume();
}

// File 0x02294c, text +0x0227cc.
extern "C" void cro_target_FieldRo_import_0013cc(void *);
extern "C" void field_ro_invoke_import_0013cc(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0013cc(arg_0);
    resume();
}

// File 0x022a24, text +0x0228a4.
extern "C" unsigned cro_target_FieldRo_import_0013f4(void *, void *);
extern "C" void field_ro_invoke_import_0013f4(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0013f4(arg_0, arg_1));
}

// File 0x02359c, text +0x02341c.
extern "C" unsigned cro_target_FieldRo_import_001414(void *);
extern "C" void field_ro_invoke_import_001414(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001414(arg_0));
}

// File 0x0235ac, text +0x02342c.
extern "C" unsigned cro_target_FieldRo_import_00141c(void *);
extern "C" void field_ro_invoke_import_00141c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00141c(arg_0));
}

// File 0x0235bc, text +0x02343c.
extern "C" unsigned cro_target_FieldRo_import_001424(void *);
extern "C" void field_ro_invoke_import_001424(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001424(arg_0));
}

// File 0x0235cc, text +0x02344c.
extern "C" unsigned cro_target_FieldRo_import_00142c(void *);
extern "C" void field_ro_invoke_import_00142c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00142c(arg_0));
}

// File 0x023830, text +0x0236b0.
extern "C" void cro_target_FieldRo_import_00143c(void *);
extern "C" void field_ro_invoke_import_00143c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00143c(arg_0);
    resume();
}

// File 0x02383c, text +0x0236bc.
extern "C" void cro_target_FieldRo_import_001444(void *, unsigned short);
extern "C" void field_ro_invoke_import_001444(void *arg_0, unsigned short arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001444(arg_0, arg_1);
    resume();
}

// File 0x023908, text +0x023788.
extern "C" void cro_target_FieldRo_import_00145c(void *, unsigned short);
extern "C" void field_ro_invoke_import_00145c(void *arg_0, unsigned short arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00145c(arg_0, arg_1);
    resume();
}

// File 0x023c0c, text +0x023a8c.
extern "C" void cro_target_FieldRo_import_00148c(void *, void *, unsigned);
extern "C" void field_ro_invoke_import_00148c(void *arg_0, void *arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_00148c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x023c1c, text +0x023a9c.
extern "C" void cro_target_FieldRo_import_001494(void *);
extern "C" void field_ro_invoke_import_001494(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001494(arg_0);
    resume();
}

// File 0x0240a0, text +0x023f20.
extern "C" unsigned cro_target_FieldRo_import_0014a4(void *);
extern "C" void field_ro_invoke_import_0014a4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0014a4(arg_0));
}

// File 0x079e10, text +0x079c90.
extern "C" void cro_target_FieldRo_import_0014ac(void *);
extern "C" void field_ro_invoke_import_0014ac(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0014ac(arg_0);
    resume();
}

// File 0x0245dc, text +0x02445c.
extern "C" void cro_target_FieldRo_import_0014c4(void *, void *);
extern "C" void field_ro_invoke_import_0014c4(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0014c4(arg_0, arg_1);
    resume();
}

// File 0x0248fc, text +0x02477c.
extern "C" void cro_target_FieldRo_import_0014cc(void *, void *);
extern "C" void field_ro_invoke_import_0014cc(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0014cc(arg_0, arg_1);
    resume();
}

// File 0x024bf8, text +0x024a78.
extern "C" unsigned cro_target_FieldRo_import_0014d4(void *);
extern "C" void field_ro_invoke_import_0014d4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0014d4(arg_0));
}

// File 0x025264, text +0x0250e4.
extern "C" unsigned cro_target_FieldRo_import_0014e4(unsigned);
extern "C" void field_ro_invoke_import_0014e4(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0014e4(arg_0));
}

// File 0x02588c, text +0x02570c.
extern "C" void cro_target_FieldRo_import_0014ec(void *, unsigned, void *);
extern "C" void field_ro_invoke_import_0014ec(void *arg_0, unsigned arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0014ec(arg_0, arg_1, arg_2);
    resume();
}

// File 0x02565c, text +0x0254dc.
extern "C" unsigned cro_target_FieldRo_import_00150c(void *);
extern "C" void field_ro_invoke_import_00150c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00150c(arg_0));
}

// File 0x025688, text +0x025508.
extern "C" unsigned cro_target_FieldRo_import_001514(void *);
extern "C" void field_ro_invoke_import_001514(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001514(arg_0));
}

// File 0x025720, text +0x0255a0.
extern "C" unsigned cro_target_FieldRo_import_00151c(void *);
extern "C" void field_ro_invoke_import_00151c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00151c(arg_0));
}

// File 0x02572c, text +0x0255ac.
extern "C" unsigned cro_target_FieldRo_import_001524(void *, void *);
extern "C" void field_ro_invoke_import_001524(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001524(arg_0, arg_1));
}

// File 0x025738, text +0x0255b8.
extern "C" unsigned cro_target_FieldRo_import_00152c(void *);
extern "C" void field_ro_invoke_import_00152c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00152c(arg_0));
}

// File 0x0257a8, text +0x025628.
extern "C" void cro_target_FieldRo_import_00153c(void *, void *, void *);
extern "C" void field_ro_invoke_import_00153c(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_00153c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x02581c, text +0x02569c.
extern "C" unsigned cro_target_FieldRo_import_001544(void *, void *, int);
extern "C" void field_ro_invoke_import_001544(void *arg_0, void *arg_1, int arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001544(arg_0, arg_1, arg_2));
}

// File 0x025828, text +0x0256a8.
extern "C" void cro_target_FieldRo_import_00154c(void *, void *);
extern "C" void field_ro_invoke_import_00154c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00154c(arg_0, arg_1);
    resume();
}

// File 0x02583c, text +0x0256bc.
extern "C" void cro_target_FieldRo_import_001554(void *, void *, float, float);
extern "C" void field_ro_invoke_import_001554(void *arg_0, void *arg_1, float arg_2, float arg_3, void (*resume)())
{
    cro_target_FieldRo_import_001554(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x025870, text +0x0256f0.
extern "C" void cro_target_FieldRo_import_001564(void *, void *);
extern "C" void field_ro_invoke_import_001564(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001564(arg_0, arg_1);
    resume();
}

// File 0x02598c, text +0x02580c.
extern "C" void cro_target_FieldRo_import_00156c(void *);
extern "C" void field_ro_invoke_import_00156c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00156c(arg_0);
    resume();
}

// File 0x025998, text +0x025818.
extern "C" void cro_target_FieldRo_import_001574(void *);
extern "C" void field_ro_invoke_import_001574(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001574(arg_0);
    resume();
}

// File 0x0259a4, text +0x025824.
extern "C" void cro_target_FieldRo_import_00157c(void *);
extern "C" void field_ro_invoke_import_00157c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00157c(arg_0);
    resume();
}

// File 0x0259b0, text +0x025830.
extern "C" void cro_target_FieldRo_import_001584(void *);
extern "C" void field_ro_invoke_import_001584(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001584(arg_0);
    resume();
}

// File 0x025aa0, text +0x025920.
extern "C" void cro_target_FieldRo_import_001594(void *, void *, void *);
extern "C" void field_ro_invoke_import_001594(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_001594(arg_0, arg_1, arg_2);
    resume();
}

// File 0x025af8, text +0x025978.
extern "C" void cro_target_FieldRo_import_00159c(void *, bool, void *);
extern "C" void field_ro_invoke_import_00159c(void *arg_0, bool arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_00159c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x026200, text +0x026080.
extern "C" unsigned cro_target_FieldRo_import_0015ac(void *, void *);
extern "C" void field_ro_invoke_import_0015ac(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0015ac(arg_0, arg_1));
}

// File 0x0265e8, text +0x026468.
extern "C" unsigned cro_target_FieldRo_import_0015b4(void *, unsigned short);
extern "C" void field_ro_invoke_import_0015b4(void *arg_0, unsigned short arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0015b4(arg_0, arg_1));
}

// File 0x026b40, text +0x0269c0.
extern "C" void cro_target_FieldRo_import_0015c4(void *, unsigned);
extern "C" void field_ro_invoke_import_0015c4(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0015c4(arg_0, arg_1);
    resume();
}

// File 0x027308, text +0x027188.
extern "C" unsigned cro_target_FieldRo_import_0015cc(void *, unsigned short);
extern "C" void field_ro_invoke_import_0015cc(void *arg_0, unsigned short arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0015cc(arg_0, arg_1));
}

// File 0x027f70, text +0x027df0.
extern "C" unsigned cro_target_FieldRo_import_0015d4(void *, void *);
extern "C" void field_ro_invoke_import_0015d4(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0015d4(arg_0, arg_1));
}

// File 0x028958, text +0x0287d8.
extern "C" unsigned cro_target_FieldRo_import_0015dc(void *);
extern "C" void field_ro_invoke_import_0015dc(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0015dc(arg_0));
}

// File 0x028974, text +0x0287f4.
extern "C" void cro_target_FieldRo_import_0015e4(void *, void *, unsigned);
extern "C" void field_ro_invoke_import_0015e4(void *arg_0, void *arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0015e4(arg_0, arg_1, arg_2);
    resume();
}

// File 0x02969c, text +0x02951c.
extern "C" unsigned cro_target_FieldRo_import_0015ec(void *, unsigned short);
extern "C" void field_ro_invoke_import_0015ec(void *arg_0, unsigned short arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0015ec(arg_0, arg_1));
}

// File 0x02a3b8, text +0x02a238.
extern "C" unsigned cro_target_FieldRo_import_0015f4(void *);
extern "C" void field_ro_invoke_import_0015f4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0015f4(arg_0));
}

// File 0x02a6a8, text +0x02a528.
extern "C" void cro_target_FieldRo_import_001604(void *, unsigned);
extern "C" void field_ro_invoke_import_001604(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001604(arg_0, arg_1);
    resume();
}

// File 0x02a6e8, text +0x02a568.
extern "C" unsigned cro_target_FieldRo_import_00160c(void *);
extern "C" void field_ro_invoke_import_00160c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00160c(arg_0));
}

// File 0x02a978, text +0x02a7f8.
extern "C" unsigned cro_target_FieldRo_import_001614(unsigned);
extern "C" void field_ro_invoke_import_001614(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001614(arg_0));
}

// File 0x02b0dc, text +0x02af5c.
extern "C" void cro_target_FieldRo_import_00162c(void *, void *);
extern "C" void field_ro_invoke_import_00162c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00162c(arg_0, arg_1);
    resume();
}

// File 0x02b29c, text +0x02b11c.
extern "C" unsigned cro_target_FieldRo_import_001634(void *, unsigned short, unsigned short);
extern "C" void field_ro_invoke_import_001634(void *arg_0, unsigned short arg_1, unsigned short arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001634(arg_0, arg_1, arg_2));
}

// File 0x02bf0c, text +0x02bd8c.
extern "C" unsigned cro_target_FieldRo_import_001644(void *);
extern "C" void field_ro_invoke_import_001644(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001644(arg_0));
}

// File 0x02d470, text +0x02d2f0.
extern "C" unsigned cro_target_FieldRo_import_00165c(void *, void *);
extern "C" void field_ro_invoke_import_00165c(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00165c(arg_0, arg_1));
}

// File 0x02d48c, text +0x02d30c.
extern "C" void cro_target_FieldRo_import_001664(void *, void *);
extern "C" void field_ro_invoke_import_001664(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001664(arg_0, arg_1);
    resume();
}

// File 0x02e2fc, text +0x02e17c.
extern "C" float cro_target_FieldRo_import_001674(void *, bool);
extern "C" void field_ro_invoke_import_001674(void *arg_0, bool arg_1, void (*resume)(float))
{
    resume(cro_target_FieldRo_import_001674(arg_0, arg_1));
}

// File 0x02e30c, text +0x02e18c.
extern "C" float cro_target_FieldRo_import_00167c(void *, bool);
extern "C" void field_ro_invoke_import_00167c(void *arg_0, bool arg_1, void (*resume)(float))
{
    resume(cro_target_FieldRo_import_00167c(arg_0, arg_1));
}

// File 0x02e31c, text +0x02e19c.
extern "C" float cro_target_FieldRo_import_001684(void *, bool);
extern "C" void field_ro_invoke_import_001684(void *arg_0, bool arg_1, void (*resume)(float))
{
    resume(cro_target_FieldRo_import_001684(arg_0, arg_1));
}

// File 0x02e354, text +0x02e1d4.
extern "C" void cro_target_FieldRo_import_00168c(void *, void *, float);
extern "C" void field_ro_invoke_import_00168c(void *arg_0, void *arg_1, float arg_2, void (*resume)())
{
    cro_target_FieldRo_import_00168c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x02e670, text +0x02e4f0.
extern "C" void cro_target_FieldRo_import_0016a4(void *, void *);
extern "C" void field_ro_invoke_import_0016a4(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0016a4(arg_0, arg_1);
    resume();
}

// File 0x02e68c, text +0x02e50c.
extern "C" unsigned cro_target_FieldRo_import_0016ac(void *, void *);
extern "C" void field_ro_invoke_import_0016ac(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0016ac(arg_0, arg_1));
}

// File 0x02e69c, text +0x02e51c.
extern "C" unsigned cro_target_FieldRo_import_0016b4(void *, void *);
extern "C" void field_ro_invoke_import_0016b4(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0016b4(arg_0, arg_1));
}

// File 0x02e6ac, text +0x02e52c.
extern "C" unsigned cro_target_FieldRo_import_0016bc(void *, void *);
extern "C" void field_ro_invoke_import_0016bc(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0016bc(arg_0, arg_1));
}

// File 0x02e9a4, text +0x02e824.
extern "C" void cro_target_FieldRo_import_0016d4(void *);
extern "C" void field_ro_invoke_import_0016d4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0016d4(arg_0);
    resume();
}
#endif
