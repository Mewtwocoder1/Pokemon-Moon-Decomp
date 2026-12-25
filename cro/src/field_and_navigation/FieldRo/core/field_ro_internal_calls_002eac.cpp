#ifdef NON_MATCHING
// Place only the call to the original target. The caller supplies the
// live arguments and the continuation consumes any observed result.
// The continuation and this wrapper's own frame stay outside the image.
// Offsets name the first call site. Each use has a separate relocation.
// Parameters describe the contiguous registers read at the target
// entry before assignment. They give a partial ABI view of the callee.
// An unsigned word carries an unclassified scalar, pointer or enum.
// A void result means that no return value is needed in this context.

// File 0x06fd30, text +0x06fbb0.
extern "C" void cro_target_FieldRo_local_002eac(void *);
extern "C" void field_ro_invoke_local_002eac(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_002eac(arg_0);
    resume();
}

// File 0x0771c4, text +0x077044.
extern "C" void cro_target_FieldRo_local_005674(unsigned, unsigned);
extern "C" void field_ro_invoke_local_005674(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_005674(arg_0, arg_1);
    resume();
}

// File 0x007b94, text +0x007a14.
extern "C" void cro_target_FieldRo_local_0069dc(unsigned);
extern "C" void field_ro_invoke_local_0069dc(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0069dc(arg_0);
    resume();
}

// File 0x007038, text +0x006eb8.
extern "C" unsigned cro_target_FieldRo_local_0069f8(void *);
extern "C" void field_ro_invoke_local_0069f8(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0069f8(arg_0));
}

// File 0x0074c4, text +0x007344.
extern "C" float cro_target_FieldRo_local_006a0c(void *);
extern "C" void field_ro_invoke_local_006a0c(void *arg_0, void (*resume)(float))
{
    resume(cro_target_FieldRo_local_006a0c(arg_0));
}

// File 0x006cd8, text +0x006b58.
extern "C" void cro_target_FieldRo_local_006a94(void *);
extern "C" void field_ro_invoke_local_006a94(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_006a94(arg_0);
    resume();
}

// File 0x006cbc, text +0x006b3c.
extern "C" unsigned cro_target_FieldRo_local_006acc(void *);
extern "C" void field_ro_invoke_local_006acc(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_006acc(arg_0));
}

// File 0x007f58, text +0x007dd8.
extern "C" void cro_target_FieldRo_local_006e20(void *);
extern "C" void field_ro_invoke_local_006e20(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_006e20(arg_0);
    resume();
}

// File 0x006bd8, text +0x006a58.
extern "C" void cro_target_FieldRo_local_007f6c(void *);
extern "C" void field_ro_invoke_local_007f6c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_007f6c(arg_0);
    resume();
}

// File 0x07cfcc, text +0x07ce4c.
extern "C" void cro_target_FieldRo_local_008178(void *, void *);
extern "C" void field_ro_invoke_local_008178(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_008178(arg_0, arg_1);
    resume();
}

// File 0x009008, text +0x008e88.
extern "C" void cro_target_FieldRo_local_008aec(void *);
extern "C" void field_ro_invoke_local_008aec(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_008aec(arg_0);
    resume();
}

