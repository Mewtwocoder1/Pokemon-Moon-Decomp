#ifdef NON_MATCHING
// Place only the call to the original target. The caller supplies the
// live arguments and the continuation consumes any observed result.
// The continuation and this wrapper's own frame stay outside the image.
// Offsets name the first call site. Each use has a separate relocation.
// Parameters cover the registers used at target entry. Earlier slots
// supplied by callers are preserved even when the callee skips them.
// This partial ABI describes only the register prefix of the call.
// An unsigned word carries an unclassified scalar, pointer or enum.
// A void result means that no return value is needed in this context.

// File 0x002fb8, text +0x002e38.
extern "C" void cro_target_FieldRo_local_003180(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_003180(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_003180(arg_0, arg_1);
    resume();
}

// File 0x04e84c, text +0x04e6cc.
extern "C" void cro_target_FieldRo_local_004968(unsigned, void *);
extern "C" void field_ro_forward_live_local_004968(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_004968(arg_0, arg_1);
    resume();
}

// File 0x075ee8, text +0x075d68.
extern "C" unsigned cro_target_FieldRo_local_004fa0(void *, void *);
extern "C" void field_ro_forward_live_local_004fa0(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_004fa0(arg_0, arg_1));
}

// File 0x06d5c0, text +0x06d440.
extern "C" void cro_target_FieldRo_local_012e20(unsigned, unsigned, float);
extern "C" void field_ro_forward_live_local_012e20(unsigned arg_0, unsigned arg_1, float arg_2, void (*resume)())
{
    cro_target_FieldRo_local_012e20(arg_0, arg_1, arg_2);
    resume();
}

// File 0x01124c, text +0x0110cc.
extern "C" unsigned cro_target_FieldRo_local_017194(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_017194(unsigned arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_017194(arg_0, arg_1));
}

// File 0x017e00, text +0x017c80.
extern "C" void cro_target_FieldRo_local_01848c(void *);
extern "C" void field_ro_forward_live_local_01848c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_01848c(arg_0);
    resume();
}

