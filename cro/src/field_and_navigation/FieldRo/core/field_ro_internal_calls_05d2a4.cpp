#ifdef NON_MATCHING
// Place only the call to the original target. The caller supplies the
// live arguments and the continuation consumes any observed result.
// The continuation and this wrapper's own frame stay outside the image.
// Offsets name the first call site. Each use has a separate relocation.
// Parameters describe the contiguous registers read at the target
// entry before assignment. They give a partial ABI view of the callee.
// An unsigned word carries an unclassified scalar, pointer or enum.
// A void result means that no return value is needed in this context.

// File 0x030380, text +0x030200.
extern "C" unsigned cro_target_FieldRo_local_05d2a4(void *, void *);
extern "C" void field_ro_invoke_local_05d2a4(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_05d2a4(arg_0, arg_1));
}

// File 0x02f878, text +0x02f6f8.
extern "C" void cro_target_FieldRo_local_05d2f4(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_05d2f4(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_05d2f4(arg_0, arg_1, arg_2);
    resume();
}

// File 0x02f844, text +0x02f6c4.
extern "C" void cro_target_FieldRo_local_05d314(void *);
extern "C" void field_ro_invoke_local_05d314(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_05d314(arg_0);
    resume();
}

// File 0x02f71c, text +0x02f59c.
extern "C" void cro_target_FieldRo_local_05d550(void *, void *);
extern "C" void field_ro_invoke_local_05d550(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05d550(arg_0, arg_1);
    resume();
}

// File 0x02f6e0, text +0x02f560.
extern "C" void cro_target_FieldRo_local_05d56c(void *, void *);
extern "C" void field_ro_invoke_local_05d56c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05d56c(arg_0, arg_1);
    resume();
}

// File 0x02f610, text +0x02f490.
extern "C" void cro_target_FieldRo_local_05d588(void *, void *);
extern "C" void field_ro_invoke_local_05d588(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05d588(arg_0, arg_1);
    resume();
}

// File 0x02f604, text +0x02f484.
extern "C" void cro_target_FieldRo_local_05d5a4(void *, void *);
extern "C" void field_ro_invoke_local_05d5a4(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05d5a4(arg_0, arg_1);
    resume();
}

// File 0x02e590, text +0x02e410.
extern "C" void cro_target_FieldRo_local_05d7e8(void *, void *);
extern "C" void field_ro_invoke_local_05d7e8(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05d7e8(arg_0, arg_1);
    resume();
}

// File 0x02e0b8, text +0x02df38.
extern "C" unsigned cro_target_FieldRo_local_05db7c(void *, void *);
extern "C" void field_ro_invoke_local_05db7c(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_05db7c(arg_0, arg_1));
}

// File 0x02e054, text +0x02ded4.
extern "C" unsigned cro_target_FieldRo_local_05db8c(void *, void *);
extern "C" void field_ro_invoke_local_05db8c(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_05db8c(arg_0, arg_1));
}

// File 0x02de78, text +0x02dcf8.
extern "C" void cro_target_FieldRo_local_05db9c(void *, void *);
extern "C" void field_ro_invoke_local_05db9c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05db9c(arg_0, arg_1);
    resume();
}

// File 0x02de08, text +0x02dc88.
extern "C" unsigned cro_target_FieldRo_local_05dbf0(unsigned);
extern "C" void field_ro_invoke_local_05dbf0(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_05dbf0(arg_0));
}

// File 0x02dd9c, text +0x02dc1c.
extern "C" unsigned cro_target_FieldRo_local_05dc6c(void *);
extern "C" void field_ro_invoke_local_05dc6c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_05dc6c(arg_0));
}

// File 0x05e838, text +0x05e6b8.
extern "C" void cro_target_FieldRo_local_05dd2c(void *);
extern "C" void field_ro_invoke_local_05dd2c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_05dd2c(arg_0);
    resume();
}

// File 0x05e824, text +0x05e6a4.
extern "C" void cro_target_FieldRo_local_05def4(void *, unsigned);
extern "C" void field_ro_invoke_local_05def4(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05def4(arg_0, arg_1);
    resume();
}

