#ifdef NON_MATCHING
// Place only the call to the original target. The caller supplies the
// live arguments and the continuation consumes any observed result.
// The continuation and this wrapper's own frame stay outside the image.
// Offsets name the first call site. Each use has a separate relocation.
// Argument classes use the module's named imports and caller dataflow.
// An unsigned word carries an unclassified scalar, pointer or enum.
// A void result means that no return value is needed in this context.

// File 0x01f90c, text +0x01f78c.
extern "C" void * cro_target_FieldRo_import_00018c(void *, void *, unsigned, unsigned);
extern "C" void field_ro_forward_import_00018c(void *arg_0, void *arg_1, unsigned arg_2, unsigned arg_3, void (*resume)(void *))
{
    resume(cro_target_FieldRo_import_00018c(arg_0, arg_1, arg_2, arg_3));
}

// File 0x005f34, text +0x005db4.
extern "C" void cro_target_FieldRo_import_000304(void *, unsigned, unsigned, unsigned, bool);
extern "C" void field_ro_forward_import_000304(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, bool arg_4, void (*resume)())
{
    cro_target_FieldRo_import_000304(arg_0, arg_1, arg_2, arg_3, arg_4);
    resume();
}

// File 0x005f5c, text +0x005ddc.
extern "C" int cro_target_FieldRo_import_00030c(void *, void *, void *, unsigned, unsigned, void *, unsigned, int);
extern "C" void field_ro_forward_import_00030c(void *arg_0, void *arg_1, void *arg_2, unsigned arg_3, unsigned arg_4, void *arg_5, unsigned arg_6, int arg_7, void (*resume)(int))
{
    resume(cro_target_FieldRo_import_00030c(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7));
}

// File 0x006898, text +0x006718.
extern "C" void cro_target_FieldRo_import_0003a4(void *, float);
extern "C" void field_ro_forward_import_0003a4(void *arg_0, float arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0003a4(arg_0, arg_1);
    resume();
}

// File 0x007544, text +0x0073c4.
// The caller supplies result storage before the receiver.
extern "C" void cro_target_FieldRo_import_00044c(void *, void *);
extern "C" void field_ro_forward_import_00044c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00044c(arg_0, arg_1);
    resume();
}

// File 0x00a31c, text +0x00a19c.
// The caller supplies result storage before the receiver.
extern "C" void cro_target_FieldRo_import_00050c(void *, void *, float, float, float);
extern "C" void field_ro_forward_import_00050c(void *arg_0, void *arg_1, float arg_2, float arg_3, float arg_4, void (*resume)())
{
    cro_target_FieldRo_import_00050c(arg_0, arg_1, arg_2, arg_3, arg_4);
    resume();
}

// File 0x00a59c, text +0x00a41c.
extern "C" void cro_target_FieldRo_import_00053c(unsigned char, unsigned short, unsigned char, unsigned, int);
extern "C" void field_ro_forward_import_00053c(unsigned char arg_0, unsigned short arg_1, unsigned char arg_2, unsigned arg_3, int arg_4, void (*resume)())
{
    cro_target_FieldRo_import_00053c(arg_0, arg_1, arg_2, arg_3, arg_4);
    resume();
}

// File 0x00a8fc, text +0x00a77c.
extern "C" void cro_target_FieldRo_import_000584(void *, unsigned, float, float, float, unsigned, int, int, int);
extern "C" void field_ro_forward_import_000584(void *arg_0, unsigned arg_1, float arg_2, float arg_3, float arg_4, unsigned arg_5, int arg_6, int arg_7, int arg_8, void (*resume)())
{
    cro_target_FieldRo_import_000584(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8);
    resume();
}

// File 0x00c60c, text +0x00c48c.
extern "C" void cro_target_FieldRo_import_0006dc(void *, unsigned, int, unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_import_0006dc(void *arg_0, unsigned arg_1, int arg_2, unsigned arg_3, unsigned arg_4, unsigned arg_5, void (*resume)())
{
    cro_target_FieldRo_import_0006dc(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5);
    resume();
}

// File 0x00c27c, text +0x00c0fc.
extern "C" void cro_target_FieldRo_import_00075c(void *, void *);
extern "C" void field_ro_forward_import_00075c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00075c(arg_0, arg_1);
    resume();
}

// File 0x00cf5c, text +0x00cddc.
extern "C" int cro_target_FieldRo_import_00080c(void *, int, void *);
extern "C" void field_ro_forward_import_00080c(void *arg_0, int arg_1, void *arg_2, void (*resume)(int))
{
    resume(cro_target_FieldRo_import_00080c(arg_0, arg_1, arg_2));
}

// File 0x010144, text +0x00ffc4.
extern "C" unsigned cro_target_FieldRo_import_000964(void *);
extern "C" void field_ro_forward_import_000964(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_000964(arg_0));
}

// File 0x010314, text +0x010194.
extern "C" void cro_target_FieldRo_import_000aac(void *, void *, unsigned);
extern "C" void field_ro_forward_import_000aac(void *arg_0, void *arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_000aac(arg_0, arg_1, arg_2);
    resume();
}

