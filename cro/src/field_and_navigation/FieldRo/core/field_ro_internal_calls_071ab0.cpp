#ifdef NON_MATCHING
// Place only the call to the original target. The caller supplies the
// live arguments and the continuation consumes any observed result.
// The continuation and this wrapper's own frame stay outside the image.
// Offsets name the first call site. Each use has a separate relocation.
// Parameters describe the contiguous registers read at the target
// entry before assignment. They give a partial ABI view of the callee.
// An unsigned word carries an unclassified scalar, pointer or enum.
// A void result means that no return value is needed in this context.

// File 0x07c838, text +0x07c6b8.
extern "C" unsigned cro_target_FieldRo_local_071ab0(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_071ab0(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_071ab0(arg_0, arg_1, arg_2));
}

// File 0x074cfc, text +0x074b7c.
extern "C" void cro_target_FieldRo_local_071afc(void *, void *);
extern "C" void field_ro_invoke_local_071afc(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_071afc(arg_0, arg_1);
    resume();
}

// File 0x0562c0, text +0x056140.
extern "C" void cro_target_FieldRo_local_071dd0(void *);
extern "C" void field_ro_invoke_local_071dd0(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_071dd0(arg_0);
    resume();
}

// File 0x075230, text +0x0750b0.
extern "C" unsigned cro_target_FieldRo_local_0720fc(void *, unsigned);
extern "C" void field_ro_invoke_local_0720fc(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0720fc(arg_0, arg_1));
}

// File 0x05663c, text +0x0564bc.
extern "C" void cro_target_FieldRo_local_072674(void *);
extern "C" void field_ro_invoke_local_072674(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_072674(arg_0);
    resume();
}

// File 0x075af4, text +0x075974.
extern "C" void cro_target_FieldRo_local_072ba8(unsigned, unsigned, float, float);
extern "C" void field_ro_invoke_local_072ba8(unsigned arg_0, unsigned arg_1, float arg_2, float arg_3, void (*resume)())
{
    cro_target_FieldRo_local_072ba8(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x0764dc, text +0x07635c.
extern "C" void cro_target_FieldRo_local_0730d4(void *);
extern "C" void field_ro_invoke_local_0730d4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0730d4(arg_0);
    resume();
}

// File 0x074b18, text +0x074998.
extern "C" void cro_target_FieldRo_local_0731b4(unsigned, void *);
extern "C" void field_ro_invoke_local_0731b4(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0731b4(arg_0, arg_1);
    resume();
}

// File 0x07cdcc, text +0x07cc4c.
extern "C" unsigned cro_target_FieldRo_local_073ec0(void *);
extern "C" void field_ro_invoke_local_073ec0(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_073ec0(arg_0));
}

// File 0x0563b4, text +0x056234.
extern "C" unsigned cro_target_FieldRo_local_073efc(unsigned);
extern "C" void field_ro_invoke_local_073efc(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_073efc(arg_0));
}

// File 0x06b798, text +0x06b618.
extern "C" void cro_target_FieldRo_local_0740bc(void *, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_0740bc(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_0740bc(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x071b60, text +0x0719e0.
extern "C" unsigned cro_target_FieldRo_local_074280(void *);
extern "C" void field_ro_invoke_local_074280(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_074280(arg_0));
}

// File 0x056744, text +0x0565c4.
extern "C" unsigned cro_target_FieldRo_local_074434(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_074434(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_074434(arg_0, arg_1, arg_2));
}

// File 0x0563d0, text +0x056250.
extern "C" unsigned cro_target_FieldRo_local_0747dc(unsigned);
extern "C" void field_ro_invoke_local_0747dc(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0747dc(arg_0));
}

// File 0x07afc4, text +0x07ae44.
extern "C" void cro_target_FieldRo_local_074928(unsigned, void *);
extern "C" void field_ro_invoke_local_074928(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_074928(arg_0, arg_1);
    resume();
}

// File 0x07d0b8, text +0x07cf38.
extern "C" unsigned cro_target_FieldRo_local_074ed4(void *);
extern "C" void field_ro_invoke_local_074ed4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_074ed4(arg_0));
}