// File 0x05e7d4, text +0x05e654.
extern "C" void cro_target_FieldRo_local_05e1ec(unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_05e1ec(unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_05e1ec(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x063310, text +0x063190.
extern "C" unsigned cro_target_FieldRo_local_05e4a0(void *, unsigned);
extern "C" void field_ro_invoke_local_05e4a0(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_05e4a0(arg_0, arg_1));
}

// File 0x0632f8, text +0x063178.
extern "C" unsigned cro_target_FieldRo_local_05e9dc(void *);
extern "C" void field_ro_invoke_local_05e9dc(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_05e9dc(arg_0));
}

// File 0x062f34, text +0x062db4.
extern "C" unsigned cro_target_FieldRo_local_05eef8(void *, unsigned);
extern "C" void field_ro_invoke_local_05eef8(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_05eef8(arg_0, arg_1));
}

// File 0x062f18, text +0x062d98.
extern "C" unsigned cro_target_FieldRo_local_05f2c4(void *);
extern "C" void field_ro_invoke_local_05f2c4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_05f2c4(arg_0));
}

// File 0x05ed68, text +0x05ebe8.
extern "C" void cro_target_FieldRo_local_05f8b0(unsigned, unsigned);
extern "C" void field_ro_invoke_local_05f8b0(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_05f8b0(arg_0, arg_1);
    resume();
}

// File 0x063908, text +0x063788.
extern "C" void cro_target_FieldRo_local_060358(unsigned, unsigned, void *);
extern "C" void field_ro_invoke_local_060358(unsigned arg_0, unsigned arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_local_060358(arg_0, arg_1, arg_2);
    resume();
}

// File 0x0638e8, text +0x063768.
extern "C" void cro_target_FieldRo_local_060c5c(unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_060c5c(unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_060c5c(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x02c5f8, text +0x02c478.
extern "C" void cro_target_FieldRo_local_060f70(unsigned, float);
extern "C" void field_ro_invoke_local_060f70(unsigned arg_0, float arg_1, void (*resume)())
{
    cro_target_FieldRo_local_060f70(arg_0, arg_1);
    resume();
}

// File 0x02b988, text +0x02b808.
extern "C" unsigned cro_target_FieldRo_local_061100(void *);
extern "C" void field_ro_invoke_local_061100(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_061100(arg_0));
}

// File 0x02b1fc, text +0x02b07c.
extern "C" void cro_target_FieldRo_local_06155c(void *, unsigned);
extern "C" void field_ro_invoke_local_06155c(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_06155c(arg_0, arg_1);
    resume();
}

// File 0x02aa34, text +0x02a8b4.
extern "C" void cro_target_FieldRo_local_061570(void *, unsigned);
extern "C" void field_ro_invoke_local_061570(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_061570(arg_0, arg_1);
    resume();
}

// File 0x027380, text +0x027200.
extern "C" void cro_target_FieldRo_local_061d88(unsigned, void *);
extern "C" void field_ro_invoke_local_061d88(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_061d88(arg_0, arg_1);
    resume();
}

// File 0x0272d0, text +0x027150.
extern "C" unsigned cro_target_FieldRo_local_061f14(void *);
extern "C" void field_ro_invoke_local_061f14(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_061f14(arg_0));
}

// File 0x027278, text +0x0270f8.
extern "C" void cro_target_FieldRo_local_061f24(void *);
extern "C" void field_ro_invoke_local_061f24(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_061f24(arg_0);
    resume();
}

// File 0x02719c, text +0x02701c.
extern "C" unsigned cro_target_FieldRo_local_061f30(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_061f30(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_061f30(arg_0, arg_1, arg_2));
}

// File 0x027168, text +0x026fe8.
extern "C" unsigned cro_target_FieldRo_local_06200c(void *);
extern "C" void field_ro_invoke_local_06200c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_06200c(arg_0));
}

// File 0x026e3c, text +0x026cbc.
extern "C" void cro_target_FieldRo_local_06201c(unsigned, void *);
extern "C" void field_ro_invoke_local_06201c(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_06201c(arg_0, arg_1);
    resume();
}

// File 0x026db0, text +0x026c30.
extern "C" unsigned cro_target_FieldRo_local_062164(void *);
extern "C" void field_ro_invoke_local_062164(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_062164(arg_0));
}