// File 0x00a010, text +0x009e90.
extern "C" void cro_target_FieldRo_local_0094b0(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_0094b0(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_0094b0(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00bd0c, text +0x00bb8c.
extern "C" unsigned cro_target_FieldRo_local_00fac0(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_00fac0(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_00fac0(arg_0, arg_1, arg_2));
}

// File 0x0112fc, text +0x01117c.
extern "C" void cro_target_FieldRo_local_016a78(void *, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_016a78(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_016a78(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x016e7c, text +0x016cfc.
extern "C" void cro_target_FieldRo_local_016b38(void *);
extern "C" void field_ro_invoke_local_016b38(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_016b38(arg_0);
    resume();
}

// File 0x01115c, text +0x010fdc.
extern "C" unsigned cro_target_FieldRo_local_016de8(void *);
extern "C" void field_ro_invoke_local_016de8(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_016de8(arg_0));
}

// File 0x00ed68, text +0x00ebe8.
extern "C" void cro_target_FieldRo_local_017730(void *);
extern "C" void field_ro_invoke_local_017730(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_017730(arg_0);
    resume();
}

// File 0x0681a0, text +0x068020.
extern "C" void cro_target_FieldRo_local_017c78(unsigned, void *);
extern "C" void field_ro_invoke_local_017c78(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_017c78(arg_0, arg_1);
    resume();
}

// File 0x01b444, text +0x01b2c4.
extern "C" void cro_target_FieldRo_local_0181e8(unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_0181e8(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_0181e8(arg_0, arg_1, arg_2);
    resume();
}

// File 0x05fc98, text +0x05fb18.
extern "C" unsigned cro_target_FieldRo_local_0187cc(void *, unsigned);
extern "C" void field_ro_invoke_local_0187cc(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0187cc(arg_0, arg_1));
}

// File 0x017dec, text +0x017c6c.
extern "C" void cro_target_FieldRo_local_018d6c(unsigned);
extern "C" void field_ro_invoke_local_018d6c(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_018d6c(arg_0);
    resume();
}

// File 0x0151b8, text +0x015038.
extern "C" void cro_target_FieldRo_local_01963c(void *, float);
extern "C" void field_ro_invoke_local_01963c(void *arg_0, float arg_1, void (*resume)())
{
    cro_target_FieldRo_local_01963c(arg_0, arg_1);
    resume();
}

// File 0x0681c4, text +0x068044.
extern "C" void cro_target_FieldRo_local_019ba8(void *, unsigned);
extern "C" void field_ro_invoke_local_019ba8(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_019ba8(arg_0, arg_1);
    resume();
}

// File 0x031cf8, text +0x031b78.
extern "C" void cro_target_FieldRo_local_01adc4(void *, float);
extern "C" void field_ro_invoke_local_01adc4(void *arg_0, float arg_1, void (*resume)())
{
    cro_target_FieldRo_local_01adc4(arg_0, arg_1);
    resume();
}

// File 0x05fb18, text +0x05f998.
extern "C" unsigned cro_target_FieldRo_local_01b3b8(unsigned, unsigned);
extern "C" void field_ro_invoke_local_01b3b8(unsigned arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_01b3b8(arg_0, arg_1));
}

// File 0x079d04, text +0x079b84.
extern "C" void cro_target_FieldRo_local_01b554(void *, unsigned);
extern "C" void field_ro_invoke_local_01b554(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_01b554(arg_0, arg_1);
    resume();
}

// File 0x07c75c, text +0x07c5dc.
extern "C" void cro_target_FieldRo_local_01c114(unsigned, void *);
extern "C" void field_ro_invoke_local_01c114(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_01c114(arg_0, arg_1);
    resume();
}

// File 0x067974, text +0x0677f4.
extern "C" void cro_target_FieldRo_local_01c558(unsigned, unsigned);
extern "C" void field_ro_invoke_local_01c558(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_01c558(arg_0, arg_1);
    resume();
}

// File 0x0795b4, text +0x079434.
extern "C" void cro_target_FieldRo_local_01c5ec(unsigned);
extern "C" void field_ro_invoke_local_01c5ec(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_01c5ec(arg_0);
    resume();
}

// File 0x01c81c, text +0x01c69c.
extern "C" void cro_target_FieldRo_local_01c940(void *);
extern "C" void field_ro_invoke_local_01c940(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_01c940(arg_0);
    resume();
}

// File 0x0184a0, text +0x018320.
extern "C" unsigned cro_target_FieldRo_local_01cc98(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_01cc98(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_01cc98(arg_0, arg_1, arg_2));
}

// File 0x01c6c8, text +0x01c548.
extern "C" void cro_target_FieldRo_local_01cf28(void *);
extern "C" void field_ro_invoke_local_01cf28(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_01cf28(arg_0);
    resume();
}

// File 0x08a068, text +0x089ee8.
extern "C" void cro_target_FieldRo_local_01d028(void *);
extern "C" void field_ro_invoke_local_01d028(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_01d028(arg_0);
    resume();
}

// File 0x07c884, text +0x07c704.
extern "C" void cro_target_FieldRo_local_01d238(unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_01d238(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_01d238(arg_0, arg_1, arg_2);
    resume();
}

// File 0x01d684, text +0x01d504.
extern "C" void cro_target_FieldRo_local_01d398(unsigned, unsigned);
extern "C" void field_ro_invoke_local_01d398(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_01d398(arg_0, arg_1);
    resume();
}

// File 0x06a920, text +0x06a7a0.
extern "C" unsigned cro_target_FieldRo_local_01da4c(void *);
extern "C" void field_ro_invoke_local_01da4c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_01da4c(arg_0));
}

// File 0x065da8, text +0x065c28.
extern "C" void cro_target_FieldRo_local_01db8c(unsigned, unsigned, void *);
extern "C" void field_ro_invoke_local_01db8c(unsigned arg_0, unsigned arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_local_01db8c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x010848, text +0x0106c8.
extern "C" void cro_target_FieldRo_local_01e088(void *, void *);
extern "C" void field_ro_invoke_local_01e088(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_01e088(arg_0, arg_1);
    resume();
}

// File 0x01f148, text +0x01efc8.
extern "C" void cro_target_FieldRo_local_01edc8(void *, void *);
extern "C" void field_ro_invoke_local_01edc8(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_01edc8(arg_0, arg_1);
    resume();
}

// File 0x01f294, text +0x01f114.
extern "C" unsigned cro_target_FieldRo_local_01ede4(void *);
extern "C" void field_ro_invoke_local_01ede4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_01ede4(arg_0));
}

// File 0x01fbd0, text +0x01fa50.
extern "C" void cro_target_FieldRo_local_01f760(unsigned);
extern "C" void field_ro_invoke_local_01f760(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_01f760(arg_0);
    resume();
}

// File 0x065cf4, text +0x065b74.
extern "C" unsigned cro_target_FieldRo_local_01f898(void *, unsigned);
extern "C" void field_ro_invoke_local_01f898(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_01f898(arg_0, arg_1));
}

// File 0x079980, text +0x079800.
extern "C" void cro_target_FieldRo_local_01fbc0(unsigned);
extern "C" void field_ro_invoke_local_01fbc0(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_01fbc0(arg_0);
    resume();
}

// File 0x01fecc, text +0x01fd4c.
extern "C" void cro_target_FieldRo_local_01fd9c(unsigned);
extern "C" void field_ro_invoke_local_01fd9c(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_01fd9c(arg_0);
    resume();
}

// File 0x0658c0, text +0x065740.
extern "C" void cro_target_FieldRo_local_0219b0(void *);
extern "C" void field_ro_invoke_local_0219b0(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0219b0(arg_0);
    resume();
}

// File 0x07c624, text +0x07c4a4.
extern "C" void cro_target_FieldRo_local_021dd4(unsigned, void *);
extern "C" void field_ro_invoke_local_021dd4(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_021dd4(arg_0, arg_1);
    resume();
}

// File 0x021c6c, text +0x021aec.
extern "C" unsigned cro_target_FieldRo_local_021e80(void *);
extern "C" void field_ro_invoke_local_021e80(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_021e80(arg_0));
}