// File 0x07bb88, text +0x07ba08.
extern "C" unsigned cro_target_FieldRo_local_075128(void *);
extern "C" void field_ro_invoke_local_075128(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_075128(arg_0));
}

// File 0x07af9c, text +0x07ae1c.
extern "C" void cro_target_FieldRo_local_075c5c(void *, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_075c5c(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_075c5c(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x074de0, text +0x074c60.
extern "C" void cro_target_FieldRo_local_075e24(unsigned, void *);
extern "C" void field_ro_invoke_local_075e24(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_075e24(arg_0, arg_1);
    resume();
}

// File 0x075b48, text +0x0759c8.
extern "C" void cro_target_FieldRo_local_075e48(unsigned, unsigned, float, float);
extern "C" void field_ro_invoke_local_075e48(unsigned arg_0, unsigned arg_1, float arg_2, float arg_3, void (*resume)())
{
    cro_target_FieldRo_local_075e48(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x074e50, text +0x074cd0.
extern "C" void cro_target_FieldRo_local_076074(unsigned, void *);
extern "C" void field_ro_invoke_local_076074(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_076074(arg_0, arg_1);
    resume();
}

// File 0x075b70, text +0x0759f0.
extern "C" void cro_target_FieldRo_local_0764a4(void *, float, float);
extern "C" void field_ro_invoke_local_0764a4(void *arg_0, float arg_1, float arg_2, void (*resume)())
{
    cro_target_FieldRo_local_0764a4(arg_0, arg_1, arg_2);
    resume();
}

// File 0x054930, text +0x0547b0.
extern "C" void cro_target_FieldRo_local_07660c(void *);
extern "C" void field_ro_invoke_local_07660c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_07660c(arg_0);
    resume();
}

// File 0x054704, text +0x054584.
extern "C" void cro_target_FieldRo_local_0766d4(unsigned);
extern "C" void field_ro_invoke_local_0766d4(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0766d4(arg_0);
    resume();
}

// File 0x053aa0, text +0x053920.
extern "C" void cro_target_FieldRo_local_07671c(void *);
extern "C" void field_ro_invoke_local_07671c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_07671c(arg_0);
    resume();
}

// File 0x07d60c, text +0x07d48c.
extern "C" void cro_target_FieldRo_local_0767c0(unsigned, void *);
extern "C" void field_ro_invoke_local_0767c0(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0767c0(arg_0, arg_1);
    resume();
}

// File 0x07d3c4, text +0x07d244.
extern "C" unsigned cro_target_FieldRo_local_076eb4(void *);
extern "C" void field_ro_invoke_local_076eb4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_076eb4(arg_0));
}

// File 0x07d25c, text +0x07d0dc.
extern "C" void cro_target_FieldRo_local_076fa0(void *);
extern "C" void field_ro_invoke_local_076fa0(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_076fa0(arg_0);
    resume();
}

// File 0x079440, text +0x0792c0.
extern "C" void cro_target_FieldRo_local_077084(void *);
extern "C" void field_ro_invoke_local_077084(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_077084(arg_0);
    resume();
}

// File 0x079934, text +0x0797b4.
extern "C" void cro_target_FieldRo_local_07709c(unsigned, unsigned);
extern "C" void field_ro_invoke_local_07709c(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_07709c(arg_0, arg_1);
    resume();
}

// File 0x07cd44, text +0x07cbc4.
extern "C" void cro_target_FieldRo_local_07727c(unsigned, void *);
extern "C" void field_ro_invoke_local_07727c(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_07727c(arg_0, arg_1);
    resume();
}

// File 0x07bbc4, text +0x07ba44.
extern "C" void cro_target_FieldRo_local_07737c(unsigned);
extern "C" void field_ro_invoke_local_07737c(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_07737c(arg_0);
    resume();
}

// File 0x0772f8, text +0x077178.
extern "C" void cro_target_FieldRo_local_0773f0(void *, void *);
extern "C" void field_ro_invoke_local_0773f0(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0773f0(arg_0, arg_1);
    resume();
}

// File 0x077b2c, text +0x0779ac.
extern "C" void cro_target_FieldRo_local_0787fc(void *, unsigned);
extern "C" void field_ro_invoke_local_0787fc(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0787fc(arg_0, arg_1);
    resume();
}

// File 0x077784, text +0x077604.
extern "C" void cro_target_FieldRo_local_0789b0(unsigned);
extern "C" void field_ro_invoke_local_0789b0(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0789b0(arg_0);
    resume();
}

// File 0x077520, text +0x0773a0.
extern "C" unsigned cro_target_FieldRo_local_078a58(void *);
extern "C" void field_ro_invoke_local_078a58(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_078a58(arg_0));
}