// File 0x018de8, text +0x018c68.
extern "C" void cro_target_FieldRo_local_019108(unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_019108(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_019108(arg_0, arg_1, arg_2);
    resume();
}

// File 0x019c34, text +0x019ab4.
extern "C" void cro_target_FieldRo_local_01b194(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_01b194(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_01b194(arg_0, arg_1);
    resume();
}

// File 0x01cda4, text +0x01cc24.
extern "C" void cro_target_FieldRo_local_01c9e4(unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_01c9e4(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_01c9e4(arg_0, arg_1, arg_2);
    resume();
}

// File 0x020244, text +0x0200c4.
extern "C" void cro_target_FieldRo_local_0204d8(unsigned, unsigned, unsigned, unsigned, float, float, float, float);
extern "C" void field_ro_forward_live_local_0204d8(unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, float arg_4, float arg_5, float arg_6, float arg_7, void (*resume)())
{
    cro_target_FieldRo_local_0204d8(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7);
    resume();
}

// File 0x02077c, text +0x0205fc.
extern "C" void cro_target_FieldRo_local_0212b4(unsigned, void *);
extern "C" void field_ro_forward_live_local_0212b4(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0212b4(arg_0, arg_1);
    resume();
}

// File 0x07b01c, text +0x07ae9c.
extern "C" void cro_target_FieldRo_local_02708c(void *);
extern "C" void field_ro_forward_live_local_02708c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_02708c(arg_0);
    resume();
}

// File 0x052250, text +0x0520d0.
extern "C" void cro_target_FieldRo_local_02aff8(unsigned, void *);
extern "C" void field_ro_forward_live_local_02aff8(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_02aff8(arg_0, arg_1);
    resume();
}

// File 0x052644, text +0x0524c4.
extern "C" void cro_target_FieldRo_local_02df5c(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_02df5c(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_02df5c(arg_0, arg_1);
    resume();
}

// File 0x02f1ec, text +0x02f06c.
extern "C" void cro_target_FieldRo_local_02e9b8(unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_02e9b8(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_02e9b8(arg_0, arg_1, arg_2);
    resume();
}

// File 0x07d6c4, text +0x07d544.
extern "C" void cro_target_FieldRo_local_02ece4(unsigned, void *);
extern "C" void field_ro_forward_live_local_02ece4(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_02ece4(arg_0, arg_1);
    resume();
}

// File 0x02e410, text +0x02e290.
extern "C" void cro_target_FieldRo_local_02f048(unsigned);
extern "C" void field_ro_forward_live_local_02f048(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_02f048(arg_0);
    resume();
}

// File 0x0526b0, text +0x052530.
extern "C" void cro_target_FieldRo_local_0305e4(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_0305e4(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0305e4(arg_0, arg_1);
    resume();
}

// File 0x052670, text +0x0524f0.
extern "C" void cro_target_FieldRo_local_030d88(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_030d88(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_030d88(arg_0, arg_1);
    resume();
}

// File 0x052608, text +0x052488.
extern "C" void cro_target_FieldRo_local_031d88(unsigned, void *);
extern "C" void field_ro_forward_live_local_031d88(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_031d88(arg_0, arg_1);
    resume();
}

// File 0x028204, text +0x028084.
extern "C" void cro_target_FieldRo_local_031fb4(unsigned, void *);
extern "C" void field_ro_forward_live_local_031fb4(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_031fb4(arg_0, arg_1);
    resume();
}

// File 0x079dc8, text +0x079c48.
extern "C" void cro_target_FieldRo_local_035434(void *);
extern "C" void field_ro_forward_live_local_035434(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_035434(arg_0);
    resume();
}

// File 0x035344, text +0x0351c4.
extern "C" void cro_target_FieldRo_local_036854(unsigned, void *);
extern "C" void field_ro_forward_live_local_036854(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_036854(arg_0, arg_1);
    resume();
}

// File 0x03b6c8, text +0x03b548.
extern "C" void cro_target_FieldRo_local_03b320(unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_03b320(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_03b320(arg_0, arg_1, arg_2);
    resume();
}

// File 0x0785e4, text +0x078464.
extern "C" void cro_target_FieldRo_local_03b5e8(unsigned, unsigned, float);
extern "C" void field_ro_forward_live_local_03b5e8(unsigned arg_0, unsigned arg_1, float arg_2, void (*resume)())
{
    cro_target_FieldRo_local_03b5e8(arg_0, arg_1, arg_2);
    resume();
}

// File 0x07b9d0, text +0x07b850.
extern "C" void cro_target_FieldRo_local_03df80(unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_03df80(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_03df80(arg_0, arg_1, arg_2);
    resume();
}

// File 0x058330, text +0x0581b0.
extern "C" void cro_target_FieldRo_local_03ecbc(unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_03ecbc(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_03ecbc(arg_0, arg_1, arg_2);
    resume();
}

// File 0x058390, text +0x058210.
extern "C" void cro_target_FieldRo_local_03ee04(unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_03ee04(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_03ee04(arg_0, arg_1, arg_2);
    resume();
}

// File 0x040cb8, text +0x040b38.
extern "C" void cro_target_FieldRo_local_040db4(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_040db4(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_040db4(arg_0, arg_1);
    resume();
}

// File 0x040ce8, text +0x040b68.
extern "C" void cro_target_FieldRo_local_040ec8(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_040ec8(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_040ec8(arg_0, arg_1);
    resume();
}

// File 0x041304, text +0x041184.
extern "C" void cro_target_FieldRo_local_041474(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_041474(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_041474(arg_0, arg_1);
    resume();
}

// File 0x041330, text +0x0411b0.
extern "C" void cro_target_FieldRo_local_041588(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_041588(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_041588(arg_0, arg_1);
    resume();
}

// File 0x042018, text +0x041e98.
extern "C" void cro_target_FieldRo_local_0420e4(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_0420e4(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0420e4(arg_0, arg_1);
    resume();
}

// File 0x04204c, text +0x041ecc.
extern "C" void cro_target_FieldRo_local_0421f8(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_0421f8(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0421f8(arg_0, arg_1);
    resume();
}

// File 0x042c84, text +0x042b04.
extern "C" void cro_target_FieldRo_local_0429f8(unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_0429f8(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_0429f8(arg_0, arg_1, arg_2);
    resume();
}

// File 0x042ccc, text +0x042b4c.
extern "C" void cro_target_FieldRo_local_042b18(unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_042b18(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_042b18(arg_0, arg_1, arg_2);
    resume();
}

// File 0x044974, text +0x0447f4.
extern "C" void cro_target_FieldRo_local_044a3c(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_044a3c(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_044a3c(arg_0, arg_1);
    resume();
}

// File 0x0449a0, text +0x044820.
extern "C" void cro_target_FieldRo_local_044b50(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_044b50(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_044b50(arg_0, arg_1);
    resume();
}

// File 0x046300, text +0x046180.
extern "C" void cro_target_FieldRo_local_046360(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_046360(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_046360(arg_0, arg_1);
    resume();
}

// File 0x05ba38, text +0x05b8b8.
extern "C" void cro_target_FieldRo_local_04736c(void *, unsigned);
extern "C" void field_ro_forward_live_local_04736c(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_04736c(arg_0, arg_1);
    resume();
}

// File 0x07c7f8, text +0x07c678.
extern "C" void cro_target_FieldRo_local_04becc(void *, void *);
extern "C" void field_ro_forward_live_local_04becc(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_04becc(arg_0, arg_1);
    resume();
}

// File 0x08e508, text +0x08e388.
extern "C" void cro_target_FieldRo_local_04c0cc(unsigned, unsigned, unsigned, void *);
extern "C" void field_ro_forward_live_local_04c0cc(unsigned arg_0, unsigned arg_1, unsigned arg_2, void *arg_3, void (*resume)())
{
    cro_target_FieldRo_local_04c0cc(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x08e268, text +0x08e0e8.
extern "C" void cro_target_FieldRo_local_04c180(unsigned, unsigned, unsigned, void *);
extern "C" void field_ro_forward_live_local_04c180(unsigned arg_0, unsigned arg_1, unsigned arg_2, void *arg_3, void (*resume)())
{
    cro_target_FieldRo_local_04c180(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x08e1ec, text +0x08e06c.
extern "C" void cro_target_FieldRo_local_04c3d0(unsigned, unsigned, unsigned, void *);
extern "C" void field_ro_forward_live_local_04c3d0(unsigned arg_0, unsigned arg_1, unsigned arg_2, void *arg_3, void (*resume)())
{
    cro_target_FieldRo_local_04c3d0(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x08db90, text +0x08da10.
extern "C" void cro_target_FieldRo_local_04c884(unsigned, unsigned, unsigned, void *);
extern "C" void field_ro_forward_live_local_04c884(unsigned arg_0, unsigned arg_1, unsigned arg_2, void *arg_3, void (*resume)())
{
    cro_target_FieldRo_local_04c884(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x04c32c, text +0x04c1ac.
extern "C" void cro_target_FieldRo_local_04cb78(unsigned, void *);
extern "C" void field_ro_forward_live_local_04cb78(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_04cb78(arg_0, arg_1);
    resume();
}

// File 0x04c314, text +0x04c194.
extern "C" void cro_target_FieldRo_local_04cb98(unsigned, void *);
extern "C" void field_ro_forward_live_local_04cb98(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_04cb98(arg_0, arg_1);
    resume();
}

// File 0x08ba58, text +0x08b8d8.
extern "C" void cro_target_FieldRo_local_04ce38(unsigned, void *, void *);
extern "C" void field_ro_forward_live_local_04ce38(unsigned arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_local_04ce38(arg_0, arg_1, arg_2);
    resume();
}

// File 0x08b9d0, text +0x08b850.
extern "C" void cro_target_FieldRo_local_04d21c(unsigned, unsigned, void *);
extern "C" void field_ro_forward_live_local_04d21c(unsigned arg_0, unsigned arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_local_04d21c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x089d28, text +0x089ba8.
extern "C" unsigned cro_target_FieldRo_local_04fc6c(void *, float);
extern "C" void field_ro_forward_live_local_04fc6c(void *arg_0, float arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_04fc6c(arg_0, arg_1));
}

// File 0x0886cc, text +0x08854c.
extern "C" float cro_target_FieldRo_local_050200(unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_050200(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(float))
{
    resume(cro_target_FieldRo_local_050200(arg_0, arg_1, arg_2));
}

// File 0x081a04, text +0x081884.
extern "C" void cro_target_FieldRo_local_050fb0(unsigned, void *);
extern "C" void field_ro_forward_live_local_050fb0(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_050fb0(arg_0, arg_1);
    resume();
}

// File 0x07efc8, text +0x07ee48.
extern "C" float cro_target_FieldRo_local_0510e8(unsigned);
extern "C" void field_ro_forward_live_local_0510e8(unsigned arg_0, void (*resume)(float))
{
    resume(cro_target_FieldRo_local_0510e8(arg_0));
}

// File 0x07c2fc, text +0x07c17c.
extern "C" unsigned cro_target_FieldRo_local_051c74(void *, unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_051c74(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_051c74(arg_0, arg_1, arg_2, arg_3));
}

// File 0x07a6cc, text +0x07a54c.
extern "C" unsigned cro_target_FieldRo_local_0538c4(unsigned);
extern "C" void field_ro_forward_live_local_0538c4(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0538c4(arg_0));
}

// File 0x0793c0, text +0x079240.
extern "C" void cro_target_FieldRo_local_053cc4(void *, unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_053cc4(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_053cc4(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x077b48, text +0x0779c8.
extern "C" void cro_target_FieldRo_local_054890(void *, unsigned, float);
extern "C" void field_ro_forward_live_local_054890(void *arg_0, unsigned arg_1, float arg_2, void (*resume)())
{
    cro_target_FieldRo_local_054890(arg_0, arg_1, arg_2);
    resume();
}

// File 0x0460ac, text +0x045f2c.
extern "C" void cro_target_FieldRo_local_0567d4(unsigned);
extern "C" void field_ro_forward_live_local_0567d4(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0567d4(arg_0);
    resume();
}

// File 0x03ec58, text +0x03ead8.
extern "C" void cro_target_FieldRo_local_0582e4(unsigned, unsigned, void *);
extern "C" void field_ro_forward_live_local_0582e4(unsigned arg_0, unsigned arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_local_0582e4(arg_0, arg_1, arg_2);
    resume();
}

// File 0x03ff3c, text +0x03fdbc.
extern "C" void cro_target_FieldRo_local_05890c(unsigned, void *);
extern "C" void field_ro_forward_live_local_05890c(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05890c(arg_0, arg_1);
    resume();
}

// File 0x06b858, text +0x06b6d8.
extern "C" void cro_target_FieldRo_local_058b70(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_058b70(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_058b70(arg_0, arg_1);
    resume();
}

// File 0x03a8b8, text +0x03a738.
extern "C" void cro_target_FieldRo_local_059df8(unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_059df8(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_059df8(arg_0, arg_1, arg_2);
    resume();
}

// File 0x03a870, text +0x03a6f0.
extern "C" void cro_target_FieldRo_local_059f20(unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_059f20(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_059f20(arg_0, arg_1, arg_2);
    resume();
}

// File 0x03a294, text +0x03a114.
extern "C" void cro_target_FieldRo_local_05a064(unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_05a064(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_05a064(arg_0, arg_1, arg_2);
    resume();
}

// File 0x0384f4, text +0x038374.
extern "C" void cro_target_FieldRo_local_05a79c(unsigned, void *);
extern "C" void field_ro_forward_live_local_05a79c(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05a79c(arg_0, arg_1);
    resume();
}

// File 0x037f9c, text +0x037e1c.
extern "C" unsigned cro_target_FieldRo_local_05a864(void *, void *);
extern "C" void field_ro_forward_live_local_05a864(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_05a864(arg_0, arg_1));
}

// File 0x0360b8, text +0x035f38.
extern "C" float cro_target_FieldRo_local_05bcd0(unsigned);
extern "C" void field_ro_forward_live_local_05bcd0(unsigned arg_0, void (*resume)(float))
{
    resume(cro_target_FieldRo_local_05bcd0(arg_0));
}

// File 0x03513c, text +0x034fbc.
extern "C" void cro_target_FieldRo_local_05c248(unsigned, void *);
extern "C" void field_ro_forward_live_local_05c248(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05c248(arg_0, arg_1);
    resume();
}

// File 0x034e98, text +0x034d18.
extern "C" void cro_target_FieldRo_local_05c558(unsigned, unsigned, unsigned, float);
extern "C" void field_ro_forward_live_local_05c558(unsigned arg_0, unsigned arg_1, unsigned arg_2, float arg_3, void (*resume)())
{
    cro_target_FieldRo_local_05c558(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x034e60, text +0x034ce0.
extern "C" void cro_target_FieldRo_local_05c6d0(void *, void *);
extern "C" void field_ro_forward_live_local_05c6d0(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05c6d0(arg_0, arg_1);
    resume();
}

// File 0x03448c, text +0x03430c.
extern "C" void cro_target_FieldRo_local_05c8fc(void *, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_05c8fc(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_05c8fc(arg_0, arg_1, arg_2);
    resume();
}

// File 0x0343fc, text +0x03427c.
extern "C" void cro_target_FieldRo_local_05c9d0(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_05c9d0(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05c9d0(arg_0, arg_1);
    resume();
}

// File 0x02e450, text +0x02e2d0.
extern "C" void cro_target_FieldRo_local_05d86c(unsigned);
extern "C" void field_ro_forward_live_local_05d86c(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_05d86c(arg_0);
    resume();
}

// File 0x02e3cc, text +0x02e24c.
extern "C" void cro_target_FieldRo_local_05da00(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_05da00(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05da00(arg_0, arg_1);
    resume();
}

// File 0x031eb0, text +0x031d30.
extern "C" void cro_target_FieldRo_local_061354(unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_061354(unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_061354(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x031e78, text +0x031cf8.
extern "C" unsigned cro_target_FieldRo_local_06137c(unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_06137c(unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_06137c(arg_0, arg_1, arg_2, arg_3));
}

// File 0x061fc8, text +0x061e48.
extern "C" void cro_target_FieldRo_local_0613c0(unsigned, void *);
extern "C" void field_ro_forward_live_local_0613c0(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0613c0(arg_0, arg_1);
    resume();
}

// File 0x03102c, text +0x030eac.
extern "C" void cro_target_FieldRo_local_061618(void *, unsigned);
extern "C" void field_ro_forward_live_local_061618(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_061618(arg_0, arg_1);
    resume();
}

// File 0x0287b0, text +0x028630.
extern "C" void cro_target_FieldRo_local_061784(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_061784(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_061784(arg_0, arg_1);
    resume();
}

// File 0x028e54, text +0x028cd4.
extern "C" void cro_target_FieldRo_local_061b8c(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_061b8c(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_061b8c(arg_0, arg_1);
    resume();
}

// File 0x061198, text +0x061018.
extern "C" unsigned cro_target_FieldRo_local_062184(unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_062184(unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_062184(arg_0, arg_1, arg_2, arg_3));
}

// File 0x026984, text +0x026804.
extern "C" void cro_target_FieldRo_local_06247c(unsigned, void *);
extern "C" void field_ro_forward_live_local_06247c(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_06247c(arg_0, arg_1);
    resume();
}

// File 0x026164, text +0x025fe4.
extern "C" void cro_target_FieldRo_local_06266c(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_06266c(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_06266c(arg_0, arg_1);
    resume();
}

// File 0x025680, text +0x025500.
extern "C" unsigned cro_target_FieldRo_local_062ca4(unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_062ca4(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_062ca4(arg_0, arg_1, arg_2));
}

// File 0x024bc0, text +0x024a40.
extern "C" unsigned cro_target_FieldRo_local_062ecc(void *);
extern "C" void field_ro_forward_live_local_062ecc(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_062ecc(arg_0));
}

// File 0x0636c4, text +0x063544.
extern "C" unsigned cro_target_FieldRo_local_06399c(void *, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_06399c(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_06399c(arg_0, arg_1, arg_2));
}

// File 0x02be6c, text +0x02bcec.
extern "C" void cro_target_FieldRo_local_063a94(void *, void *, void *);
extern "C" void field_ro_forward_live_local_063a94(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_local_063a94(arg_0, arg_1, arg_2);
    resume();
}

// File 0x02e074, text +0x02def4.
extern "C" unsigned cro_target_FieldRo_local_064168(unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_064168(unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_064168(arg_0, arg_1, arg_2, arg_3));
}

// File 0x022f40, text +0x022dc0.
extern "C" unsigned cro_target_FieldRo_local_065058(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_065058(unsigned arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_065058(arg_0, arg_1));
}

// File 0x0220c0, text +0x021f40.
extern "C" unsigned cro_target_FieldRo_local_065698(unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_065698(unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_065698(arg_0, arg_1, arg_2, arg_3));
}

// File 0x0303b4, text +0x030234.
extern "C" void cro_target_FieldRo_local_066130(void *);
extern "C" void field_ro_forward_live_local_066130(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_066130(arg_0);
    resume();
}

// File 0x04cd98, text +0x04cc18.
extern "C" void cro_target_FieldRo_local_066e08(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_066e08(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_066e08(arg_0, arg_1);
    resume();
}

// File 0x01c5f4, text +0x01c474.
extern "C" void cro_target_FieldRo_local_067c68(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_067c68(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_067c68(arg_0, arg_1);
    resume();
}

// File 0x018e58, text +0x018cd8.
extern "C" unsigned cro_target_FieldRo_local_0686a4(unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_0686a4(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0686a4(arg_0, arg_1, arg_2));
}

// File 0x018dc8, text +0x018c48.
extern "C" unsigned cro_target_FieldRo_local_068738(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_068738(unsigned arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_068738(arg_0, arg_1));
}

// File 0x012994, text +0x012814.
extern "C" void cro_target_FieldRo_local_0695b0(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_0695b0(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0695b0(arg_0, arg_1);
    resume();
}

// File 0x00f638, text +0x00f4b8.
extern "C" void cro_target_FieldRo_local_06db60(unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_06db60(unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_06db60(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x008dfc, text +0x008c7c.
extern "C" void cro_target_FieldRo_local_06e470(void *);
extern "C" void field_ro_forward_live_local_06e470(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_06e470(arg_0);
    resume();
}

// File 0x008b3c, text +0x0089bc.
extern "C" void cro_target_FieldRo_local_06e67c(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_06e67c(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_06e67c(arg_0, arg_1);
    resume();
}

// File 0x0070f4, text +0x006f74.
extern "C" unsigned cro_target_FieldRo_local_06fc94(unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_06fc94(unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_06fc94(arg_0, arg_1, arg_2, arg_3));
}

// File 0x0750d0, text +0x074f50.
extern "C" unsigned cro_target_FieldRo_local_071d08(unsigned);
extern "C" void field_ro_forward_live_local_071d08(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_071d08(arg_0));
}

// File 0x072f04, text +0x072d84.
extern "C" void cro_target_FieldRo_local_072290(void *);
extern "C" void field_ro_forward_live_local_072290(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_072290(arg_0);
    resume();
}

// File 0x056500, text +0x056380.
extern "C" unsigned cro_target_FieldRo_local_0746f4(unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_0746f4(unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0746f4(arg_0, arg_1, arg_2, arg_3));
}

// File 0x0789c0, text +0x078840.
extern "C" void cro_target_FieldRo_local_078888(void *);
extern "C" void field_ro_forward_live_local_078888(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_078888(arg_0);
    resume();
}

// File 0x02aa84, text +0x02a904.
extern "C" unsigned cro_target_FieldRo_local_078ddc(unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_078ddc(unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_078ddc(arg_0, arg_1, arg_2, arg_3));
}

// File 0x0798ec, text +0x07976c.
extern "C" void cro_target_FieldRo_local_079e2c(unsigned);
extern "C" void field_ro_forward_live_local_079e2c(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_079e2c(arg_0);
    resume();
}

// File 0x07cea4, text +0x07cd24.
extern "C" void cro_target_FieldRo_local_07afd8(void *);
extern "C" void field_ro_forward_live_local_07afd8(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_07afd8(arg_0);
    resume();
}

// File 0x08d1a0, text +0x08d020.
extern "C" void cro_target_FieldRo_local_07ebb0(unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_07ebb0(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_07ebb0(arg_0, arg_1, arg_2);
    resume();
}

// File 0x0190d4, text +0x018f54.
extern "C" void cro_target_FieldRo_local_084508(unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_084508(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_084508(arg_0, arg_1, arg_2);
    resume();
}

// File 0x0184e0, text +0x018360.
extern "C" unsigned cro_target_FieldRo_local_084e7c(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_084e7c(unsigned arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_084e7c(arg_0, arg_1));
}

// File 0x018554, text +0x0183d4.
extern "C" unsigned cro_target_FieldRo_local_084ec0(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_084ec0(unsigned arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_084ec0(arg_0, arg_1));
}

// File 0x05d04c, text +0x05cecc.
extern "C" void cro_target_FieldRo_local_086450(unsigned, void *);
extern "C" void field_ro_forward_live_local_086450(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_086450(arg_0, arg_1);
    resume();
}

// File 0x05cf24, text +0x05cda4.
extern "C" void cro_target_FieldRo_local_086ba8(unsigned, unsigned, unsigned, void *);
extern "C" void field_ro_forward_live_local_086ba8(unsigned arg_0, unsigned arg_1, unsigned arg_2, void *arg_3, void (*resume)())
{
    cro_target_FieldRo_local_086ba8(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x074c48, text +0x074ac8.
extern "C" unsigned cro_target_FieldRo_local_087c64(unsigned, unsigned);
extern "C" void field_ro_forward_live_local_087c64(unsigned arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_087c64(arg_0, arg_1));
}

// File 0x050c28, text +0x050aa8.
extern "C" void cro_target_FieldRo_local_087e94(unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_087e94(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_087e94(arg_0, arg_1, arg_2);
    resume();
}

// File 0x088a14, text +0x088894.
extern "C" void cro_target_FieldRo_local_089310(unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_089310(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_089310(arg_0, arg_1, arg_2);
    resume();
}

// File 0x04eed8, text +0x04ed58.
extern "C" void cro_target_FieldRo_local_089944(unsigned, unsigned, unsigned);
extern "C" void field_ro_forward_live_local_089944(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_089944(arg_0, arg_1, arg_2);
    resume();
}

// File 0x08b10c, text +0x08af8c.
extern "C" void cro_target_FieldRo_local_08aa40(unsigned, unsigned, void *);
extern "C" void field_ro_forward_live_local_08aa40(unsigned arg_0, unsigned arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_local_08aa40(arg_0, arg_1, arg_2);
    resume();
}

// File 0x08b9ec, text +0x08b86c.
extern "C" void cro_target_FieldRo_local_08bef8(unsigned, void *, void *);
extern "C" void field_ro_forward_live_local_08bef8(unsigned arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_local_08bef8(arg_0, arg_1, arg_2);
    resume();
}
#endif