// File 0x026d5c, text +0x026bdc.
extern "C" void cro_target_FieldRo_local_062170(void *);
extern "C" void field_ro_invoke_local_062170(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_062170(arg_0);
    resume();
}

// File 0x027800, text +0x027680.
extern "C" unsigned cro_target_FieldRo_local_062448(void *);
extern "C" void field_ro_invoke_local_062448(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_062448(arg_0));
}

// File 0x026c48, text +0x026ac8.
extern "C" void cro_target_FieldRo_local_062454(void *);
extern "C" void field_ro_invoke_local_062454(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_062454(arg_0);
    resume();
}

// File 0x026bf8, text +0x026a78.
extern "C" void cro_target_FieldRo_local_062460(void *);
extern "C" void field_ro_invoke_local_062460(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_062460(arg_0);
    resume();
}

// File 0x0268e4, text +0x026764.
extern "C" void cro_target_FieldRo_local_062518(void *);
extern "C" void field_ro_invoke_local_062518(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_062518(arg_0);
    resume();
}

// File 0x026670, text +0x0264f0.
extern "C" unsigned cro_target_FieldRo_local_062584(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_062584(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, unsigned arg_4, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_062584(arg_0, arg_1, arg_2, arg_3, arg_4));
}

// File 0x025ec4, text +0x025d44.
extern "C" void cro_target_FieldRo_local_062760(void *, unsigned);
extern "C" void field_ro_invoke_local_062760(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_062760(arg_0, arg_1);
    resume();
}

// File 0x031e28, text +0x031ca8.
extern "C" void cro_target_FieldRo_local_062774(unsigned, unsigned);
extern "C" void field_ro_invoke_local_062774(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_062774(arg_0, arg_1);
    resume();
}

// File 0x024bac, text +0x024a2c.
extern "C" void cro_target_FieldRo_local_063458(void *, unsigned);
extern "C" void field_ro_invoke_local_063458(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_063458(arg_0, arg_1);
    resume();
}

// File 0x068df4, text +0x068c74.
extern "C" void cro_target_FieldRo_local_063b14(void *);
extern "C" void field_ro_invoke_local_063b14(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_063b14(arg_0);
    resume();
}

// File 0x063698, text +0x063518.
extern "C" unsigned cro_target_FieldRo_local_063bd4(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_063bd4(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_063bd4(arg_0, arg_1, arg_2));
}

// File 0x02dfe8, text +0x02de68.
extern "C" void cro_target_FieldRo_local_0641ac(void *, unsigned);
extern "C" void field_ro_invoke_local_0641ac(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0641ac(arg_0, arg_1);
    resume();
}

// File 0x02ddd8, text +0x02dc58.
extern "C" void cro_target_FieldRo_local_06432c(void *);
extern "C" void field_ro_invoke_local_06432c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_06432c(arg_0);
    resume();
}

// File 0x0260e8, text +0x025f68.
extern "C" void cro_target_FieldRo_local_06489c(void *, unsigned, void *);
extern "C" void field_ro_invoke_local_06489c(void *arg_0, unsigned arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_local_06489c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x0235f0, text +0x023470.
extern "C" unsigned cro_target_FieldRo_local_064cec(void *, unsigned);
extern "C" void field_ro_invoke_local_064cec(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_064cec(arg_0, arg_1));
}

// File 0x022c4c, text +0x022acc.
extern "C" unsigned cro_target_FieldRo_local_06501c(void *);
extern "C" void field_ro_invoke_local_06501c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_06501c(arg_0));
}

// File 0x022344, text +0x0221c4.
extern "C" unsigned cro_target_FieldRo_local_065564(void *);
extern "C" void field_ro_invoke_local_065564(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_065564(arg_0));
}

// File 0x021f74, text +0x021df4.
extern "C" void cro_target_FieldRo_local_0657d0(void *, unsigned);
extern "C" void field_ro_invoke_local_0657d0(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_0657d0(arg_0, arg_1);
    resume();
}

// File 0x021f0c, text +0x021d8c.
extern "C" unsigned cro_target_FieldRo_local_0657e0(void *);
extern "C" void field_ro_invoke_local_0657e0(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0657e0(arg_0));
}