// File 0x07d00c, text +0x07ce8c.
extern "C" void cro_target_FieldRo_local_078db8(unsigned, void *);
extern "C" void field_ro_invoke_local_078db8(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_078db8(arg_0, arg_1);
    resume();
}

// File 0x079790, text +0x079610.
extern "C" void cro_target_FieldRo_local_079018(void *);
extern "C" void field_ro_invoke_local_079018(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_079018(arg_0);
    resume();
}

// File 0x07dbec, text +0x07da6c.
extern "C" void cro_target_FieldRo_local_0796a8(void *);
extern "C" void field_ro_invoke_local_0796a8(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0796a8(arg_0);
    resume();
}

// File 0x078f50, text +0x078dd0.
extern "C" void cro_target_FieldRo_local_07a094(void *);
extern "C" void field_ro_invoke_local_07a094(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_07a094(arg_0);
    resume();
}

// File 0x079730, text +0x0795b0.
extern "C" void cro_target_FieldRo_local_07a308(unsigned);
extern "C" void field_ro_invoke_local_07a308(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_07a308(arg_0);
    resume();
}

// File 0x07c804, text +0x07c684.
extern "C" void cro_target_FieldRo_local_07aaf8(void *);
extern "C" void field_ro_invoke_local_07aaf8(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_07aaf8(arg_0);
    resume();
}

// File 0x07d018, text +0x07ce98.
extern "C" void cro_target_FieldRo_local_07ad1c(void *);
extern "C" void field_ro_invoke_local_07ad1c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_07ad1c(arg_0);
    resume();
}

// File 0x07c690, text +0x07c510.
extern "C" void cro_target_FieldRo_local_07ae08(unsigned);
extern "C" void field_ro_invoke_local_07ae08(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_07ae08(arg_0);
    resume();
}

// File 0x07c6f0, text +0x07c570.
extern "C" void cro_target_FieldRo_local_07b0e4(void *);
extern "C" void field_ro_invoke_local_07b0e4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_07b0e4(arg_0);
    resume();
}

// File 0x07ccbc, text +0x07cb3c.
extern "C" void cro_target_FieldRo_local_07b6b8(void *);
extern "C" void field_ro_invoke_local_07b6b8(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_07b6b8(arg_0);
    resume();
}

// File 0x07d250, text +0x07d0d0.
extern "C" void cro_target_FieldRo_local_07d418(void *);
extern "C" void field_ro_invoke_local_07d418(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_07d418(arg_0);
    resume();
}

// File 0x07c290, text +0x07c110.
extern "C" void cro_target_FieldRo_local_07d660(void *);
extern "C" void field_ro_invoke_local_07d660(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_07d660(arg_0);
    resume();
}

// File 0x07bf38, text +0x07bdb8.
extern "C" void cro_target_FieldRo_local_07d7b4(void *);
extern "C" void field_ro_invoke_local_07d7b4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_07d7b4(arg_0);
    resume();
}

// File 0x079368, text +0x0791e8.
extern "C" void cro_target_FieldRo_local_07d880(void *, unsigned);
extern "C" void field_ro_invoke_local_07d880(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_07d880(arg_0, arg_1);
    resume();
}

// File 0x07d024, text +0x07cea4.
extern "C" void cro_target_FieldRo_local_07da1c(void *);
extern "C" void field_ro_invoke_local_07da1c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_07da1c(arg_0);
    resume();
}

// File 0x074860, text +0x0746e0.
extern "C" void cro_target_FieldRo_local_07e570(unsigned, unsigned);
extern "C" void field_ro_invoke_local_07e570(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_07e570(arg_0, arg_1);
    resume();
}

