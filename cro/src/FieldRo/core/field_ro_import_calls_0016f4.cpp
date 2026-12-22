#ifdef NON_MATCHING
// Place only the call to the original target. The caller supplies the
// live arguments and the continuation consumes any observed result.
// The continuation and this wrapper's own frame stay outside the image.
// Offsets name the first call site. Each use has a separate relocation.
// Argument classes use the module's named imports and caller dataflow.
// An unsigned word carries an unclassified scalar, pointer or enum.
// A void result means that no return value is needed in this context.

// File 0x02f220, text +0x02f0a0.
extern "C" void cro_target_FieldRo_import_0016f4(void *, int);
extern "C" void field_ro_invoke_import_0016f4(void *arg_0, int arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0016f4(arg_0, arg_1);
    resume();
}

// File 0x02f38c, text +0x02f20c.
extern "C" unsigned cro_target_FieldRo_import_001704(void *);
extern "C" void field_ro_invoke_import_001704(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001704(arg_0));
}

// File 0x02f4bc, text +0x02f33c.
extern "C" void cro_target_FieldRo_import_001714(void *, unsigned, float);
extern "C" void field_ro_invoke_import_001714(void *arg_0, unsigned arg_1, float arg_2, void (*resume)())
{
    cro_target_FieldRo_import_001714(arg_0, arg_1, arg_2);
    resume();
}

// File 0x032618, text +0x032498.
extern "C" void cro_target_FieldRo_import_00171c(void *, int);
extern "C" void field_ro_invoke_import_00171c(void *arg_0, int arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00171c(arg_0, arg_1);
    resume();
}

// File 0x02fbf8, text +0x02fa78.
extern "C" unsigned cro_target_FieldRo_import_001724(void *);
extern "C" void field_ro_invoke_import_001724(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001724(arg_0));
}

