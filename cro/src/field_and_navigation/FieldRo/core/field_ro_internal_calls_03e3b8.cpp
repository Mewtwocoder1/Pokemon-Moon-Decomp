#ifdef NON_MATCHING
// Place only the call to the original target. The caller supplies the
// live arguments and the continuation consumes any observed result.
// The continuation and this wrapper's own frame stay outside the image.
// Offsets name the first call site. Each use has a separate relocation.
// Parameters describe the contiguous registers read at the target
// entry before assignment. They give a partial ABI view of the callee.
// An unsigned word carries an unclassified scalar, pointer or enum.
// A void result means that no return value is needed in this context.

// File 0x06c2ec, text +0x06c16c.
extern "C" void cro_target_FieldRo_local_03e3b8(void *, void *);
extern "C" void field_ro_invoke_local_03e3b8(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_03e3b8(arg_0, arg_1);
    resume();
}

// File 0x06fbb8, text +0x06fa38.
extern "C" void cro_target_FieldRo_local_03e528(unsigned, void *);
extern "C" void field_ro_invoke_local_03e528(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_03e528(arg_0, arg_1);
    resume();
}

// File 0x03e570, text +0x03e3f0.
extern "C" void cro_target_FieldRo_local_03e5fc(unsigned, void *);
extern "C" void field_ro_invoke_local_03e5fc(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_03e5fc(arg_0, arg_1);
    resume();
}

// File 0x06c408, text +0x06c288.
extern "C" void cro_target_FieldRo_local_040484(unsigned, void *);
extern "C" void field_ro_invoke_local_040484(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_040484(arg_0, arg_1);
    resume();
}

// File 0x06f660, text +0x06f4e0.
extern "C" void cro_target_FieldRo_local_0407d4(unsigned, void *);
extern "C" void field_ro_invoke_local_0407d4(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0407d4(arg_0, arg_1);
    resume();
}

// File 0x08d7c0, text +0x08d640.
extern "C" void cro_target_FieldRo_local_040908(void *, void *);
extern "C" void field_ro_invoke_local_040908(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_040908(arg_0, arg_1);
    resume();
}

// File 0x06f5ac, text +0x06f42c.
extern "C" void cro_target_FieldRo_local_0409dc(unsigned, void *);
extern "C" void field_ro_invoke_local_0409dc(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0409dc(arg_0, arg_1);
    resume();
}

// File 0x08d7e4, text +0x08d664.
extern "C" void cro_target_FieldRo_local_040b10(void *, void *);
extern "C" void field_ro_invoke_local_040b10(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_040b10(arg_0, arg_1);
    resume();
}

// File 0x06f558, text +0x06f3d8.
extern "C" void cro_target_FieldRo_local_04120c(unsigned, void *);
extern "C" void field_ro_invoke_local_04120c(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_04120c(arg_0, arg_1);
    resume();
}

// File 0x08cc18, text +0x08ca98.
extern "C" void cro_target_FieldRo_local_0413c8(void *);
extern "C" void field_ro_invoke_local_0413c8(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0413c8(arg_0);
    resume();
}

// File 0x04169c, text +0x04151c.
extern "C" void cro_target_FieldRo_local_041738(void *);
extern "C" void field_ro_invoke_local_041738(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_041738(arg_0);
    resume();
}

// File 0x08cd14, text +0x08cb94.
extern "C" void cro_target_FieldRo_local_041aa4(void *, void *);
extern "C" void field_ro_invoke_local_041aa4(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_041aa4(arg_0, arg_1);
    resume();
}

// File 0x06c390, text +0x06c210.
extern "C" void cro_target_FieldRo_local_041c84(unsigned, void *);
extern "C" void field_ro_invoke_local_041c84(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_041c84(arg_0, arg_1);
    resume();
}

// File 0x06c0f8, text +0x06bf78.
extern "C" void cro_target_FieldRo_local_04296c(unsigned, void *);
extern "C" void field_ro_invoke_local_04296c(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_04296c(arg_0, arg_1);
    resume();
}