// File 0x02159c, text +0x02141c.
extern "C" unsigned cro_target_FieldRo_local_065a94(void *);
extern "C" void field_ro_invoke_local_065a94(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_065a94(arg_0));
}

// File 0x020c38, text +0x020ab8.
extern "C" void cro_target_FieldRo_local_065afc(void *, void *, void *);
extern "C" void field_ro_invoke_local_065afc(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_local_065afc(arg_0, arg_1, arg_2);
    resume();
}

// File 0x020098, text +0x01ff18.
extern "C" unsigned cro_target_FieldRo_local_065bb0(void *);
extern "C" void field_ro_invoke_local_065bb0(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_065bb0(arg_0));
}

// File 0x01fdfc, text +0x01fc7c.
extern "C" void cro_target_FieldRo_local_065bc0(void *);
extern "C" void field_ro_invoke_local_065bc0(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_065bc0(arg_0);
    resume();
}

// File 0x01fc20, text +0x01faa0.
extern "C" void cro_target_FieldRo_local_065c64(void *);
extern "C" void field_ro_invoke_local_065c64(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_065c64(arg_0);
    resume();
}

// File 0x01f7dc, text +0x01f65c.
extern "C" unsigned cro_target_FieldRo_local_065c88(unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_065c88(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_065c88(arg_0, arg_1, arg_2));
}

// File 0x030a48, text +0x0308c8.
extern "C" void cro_target_FieldRo_local_0660b8(void *);
extern "C" void field_ro_invoke_local_0660b8(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0660b8(arg_0);
    resume();
}

// File 0x01f924, text +0x01f7a4.
extern "C" void cro_target_FieldRo_local_066310(void *);
extern "C" void field_ro_invoke_local_066310(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_066310(arg_0);
    resume();
}

// File 0x0303a8, text +0x030228.
extern "C" void cro_target_FieldRo_local_066378(unsigned, unsigned);
extern "C" void field_ro_invoke_local_066378(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_066378(arg_0, arg_1);
    resume();
}

// File 0x025a10, text +0x025890.
extern "C" void cro_target_FieldRo_local_0664b4(void *);
extern "C" void field_ro_invoke_local_0664b4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0664b4(arg_0);
    resume();
}

// File 0x0256b4, text +0x025534.
extern "C" void cro_target_FieldRo_local_066600(unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_066600(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_066600(arg_0, arg_1, arg_2);
    resume();
}

// File 0x025694, text +0x025514.
extern "C" unsigned cro_target_FieldRo_local_06676c(unsigned);
extern "C" void field_ro_invoke_local_06676c(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_06676c(arg_0));
}

// File 0x01f0b8, text +0x01ef38.
extern "C" unsigned cro_target_FieldRo_local_066828(void *, unsigned);
extern "C" void field_ro_invoke_local_066828(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_066828(arg_0, arg_1));
}

// File 0x01f0a8, text +0x01ef28.
extern "C" unsigned cro_target_FieldRo_local_0668d4(void *, unsigned);
extern "C" void field_ro_invoke_local_0668d4(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0668d4(arg_0, arg_1));
}

// File 0x01f054, text +0x01eed4.
extern "C" unsigned cro_target_FieldRo_local_066ae4(void *);
extern "C" void field_ro_invoke_local_066ae4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_066ae4(arg_0));
}

// File 0x01f040, text +0x01eec0.
extern "C" void cro_target_FieldRo_local_066b74(void *);
extern "C" void field_ro_invoke_local_066b74(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_066b74(arg_0);
    resume();
}

// File 0x01f02c, text +0x01eeac.
extern "C" void cro_target_FieldRo_local_066ba4(void *);
extern "C" void field_ro_invoke_local_066ba4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_066ba4(arg_0);
    resume();
}

// File 0x01e488, text +0x01e308.
extern "C" void cro_target_FieldRo_local_066c58(void *, unsigned);
extern "C" void field_ro_invoke_local_066c58(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_066c58(arg_0, arg_1);
    resume();
}

// File 0x030c0c, text +0x030a8c.
extern "C" void cro_target_FieldRo_local_066de0(void *);
extern "C" void field_ro_invoke_local_066de0(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_066de0(arg_0);
    resume();
}