// File 0x031460, text +0x0312e0.
extern "C" void cro_target_FieldRo_import_00174c(void *, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_import_00174c(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_import_00174c(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x0328e4, text +0x032764.
extern "C" void cro_target_FieldRo_import_001754(void *, unsigned, unsigned, int);
extern "C" void field_ro_invoke_import_001754(void *arg_0, unsigned arg_1, unsigned arg_2, int arg_3, void (*resume)())
{
    cro_target_FieldRo_import_001754(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x033d10, text +0x033b90.
extern "C" void cro_target_FieldRo_import_001764(void *);
extern "C" void field_ro_invoke_import_001764(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001764(arg_0);
    resume();
}

// File 0x033a94, text +0x033914.
extern "C" float cro_target_FieldRo_import_001774(void *);
extern "C" void field_ro_invoke_import_001774(void *arg_0, void (*resume)(float))
{
    resume(cro_target_FieldRo_import_001774(arg_0));
}

// File 0x033af8, text +0x033978.
extern "C" void cro_target_FieldRo_import_00177c(void *, void *, void *, void *);
extern "C" void field_ro_invoke_import_00177c(void *arg_0, void *arg_1, void *arg_2, void *arg_3, void (*resume)())
{
    cro_target_FieldRo_import_00177c(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x033b14, text +0x033994.
extern "C" void cro_target_FieldRo_import_001784(void *, void *);
extern "C" void field_ro_invoke_import_001784(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001784(arg_0, arg_1);
    resume();
}

// File 0x033b40, text +0x0339c0.
extern "C" void cro_target_FieldRo_import_00178c(void *, void *);
extern "C" void field_ro_invoke_import_00178c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00178c(arg_0, arg_1);
    resume();
}

// File 0x033c10, text +0x033a90.
extern "C" unsigned cro_target_FieldRo_import_001794(void *);
extern "C" void field_ro_invoke_import_001794(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001794(arg_0));
}

// File 0x033cc4, text +0x033b44.
extern "C" unsigned cro_target_FieldRo_import_00179c(int, unsigned);
extern "C" void field_ro_invoke_import_00179c(int arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00179c(arg_0, arg_1));
}

// File 0x0342a0, text +0x034120.
extern "C" void cro_target_FieldRo_import_0017a4(void *, float);
extern "C" void field_ro_invoke_import_0017a4(void *arg_0, float arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0017a4(arg_0, arg_1);
    resume();
}

// File 0x0342b0, text +0x034130.
// The caller supplies result storage before the receiver.
extern "C" void cro_target_FieldRo_import_0017ac(void *, void *, bool);
extern "C" void field_ro_invoke_import_0017ac(void *arg_0, void *arg_1, bool arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0017ac(arg_0, arg_1, arg_2);
    resume();
}

// File 0x034498, text +0x034318.
extern "C" void cro_target_FieldRo_import_0017b4(void *, void *);
extern "C" void field_ro_invoke_import_0017b4(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0017b4(arg_0, arg_1);
    resume();
}

// File 0x0344a4, text +0x034324.
extern "C" void cro_target_FieldRo_import_0017bc(void *, void *);
extern "C" void field_ro_invoke_import_0017bc(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0017bc(arg_0, arg_1);
    resume();
}

// File 0x06d3e4, text +0x06d264.
extern "C" void cro_target_FieldRo_import_0017d4(void *, int);
extern "C" void field_ro_invoke_import_0017d4(void *arg_0, int arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0017d4(arg_0, arg_1);
    resume();
}

// File 0x06d3f0, text +0x06d270.
extern "C" void cro_target_FieldRo_import_0017dc(void *, float);
extern "C" void field_ro_invoke_import_0017dc(void *arg_0, float arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0017dc(arg_0, arg_1);
    resume();
}

// File 0x035c10, text +0x035a90.
extern "C" void cro_target_FieldRo_import_0017e4(void *, float);
extern "C" void field_ro_invoke_import_0017e4(void *arg_0, float arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0017e4(arg_0, arg_1);
    resume();
}

// File 0x035c18, text +0x035a98.
extern "C" void cro_target_FieldRo_import_0017ec(void *);
extern "C" void field_ro_invoke_import_0017ec(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0017ec(arg_0);
    resume();
}

// File 0x0345e8, text +0x034468.
extern "C" unsigned cro_target_FieldRo_import_0017f4(void *, unsigned char);
extern "C" void field_ro_invoke_import_0017f4(void *arg_0, unsigned char arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0017f4(arg_0, arg_1));
}

// File 0x0345f8, text +0x034478.
extern "C" void cro_target_FieldRo_import_0017fc(void *, unsigned char);
extern "C" void field_ro_invoke_import_0017fc(void *arg_0, unsigned char arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0017fc(arg_0, arg_1);
    resume();
}

// File 0x034604, text +0x034484.
extern "C" unsigned cro_target_FieldRo_import_001804(void *);
extern "C" void field_ro_invoke_import_001804(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001804(arg_0));
}

// File 0x034a34, text +0x0348b4.
extern "C" float cro_target_FieldRo_import_00180c(void *);
extern "C" void field_ro_invoke_import_00180c(void *arg_0, void (*resume)(float))
{
    resume(cro_target_FieldRo_import_00180c(arg_0));
}

// File 0x034a84, text +0x034904.
extern "C" float cro_target_FieldRo_import_001814(void *);
extern "C" void field_ro_invoke_import_001814(void *arg_0, void (*resume)(float))
{
    resume(cro_target_FieldRo_import_001814(arg_0));
}

// File 0x035634, text +0x0354b4.
extern "C" unsigned cro_target_FieldRo_import_00181c(void *, unsigned);
extern "C" void field_ro_invoke_import_00181c(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00181c(arg_0, arg_1));
}

// File 0x035c24, text +0x035aa4.
extern "C" unsigned cro_target_FieldRo_import_001824(void *);
extern "C" void field_ro_invoke_import_001824(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001824(arg_0));
}

// File 0x035c6c, text +0x035aec.
extern "C" void cro_target_FieldRo_import_00182c(void *);
extern "C" void field_ro_invoke_import_00182c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00182c(arg_0);
    resume();
}

// File 0x037ba0, text +0x037a20.
extern "C" void cro_target_FieldRo_import_00184c(void *);
extern "C" void field_ro_invoke_import_00184c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00184c(arg_0);
    resume();
}

// File 0x037bb0, text +0x037a30.
extern "C" void cro_target_FieldRo_import_001854(void *, void *, int);
extern "C" void field_ro_invoke_import_001854(void *arg_0, void *arg_1, int arg_2, void (*resume)())
{
    cro_target_FieldRo_import_001854(arg_0, arg_1, arg_2);
    resume();
}

// File 0x07474c, text +0x0745cc.
extern "C" unsigned cro_target_FieldRo_import_00185c(void *);
extern "C" void field_ro_invoke_import_00185c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00185c(arg_0));
}

// File 0x037c80, text +0x037b00.
extern "C" void cro_target_FieldRo_import_001864(void *, void *);
extern "C" void field_ro_invoke_import_001864(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001864(arg_0, arg_1);
    resume();
}