// File 0x06f60c, text +0x06f48c.
extern "C" void cro_target_FieldRo_local_042f10(unsigned, void *);
extern "C" void field_ro_invoke_local_042f10(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_042f10(arg_0, arg_1);
    resume();
}

// File 0x06f884, text +0x06f704.
extern "C" void cro_target_FieldRo_local_0439dc(unsigned, void *);
extern "C" void field_ro_invoke_local_0439dc(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0439dc(arg_0, arg_1);
    resume();
}

// File 0x06f7e8, text +0x06f668.
extern "C" void cro_target_FieldRo_local_043d18(unsigned, void *);
extern "C" void field_ro_invoke_local_043d18(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_043d18(arg_0, arg_1);
    resume();
}

// File 0x06faac, text +0x06f92c.
extern "C" void cro_target_FieldRo_local_044340(unsigned, void *);
extern "C" void field_ro_invoke_local_044340(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_044340(arg_0, arg_1);
    resume();
}

// File 0x044484, text +0x044304.
extern "C" void cro_target_FieldRo_local_0444e8(void *);
extern "C" void field_ro_invoke_local_0444e8(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0444e8(arg_0);
    resume();
}

// File 0x06fb18, text +0x06f998.
extern "C" void cro_target_FieldRo_local_0448c4(unsigned, void *);
extern "C" void field_ro_invoke_local_0448c4(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0448c4(arg_0, arg_1);
    resume();
}

// File 0x0449e0, text +0x044860.
extern "C" void cro_target_FieldRo_local_044c58(unsigned, void *);
extern "C" void field_ro_invoke_local_044c58(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_044c58(arg_0, arg_1);
    resume();
}

// File 0x06f710, text +0x06f590.
extern "C" void cro_target_FieldRo_local_045954(unsigned, void *);
extern "C" void field_ro_invoke_local_045954(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_045954(arg_0, arg_1);
    resume();
}

// File 0x08b6d4, text +0x08b554.
extern "C" void cro_target_FieldRo_local_0459e0(void *, void *);
extern "C" void field_ro_invoke_local_0459e0(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0459e0(arg_0, arg_1);
    resume();
}

// File 0x06f6bc, text +0x06f53c.
extern "C" void cro_target_FieldRo_local_045ab4(unsigned, void *);
extern "C" void field_ro_invoke_local_045ab4(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_045ab4(arg_0, arg_1);
    resume();
}

// File 0x06c480, text +0x06c300.
extern "C" void cro_target_FieldRo_local_046f10(void *, void *);
extern "C" void field_ro_invoke_local_046f10(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_046f10(arg_0, arg_1);
    resume();
}

// File 0x05ba04, text +0x05b884.
extern "C" void cro_target_FieldRo_local_047278(void *, unsigned);
extern "C" void field_ro_invoke_local_047278(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_047278(arg_0, arg_1);
    resume();
}

// File 0x03d1e4, text +0x03d064.
extern "C" void cro_target_FieldRo_local_047548(void *);
extern "C" void field_ro_invoke_local_047548(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_047548(arg_0);
    resume();
}

// File 0x06c748, text +0x06c5c8.
extern "C" void cro_target_FieldRo_local_0478e8(void *, unsigned);
extern "C" void field_ro_invoke_local_0478e8(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0478e8(arg_0, arg_1);
    resume();
}

// File 0x06c570, text +0x06c3f0.
extern "C" void cro_target_FieldRo_local_0485e4(unsigned, void *);
extern "C" void field_ro_invoke_local_0485e4(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0485e4(arg_0, arg_1);
    resume();
}

// File 0x06bf74, text +0x06bdf4.
extern "C" void cro_target_FieldRo_local_048a24(unsigned, void *);
extern "C" void field_ro_invoke_local_048a24(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_048a24(arg_0, arg_1);
    resume();
}

// File 0x06c5f4, text +0x06c474.
extern "C" void cro_target_FieldRo_local_048c7c(unsigned, void *);
extern "C" void field_ro_invoke_local_048c7c(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_048c7c(arg_0, arg_1);
    resume();
}

// File 0x02c0bc, text +0x02bf3c.
extern "C" void cro_target_FieldRo_local_04b4e4(void *);
extern "C" void field_ro_invoke_local_04b4e4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_04b4e4(arg_0);
    resume();
}