// File 0x01d4ec, text +0x01d36c.
extern "C" unsigned cro_target_FieldRo_local_067154(void *);
extern "C" void field_ro_invoke_local_067154(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_067154(arg_0));
}

// File 0x067298, text +0x067118.
extern "C" void cro_target_FieldRo_local_06741c(float);
extern "C" void field_ro_invoke_local_06741c(float arg_0, void (*resume)())
{
    cro_target_FieldRo_local_06741c(arg_0);
    resume();
}

// File 0x01c61c, text +0x01c49c.
extern "C" void cro_target_FieldRo_local_067a34(void *);
extern "C" void field_ro_invoke_local_067a34(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_067a34(arg_0);
    resume();
}

// File 0x067d08, text +0x067b88.
extern "C" void cro_target_FieldRo_local_067d50(void *, void *);
extern "C" void field_ro_invoke_local_067d50(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_067d50(arg_0, arg_1);
    resume();
}

// File 0x01bc20, text +0x01baa0.
extern "C" unsigned cro_target_FieldRo_local_067eb8(void *);
extern "C" void field_ro_invoke_local_067eb8(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_067eb8(arg_0));
}

// File 0x01b624, text +0x01b4a4.
extern "C" void cro_target_FieldRo_local_067f74(void *, void *);
extern "C" void field_ro_invoke_local_067f74(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_067f74(arg_0, arg_1);
    resume();
}

// File 0x01a300, text +0x01a180.
extern "C" void cro_target_FieldRo_local_068278(void *, unsigned, unsigned, unsigned, float, float, float);
extern "C" void field_ro_invoke_local_068278(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, float arg_4, float arg_5, float arg_6, void (*resume)())
{
    cro_target_FieldRo_local_068278(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6);
    resume();
}

// File 0x019cd8, text +0x019b58.
extern "C" void cro_target_FieldRo_local_06831c(void *, unsigned, float, float);
extern "C" void field_ro_invoke_local_06831c(void *arg_0, unsigned arg_1, float arg_2, float arg_3, void (*resume)())
{
    cro_target_FieldRo_local_06831c(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x019cc0, text +0x019b40.
extern "C" void cro_target_FieldRo_local_068388(void *, void *);
extern "C" void field_ro_invoke_local_068388(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_068388(arg_0, arg_1);
    resume();
}

// File 0x0520f0, text +0x051f70.
extern "C" void cro_target_FieldRo_local_0683f0(void *);
extern "C" void field_ro_invoke_local_0683f0(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0683f0(arg_0);
    resume();
}

// File 0x019bc8, text +0x019a48.
extern "C" unsigned cro_target_FieldRo_local_068400(unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_068400(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_068400(arg_0, arg_1, arg_2));
}

// File 0x019aa8, text +0x019928.
extern "C" void cro_target_FieldRo_local_068478(void *);
extern "C" void field_ro_invoke_local_068478(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_068478(arg_0);
    resume();
}

// File 0x0193d4, text +0x019254.
extern "C" unsigned cro_target_FieldRo_local_0684f4(unsigned, unsigned, unsigned, float);
extern "C" void field_ro_invoke_local_0684f4(unsigned arg_0, unsigned arg_1, unsigned arg_2, float arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0684f4(arg_0, arg_1, arg_2, arg_3));
}

// File 0x018810, text +0x018690.
extern "C" unsigned cro_target_FieldRo_local_068840(unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_068840(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_068840(arg_0, arg_1, arg_2));
}

// File 0x018380, text +0x018200.
extern "C" unsigned cro_target_FieldRo_local_068924(unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_068924(unsigned arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_068924(arg_0, arg_1, arg_2));
}

// File 0x017fec, text +0x017e6c.
extern "C" unsigned cro_target_FieldRo_local_068984(void *, unsigned, unsigned, float);
extern "C" void field_ro_invoke_local_068984(void *arg_0, unsigned arg_1, unsigned arg_2, float arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_068984(arg_0, arg_1, arg_2, arg_3));
}

// File 0x017fb0, text +0x017e30.
extern "C" void cro_target_FieldRo_local_068ac0(void *);
extern "C" void field_ro_invoke_local_068ac0(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_068ac0(arg_0);
    resume();
}