// File 0x074854, text +0x0746d4.
extern "C" unsigned cro_target_FieldRo_local_07e9d0(unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_07e9d0(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_07e9d0(arg_0, arg_1, arg_2));
}

// File 0x02536c, text +0x0251ec.
extern "C" void cro_target_FieldRo_local_07ef58(unsigned);
extern "C" void field_ro_invoke_local_07ef58(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_07ef58(arg_0);
    resume();
}

// File 0x0653cc, text +0x06524c.
extern "C" void cro_target_FieldRo_local_08338c(unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_08338c(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_08338c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x065318, text +0x065198.
extern "C" unsigned cro_target_FieldRo_local_0835a0(void *);
extern "C" void field_ro_invoke_local_0835a0(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0835a0(arg_0));
}

// File 0x021f28, text +0x021da8.
extern "C" unsigned cro_target_FieldRo_local_0837d0(unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_0837d0(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0837d0(arg_0, arg_1, arg_2));
}

// File 0x07c070, text +0x07bef0.
extern "C" unsigned cro_target_FieldRo_local_083a84(void *);
extern "C" void field_ro_invoke_local_083a84(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_083a84(arg_0));
}

// File 0x064b58, text +0x0649d8.
extern "C" void cro_target_FieldRo_local_083ee4(void *, unsigned, unsigned, float);
extern "C" void field_ro_invoke_local_083ee4(void *arg_0, unsigned arg_1, unsigned arg_2, float arg_3, void (*resume)())
{
    cro_target_FieldRo_local_083ee4(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x064ba4, text +0x064a24.
extern "C" void cro_target_FieldRo_local_083f68(void *, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_083f68(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_083f68(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x0565a0, text +0x056420.
extern "C" void cro_target_FieldRo_local_084000(void *);
extern "C" void field_ro_invoke_local_084000(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_084000(arg_0);
    resume();
}

// File 0x06fd50, text +0x06fbd0.
extern "C" unsigned cro_target_FieldRo_local_08420c(void *);
extern "C" void field_ro_invoke_local_08420c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_08420c(arg_0));
}

// File 0x03c620, text +0x03c4a0.
extern "C" void cro_target_FieldRo_local_084240(unsigned, unsigned, void *);
extern "C" void field_ro_invoke_local_084240(unsigned arg_0, unsigned arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_local_084240(arg_0, arg_1, arg_2);
    resume();
}

// File 0x007020, text +0x006ea0.
extern "C" unsigned cro_target_FieldRo_local_08437c(void *);
extern "C" void field_ro_invoke_local_08437c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_08437c(arg_0));
}

// File 0x00b81c, text +0x00b69c.
extern "C" unsigned cro_target_FieldRo_local_08439c(void *);
extern "C" void field_ro_invoke_local_08439c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_08439c(arg_0));
}

// File 0x00b808, text +0x00b688.
extern "C" unsigned cro_target_FieldRo_local_0843a4(void *);
extern "C" void field_ro_invoke_local_0843a4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0843a4(arg_0));
}

// File 0x00ed7c, text +0x00ebfc.
extern "C" unsigned cro_target_FieldRo_local_0843ac(void *);
extern "C" void field_ro_invoke_local_0843ac(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0843ac(arg_0));
}

// File 0x0681ac, text +0x06802c.
extern "C" unsigned cro_target_FieldRo_local_084474(void *);
extern "C" void field_ro_invoke_local_084474(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_084474(arg_0));
}

// File 0x015114, text +0x014f94.
extern "C" unsigned cro_target_FieldRo_local_084dcc(unsigned, unsigned);
extern "C" void field_ro_invoke_local_084dcc(unsigned arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_084dcc(arg_0, arg_1));
}

// File 0x01f1d0, text +0x01f050.
extern "C" unsigned cro_target_FieldRo_local_08508c(void *, void *);
extern "C" void field_ro_invoke_local_08508c(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_08508c(arg_0, arg_1));
}