// File 0x022160, text +0x021fe0.
extern "C" unsigned cro_target_FieldRo_local_0225d4(void *);
extern "C" void field_ro_invoke_local_0225d4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0225d4(arg_0));
}

// File 0x021b48, text +0x0219c8.
extern "C" void cro_target_FieldRo_local_022788(void *);
extern "C" void field_ro_invoke_local_022788(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_022788(arg_0);
    resume();
}

// File 0x021c80, text +0x021b00.
extern "C" unsigned cro_target_FieldRo_local_022920(unsigned);
extern "C" void field_ro_invoke_local_022920(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_022920(arg_0));
}

// File 0x021b50, text +0x0219d0.
extern "C" void cro_target_FieldRo_local_022cbc(void *);
extern "C" void field_ro_invoke_local_022cbc(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_022cbc(arg_0);
    resume();
}

// File 0x022ef8, text +0x022d78.
extern "C" void cro_target_FieldRo_local_0230a4(void *);
extern "C" void field_ro_invoke_local_0230a4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0230a4(arg_0);
    resume();
}

// File 0x022358, text +0x0221d8.
extern "C" unsigned cro_target_FieldRo_local_02357c(void *);
extern "C" void field_ro_invoke_local_02357c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_02357c(arg_0));
}

// File 0x022148, text +0x021fc8.
extern "C" void cro_target_FieldRo_local_0237cc(void *);
extern "C" void field_ro_invoke_local_0237cc(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0237cc(arg_0);
    resume();
}