// File 0x017dbc, text +0x017c3c.
extern "C" void cro_target_FieldRo_local_068b0c(void *);
extern "C" void field_ro_invoke_local_068b0c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_068b0c(arg_0);
    resume();
}

// File 0x0144e4, text +0x014364.
extern "C" void cro_target_FieldRo_local_0692e8(void *);
extern "C" void field_ro_invoke_local_0692e8(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0692e8(arg_0);
    resume();
}

// File 0x0144d8, text +0x014358.
extern "C" void cro_target_FieldRo_local_069330(void *);
extern "C" void field_ro_invoke_local_069330(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_069330(arg_0);
    resume();
}

// File 0x07bb40, text +0x07b9c0.
extern "C" void cro_target_FieldRo_local_0694f0(void *);
extern "C" void field_ro_invoke_local_0694f0(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0694f0(arg_0);
    resume();
}

// File 0x013c94, text +0x013b14.
extern "C" void cro_target_FieldRo_local_069510(void *);
extern "C" void field_ro_invoke_local_069510(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_069510(arg_0);
    resume();
}

// File 0x013580, text +0x013400.
extern "C" void cro_target_FieldRo_local_069540(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_local_069540(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_local_069540(arg_0, arg_1, arg_2);
    resume();
}

// File 0x013cbc, text +0x013b3c.
extern "C" unsigned cro_target_FieldRo_local_06a13c(void *);
extern "C" void field_ro_invoke_local_06a13c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_06a13c(arg_0));
}

// File 0x0103a0, text +0x010220.
extern "C" void cro_target_FieldRo_local_06a244(unsigned, unsigned);
extern "C" void field_ro_invoke_local_06a244(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_06a244(arg_0, arg_1);
    resume();
}

// File 0x00fb38, text +0x00f9b8.
extern "C" unsigned cro_target_FieldRo_local_06a84c(unsigned, unsigned);
extern "C" void field_ro_invoke_local_06a84c(unsigned arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_06a84c(arg_0, arg_1));
}

// File 0x00eee8, text +0x00ed68.
extern "C" void cro_target_FieldRo_local_06a8f4(unsigned, unsigned);
extern "C" void field_ro_invoke_local_06a8f4(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_06a8f4(arg_0, arg_1);
    resume();
}

// File 0x011fdc, text +0x011e5c.
extern "C" unsigned cro_target_FieldRo_local_06a9a4(void *);
extern "C" void field_ro_invoke_local_06a9a4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_06a9a4(arg_0));
}

// File 0x014e24, text +0x014ca4.
extern "C" unsigned cro_target_FieldRo_local_06a9e4(unsigned);
extern "C" void field_ro_invoke_local_06a9e4(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_06a9e4(arg_0));
}

// File 0x00ed90, text +0x00ec10.
extern "C" unsigned cro_target_FieldRo_local_06aa5c(void *);
extern "C" void field_ro_invoke_local_06aa5c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_06aa5c(arg_0));
}

// File 0x02f7a0, text +0x02f620.
extern "C" unsigned cro_target_FieldRo_local_06aa74(void *);
extern "C" void field_ro_invoke_local_06aa74(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_06aa74(arg_0));
}

// File 0x00f524, text +0x00f3a4.
extern "C" void cro_target_FieldRo_local_06ac64(void *, unsigned);
extern "C" void field_ro_invoke_local_06ac64(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_06ac64(arg_0, arg_1);
    resume();
}

// File 0x02e2a8, text +0x02e128.
extern "C" void cro_target_FieldRo_local_06ade4(void *, unsigned);
extern "C" void field_ro_invoke_local_06ade4(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_06ade4(arg_0, arg_1);
    resume();
}