// File 0x021d38, text +0x021bb8.
extern "C" unsigned cro_target_FieldRo_local_08527c(void *);
extern "C" void field_ro_invoke_local_08527c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_08527c(arg_0));
}

// File 0x021d4c, text +0x021bcc.
extern "C" unsigned cro_target_FieldRo_local_0852e4(void *);
extern "C" void field_ro_invoke_local_0852e4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0852e4(arg_0));
}

// File 0x053d2c, text +0x053bac.
extern "C" unsigned cro_target_FieldRo_local_085338(void *);
extern "C" void field_ro_invoke_local_085338(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085338(arg_0));
}

// File 0x01f948, text +0x01f7c8.
extern "C" unsigned cro_target_FieldRo_local_085348(void *, void *);
extern "C" void field_ro_invoke_local_085348(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085348(arg_0, arg_1));
}

// File 0x053dd4, text +0x053c54.
extern "C" unsigned cro_target_FieldRo_local_08535c(void *, void *);
extern "C" void field_ro_invoke_local_08535c(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_08535c(arg_0, arg_1));
}

// File 0x052be0, text +0x052a60.
extern "C" unsigned cro_target_FieldRo_local_0853d8(void *);
extern "C" void field_ro_invoke_local_0853d8(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0853d8(arg_0));
}

// File 0x024458, text +0x0242d8.
extern "C" unsigned cro_target_FieldRo_local_0853e8(void *, void *);
extern "C" void field_ro_invoke_local_0853e8(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0853e8(arg_0, arg_1));
}

// File 0x052f1c, text +0x052d9c.
extern "C" unsigned cro_target_FieldRo_local_085420(void *);
extern "C" void field_ro_invoke_local_085420(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085420(arg_0));
}

// File 0x052fe8, text +0x052e68.
extern "C" unsigned cro_target_FieldRo_local_085430(void *, void *);
extern "C" void field_ro_invoke_local_085430(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085430(arg_0, arg_1));
}

// File 0x061de0, text +0x061c60.
extern "C" unsigned cro_target_FieldRo_local_0856f0(void *, void *);
extern "C" void field_ro_invoke_local_0856f0(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0856f0(arg_0, arg_1));
}

// File 0x027290, text +0x027110.
extern "C" unsigned cro_target_FieldRo_local_085718(unsigned);
extern "C" void field_ro_invoke_local_085718(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085718(arg_0));
}

// File 0x061954, text +0x0617d4.
extern "C" unsigned cro_target_FieldRo_local_085768(void *, void *);
extern "C" void field_ro_invoke_local_085768(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085768(arg_0, arg_1));
}

// File 0x02740c, text +0x02728c.
extern "C" unsigned cro_target_FieldRo_local_085790(void *);
extern "C" void field_ro_invoke_local_085790(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085790(arg_0));
}

// File 0x0619dc, text +0x06185c.
extern "C" unsigned cro_target_FieldRo_local_0857dc(void *, void *);
extern "C" void field_ro_invoke_local_0857dc(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0857dc(arg_0, arg_1));
}

// File 0x02146c, text +0x0212ec.
extern "C" unsigned cro_target_FieldRo_local_085834(void *, void *);
extern "C" void field_ro_invoke_local_085834(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085834(arg_0, arg_1));
}

// File 0x0532bc, text +0x05313c.
extern "C" unsigned cro_target_FieldRo_local_085930(void *);
extern "C" void field_ro_invoke_local_085930(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085930(arg_0));
}

// File 0x053340, text +0x0531c0.
extern "C" unsigned cro_target_FieldRo_local_085940(void *, void *);
extern "C" void field_ro_invoke_local_085940(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085940(arg_0, arg_1));
}

// File 0x053310, text +0x053190.
extern "C" unsigned cro_target_FieldRo_local_085950(void *, unsigned);
extern "C" void field_ro_invoke_local_085950(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085950(arg_0, arg_1));
}

// File 0x061238, text +0x0610b8.
extern "C" unsigned cro_target_FieldRo_local_085978(void *, void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_085978(void *arg_0, void *arg_1, unsigned arg_2, unsigned arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085978(arg_0, arg_1, arg_2, arg_3));
}