// File 0x02c0c8, text +0x02bf48.
extern "C" void cro_target_FieldRo_local_04b524(void *);
extern "C" void field_ro_invoke_local_04b524(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_04b524(arg_0);
    resume();
}

// File 0x06fa58, text +0x06f8d8.
extern "C" void cro_target_FieldRo_local_04b96c(unsigned, void *);
extern "C" void field_ro_invoke_local_04b96c(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_04b96c(arg_0, arg_1);
    resume();
}

// File 0x02bcc8, text +0x02bb48.
extern "C" void cro_target_FieldRo_local_04bd08(void *);
extern "C" void field_ro_invoke_local_04bd08(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_04bd08(arg_0);
    resume();
}

// File 0x02b958, text +0x02b7d8.
extern "C" unsigned cro_target_FieldRo_local_04bdb4(void *);
extern "C" void field_ro_invoke_local_04bdb4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_04bdb4(arg_0));
}

// File 0x0517e0, text +0x051660.
extern "C" unsigned cro_target_FieldRo_local_04c03c(void *);
extern "C" void field_ro_invoke_local_04c03c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_04c03c(arg_0));
}

// File 0x04c484, text +0x04c304.
extern "C" void cro_target_FieldRo_local_04c560(unsigned);
extern "C" void field_ro_invoke_local_04c560(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_04c560(arg_0);
    resume();
}

// File 0x04c284, text +0x04c104.
extern "C" void cro_target_FieldRo_local_04c598(unsigned, unsigned);
extern "C" void field_ro_invoke_local_04c598(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_04c598(arg_0, arg_1);
    resume();
}

// File 0x04c29c, text +0x04c11c.
extern "C" void cro_target_FieldRo_local_04c7d8(unsigned, unsigned, unsigned, unsigned, float);
extern "C" void field_ro_invoke_local_04c7d8(unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, float arg_4, void (*resume)())
{
    cro_target_FieldRo_local_04c7d8(arg_0, arg_1, arg_2, arg_3, arg_4);
    resume();
}

// File 0x08cdf0, text +0x08cc70.
extern "C" void cro_target_FieldRo_local_04ca88(void *);
extern "C" void field_ro_invoke_local_04ca88(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_04ca88(arg_0);
    resume();
}

// File 0x08cc00, text +0x08ca80.
extern "C" void cro_target_FieldRo_local_04cac8(void *);
extern "C" void field_ro_invoke_local_04cac8(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_04cac8(arg_0);
    resume();
}

// File 0x04cfbc, text +0x04ce3c.
extern "C" void cro_target_FieldRo_local_04cb1c(void *, void *, void *);
extern "C" void field_ro_invoke_local_04cb1c(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_local_04cb1c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x08bbe8, text +0x08ba68.
extern "C" unsigned cro_target_FieldRo_local_04cbb8(void *);
extern "C" void field_ro_invoke_local_04cbb8(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_04cbb8(arg_0));
}

// File 0x08a94c, text +0x08a7cc.
extern "C" void cro_target_FieldRo_local_04d55c(unsigned, unsigned);
extern "C" void field_ro_invoke_local_04d55c(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_04d55c(arg_0, arg_1);
    resume();
}

// File 0x08d398, text +0x08d218.
extern "C" unsigned cro_target_FieldRo_local_04d6b8(unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_04d6b8(unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_04d6b8(arg_0, arg_1, arg_2, arg_3));
}