// File 0x00d62c, text +0x00d4ac.
extern "C" void cro_target_FieldRo_local_06b18c(void *, void *, void *);
extern "C" void field_ro_invoke_local_06b18c(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_local_06b18c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x00d4f4, text +0x00d374.
extern "C" void cro_target_FieldRo_local_06b204(void *, unsigned, unsigned, float);
extern "C" void field_ro_invoke_local_06b204(void *arg_0, unsigned arg_1, unsigned arg_2, float arg_3, void (*resume)())
{
    cro_target_FieldRo_local_06b204(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x00d1e4, text +0x00d064.
extern "C" unsigned cro_target_FieldRo_local_06b38c(unsigned, unsigned);
extern "C" void field_ro_invoke_local_06b38c(unsigned arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_06b38c(arg_0, arg_1));
}

// File 0x00c9e0, text +0x00c860.
extern "C" float cro_target_FieldRo_local_06b570(float, float);
extern "C" void field_ro_invoke_local_06b570(float arg_0, float arg_1, void (*resume)(float))
{
    resume(cro_target_FieldRo_local_06b570(arg_0, arg_1));
}

// File 0x0141f8, text +0x014078.
extern "C" void cro_target_FieldRo_local_06b6e4(void *, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_06b6e4(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_06b6e4(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x00c0e8, text +0x00bf68.
extern "C" unsigned cro_target_FieldRo_local_06d18c(void *);
extern "C" void field_ro_invoke_local_06d18c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_06d18c(arg_0));
}

// File 0x00c0b0, text +0x00bf30.
extern "C" void cro_target_FieldRo_local_06d23c(unsigned, void *);
extern "C" void field_ro_invoke_local_06d23c(unsigned arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_06d23c(arg_0, arg_1);
    resume();
}

// File 0x00c030, text +0x00beb0.
extern "C" void cro_target_FieldRo_local_06d390(void *, unsigned, unsigned, float, float);
extern "C" void field_ro_invoke_local_06d390(void *arg_0, unsigned arg_1, unsigned arg_2, float arg_3, float arg_4, void (*resume)())
{
    cro_target_FieldRo_local_06d390(arg_0, arg_1, arg_2, arg_3, arg_4);
    resume();
}

// File 0x00bd7c, text +0x00bbfc.
extern "C" float cro_target_FieldRo_local_06d42c(void *, void *);
extern "C" void field_ro_invoke_local_06d42c(void *arg_0, void *arg_1, void (*resume)(float))
{
    resume(cro_target_FieldRo_local_06d42c(arg_0, arg_1));
}

// File 0x02e2f0, text +0x02e170.
extern "C" void cro_target_FieldRo_local_06dbe8(void *, void *);
extern "C" void field_ro_invoke_local_06dbe8(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_06dbe8(arg_0, arg_1);
    resume();
}

// File 0x00aad8, text +0x00a958.
extern "C" unsigned cro_target_FieldRo_local_06e00c(void *, unsigned);
extern "C" void field_ro_invoke_local_06e00c(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_06e00c(arg_0, arg_1));
}

// File 0x009220, text +0x0090a0.
extern "C" void cro_target_FieldRo_local_06e2fc(void *);
extern "C" void field_ro_invoke_local_06e2fc(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_06e2fc(arg_0);
    resume();
}

// File 0x008e88, text +0x008d08.
extern "C" void cro_target_FieldRo_local_06e40c(void *, void *);
extern "C" void field_ro_invoke_local_06e40c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_06e40c(arg_0, arg_1);
    resume();
}

// File 0x008e1c, text +0x008c9c.
extern "C" void cro_target_FieldRo_local_06e428(void *);
extern "C" void field_ro_invoke_local_06e428(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_06e428(arg_0);
    resume();
}

// File 0x008e08, text +0x008c88.
extern "C" void cro_target_FieldRo_local_06e434(unsigned);
extern "C" void field_ro_invoke_local_06e434(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_06e434(arg_0);
    resume();
}

// File 0x008b04, text +0x008984.
extern "C" unsigned cro_target_FieldRo_local_06e7f4(void *);
extern "C" void field_ro_invoke_local_06e7f4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_06e7f4(arg_0));
}

// File 0x008cdc, text +0x008b5c.
extern "C" void cro_target_FieldRo_local_06eaac(void *, unsigned);
extern "C" void field_ro_invoke_local_06eaac(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_06eaac(arg_0, arg_1);
    resume();
}

// File 0x008d58, text +0x008bd8.
extern "C" void cro_target_FieldRo_local_06eb0c(void *);
extern "C" void field_ro_invoke_local_06eb0c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_06eb0c(arg_0);
    resume();
}