// File 0x051f80, text +0x051e00.
extern "C" unsigned cro_target_FieldRo_local_0859d4(void *, void *, unsigned);
extern "C" void field_ro_invoke_local_0859d4(void *arg_0, void *arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0859d4(arg_0, arg_1, arg_2));
}

// File 0x0278ac, text +0x02772c.
extern "C" unsigned cro_target_FieldRo_local_085a14(void *, void *, unsigned);
extern "C" void field_ro_invoke_local_085a14(void *arg_0, void *arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085a14(arg_0, arg_1, arg_2));
}

// File 0x051f98, text +0x051e18.
extern "C" void cro_target_FieldRo_local_085a54(void *, void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_085a54(void *arg_0, void *arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_085a54(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x027bc0, text +0x027a40.
extern "C" unsigned cro_target_FieldRo_local_085c48(unsigned);
extern "C" void field_ro_invoke_local_085c48(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085c48(arg_0));
}

// File 0x026d70, text +0x026bf0.
extern "C" unsigned cro_target_FieldRo_local_085c98(void *);
extern "C" void field_ro_invoke_local_085c98(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085c98(arg_0));
}

// File 0x01f964, text +0x01f7e4.
extern "C" unsigned cro_target_FieldRo_local_085da4(void *);
extern "C" void field_ro_invoke_local_085da4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085da4(arg_0));
}

// File 0x027f14, text +0x027d94.
extern "C" unsigned cro_target_FieldRo_local_085de0(void *);
extern "C" void field_ro_invoke_local_085de0(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085de0(arg_0));
}

// File 0x0523c0, text +0x052240.
extern "C" unsigned cro_target_FieldRo_local_085e38(void *);
extern "C" void field_ro_invoke_local_085e38(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085e38(arg_0));
}

// File 0x026048, text +0x025ec8.
extern "C" unsigned cro_target_FieldRo_local_085e48(void *);
extern "C" void field_ro_invoke_local_085e48(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085e48(arg_0));
}

// File 0x026028, text +0x025ea8.
extern "C" unsigned cro_target_FieldRo_local_085e68(void *);
extern "C" void field_ro_invoke_local_085e68(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085e68(arg_0));
}

// File 0x026038, text +0x025eb8.
extern "C" unsigned cro_target_FieldRo_local_085e88(void *);
extern "C" void field_ro_invoke_local_085e88(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085e88(arg_0));
}

// File 0x026058, text +0x025ed8.
extern "C" unsigned cro_target_FieldRo_local_085ea8(void *);
extern "C" void field_ro_invoke_local_085ea8(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085ea8(arg_0));
}

// File 0x026078, text +0x025ef8.
extern "C" unsigned cro_target_FieldRo_local_085ec8(void *, void *);
extern "C" void field_ro_invoke_local_085ec8(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085ec8(arg_0, arg_1));
}

// File 0x0530d8, text +0x052f58.
extern "C" unsigned cro_target_FieldRo_local_085f08(void *);
extern "C" void field_ro_invoke_local_085f08(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085f08(arg_0));
}

// File 0x02a164, text +0x029fe4.
extern "C" unsigned cro_target_FieldRo_local_085f18(void *, void *);
extern "C" void field_ro_invoke_local_085f18(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085f18(arg_0, arg_1));
}

// File 0x0531c0, text +0x053040.
extern "C" unsigned cro_target_FieldRo_local_085f28(void *, void *);
extern "C" void field_ro_invoke_local_085f28(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085f28(arg_0, arg_1));
}

// File 0x028848, text +0x0286c8.
extern "C" unsigned cro_target_FieldRo_local_085f60(void *);
extern "C" void field_ro_invoke_local_085f60(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085f60(arg_0));
}

// File 0x02712c, text +0x026fac.
extern "C" unsigned cro_target_FieldRo_local_085fbc(unsigned);
extern "C" void field_ro_invoke_local_085fbc(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085fbc(arg_0));
}

// File 0x052e44, text +0x052cc4.
extern "C" unsigned cro_target_FieldRo_local_085ff4(void *);
extern "C" void field_ro_invoke_local_085ff4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_085ff4(arg_0));
}