// File 0x037c8c, text +0x037b0c.
extern "C" void cro_target_FieldRo_import_00186c(void *);
extern "C" void field_ro_invoke_import_00186c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_00186c(arg_0);
    resume();
}

// File 0x0389fc, text +0x03887c.
extern "C" unsigned cro_target_FieldRo_import_00187c(void *);
extern "C" void field_ro_invoke_import_00187c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_00187c(arg_0));
}

// File 0x03ce8c, text +0x03cd0c.
// The conversion helper takes the float bits in the first integer argument.
extern "C" long long cro_target_FieldRo_import_0018a4(unsigned);
extern "C" void field_ro_invoke_import_0018a4(unsigned arg_0, void (*resume)(long long))
{
    resume(cro_target_FieldRo_import_0018a4(arg_0));
}

// File 0x03cfd8, text +0x03ce58.
extern "C" void cro_target_FieldRo_import_0018ac(void *, void *);
extern "C" void field_ro_invoke_import_0018ac(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0018ac(arg_0, arg_1);
    resume();
}

// File 0x0583a4, text +0x058224.
extern "C" void cro_target_FieldRo_import_0018bc(void *, void *, unsigned, unsigned);
extern "C" void field_ro_invoke_import_0018bc(void *arg_0, void *arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_import_0018bc(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x03a8e4, text +0x03a764.
extern "C" void cro_target_FieldRo_import_0018c4(void *, float, unsigned, unsigned);
extern "C" void field_ro_invoke_import_0018c4(void *arg_0, float arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_import_0018c4(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x03a8f8, text +0x03a778.
extern "C" void cro_target_FieldRo_import_0018cc(void *, int, unsigned, unsigned);
extern "C" void field_ro_invoke_import_0018cc(void *arg_0, int arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_import_0018cc(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x03a9f8, text +0x03a878.
extern "C" void cro_target_FieldRo_import_0018e4(void *, int, int, void *);
extern "C" void field_ro_invoke_import_0018e4(void *arg_0, int arg_1, int arg_2, void *arg_3, void (*resume)())
{
    cro_target_FieldRo_import_0018e4(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x03af1c, text +0x03ad9c.
extern "C" int cro_target_FieldRo_import_0018fc(void *);
extern "C" void field_ro_invoke_import_0018fc(void *arg_0, void (*resume)(int))
{
    resume(cro_target_FieldRo_import_0018fc(arg_0));
}

// File 0x03af60, text +0x03ade0.
extern "C" void cro_target_FieldRo_import_001904(void *);
extern "C" void field_ro_invoke_import_001904(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001904(arg_0);
    resume();
}

// File 0x03af6c, text +0x03adec.
extern "C" void cro_target_FieldRo_import_00190c(void *, void *);
extern "C" void field_ro_invoke_import_00190c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_00190c(arg_0, arg_1);
    resume();
}

// File 0x03c4ec, text +0x03c36c.
extern "C" unsigned cro_target_FieldRo_import_001914(void *, void *);
extern "C" void field_ro_invoke_import_001914(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001914(arg_0, arg_1));
}

// File 0x0472e8, text +0x047168.
extern "C" float cro_target_FieldRo_import_001924(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_import_001924(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(float))
{
    resume(cro_target_FieldRo_import_001924(arg_0, arg_1, arg_2));
}

// File 0x03d574, text +0x03d3f4.
extern "C" float cro_target_FieldRo_import_00192c(void *, unsigned, unsigned);
extern "C" void field_ro_invoke_import_00192c(void *arg_0, unsigned arg_1, unsigned arg_2, void (*resume)(float))
{
    resume(cro_target_FieldRo_import_00192c(arg_0, arg_1, arg_2));
}

// File 0x03c664, text +0x03c4e4.
extern "C" void cro_target_FieldRo_import_00195c(void *, int, int, float, float, float, float);
extern "C" void field_ro_invoke_import_00195c(void *arg_0, int arg_1, int arg_2, float arg_3, float arg_4, float arg_5, float arg_6, void (*resume)())
{
    cro_target_FieldRo_import_00195c(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6);
    resume();
}

// File 0x03d548, text +0x03d3c8.
extern "C" void cro_target_FieldRo_import_00196c(void *, unsigned, float);
extern "C" void field_ro_invoke_import_00196c(void *arg_0, unsigned arg_1, float arg_2, void (*resume)())
{
    cro_target_FieldRo_import_00196c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x0410a0, text +0x040f20.
extern "C" void cro_target_FieldRo_import_00199c(void *, void *, unsigned);
extern "C" void field_ro_invoke_import_00199c(void *arg_0, void *arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_00199c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x042510, text +0x042390.
extern "C" void cro_target_FieldRo_import_0019ac(void *, void *);
extern "C" void field_ro_invoke_import_0019ac(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_0019ac(arg_0, arg_1);
    resume();
}

// File 0x04251c, text +0x04239c.
extern "C" unsigned cro_target_FieldRo_import_0019b4(void *, unsigned);
extern "C" void field_ro_invoke_import_0019b4(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0019b4(arg_0, arg_1));
}

// File 0x0426fc, text +0x04257c.
extern "C" unsigned cro_target_FieldRo_import_0019c4(void *, unsigned);
extern "C" void field_ro_invoke_import_0019c4(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0019c4(arg_0, arg_1));
}

// File 0x04270c, text +0x04258c.
extern "C" unsigned cro_target_FieldRo_import_0019cc(void *);
extern "C" void field_ro_invoke_import_0019cc(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0019cc(arg_0));
}

// File 0x042734, text +0x0425b4.
extern "C" unsigned cro_target_FieldRo_import_0019d4(void *);
extern "C" void field_ro_invoke_import_0019d4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0019d4(arg_0));
}

// File 0x04274c, text +0x0425cc.
extern "C" unsigned cro_target_FieldRo_import_0019dc(void *, unsigned);
extern "C" void field_ro_invoke_import_0019dc(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_0019dc(arg_0, arg_1));
}

// File 0x04275c, text +0x0425dc.
extern "C" void cro_target_FieldRo_import_0019e4(void *, void *, unsigned);
extern "C" void field_ro_invoke_import_0019e4(void *arg_0, void *arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_0019e4(arg_0, arg_1, arg_2);
    resume();
}

// File 0x04278c, text +0x04260c.
extern "C" void cro_target_FieldRo_import_0019ec(void *, unsigned, unsigned, bool);
extern "C" void field_ro_invoke_import_0019ec(void *arg_0, unsigned arg_1, unsigned arg_2, bool arg_3, void (*resume)())
{
    cro_target_FieldRo_import_0019ec(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x042898, text +0x042718.
extern "C" void cro_target_FieldRo_import_0019f4(void *);
extern "C" void field_ro_invoke_import_0019f4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_0019f4(arg_0);
    resume();
}

// File 0x04391c, text +0x04379c.
extern "C" void cro_target_FieldRo_import_001a04(void *, unsigned, unsigned, float);
extern "C" void field_ro_invoke_import_001a04(void *arg_0, unsigned arg_1, unsigned arg_2, float arg_3, void (*resume)())
{
    cro_target_FieldRo_import_001a04(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x043980, text +0x043800.
extern "C" void cro_target_FieldRo_import_001a0c(void *, void *, void *);
extern "C" void field_ro_invoke_import_001a0c(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_001a0c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x0439b4, text +0x043834.
extern "C" void cro_target_FieldRo_import_001a14(void *, void *);
extern "C" void field_ro_invoke_import_001a14(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001a14(arg_0, arg_1);
    resume();
}

// File 0x043a3c, text +0x0438bc.
extern "C" unsigned cro_target_FieldRo_import_001a24(void *, unsigned, unsigned, void *);
extern "C" void field_ro_invoke_import_001a24(void *arg_0, unsigned arg_1, unsigned arg_2, void *arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001a24(arg_0, arg_1, arg_2, arg_3));
}

// File 0x043b38, text +0x0439b8.
extern "C" unsigned cro_target_FieldRo_import_001a2c(void *, unsigned);
extern "C" void field_ro_invoke_import_001a2c(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001a2c(arg_0, arg_1));
}

// File 0x043b58, text +0x0439d8.
extern "C" void cro_target_FieldRo_import_001a34(void *, void *, void *);
extern "C" void field_ro_invoke_import_001a34(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_001a34(arg_0, arg_1, arg_2);
    resume();
}

// File 0x043b64, text +0x0439e4.
extern "C" void cro_target_FieldRo_import_001a3c(void *);
extern "C" void field_ro_invoke_import_001a3c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001a3c(arg_0);
    resume();
}

// File 0x043b70, text +0x0439f0.
extern "C" unsigned cro_target_FieldRo_import_001a44(void *, unsigned);
extern "C" void field_ro_invoke_import_001a44(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001a44(arg_0, arg_1));
}

// File 0x043ba0, text +0x043a20.
extern "C" unsigned cro_target_FieldRo_import_001a4c(void *, unsigned);
extern "C" void field_ro_invoke_import_001a4c(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001a4c(arg_0, arg_1));
}

// File 0x043bac, text +0x043a2c.
extern "C" void cro_target_FieldRo_import_001a54(void *);
extern "C" void field_ro_invoke_import_001a54(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001a54(arg_0);
    resume();
}

// File 0x048f10, text +0x048d90.
extern "C" unsigned cro_target_FieldRo_import_001a64(void *, unsigned);
extern "C" void field_ro_invoke_import_001a64(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001a64(arg_0, arg_1));
}

// File 0x07118c, text +0x07100c.
extern "C" unsigned cro_target_FieldRo_import_001a6c(void *);
extern "C" void field_ro_invoke_import_001a6c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001a6c(arg_0));
}