// File 0x0645e4, text +0x064464.
extern "C" void cro_target_FieldRo_local_023c98(unsigned);
extern "C" void field_ro_invoke_local_023c98(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_023c98(arg_0);
    resume();
}

// File 0x0258cc, text +0x02574c.
extern "C" void cro_target_FieldRo_local_024068(unsigned, unsigned);
extern "C" void field_ro_invoke_local_024068(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_024068(arg_0, arg_1);
    resume();
}

// File 0x052c48, text +0x052ac8.
extern "C" void cro_target_FieldRo_local_02443c(void *, void *);
extern "C" void field_ro_invoke_local_02443c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_02443c(arg_0, arg_1);
    resume();
}

// File 0x01ed34, text +0x01ebb4.
extern "C" unsigned cro_target_FieldRo_local_024564(void *, void *);
extern "C" void field_ro_invoke_local_024564(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_024564(arg_0, arg_1));
}

// File 0x08c050, text +0x08bed0.
extern "C" unsigned cro_target_FieldRo_local_0247bc(void *, unsigned);
extern "C" void field_ro_invoke_local_0247bc(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0247bc(arg_0, arg_1));
}

// File 0x08bff4, text +0x08be74.
extern "C" unsigned cro_target_FieldRo_local_0247f8(void *);
extern "C" void field_ro_invoke_local_0247f8(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0247f8(arg_0));
}

// File 0x0833d4, text +0x083254.
extern "C" void cro_target_FieldRo_local_024960(unsigned);
extern "C" void field_ro_invoke_local_024960(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_024960(arg_0);
    resume();
}

// File 0x0833f8, text +0x083278.
extern "C" unsigned cro_target_FieldRo_local_024ec8(unsigned);
extern "C" void field_ro_invoke_local_024ec8(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_024ec8(arg_0));
}

// File 0x051b14, text +0x051994.
extern "C" void cro_target_FieldRo_local_025558(void *, unsigned);
extern "C" void field_ro_invoke_local_025558(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_025558(arg_0, arg_1);
    resume();
}

// File 0x021fa8, text +0x021e28.
extern "C" unsigned cro_target_FieldRo_local_025a30(unsigned, void *);
extern "C" void field_ro_invoke_local_025a30(unsigned arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_025a30(arg_0, arg_1));
}

// File 0x027fd0, text +0x027e50.
extern "C" void cro_target_FieldRo_local_025a80(unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_025a80(unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_025a80(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x052bcc, text +0x052a4c.
extern "C" void cro_target_FieldRo_local_025fc0(void *);
extern "C" void field_ro_invoke_local_025fc0(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_025fc0(arg_0);
    resume();
}

// File 0x052f08, text +0x052d88.
extern "C" void cro_target_FieldRo_local_025fd4(void *);
extern "C" void field_ro_invoke_local_025fd4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_025fd4(arg_0);
    resume();
}

// File 0x052460, text +0x0522e0.
extern "C" void cro_target_FieldRo_local_025fe4(unsigned, void *);
extern "C" void field_ro_invoke_local_025fe4(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_025fe4(arg_0, arg_1);
    resume();
}

// File 0x070eec, text +0x070d6c.
extern "C" unsigned cro_target_FieldRo_local_026594(unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_026594(unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_026594(arg_0, arg_1, arg_2, arg_3));
}

// File 0x07beb4, text +0x07bd34.
extern "C" void cro_target_FieldRo_local_026c70(void *);
extern "C" void field_ro_invoke_local_026c70(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_026c70(arg_0);
    resume();
}

// File 0x07b09c, text +0x07af1c.
extern "C" void cro_target_FieldRo_local_026cc8(unsigned, unsigned);
extern "C" void field_ro_invoke_local_026cc8(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_026cc8(arg_0, arg_1);
    resume();
}

// File 0x07be0c, text +0x07bc8c.
extern "C" void cro_target_FieldRo_local_026d10(void *);
extern "C" void field_ro_invoke_local_026d10(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_026d10(arg_0);
    resume();
}

// File 0x07b004, text +0x07ae84.
extern "C" void cro_target_FieldRo_local_026d24(void *, void *);
extern "C" void field_ro_invoke_local_026d24(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_026d24(arg_0, arg_1);
    resume();
}

// File 0x07be90, text +0x07bd10.
extern "C" void cro_target_FieldRo_local_02751c(void *);
extern "C" void field_ro_invoke_local_02751c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_02751c(arg_0);
    resume();
}

// File 0x07be78, text +0x07bcf8.
extern "C" void cro_target_FieldRo_local_027d5c(void *);
extern "C" void field_ro_invoke_local_027d5c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_027d5c(arg_0);
    resume();
}