// File 0x08b70c, text +0x08b58c.
extern "C" void cro_target_FieldRo_local_04e770(unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_04e770(unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_04e770(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x08a5e8, text +0x08a468.
extern "C" void cro_target_FieldRo_local_04ed40(unsigned, unsigned);
extern "C" void field_ro_invoke_local_04ed40(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_04ed40(arg_0, arg_1);
    resume();
}

// File 0x04f180, text +0x04f000.
extern "C" void cro_target_FieldRo_local_04feac(void *, void *, void *);
extern "C" void field_ro_invoke_local_04feac(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_local_04feac(arg_0, arg_1, arg_2);
    resume();
}

// File 0x04f170, text +0x04eff0.
extern "C" void cro_target_FieldRo_local_04ff40(void *, void *);
extern "C" void field_ro_invoke_local_04ff40(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_04ff40(arg_0, arg_1);
    resume();
}

// File 0x0888dc, text +0x08875c.
extern "C" float cro_target_FieldRo_local_050100(float);
extern "C" void field_ro_invoke_local_050100(float arg_0, void (*resume)(float))
{
    resume(cro_target_FieldRo_local_050100(arg_0));
}

// File 0x05b160, text +0x05afe0.
extern "C" unsigned cro_target_FieldRo_local_050284(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_050284(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_050284(arg_0, arg_1, arg_2));
}

// File 0x0854e0, text +0x085360.
extern "C" void cro_target_FieldRo_local_0503d4(void *, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_0503d4(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_0503d4(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x06514c, text +0x064fcc.
extern "C" unsigned cro_target_FieldRo_local_05084c(void *);
extern "C" void field_ro_invoke_local_05084c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_05084c(arg_0));
}

// File 0x05119c, text +0x05101c.
extern "C" float cro_target_FieldRo_local_050880(void *);
extern "C" void field_ro_invoke_local_050880(void *arg_0, void (*resume)(float))
{
    resume(cro_target_FieldRo_local_050880(arg_0));
}

// File 0x050988, text +0x050808.
extern "C" void cro_target_FieldRo_local_050ce0(void *, void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_050ce0(void *arg_0, void *arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_050ce0(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x08db10, text +0x08d990.
extern "C" void cro_target_FieldRo_local_050e64(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_050e64(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_050e64(arg_0, arg_1, arg_2);
    resume();
}

// File 0x081a9c, text +0x08191c.
extern "C" void cro_target_FieldRo_local_050f48(void *, void *, void *);
extern "C" void field_ro_invoke_local_050f48(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_local_050f48(arg_0, arg_1, arg_2);
    resume();
}

// File 0x07ebd0, text +0x07ea50.
extern "C" void cro_target_FieldRo_local_051460(unsigned, void *);
extern "C" void field_ro_invoke_local_051460(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_051460(arg_0, arg_1);
    resume();
}

// File 0x051640, text +0x0514c0.
extern "C" void cro_target_FieldRo_local_051540(unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_051540(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_051540(arg_0, arg_1, arg_2);
    resume();
}

// File 0x07d0dc, text +0x07cf5c.
extern "C" unsigned cro_target_FieldRo_local_05167c(void *);
extern "C" void field_ro_invoke_local_05167c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_05167c(arg_0));
}

// File 0x07ca24, text +0x07c8a4.
extern "C" unsigned cro_target_FieldRo_local_0518a8(void *);
extern "C" void field_ro_invoke_local_0518a8(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0518a8(arg_0));
}

// File 0x07c320, text +0x07c1a0.
extern "C" unsigned cro_target_FieldRo_local_051954(void *);
extern "C" void field_ro_invoke_local_051954(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_051954(arg_0));
}

// File 0x07be3c, text +0x07bcbc.
extern "C" void cro_target_FieldRo_local_051d14(void *);
extern "C" void field_ro_invoke_local_051d14(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_051d14(arg_0);
    resume();
}

// File 0x07be18, text +0x07bc98.
extern "C" void cro_target_FieldRo_local_051d78(void *);
extern "C" void field_ro_invoke_local_051d78(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_051d78(arg_0);
    resume();
}

// File 0x07b0d8, text +0x07af58.
extern "C" void cro_target_FieldRo_local_051e14(unsigned);
extern "C" void field_ro_invoke_local_051e14(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_051e14(arg_0);
    resume();
}

// File 0x07b0cc, text +0x07af4c.
extern "C" void cro_target_FieldRo_local_0521dc(unsigned);
extern "C" void field_ro_invoke_local_0521dc(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0521dc(arg_0);
    resume();
}

// File 0x07b0c0, text +0x07af40.
extern "C" void cro_target_FieldRo_local_0522ec(unsigned);
extern "C" void field_ro_invoke_local_0522ec(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0522ec(arg_0);
    resume();
}

// File 0x07b0b4, text +0x07af34.
extern "C" void cro_target_FieldRo_local_05238c(unsigned);
extern "C" void field_ro_invoke_local_05238c(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_05238c(arg_0);
    resume();
}

// File 0x07b0a8, text +0x07af28.
extern "C" void cro_target_FieldRo_local_0524b8(void *);
extern "C" void field_ro_invoke_local_0524b8(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0524b8(arg_0);
    resume();
}

// File 0x07b090, text +0x07af10.
extern "C" void cro_target_FieldRo_local_0526d0(void *);
extern "C" void field_ro_invoke_local_0526d0(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0526d0(arg_0);
    resume();
}

// File 0x07b088, text +0x07af08.
extern "C" void cro_target_FieldRo_local_05294c(unsigned);
extern "C" void field_ro_invoke_local_05294c(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_05294c(arg_0);
    resume();
}

// File 0x07b07c, text +0x07aefc.
extern "C" void cro_target_FieldRo_local_052ad8(unsigned);
extern "C" void field_ro_invoke_local_052ad8(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_052ad8(arg_0);
    resume();
}

// File 0x07b070, text +0x07aef0.
extern "C" void cro_target_FieldRo_local_052bac(unsigned);
extern "C" void field_ro_invoke_local_052bac(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_052bac(arg_0);
    resume();
}

// File 0x07b064, text +0x07aee4.
extern "C" void cro_target_FieldRo_local_052c80(unsigned);
extern "C" void field_ro_invoke_local_052c80(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_052c80(arg_0);
    resume();
}

// File 0x07b04c, text +0x07aecc.
extern "C" void cro_target_FieldRo_local_052ee4(unsigned);
extern "C" void field_ro_invoke_local_052ee4(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_052ee4(arg_0);
    resume();
}

// File 0x07b040, text +0x07aec0.
extern "C" void cro_target_FieldRo_local_05309c(unsigned);
extern "C" void field_ro_invoke_local_05309c(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_05309c(arg_0);
    resume();
}

// File 0x07b034, text +0x07aeb4.
extern "C" void cro_target_FieldRo_local_053284(unsigned);
extern "C" void field_ro_invoke_local_053284(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_053284(arg_0);
    resume();
}

// File 0x07b028, text +0x07aea8.
extern "C" void cro_target_FieldRo_local_053464(unsigned);
extern "C" void field_ro_invoke_local_053464(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_053464(arg_0);
    resume();
}

// File 0x07a23c, text +0x07a0bc.
extern "C" void cro_target_FieldRo_local_053948(void *, unsigned);
extern "C" void field_ro_invoke_local_053948(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_053948(arg_0, arg_1);
    resume();
}

// File 0x079928, text +0x0797a8.
extern "C" void cro_target_FieldRo_local_053a34(void *, unsigned);
extern "C" void field_ro_invoke_local_053a34(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_053a34(arg_0, arg_1);
    resume();
}

// File 0x0793cc, text +0x07924c.
extern "C" void cro_target_FieldRo_local_053af0(void *);
extern "C" void field_ro_invoke_local_053af0(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_053af0(arg_0);
    resume();
}

// File 0x0793ac, text +0x07922c.
extern "C" void cro_target_FieldRo_local_053e08(void *);
extern "C" void field_ro_invoke_local_053e08(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_053e08(arg_0);
    resume();
}

// File 0x079228, text +0x0790a8.
extern "C" void cro_target_FieldRo_local_053e9c(void *);
extern "C" void field_ro_invoke_local_053e9c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_053e9c(arg_0);
    resume();
}

// File 0x078df4, text +0x078c74.
extern "C" unsigned cro_target_FieldRo_local_054164(unsigned);
extern "C" void field_ro_invoke_local_054164(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_054164(arg_0));
}

// File 0x078108, text +0x077f88.
extern "C" void cro_target_FieldRo_local_0541c0(unsigned, unsigned);
extern "C" void field_ro_invoke_local_0541c0(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0541c0(arg_0, arg_1);
    resume();
}

// File 0x077f90, text +0x077e10.
extern "C" unsigned cro_target_FieldRo_local_0541fc(void *);
extern "C" void field_ro_invoke_local_0541fc(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0541fc(arg_0));
}

// File 0x077ec0, text +0x077d40.
extern "C" void cro_target_FieldRo_local_054234(void *);
extern "C" void field_ro_invoke_local_054234(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_054234(arg_0);
    resume();
}

// File 0x077c5c, text +0x077adc.
extern "C" unsigned cro_target_FieldRo_local_054260(void *);
extern "C" void field_ro_invoke_local_054260(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_054260(arg_0));
}

// File 0x077730, text +0x0775b0.
extern "C" void cro_target_FieldRo_local_054310(void *);
extern "C" void field_ro_invoke_local_054310(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_054310(arg_0);
    resume();
}

// File 0x077654, text +0x0774d4.
extern "C" void cro_target_FieldRo_local_054398(void *, unsigned);
extern "C" void field_ro_invoke_local_054398(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_054398(arg_0, arg_1);
    resume();
}

// File 0x077588, text +0x077408.
extern "C" unsigned cro_target_FieldRo_local_054404(void *);
extern "C" void field_ro_invoke_local_054404(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_054404(arg_0));
}