// File 0x05eab4, text +0x05e934.
extern "C" void cro_target_FieldRo_import_000d4c(void *, unsigned, unsigned);
extern "C" void field_ro_forward_import_000d4c(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_000d4c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x016e70, text +0x016cf0.
extern "C" void cro_target_FieldRo_import_00101c(void *, void *, void *, unsigned, unsigned);
extern "C" void field_ro_forward_import_00101c(void *arg_0, void *arg_1, void *arg_2, unsigned arg_3, unsigned arg_4, void (*resume)())
{
    cro_target_FieldRo_import_00101c(arg_0, arg_1, arg_2, arg_3, arg_4);
    resume();
}

// File 0x01f538, text +0x01f3b8.
extern "C" void * cro_target_FieldRo_import_001184(void *, int, int, unsigned, bool, void *);
extern "C" void field_ro_forward_import_001184(void *arg_0, int arg_1, int arg_2, unsigned arg_3, bool arg_4, void *arg_5, void (*resume)(void *))
{
    resume(cro_target_FieldRo_import_001184(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5));
}

// File 0x01c6fc, text +0x01c57c.
extern "C" void cro_target_FieldRo_import_001194(void *, void *);
extern "C" void field_ro_forward_import_001194(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001194(arg_0, arg_1);
    resume();
}

// File 0x01de88, text +0x01dd08.
extern "C" void cro_target_FieldRo_import_0011dc(void *, unsigned, void *, void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_import_0011dc(void *arg_0, unsigned arg_1, void *arg_2, void *arg_3, unsigned arg_4, unsigned arg_5, unsigned arg_6, unsigned arg_7, void (*resume)())
{
    cro_target_FieldRo_import_0011dc(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7);
    resume();
}

// File 0x01e73c, text +0x01e5bc.
extern "C" void * cro_target_FieldRo_import_00121c(void *, void *, void *, void *, unsigned);
extern "C" void field_ro_forward_import_00121c(void *arg_0, void *arg_1, void *arg_2, void *arg_3, unsigned arg_4, void (*resume)(void *))
{
    resume(cro_target_FieldRo_import_00121c(arg_0, arg_1, arg_2, arg_3, arg_4));
}

// File 0x020654, text +0x0204d4.
extern "C" float cro_target_FieldRo_import_0012e4(float);
extern "C" void field_ro_forward_import_0012e4(float arg_0, void (*resume)(float))
{
    resume(cro_target_FieldRo_import_0012e4(arg_0));
}

// File 0x02fd0c, text +0x02fb8c.
// The caller supplies result storage before the receiver.
extern "C" void cro_target_FieldRo_import_00173c(void *, void *, int);
extern "C" void field_ro_forward_import_00173c(void *arg_0, void *arg_1, int arg_2, void (*resume)())
{
    cro_target_FieldRo_import_00173c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x03a800, text +0x03a680.
extern "C" int cro_target_FieldRo_import_00188c(void *, void *, void *, int, int, unsigned char, unsigned);
extern "C" void field_ro_forward_import_00188c(void *arg_0, void *arg_1, void *arg_2, int arg_3, int arg_4, unsigned char arg_5, unsigned arg_6, void (*resume)(int))
{
    resume(cro_target_FieldRo_import_00188c(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6));
}

// File 0x03a890, text +0x03a710.
extern "C" void cro_target_FieldRo_import_0018b4(void *, void *, void *, void *, void *);
extern "C" void field_ro_forward_import_0018b4(void *arg_0, void *arg_1, void *arg_2, void *arg_3, void *arg_4, void (*resume)())
{
    cro_target_FieldRo_import_0018b4(arg_0, arg_1, arg_2, arg_3, arg_4);
    resume();
}

// File 0x03a9dc, text +0x03a85c.
// The caller supplies result storage before the receiver.
extern "C" void cro_target_FieldRo_import_0018dc(void *, void *, int, int);
extern "C" void field_ro_forward_import_0018dc(void *arg_0, void *arg_1, int arg_2, int arg_3, void (*resume)())
{
    cro_target_FieldRo_import_0018dc(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x03d918, text +0x03d798.
extern "C" void cro_target_FieldRo_import_00197c(void *, void *, void *, int, void *);
extern "C" void field_ro_forward_import_00197c(void *arg_0, void *arg_1, void *arg_2, int arg_3, void *arg_4, void (*resume)())
{
    cro_target_FieldRo_import_00197c(arg_0, arg_1, arg_2, arg_3, arg_4);
    resume();
}

// File 0x03ef44, text +0x03edc4.
// The caller supplies result storage before the receiver.
extern "C" void cro_target_FieldRo_import_00198c(void *, void *, float);
extern "C" void field_ro_forward_import_00198c(void *arg_0, void *arg_1, float arg_2, void (*resume)())
{
    cro_target_FieldRo_import_00198c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x04268c, text +0x04250c.
extern "C" void cro_target_FieldRo_import_0019bc(void *, unsigned, unsigned, bool, bool);
extern "C" void field_ro_forward_import_0019bc(void *arg_0, unsigned arg_1, unsigned arg_2, bool arg_3, bool arg_4, void (*resume)())
{
    cro_target_FieldRo_import_0019bc(arg_0, arg_1, arg_2, arg_3, arg_4);
    resume();
}

// File 0x05e678, text +0x05e4f8.
extern "C" unsigned cro_target_FieldRo_import_001cb4(unsigned);
extern "C" void field_ro_forward_import_001cb4(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001cb4(arg_0));
}

// File 0x07c2ac, text +0x07c12c.
extern "C" long long cro_target_FieldRo_import_00210c();
extern "C" void field_ro_forward_import_00210c(void (*resume)(long long))
{
    resume(cro_target_FieldRo_import_00210c());
}
#endif