// File 0x07b014, text +0x07ae94.
extern "C" void cro_target_FieldRo_local_02871c(void *);
extern "C" void field_ro_invoke_local_02871c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_02871c(arg_0);
    resume();
}

// File 0x07be84, text +0x07bd04.
extern "C" void cro_target_FieldRo_local_028a1c(void *);
extern "C" void field_ro_invoke_local_028a1c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_028a1c(arg_0);
    resume();
}

// File 0x07b00c, text +0x07ae8c.
extern "C" void cro_target_FieldRo_local_028dd0(void *);
extern "C" void field_ro_invoke_local_028dd0(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_028dd0(arg_0);
    resume();
}

// File 0x07be00, text +0x07bc80.
extern "C" void cro_target_FieldRo_local_029420(void *);
extern "C" void field_ro_invoke_local_029420(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_029420(arg_0);
    resume();
}

// File 0x02be0c, text +0x02bc8c.
extern "C" void cro_target_FieldRo_local_029644(unsigned, void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_029644(unsigned arg_0, void *arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_029644(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x053210, text +0x053090.
extern "C" void cro_target_FieldRo_local_029f08(unsigned, void *);
extern "C" void field_ro_invoke_local_029f08(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_029f08(arg_0, arg_1);
    resume();
}

// File 0x0659e4, text +0x065864.
extern "C" void cro_target_FieldRo_local_02ac4c(void *);
extern "C" void field_ro_invoke_local_02ac4c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_02ac4c(arg_0);
    resume();
}

// File 0x02b098, text +0x02af18.
extern "C" void cro_target_FieldRo_local_02ad78(unsigned, unsigned);
extern "C" void field_ro_invoke_local_02ad78(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_02ad78(arg_0, arg_1);
    resume();
}

// File 0x0532a8, text +0x053128.
extern "C" void cro_target_FieldRo_local_02b3c0(void *);
extern "C" void field_ro_invoke_local_02b3c0(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_02b3c0(arg_0);
    resume();
}

// File 0x031070, text +0x030ef0.
extern "C" void cro_target_FieldRo_local_02b3cc(void *, unsigned);
extern "C" void field_ro_invoke_local_02b3cc(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_02b3cc(arg_0, arg_1);
    resume();
}

// File 0x052038, text +0x051eb8.
extern "C" void cro_target_FieldRo_local_02b438(void *, unsigned, unsigned, void *);
extern "C" void field_ro_invoke_local_02b438(void *arg_0, unsigned arg_1, unsigned arg_2, void *arg_3, void (*resume)())
{
    cro_target_FieldRo_local_02b438(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x062080, text +0x061f00.
extern "C" unsigned cro_target_FieldRo_local_02cd8c(unsigned, void *);
extern "C" void field_ro_invoke_local_02cd8c(unsigned arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_02cd8c(arg_0, arg_1));
}

// File 0x0523ac, text +0x05222c.
extern "C" void cro_target_FieldRo_local_02ce18(void *);
extern "C" void field_ro_invoke_local_02ce18(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_02ce18(arg_0);
    resume();
}

// File 0x02efcc, text +0x02ee4c.
extern "C" void cro_target_FieldRo_local_02cf18(void *, unsigned);
extern "C" void field_ro_invoke_local_02cf18(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_02cf18(arg_0, arg_1);
    resume();
}

// File 0x021fcc, text +0x021e4c.
extern "C" unsigned cro_target_FieldRo_local_02d3d8(unsigned, void *);
extern "C" void field_ro_invoke_local_02d3d8(unsigned arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_02d3d8(arg_0, arg_1));
}

// File 0x028828, text +0x0286a8.
extern "C" void cro_target_FieldRo_local_02d4f8(void *);
extern "C" void field_ro_invoke_local_02d4f8(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_02d4f8(arg_0);
    resume();
}

// File 0x032388, text +0x032208.
extern "C" unsigned cro_target_FieldRo_local_02d990(void *);
extern "C" void field_ro_invoke_local_02d990(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_02d990(arg_0));
}

// File 0x028274, text +0x0280f4.
extern "C" void cro_target_FieldRo_local_02dd5c(unsigned, void *);
extern "C" void field_ro_invoke_local_02dd5c(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_02dd5c(arg_0, arg_1);
    resume();
}

// File 0x079e1c, text +0x079c9c.
extern "C" void cro_target_FieldRo_local_02f22c(void *);
extern "C" void field_ro_invoke_local_02f22c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_02f22c(arg_0);
    resume();
}