// File 0x0774fc, text +0x07737c.
extern "C" unsigned cro_target_FieldRo_local_05443c(void *);
extern "C" void field_ro_invoke_local_05443c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_05443c(arg_0));
}

// File 0x0774ac, text +0x07732c.
extern "C" void cro_target_FieldRo_local_05445c(void *, unsigned);
extern "C" void field_ro_invoke_local_05445c(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05445c(arg_0, arg_1);
    resume();
}

// File 0x053acc, text +0x05394c.
extern "C" void cro_target_FieldRo_local_054470(void *);
extern "C" void field_ro_invoke_local_054470(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_054470(arg_0);
    resume();
}

// File 0x076e34, text +0x076cb4.
extern "C" void cro_target_FieldRo_local_0547c0(unsigned, unsigned);
extern "C" void field_ro_invoke_local_0547c0(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0547c0(arg_0, arg_1);
    resume();
}

// File 0x014e08, text +0x014c88.
extern "C" void cro_target_FieldRo_local_054ba8(void *);
extern "C" void field_ro_invoke_local_054ba8(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_054ba8(arg_0);
    resume();
}

// File 0x054cc4, text +0x054b44.
extern "C" void cro_target_FieldRo_local_055284(void *, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_055284(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_055284(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x054c08, text +0x054a88.
extern "C" void cro_target_FieldRo_local_055434(void *, void *, float);
extern "C" void field_ro_invoke_local_055434(void *arg_0, void *arg_1, float arg_2, void (*resume)())
{
    cro_target_FieldRo_local_055434(arg_0, arg_1, arg_2);
    resume();
}

// File 0x074494, text +0x074314.
extern "C" unsigned cro_target_FieldRo_local_055750(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_055750(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_055750(arg_0, arg_1, arg_2));
}

// File 0x056018, text +0x055e98.
extern "C" unsigned cro_target_FieldRo_local_055828(unsigned);
extern "C" void field_ro_invoke_local_055828(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_055828(arg_0));
}

// File 0x073158, text +0x072fd8.
extern "C" unsigned cro_target_FieldRo_local_055880(void *, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_055880(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_055880(arg_0, arg_1, arg_2, arg_3));
}

// File 0x07313c, text +0x072fbc.
extern "C" unsigned cro_target_FieldRo_local_055a18(void *);
extern "C" void field_ro_invoke_local_055a18(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_055a18(arg_0));
}

// File 0x073124, text +0x072fa4.
extern "C" void cro_target_FieldRo_local_055a6c(void *);
extern "C" void field_ro_invoke_local_055a6c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_055a6c(arg_0);
    resume();
}