// File 0x008d3c, text +0x008bbc.
extern "C" void cro_target_FieldRo_local_06ebf4(unsigned);
extern "C" void field_ro_invoke_local_06ebf4(unsigned arg_0, void (*resume)())
{
    cro_target_FieldRo_local_06ebf4(arg_0);
    resume();
}

// File 0x007f8c, text +0x007e0c.
extern "C" unsigned cro_target_FieldRo_local_06f1ac(void *);
extern "C" void field_ro_invoke_local_06f1ac(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_06f1ac(arg_0));
}

// File 0x007b78, text +0x0079f8.
extern "C" void cro_target_FieldRo_local_06fc08(void *);
extern "C" void field_ro_invoke_local_06fc08(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_06fc08(arg_0);
    resume();
}

// File 0x03bf3c, text +0x03bdbc.
extern "C" unsigned cro_target_FieldRo_local_06fe50(void *);
extern "C" void field_ro_invoke_local_06fe50(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_06fe50(arg_0));
}

// File 0x005868, text +0x0056e8.
extern "C" void cro_target_FieldRo_local_0702b0(void *);
extern "C" void field_ro_invoke_local_0702b0(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_0702b0(arg_0);
    resume();
}

// File 0x006ea8, text +0x006d28.
extern "C" unsigned cro_target_FieldRo_local_070680(void *);
extern "C" void field_ro_invoke_local_070680(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_070680(arg_0));
}

// File 0x00314c, text +0x002fcc.
extern "C" void cro_target_FieldRo_local_070b14(void *, void *);
extern "C" void field_ro_invoke_local_070b14(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_070b14(arg_0, arg_1);
    resume();
}

// File 0x06fd68, text +0x06fbe8.
extern "C" void cro_target_FieldRo_local_070be8(void *, void *);
extern "C" void field_ro_invoke_local_070be8(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_070be8(arg_0, arg_1);
    resume();
}

// File 0x0517f0, text +0x051670.
extern "C" float cro_target_FieldRo_local_070d24(void *);
extern "C" void field_ro_invoke_local_070d24(void *arg_0, void (*resume)(float))
{
    resume(cro_target_FieldRo_local_070d24(arg_0));
}

// File 0x0517d4, text +0x051654.
extern "C" void cro_target_FieldRo_local_070db8(unsigned, unsigned);
extern "C" void field_ro_invoke_local_070db8(unsigned arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_070db8(arg_0, arg_1);
    resume();
}

// File 0x07c650, text +0x07c4d0.
extern "C" void cro_target_FieldRo_local_070e0c(void *, void *);
extern "C" void field_ro_invoke_local_070e0c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_local_070e0c(arg_0, arg_1);
    resume();
}

// File 0x087a3c, text +0x0878bc.
extern "C" unsigned cro_target_FieldRo_local_070e18(void *, unsigned, unsigned, unsigned, float);
extern "C" void field_ro_invoke_local_070e18(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, float arg_4, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_070e18(arg_0, arg_1, arg_2, arg_3, arg_4));
}

// File 0x07c844, text +0x07c6c4.
extern "C" void cro_target_FieldRo_local_07102c(void *, unsigned);
extern "C" void field_ro_invoke_local_07102c(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_local_07102c(arg_0, arg_1);
    resume();
}

// File 0x02228c, text +0x02210c.
extern "C" unsigned cro_target_FieldRo_local_07115c(void *, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_07115c(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_07115c(arg_0, arg_1, arg_2, arg_3));
}

// File 0x07ca14, text +0x07c894.
extern "C" unsigned cro_target_FieldRo_local_0713ec(void *);
extern "C" void field_ro_invoke_local_0713ec(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_local_0713ec(arg_0));
}

// File 0x00f328, text +0x00f1a8.
extern "C" void cro_target_FieldRo_local_071680(void *, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_local_071680(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_local_071680(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x07bd78, text +0x07bbf8.
extern "C" void cro_target_FieldRo_local_071a7c(void *);
extern "C" void field_ro_invoke_local_071a7c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_local_071a7c(arg_0);
    resume();
}
#endif