// File 0x07ddec, text +0x07dc6c.
extern "C" void cro_target_FieldRo_local_02f248(void *);
extern "C" void field_ro_invoke_local_02f248(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_02f248(arg_0);
    resume();
}

// File 0x07c010, text +0x07be90.
extern "C" void cro_target_FieldRo_local_02f25c(unsigned);
extern "C" void field_ro_invoke_local_02f25c(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_02f25c(arg_0);
    resume();
}

// File 0x02fa30, text +0x02f8b0.
extern "C" void cro_target_FieldRo_local_02f344(void *, unsigned);
extern "C" void field_ro_invoke_local_02f344(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_02f344(arg_0, arg_1);
    resume();
}

// File 0x02147c, text +0x0212fc.
extern "C" void cro_target_FieldRo_local_0302e4(void *);
extern "C" void field_ro_invoke_local_0302e4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0302e4(arg_0);
    resume();
}

// File 0x028360, text +0x0281e0.
extern "C" void cro_target_FieldRo_local_0302f0(unsigned, void *);
extern "C" void field_ro_invoke_local_0302f0(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0302f0(arg_0, arg_1);
    resume();
}

// File 0x0526bc, text +0x05253c.
extern "C" unsigned cro_target_FieldRo_local_030974(void *);
extern "C" void field_ro_invoke_local_030974(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_030974(arg_0));
}

// File 0x0282e8, text +0x028168.
extern "C" void cro_target_FieldRo_local_030b4c(unsigned, void *);
extern "C" void field_ro_invoke_local_030b4c(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_030b4c(arg_0, arg_1);
    resume();
}

// File 0x031ad8, text +0x031958.
extern "C" void cro_target_FieldRo_local_031390(void *, unsigned);
extern "C" void field_ro_invoke_local_031390(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_031390(arg_0, arg_1);
    resume();
}