// File 0x071234, text +0x0710b4.
extern "C" unsigned cro_target_FieldRo_import_001a7c(void *, void *);
extern "C" void field_ro_invoke_import_001a7c(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001a7c(arg_0, arg_1));
}

// File 0x07127c, text +0x0710fc.
extern "C" unsigned cro_target_FieldRo_import_001a8c(void *, unsigned, void *);
extern "C" void field_ro_invoke_import_001a8c(void *arg_0, unsigned arg_1, void *arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001a8c(arg_0, arg_1, arg_2));
}

// File 0x071314, text +0x071194.
extern "C" unsigned cro_target_FieldRo_import_001a94(void *);
extern "C" void field_ro_invoke_import_001a94(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001a94(arg_0));
}

// File 0x071374, text +0x0711f4.
extern "C" void cro_target_FieldRo_import_001aa4(void *, void *);
extern "C" void field_ro_invoke_import_001aa4(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001aa4(arg_0, arg_1);
    resume();
}

// File 0x071594, text +0x071414.
extern "C" void cro_target_FieldRo_import_001abc(void *, unsigned, bool, unsigned char);
extern "C" void field_ro_invoke_import_001abc(void *arg_0, unsigned arg_1, bool arg_2, unsigned char arg_3, void (*resume)())
{
    cro_target_FieldRo_import_001abc(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x0719e0, text +0x071860.
extern "C" void cro_target_FieldRo_import_001ae4(void *, void *, void *, void *);
extern "C" void field_ro_invoke_import_001ae4(void *arg_0, void *arg_1, void *arg_2, void *arg_3, void (*resume)())
{
    cro_target_FieldRo_import_001ae4(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x071a44, text +0x0718c4.
extern "C" unsigned cro_target_FieldRo_import_001aec(void *);
extern "C" void field_ro_invoke_import_001aec(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001aec(arg_0));
}

// File 0x071a68, text +0x0718e8.
extern "C" void cro_target_FieldRo_import_001afc(void *, void *);
extern "C" void field_ro_invoke_import_001afc(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001afc(arg_0, arg_1);
    resume();
}

// File 0x04d60c, text +0x04d48c.
extern "C" unsigned cro_target_FieldRo_import_001b0c(void *, unsigned);
extern "C" void field_ro_invoke_import_001b0c(void *arg_0, unsigned arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001b0c(arg_0, arg_1));
}

// File 0x04f5a0, text +0x04f420.
extern "C" unsigned cro_target_FieldRo_import_001b2c(unsigned);
extern "C" void field_ro_invoke_import_001b2c(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001b2c(arg_0));
}

// File 0x05190c, text +0x05178c.
extern "C" unsigned cro_target_FieldRo_import_001b74(void *);
extern "C" void field_ro_invoke_import_001b74(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001b74(arg_0));
}

