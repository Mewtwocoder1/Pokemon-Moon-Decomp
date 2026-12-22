#ifdef NON_MATCHING
// Place only the call to the original target. The caller supplies the
// live arguments and the continuation consumes any observed result.
// The continuation and this wrapper's own frame stay outside the image.
// Offsets name the first call site. Each use has a separate relocation.
// Arguments follow existing call sites and the target body, including
// observed stack inputs. Types describe the call interface only.
// An unsigned word carries an unclassified scalar, pointer or enum.
// A void result means that no return value is needed in this context.

// File 0x07b058, text +0x07aed8.
extern "C" void cro_target_FieldRo_local_052e0c(void *, void *);
extern "C" void field_ro_forward_local_052e0c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_052e0c(arg_0, arg_1);
    resume();
}

// File 0x043618, text +0x043498.
extern "C" void cro_target_FieldRo_local_057540(void *, void *);
extern "C" void field_ro_forward_local_057540(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_057540(arg_0, arg_1);
    resume();
}

// File 0x0435d4, text +0x043454.
extern "C" void cro_target_FieldRo_local_057648(void *, void *);
extern "C" void field_ro_forward_local_057648(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_057648(arg_0, arg_1);
    resume();
}

// File 0x06c670, text +0x06c4f0.
extern "C" void * cro_target_FieldRo_local_0587b8(void *);
extern "C" void field_ro_forward_local_0587b8(void *arg_0, void (*resume)(void *))
{
    resume(cro_target_FieldRo_local_0587b8(arg_0));
}

// File 0x03d104, text +0x03cf84.
extern "C" void cro_target_FieldRo_local_059484(void *, void *, unsigned, void *, unsigned);
extern "C" void field_ro_forward_local_059484(void *arg_0, void *arg_1, unsigned arg_2, void *arg_3, unsigned arg_4, void (*resume)())
{
    cro_target_FieldRo_local_059484(arg_0, arg_1, arg_2, arg_3, arg_4);
    resume();
}

// File 0x03b9f8, text +0x03b878.
extern "C" void * cro_target_FieldRo_local_05a1b4(void *, void *, void *);
extern "C" void field_ro_forward_local_05a1b4(void *arg_0, void *arg_1, void *arg_2, void (*resume)(void *))
{
    resume(cro_target_FieldRo_local_05a1b4(arg_0, arg_1, arg_2));
}

// File 0x0338fc, text +0x03377c.
extern "C" void cro_target_FieldRo_local_05ce4c(void *, unsigned);
extern "C" void field_ro_forward_local_05ce4c(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05ce4c(arg_0, arg_1);
    resume();
}

// File 0x02e290, text +0x02e110.
extern "C" void * cro_target_FieldRo_local_05dabc(void *);
extern "C" void field_ro_forward_local_05dabc(void *arg_0, void (*resume)(void *))
{
    resume(cro_target_FieldRo_local_05dabc(arg_0));
}

// File 0x031e1c, text +0x031c9c.
extern "C" void * cro_target_FieldRo_local_0627cc(void *, unsigned, unsigned, void *, void *);
extern "C" void field_ro_forward_local_0627cc(void *arg_0, unsigned arg_1, unsigned arg_2, void *arg_3, void *arg_4, void (*resume)(void *))
{
    resume(cro_target_FieldRo_local_0627cc(arg_0, arg_1, arg_2, arg_3, arg_4));
}

// File 0x02e0a0, text +0x02df20.
extern "C" void cro_target_FieldRo_local_064140(void *, void *, void *, void *, void *);
extern "C" void field_ro_forward_local_064140(void *arg_0, void *arg_1, void *arg_2, void *arg_3, void *arg_4, void (*resume)())
{
    cro_target_FieldRo_local_064140(arg_0, arg_1, arg_2, arg_3, arg_4);
    resume();
}

// File 0x04fb90, text +0x04fa10.
extern "C" void cro_target_FieldRo_local_067164(void *, void *);
extern "C" void field_ro_forward_local_067164(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_067164(arg_0, arg_1);
    resume();
}

// File 0x065d3c, text +0x065bbc.
extern "C" void cro_target_FieldRo_local_067318(void *, void *);
extern "C" void field_ro_forward_local_067318(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_067318(arg_0, arg_1);
    resume();
}

// File 0x01ba08, text +0x01b888.
extern "C" void cro_target_FieldRo_local_067ecc(void *, void *);
extern "C" void field_ro_forward_local_067ecc(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_067ecc(arg_0, arg_1);
    resume();
}

// File 0x01b598, text +0x01b418.
extern "C" void cro_target_FieldRo_local_067fc8(void *, void *);
extern "C" void field_ro_forward_local_067fc8(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_067fc8(arg_0, arg_1);
    resume();
}

// File 0x010c88, text +0x010b08.
extern "C" void cro_target_FieldRo_local_069bc8(void *, void *, void *);
extern "C" void field_ro_forward_local_069bc8(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_local_069bc8(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00f50c, text +0x00f38c.
extern "C" void * cro_target_FieldRo_local_06afcc(void *);
extern "C" void field_ro_forward_local_06afcc(void *arg_0, void (*resume)(void *))
{
    resume(cro_target_FieldRo_local_06afcc(arg_0));
}

// File 0x00c95c, text +0x00c7dc.
extern "C" void cro_target_FieldRo_local_06b610(void *, void *, unsigned);
extern "C" void field_ro_forward_local_06b610(void *arg_0, void *arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_06b610(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00dddc, text +0x00dc5c.
extern "C" void cro_target_FieldRo_local_06d504(void *, unsigned, void *, bool, unsigned, float, float);
extern "C" void field_ro_forward_local_06d504(void *arg_0, unsigned arg_1, void *arg_2, bool arg_3, unsigned arg_4, float arg_5, float arg_6, void (*resume)())
{
    cro_target_FieldRo_local_06d504(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6);
    resume();
}

// File 0x008cc0, text +0x008b40.
extern "C" unsigned cro_target_FieldRo_local_06e64c(void *, unsigned);
extern "C" void field_ro_forward_local_06e64c(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_06e64c(arg_0, arg_1));
}
#endif