// File 0x072378, text +0x0721f8.
extern "C" void cro_target_FieldRo_local_055e80(void *, void *);
extern "C" void field_ro_invoke_local_055e80(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_055e80(arg_0, arg_1);
    resume();
}

// File 0x0564c8, text +0x056348.
extern "C" void cro_target_FieldRo_local_055f3c(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_055f3c(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_055f3c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x055e4c, text +0x055ccc.
extern "C" unsigned cro_target_FieldRo_local_055f9c(unsigned);
extern "C" void field_ro_invoke_local_055f9c(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_055f9c(arg_0));
}

// File 0x072098, text +0x071f18.
extern "C" void cro_target_FieldRo_local_056010(unsigned);
extern "C" void field_ro_invoke_local_056010(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_056010(arg_0);
    resume();
}

// File 0x055e10, text +0x055c90.
extern "C" void cro_target_FieldRo_local_0560f8(unsigned, unsigned);
extern "C" void field_ro_invoke_local_0560f8(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0560f8(arg_0, arg_1);
    resume();
}

// File 0x055bb4, text +0x055a34.
extern "C" void cro_target_FieldRo_local_0561d4(unsigned, void *);
extern "C" void field_ro_invoke_local_0561d4(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0561d4(arg_0, arg_1);
    resume();
}

// File 0x044ea8, text +0x044d28.
extern "C" void cro_target_FieldRo_local_056d40(unsigned, unsigned);
extern "C" void field_ro_invoke_local_056d40(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_056d40(arg_0, arg_1);
    resume();
}

// File 0x043638, text +0x0434b8.
extern "C" void cro_target_FieldRo_local_0572a4(void *, unsigned);
extern "C" void field_ro_invoke_local_0572a4(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0572a4(arg_0, arg_1);
    resume();
}

// File 0x03f068, text +0x03eee8.
extern "C" void cro_target_FieldRo_local_05815c(unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_05815c(unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_05815c(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x03f04c, text +0x03eecc.
extern "C" unsigned cro_target_FieldRo_local_058284(void *);
extern "C" void field_ro_invoke_local_058284(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_058284(arg_0));
}

// File 0x06c6d8, text +0x06c558.
extern "C" void cro_target_FieldRo_local_058514(void *, void *);
extern "C" void field_ro_invoke_local_058514(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_058514(arg_0, arg_1);
    resume();
}

// File 0x06c67c, text +0x06c4fc.
extern "C" void cro_target_FieldRo_local_05877c(void *);
extern "C" void field_ro_invoke_local_05877c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_05877c(arg_0);
    resume();
}

// File 0x06c1f8, text +0x06c078.
extern "C" void cro_target_FieldRo_local_0587f8(void *, unsigned);
extern "C" void field_ro_invoke_local_0587f8(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0587f8(arg_0, arg_1);
    resume();
}

// File 0x06c1d4, text +0x06c054.
extern "C" void cro_target_FieldRo_local_0588a4(unsigned, void *);
extern "C" void field_ro_invoke_local_0588a4(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0588a4(arg_0, arg_1);
    resume();
}

// File 0x03d8e4, text +0x03d764.
extern "C" unsigned cro_target_FieldRo_local_05936c(unsigned, unsigned);
extern "C" void field_ro_invoke_local_05936c(unsigned arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_05936c(arg_0, arg_1));
}

// File 0x03abdc, text +0x03aa5c.
extern "C" void cro_target_FieldRo_local_059de8(unsigned);
extern "C" void field_ro_invoke_local_059de8(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_059de8(arg_0);
    resume();
}

// File 0x03ba58, text +0x03b8d8.
extern "C" void cro_target_FieldRo_local_05a108(void *, void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_05a108(void *arg_0, void *arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_05a108(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x0396bc, text +0x03953c.
extern "C" void cro_target_FieldRo_local_05a1f4(void *, unsigned);
extern "C" void field_ro_invoke_local_05a1f4(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05a1f4(arg_0, arg_1);
    resume();
}

// File 0x039180, text +0x039000.
extern "C" void cro_target_FieldRo_local_05a504(void *);
extern "C" void field_ro_invoke_local_05a504(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_05a504(arg_0);
    resume();
}

// File 0x037dbc, text +0x037c3c.
extern "C" unsigned cro_target_FieldRo_local_05b11c(void *, unsigned);
extern "C" void field_ro_invoke_local_05b11c(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_05b11c(arg_0, arg_1));
}

// File 0x037188, text +0x037008.
extern "C" void cro_target_FieldRo_local_05b1cc(void *, unsigned);
extern "C" void field_ro_invoke_local_05b1cc(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05b1cc(arg_0, arg_1);
    resume();
}

// File 0x03717c, text +0x036ffc.
extern "C" void cro_target_FieldRo_local_05b23c(void *, unsigned, float);
extern "C" void field_ro_invoke_local_05b23c(void *arg_0, unsigned arg_1, float arg_2, void (*resume)())
{
    cro_target_FieldRo_local_05b23c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x036f70, text +0x036df0.
extern "C" unsigned cro_target_FieldRo_local_05bc14(void *);
extern "C" void field_ro_invoke_local_05bc14(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_05bc14(arg_0));
}

// File 0x05aa6c, text +0x05a8ec.
extern "C" float cro_target_FieldRo_local_05bc24(void *, void *, void *, unsigned);
extern "C" void field_ro_invoke_local_05bc24(void *arg_0, void *arg_1, void *arg_2, unsigned arg_3, void (*resume)(float))
{
    resume(cro_target_FieldRo_local_05bc24(arg_0, arg_1, arg_2, arg_3));
}

// File 0x05a8f4, text +0x05a774.
extern "C" void cro_target_FieldRo_local_05bc9c(void *, void *, void *);
extern "C" void field_ro_invoke_local_05bc9c(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_local_05bc9c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x0360b4, text +0x035f34.
extern "C" void cro_target_FieldRo_local_05bde8(void *);
extern "C" void field_ro_invoke_local_05bde8(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_05bde8(arg_0);
    resume();
}

// File 0x035934, text +0x0357b4.
extern "C" void cro_target_FieldRo_local_05be00(void *, unsigned);
extern "C" void field_ro_invoke_local_05be00(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05be00(arg_0, arg_1);
    resume();
}

// File 0x035774, text +0x0355f4.
extern "C" void cro_target_FieldRo_local_05be90(void *, float);
extern "C" void field_ro_invoke_local_05be90(void *arg_0, float arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05be90(arg_0, arg_1);
    resume();
}

// File 0x03574c, text +0x0355cc.
extern "C" void cro_target_FieldRo_local_05bf0c(void *, float);
extern "C" void field_ro_invoke_local_05bf0c(void *arg_0, float arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05bf0c(arg_0, arg_1);
    resume();
}

// File 0x035398, text +0x035218.
extern "C" void cro_target_FieldRo_local_05c118(void *, unsigned, float);
extern "C" void field_ro_invoke_local_05c118(void *arg_0, unsigned arg_1, float arg_2, void (*resume)())
{
    cro_target_FieldRo_local_05c118(arg_0, arg_1, arg_2);
    resume();
}

// File 0x035378, text +0x0351f8.
extern "C" unsigned cro_target_FieldRo_local_05c180(unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_05c180(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_05c180(arg_0, arg_1, arg_2));
}

// File 0x034eac, text +0x034d2c.
extern "C" void cro_target_FieldRo_local_05c3e8(void *, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_05c3e8(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_05c3e8(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x05ce0c, text +0x05cc8c.
extern "C" void cro_target_FieldRo_local_05d080(void *);
extern "C" void field_ro_invoke_local_05d080(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_05d080(arg_0);
    resume();
}

// File 0x05d00c, text +0x05ce8c.
extern "C" unsigned cro_target_FieldRo_local_05d0bc(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_05d0bc(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_05d0bc(arg_0, arg_1, arg_2));
}

// File 0x0320c0, text +0x031f40.
extern "C" void cro_target_FieldRo_local_05d260(void *, void *);
extern "C" void field_ro_invoke_local_05d260(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05d260(arg_0, arg_1);
    resume();
}

// File 0x030940, text +0x0307c0.
extern "C" void cro_target_FieldRo_local_05d27c(void *);
extern "C" void field_ro_invoke_local_05d27c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_05d27c(arg_0);
    resume();
}
#endif