// File 0x051a98, text +0x051918.
extern "C" unsigned cro_target_FieldRo_import_001b7c(void *);
extern "C" void field_ro_invoke_import_001b7c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001b7c(arg_0));
}

// File 0x051c28, text +0x051aa8.
extern "C" unsigned cro_target_FieldRo_import_001b8c(void *);
extern "C" void field_ro_invoke_import_001b8c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001b8c(arg_0));
}

// File 0x05450c, text +0x05438c.
extern "C" unsigned cro_target_FieldRo_import_001bcc(unsigned);
extern "C" void field_ro_invoke_import_001bcc(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001bcc(arg_0));
}

// File 0x0547dc, text +0x05465c.
extern "C" void cro_target_FieldRo_import_001bdc(void *, void *, unsigned, unsigned);
extern "C" void field_ro_invoke_import_001bdc(void *arg_0, void *arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_import_001bdc(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x054d34, text +0x054bb4.
extern "C" void cro_target_FieldRo_import_001be4(void *);
extern "C" void field_ro_invoke_import_001be4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001be4(arg_0);
    resume();
}

// File 0x054d4c, text +0x054bcc.
extern "C" void cro_target_FieldRo_import_001bec(void *, void *);
extern "C" void field_ro_invoke_import_001bec(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001bec(arg_0, arg_1);
    resume();
}

// File 0x054dfc, text +0x054c7c.
extern "C" void cro_target_FieldRo_import_001bf4(void *);
extern "C" void field_ro_invoke_import_001bf4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001bf4(arg_0);
    resume();
}