// File 0x0303c0, text +0x030240.
extern "C" unsigned cro_target_FieldRo_local_086084(void *, void *);
extern "C" void field_ro_invoke_local_086084(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_086084(arg_0, arg_1));
}

// File 0x0307ac, text +0x03062c.
extern "C" unsigned cro_target_FieldRo_local_086094(void *, void *);
extern "C" void field_ro_invoke_local_086094(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_086094(arg_0, arg_1));
}

// File 0x0215d4, text +0x021454.
extern "C" unsigned cro_target_FieldRo_local_0860c4(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_0860c4(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0860c4(arg_0, arg_1, arg_2));
}

// File 0x02f8d0, text +0x02f750.
extern "C" unsigned cro_target_FieldRo_local_086400(void *);
extern "C" void field_ro_invoke_local_086400(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_086400(arg_0));
}

// File 0x037da8, text +0x037c28.
extern "C" unsigned cro_target_FieldRo_local_0864c0(void *, unsigned);
extern "C" void field_ro_invoke_local_0864c0(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0864c0(arg_0, arg_1));
}

// File 0x01d524, text +0x01d3a4.
extern "C" void cro_target_FieldRo_local_086f64(void *);
extern "C" void field_ro_invoke_local_086f64(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_086f64(arg_0);
    resume();
}

// File 0x038a68, text +0x0388e8.
extern "C" unsigned cro_target_FieldRo_local_086fa4(void *);
extern "C" void field_ro_invoke_local_086fa4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_086fa4(arg_0));
}

// File 0x050a10, text +0x050890.
extern "C" bool cro_target_FieldRo_local_08790c(void *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_08790c(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, unsigned arg_4, unsigned arg_5, void (*resume)(bool))
{
    resume(cro_target_FieldRo_local_08790c(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5));
}

// File 0x08d0f0, text +0x08cf70.
extern "C" unsigned cro_target_FieldRo_local_08799c(void *);
extern "C" void field_ro_invoke_local_08799c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_08799c(arg_0));
}

// File 0x072c14, text +0x072a94.
extern "C" void cro_target_FieldRo_local_087ad4(void *);
extern "C" void field_ro_invoke_local_087ad4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_087ad4(arg_0);
    resume();
}

// File 0x06b708, text +0x06b588.
extern "C" unsigned cro_target_FieldRo_local_087b6c(void *, unsigned);
extern "C" void field_ro_invoke_local_087b6c(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_087b6c(arg_0, arg_1));
}

// File 0x071cc4, text +0x071b44.
extern "C" unsigned cro_target_FieldRo_local_087bc4(void *);
extern "C" void field_ro_invoke_local_087bc4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_087bc4(arg_0));
}

// File 0x050bd8, text +0x050a58.
extern "C" unsigned cro_target_FieldRo_local_087c54(void *);
extern "C" void field_ro_invoke_local_087c54(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_087c54(arg_0));
}

// File 0x074294, text +0x074114.
extern "C" unsigned cro_target_FieldRo_local_087cfc(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_087cfc(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_087cfc(arg_0, arg_1, arg_2));
}

// File 0x08bb48, text +0x08b9c8.
extern "C" void cro_target_FieldRo_local_08bcc8(unsigned, void *, unsigned);
extern "C" void field_ro_invoke_local_08bcc8(unsigned arg_0, void *arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_08bcc8(arg_0, arg_1, arg_2);
    resume();
}

// File 0x08dd0c, text +0x08db8c.
extern "C" void cro_target_FieldRo_local_08dd64(unsigned, void *, void *);
extern "C" void field_ro_invoke_local_08dd64(unsigned arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_local_08dd64(arg_0, arg_1, arg_2);
    resume();
}

// File 0x08dc28, text +0x08daa8.
extern "C" void cro_target_FieldRo_local_08df2c(unsigned, void *, void *);
extern "C" void field_ro_invoke_local_08df2c(unsigned arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_local_08df2c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x065158, text +0x064fd8.
extern "C" unsigned cro_target_FieldRo_local_08e718(void *);
extern "C" void field_ro_invoke_local_08e718(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_08e718(arg_0));
}
#endif