// File 0x05d064, text +0x05cee4.
extern "C" void cro_target_FieldRo_local_0333d8(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_0333d8(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_0333d8(arg_0, arg_1, arg_2);
    resume();
}

// File 0x034730, text +0x0345b0.
extern "C" void cro_target_FieldRo_local_0345c0(void *);
extern "C" void field_ro_invoke_local_0345c0(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0345c0(arg_0);
    resume();
}

// File 0x034724, text +0x0345a4.
extern "C" void cro_target_FieldRo_local_034974(unsigned);
extern "C" void field_ro_invoke_local_034974(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_034974(arg_0);
    resume();
}

// File 0x034260, text +0x0340e0.
extern "C" void cro_target_FieldRo_local_034d48(unsigned, void *, void *, float);
extern "C" void field_ro_invoke_local_034d48(unsigned arg_0, void *arg_1, void *arg_2, float arg_3, void (*resume)())
{
    cro_target_FieldRo_local_034d48(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x034464, text +0x0342e4.
extern "C" void cro_target_FieldRo_local_034ec0(void *, void *, void *, float);
extern "C" void field_ro_invoke_local_034ec0(void *arg_0, void *arg_1, void *arg_2, float arg_3, void (*resume)())
{
    cro_target_FieldRo_local_034ec0(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x07abc4, text +0x07aa44.
extern "C" void cro_target_FieldRo_local_035084(unsigned, void *);
extern "C" void field_ro_invoke_local_035084(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_035084(arg_0, arg_1);
    resume();
}

// File 0x07ce80, text +0x07cd00.
extern "C" void cro_target_FieldRo_local_0353c0(void *);
extern "C" void field_ro_invoke_local_0353c0(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0353c0(arg_0);
    resume();
}

// File 0x072ab0, text +0x072930.
extern "C" void cro_target_FieldRo_local_0355a8(unsigned, void *);
extern "C" void field_ro_invoke_local_0355a8(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0355a8(arg_0, arg_1);
    resume();
}

// File 0x06d224, text +0x06d0a4.
extern "C" unsigned cro_target_FieldRo_local_035ca0(void *);
extern "C" void field_ro_invoke_local_035ca0(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_035ca0(arg_0));
}

// File 0x07abfc, text +0x07aa7c.
extern "C" void cro_target_FieldRo_local_035cf4(void *, void *);
extern "C" void field_ro_invoke_local_035cf4(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_035cf4(arg_0, arg_1);
    resume();
}

// File 0x0361b8, text +0x036038.
extern "C" unsigned cro_target_FieldRo_local_035dec(void *);
extern "C" void field_ro_invoke_local_035dec(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_035dec(arg_0));
}

// File 0x079564, text +0x0793e4.
extern "C" void cro_target_FieldRo_local_0360a0(unsigned);
extern "C" void field_ro_invoke_local_0360a0(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0360a0(arg_0);
    resume();
}

// File 0x07dbc4, text +0x07da44.
extern "C" void cro_target_FieldRo_local_036164(void *);
extern "C" void field_ro_invoke_local_036164(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_036164(arg_0);
    resume();
}

// File 0x0798e0, text +0x079760.
extern "C" void cro_target_FieldRo_local_0365d8(void *);
extern "C" void field_ro_invoke_local_0365d8(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0365d8(arg_0);
    resume();
}

// File 0x0337fc, text +0x03367c.
extern "C" unsigned cro_target_FieldRo_local_036e60(void *, void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_036e60(void *arg_0, void *arg_1, unsigned arg_2, unsigned arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_036e60(arg_0, arg_1, arg_2, arg_3));
}

// File 0x021bc8, text +0x021a48.
extern "C" void cro_target_FieldRo_local_037e88(void *);
extern "C" void field_ro_invoke_local_037e88(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_037e88(arg_0);
    resume();
}

// File 0x05b3c0, text +0x05b240.
extern "C" void cro_target_FieldRo_local_037e94(unsigned, void *, void *, unsigned);
extern "C" void field_ro_invoke_local_037e94(unsigned arg_0, void *arg_1, void *arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_037e94(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x05b2cc, text +0x05b14c.
extern "C" void cro_target_FieldRo_local_03809c(unsigned);
extern "C" void field_ro_invoke_local_03809c(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_03809c(arg_0);
    resume();
}

// File 0x033904, text +0x033784.
extern "C" void cro_target_FieldRo_local_0389bc(void *);
extern "C" void field_ro_invoke_local_0389bc(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0389bc(arg_0);
    resume();
}

// File 0x0372c8, text +0x037148.
extern "C" void cro_target_FieldRo_local_038bf4(void *, void *, void *, float);
extern "C" void field_ro_invoke_local_038bf4(void *arg_0, void *arg_1, void *arg_2, float arg_3, void (*resume)())
{
    cro_target_FieldRo_local_038bf4(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x039dbc, text +0x039c3c.
extern "C" void cro_target_FieldRo_local_038ff8(void *);
extern "C" void field_ro_invoke_local_038ff8(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_038ff8(arg_0);
    resume();
}

// File 0x039590, text +0x039410.
extern "C" void cro_target_FieldRo_local_039268(void *);
extern "C" void field_ro_invoke_local_039268(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_039268(arg_0);
    resume();
}

// File 0x00c41c, text +0x00c29c.
extern "C" void cro_target_FieldRo_local_03a1c8(unsigned, void *, void *, unsigned);
extern "C" void field_ro_invoke_local_03a1c8(unsigned arg_0, void *arg_1, void *arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_03a1c8(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x06c03c, text +0x06bebc.
extern "C" void cro_target_FieldRo_local_03a500(unsigned, void *);
extern "C" void field_ro_invoke_local_03a500(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_03a500(arg_0, arg_1);
    resume();
}

// File 0x0779c8, text +0x077848.
extern "C" void cro_target_FieldRo_local_03a5b8(unsigned, unsigned);
extern "C" void field_ro_invoke_local_03a5b8(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_03a5b8(arg_0, arg_1);
    resume();
}

// File 0x077888, text +0x077708.
extern "C" void cro_target_FieldRo_local_03a62c(void *, void *, void *);
extern "C" void field_ro_invoke_local_03a62c(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_local_03a62c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x077b14, text +0x077994.
extern "C" void cro_target_FieldRo_local_03a7c8(unsigned, unsigned, float);
extern "C" void field_ro_invoke_local_03a7c8(unsigned arg_0, unsigned arg_1, float arg_2, void (*resume)())
{
    cro_target_FieldRo_local_03a7c8(arg_0, arg_1, arg_2);
    resume();
}

// File 0x06f83c, text +0x06f6bc.
extern "C" void cro_target_FieldRo_local_03adb0(unsigned, void *);
extern "C" void field_ro_invoke_local_03adb0(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_03adb0(arg_0, arg_1);
    resume();
}

// File 0x06c09c, text +0x06bf1c.
extern "C" void cro_target_FieldRo_local_03b160(unsigned, void *);
extern "C" void field_ro_invoke_local_03b160(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_03b160(arg_0, arg_1);
    resume();
}

// File 0x07832c, text +0x0781ac.
extern "C" void cro_target_FieldRo_local_03b44c(void *, void *, void *);
extern "C" void field_ro_invoke_local_03b44c(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_local_03b44c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x07846c, text +0x0782ec.
extern "C" void cro_target_FieldRo_local_03b754(unsigned, unsigned);
extern "C" void field_ro_invoke_local_03b754(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_03b754(arg_0, arg_1);
    resume();
}

// File 0x06f77c, text +0x06f5fc.
extern "C" void cro_target_FieldRo_local_03c37c(unsigned, void *);
extern "C" void field_ro_invoke_local_03c37c(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_03c37c(arg_0, arg_1);
    resume();
}

// File 0x06cb08, text +0x06c988.
extern "C" void cro_target_FieldRo_local_03c7e0(void *, void *);
extern "C" void field_ro_invoke_local_03c7e0(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_03c7e0(arg_0, arg_1);
    resume();
}

// File 0x06cb98, text +0x06ca18.
extern "C" void cro_target_FieldRo_local_03caa4(void *, void *);
extern "C" void field_ro_invoke_local_03caa4(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_03caa4(arg_0, arg_1);
    resume();
}

// File 0x00f904, text +0x00f784.
extern "C" void cro_target_FieldRo_local_03d4e8(void *, unsigned);
extern "C" void field_ro_invoke_local_03d4e8(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_03d4e8(arg_0, arg_1);
    resume();
}

// File 0x07ba58, text +0x07b8d8.
extern "C" void cro_target_FieldRo_local_03d708(void *, void *);
extern "C" void field_ro_invoke_local_03d708(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_03d708(arg_0, arg_1);
    resume();
}

// File 0x07cde0, text +0x07cc60.
extern "C" unsigned cro_target_FieldRo_local_03df2c(void *);
extern "C" void field_ro_invoke_local_03df2c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_03df2c(arg_0));
}

// File 0x079d90, text +0x079c10.
extern "C" void cro_target_FieldRo_local_03dfb8(void *);
extern "C" void field_ro_invoke_local_03dfb8(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_03dfb8(arg_0);
    resume();
}
#endif