// File 0x058400, text +0x058280.
extern "C" unsigned cro_target_FieldRo_import_001c0c(void *, void *);
extern "C" void field_ro_invoke_import_001c0c(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001c0c(arg_0, arg_1));
}

// File 0x059778, text +0x0595f8.
extern "C" void cro_target_FieldRo_import_001c1c(void *);
extern "C" void field_ro_invoke_import_001c1c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001c1c(arg_0);
    resume();
}

// File 0x05a0ec, text +0x059f6c.
extern "C" void cro_target_FieldRo_import_001c2c(void *, unsigned, unsigned, unsigned);
extern "C" void field_ro_invoke_import_001c2c(void *arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, void (*resume)())
{
    cro_target_FieldRo_import_001c2c(arg_0, arg_1, arg_2, arg_3);
    resume();
}

// File 0x05ba78, text +0x05b8f8.
extern "C" void cro_target_FieldRo_import_001c44(void *, unsigned);
extern "C" void field_ro_invoke_import_001c44(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001c44(arg_0, arg_1);
    resume();
}

// File 0x05bab4, text +0x05b934.
extern "C" void cro_target_FieldRo_import_001c4c(void *, float, unsigned);
extern "C" void field_ro_invoke_import_001c4c(void *arg_0, float arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_001c4c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x05c26c, text +0x05c0ec.
extern "C" unsigned cro_target_FieldRo_import_001c54(void *, void *);
extern "C" void field_ro_invoke_import_001c54(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001c54(arg_0, arg_1));
}

// File 0x05c27c, text +0x05c0fc.
extern "C" void cro_target_FieldRo_import_001c5c(void *);
extern "C" void field_ro_invoke_import_001c5c(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001c5c(arg_0);
    resume();
}

// File 0x05d0d4, text +0x05cf54.
extern "C" unsigned cro_target_FieldRo_import_001c74(void *);
extern "C" void field_ro_invoke_import_001c74(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001c74(arg_0));
}

// File 0x05d100, text +0x05cf80.
extern "C" unsigned cro_target_FieldRo_import_001c7c(void *);
extern "C" void field_ro_invoke_import_001c7c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001c7c(arg_0));
}

// File 0x05d178, text +0x05cff8.
extern "C" unsigned cro_target_FieldRo_import_001c84(void *);
extern "C" void field_ro_invoke_import_001c84(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001c84(arg_0));
}

// File 0x05e504, text +0x05e384.
extern "C" unsigned cro_target_FieldRo_import_001c94(void *, int);
extern "C" void field_ro_invoke_import_001c94(void *arg_0, int arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001c94(arg_0, arg_1));
}

// File 0x05e620, text +0x05e4a0.
extern "C" void cro_target_FieldRo_import_001ca4(void *);
extern "C" void field_ro_invoke_import_001ca4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001ca4(arg_0);
    resume();
}

// File 0x05e660, text +0x05e4e0.
extern "C" void cro_target_FieldRo_import_001cac(void *);
extern "C" void field_ro_invoke_import_001cac(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001cac(arg_0);
    resume();
}

// File 0x05e714, text +0x05e594.
extern "C" void cro_target_FieldRo_import_001cbc(void *, void *);
extern "C" void field_ro_invoke_import_001cbc(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001cbc(arg_0, arg_1);
    resume();
}

// File 0x05e784, text +0x05e604.
extern "C" unsigned cro_target_FieldRo_import_001cc4(void *);
extern "C" void field_ro_invoke_import_001cc4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001cc4(arg_0));
}

// File 0x05eb68, text +0x05e9e8.
extern "C" unsigned cro_target_FieldRo_import_001ccc(unsigned);
extern "C" void field_ro_invoke_import_001ccc(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001ccc(arg_0));
}

// File 0x05ec80, text +0x05eb00.
extern "C" void cro_target_FieldRo_import_001cd4(unsigned, bool, void *);
extern "C" void field_ro_invoke_import_001cd4(unsigned arg_0, bool arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_001cd4(arg_0, arg_1, arg_2);
    resume();
}

// File 0x05f9c8, text +0x05f848.
extern "C" void cro_target_FieldRo_import_001cec(void *, void *);
extern "C" void field_ro_invoke_import_001cec(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001cec(arg_0, arg_1);
    resume();
}

// File 0x062638, text +0x0624b8.
extern "C" unsigned cro_target_FieldRo_import_001d04(void *);
extern "C" void field_ro_invoke_import_001d04(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001d04(arg_0));
}

// File 0x0626c4, text +0x062544.
extern "C" unsigned cro_target_FieldRo_import_001d0c(void *, void *);
extern "C" void field_ro_invoke_import_001d0c(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001d0c(arg_0, arg_1));
}

// File 0x063f9c, text +0x063e1c.
extern "C" unsigned cro_target_FieldRo_import_001d24(void *, unsigned, void *);
extern "C" void field_ro_invoke_import_001d24(void *arg_0, unsigned arg_1, void *arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001d24(arg_0, arg_1, arg_2));
}

// File 0x063fd8, text +0x063e58.
extern "C" void cro_target_FieldRo_import_001d2c(void *, unsigned);
extern "C" void field_ro_invoke_import_001d2c(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001d2c(arg_0, arg_1);
    resume();
}

// File 0x064034, text +0x063eb4.
extern "C" unsigned cro_target_FieldRo_import_001d34(void *);
extern "C" void field_ro_invoke_import_001d34(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001d34(arg_0));
}

// File 0x064d8c, text +0x064c0c.
extern "C" unsigned cro_target_FieldRo_import_001d44(unsigned);
extern "C" void field_ro_invoke_import_001d44(unsigned arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001d44(arg_0));
}

// File 0x064da0, text +0x064c20.
extern "C" unsigned cro_target_FieldRo_import_001d4c(void *);
extern "C" void field_ro_invoke_import_001d4c(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001d4c(arg_0));
}

// File 0x065230, text +0x0650b0.
extern "C" unsigned cro_target_FieldRo_import_001d54(void *, void *);
extern "C" void field_ro_invoke_import_001d54(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001d54(arg_0, arg_1));
}

// File 0x06525c, text +0x0650dc.
extern "C" void cro_target_FieldRo_import_001d64(void *, void *, unsigned);
extern "C" void field_ro_invoke_import_001d64(void *arg_0, void *arg_1, unsigned arg_2, void (*resume)())
{
    cro_target_FieldRo_import_001d64(arg_0, arg_1, arg_2);
    resume();
}

// File 0x065268, text +0x0650e8.
extern "C" void cro_target_FieldRo_import_001d6c(void *, void *);
extern "C" void field_ro_invoke_import_001d6c(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001d6c(arg_0, arg_1);
    resume();
}

// File 0x0652ac, text +0x06512c.
extern "C" unsigned cro_target_FieldRo_import_001d74(void *, void *);
extern "C" void field_ro_invoke_import_001d74(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001d74(arg_0, arg_1));
}

// File 0x0652cc, text +0x06514c.
extern "C" void cro_target_FieldRo_import_001d7c(void *, void *, void *);
extern "C" void field_ro_invoke_import_001d7c(void *arg_0, void *arg_1, void *arg_2, void (*resume)())
{
    cro_target_FieldRo_import_001d7c(arg_0, arg_1, arg_2);
    resume();
}

// File 0x065304, text +0x065184.
extern "C" void cro_target_FieldRo_import_001d8c(void *, int);
extern "C" void field_ro_invoke_import_001d8c(void *arg_0, int arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001d8c(arg_0, arg_1);
    resume();
}

// File 0x065480, text +0x065300.
extern "C" void cro_target_FieldRo_import_001dac(void *);
extern "C" void field_ro_invoke_import_001dac(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001dac(arg_0);
    resume();
}

// File 0x0654c4, text +0x065344.
extern "C" unsigned cro_target_FieldRo_import_001db4(void *, void *);
extern "C" void field_ro_invoke_import_001db4(void *arg_0, void *arg_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001db4(arg_0, arg_1));
}

// File 0x0654e0, text +0x065360.
extern "C" void cro_target_FieldRo_import_001dbc(void *, unsigned);
extern "C" void field_ro_invoke_import_001dbc(void *arg_0, unsigned arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001dbc(arg_0, arg_1);
    resume();
}

// File 0x068d74, text +0x068bf4.
extern "C" unsigned cro_target_FieldRo_import_001dc4(void *);
extern "C" void field_ro_invoke_import_001dc4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001dc4(arg_0));
}

// File 0x068dcc, text +0x068c4c.
extern "C" unsigned cro_target_FieldRo_import_001dcc(void *);
extern "C" void field_ro_invoke_import_001dcc(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001dcc(arg_0));
}

// File 0x069274, text +0x0690f4.
extern "C" unsigned cro_target_FieldRo_import_001dd4(void *);
extern "C" void field_ro_invoke_import_001dd4(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001dd4(arg_0));
}

// File 0x069594, text +0x069414.
extern "C" unsigned cro_target_FieldRo_import_001ddc(void *);
extern "C" void field_ro_invoke_import_001ddc(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001ddc(arg_0));
}

// File 0x069e38, text +0x069cb8.
extern "C" void cro_target_FieldRo_import_001de4(void *);
extern "C" void field_ro_invoke_import_001de4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001de4(arg_0);
    resume();
}

// File 0x06a164, text +0x069fe4.
extern "C" void cro_target_FieldRo_import_001df4(void *);
extern "C" void field_ro_invoke_import_001df4(void *arg_0, void (*resume)())
{
    cro_target_FieldRo_import_001df4(arg_0);
    resume();
}

// File 0x06aaf0, text +0x06a970.
extern "C" unsigned cro_target_FieldRo_import_001e04(void *);
extern "C" void field_ro_invoke_import_001e04(void *arg_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001e04(arg_0));
}

// File 0x06abf0, text +0x06aa70.
extern "C" unsigned cro_target_FieldRo_import_001e0c(void *, unsigned, unsigned, void *);
extern "C" void field_ro_invoke_import_001e0c(void *arg_0, unsigned arg_1, unsigned arg_2, void *arg_3, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001e0c(arg_0, arg_1, arg_2, arg_3));
}

// File 0x06ac38, text +0x06aab8.
extern "C" unsigned cro_target_FieldRo_import_001e14(void *, void *, void *);
extern "C" void field_ro_invoke_import_001e14(void *arg_0, void *arg_1, void *arg_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_import_001e14(arg_0, arg_1, arg_2));
}

// File 0x06b5d4, text +0x06b454.
extern "C" float cro_target_FieldRo_import_001e2c(float);
extern "C" void field_ro_invoke_import_001e2c(float arg_0, void (*resume)(float))
{
    resume(cro_target_FieldRo_import_001e2c(arg_0));
}

// File 0x06d254, text +0x06d0d4.
extern "C" void cro_target_FieldRo_import_001e34(void *, bool);
extern "C" void field_ro_invoke_import_001e34(void *arg_0, bool arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001e34(arg_0, arg_1);
    resume();
}

// File 0x06d25c, text +0x06d0dc.
extern "C" void cro_target_FieldRo_import_001e3c(void *, float);
extern "C" void field_ro_invoke_import_001e3c(void *arg_0, float arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001e3c(arg_0, arg_1);
    resume();
}

// File 0x06d270, text +0x06d0f0.
extern "C" void cro_target_FieldRo_import_001e44(void *, float);
extern "C" void field_ro_invoke_import_001e44(void *arg_0, float arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001e44(arg_0, arg_1);
    resume();
}

// File 0x06d298, text +0x06d118.
extern "C" void cro_target_FieldRo_import_001e4c(void *, float);
extern "C" void field_ro_invoke_import_001e4c(void *arg_0, float arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001e4c(arg_0, arg_1);
    resume();
}

// File 0x06d3d8, text +0x06d258.
extern "C" void cro_target_FieldRo_import_001e54(void *, void *);
extern "C" void field_ro_invoke_import_001e54(void *arg_0, void *arg_1, void (*resume)())
{
    cro_target_FieldRo_import_001e54(arg_0, arg_1);
    resume();
}

// File 0x06d780, text +0x06d600.
extern "C" void cro_target_FieldRo_import_001e5c(void *, unsigned, float);
extern "C" void field_ro_invoke_import_001e5c(void *arg_0, unsigned arg_1, float arg_2, void (*resume)())
{
    cro_target_FieldRo_import_001e5c(arg_0, arg_1, arg_2);
    resume();
}
#endif
