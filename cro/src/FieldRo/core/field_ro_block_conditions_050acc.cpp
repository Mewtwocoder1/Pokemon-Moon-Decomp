#ifdef NON_MATCHING
// Conditions and unsigned loop bounds use the enclosing block's live
// inputs. The local exit resumes at the offset in its name. The other
// path continues immediately after the original branch. Frame setup,
// loop bodies and existing assignments keep their own placements.
__global_reg(1) unsigned word_4;
__global_reg(4) unsigned word_7;
__global_reg(6) unsigned word_9;
__global_reg(7) unsigned word_10;
extern "C" {
void cro_target_FieldRo_resume_050ad0();
void cro_target_FieldRo_resume_051d74();
void cro_target_FieldRo_resume_051e94();
void cro_target_FieldRo_resume_051f60();
void cro_target_FieldRo_resume_0524e4();
void cro_target_FieldRo_resume_05296c();
void cro_target_FieldRo_resume_052af4();
void cro_target_FieldRo_resume_052ca0();
void cro_target_FieldRo_resume_052e24();
void cro_target_FieldRo_resume_052f04();
void cro_target_FieldRo_resume_052f60();
void cro_target_FieldRo_resume_0532a4();
void cro_target_FieldRo_resume_053480();
void cro_target_FieldRo_resume_054178();
void cro_target_FieldRo_resume_05fe24();
void cro_target_FieldRo_resume_05fe3c();
void cro_target_FieldRo_resume_05fe70();
void cro_target_FieldRo_resume_05feb0();
void cro_target_FieldRo_resume_060d18();
void cro_target_FieldRo_resume_060d30();
void cro_target_FieldRo_resume_060d48();
void cro_target_FieldRo_resume_060d60();
void cro_target_FieldRo_resume_060e34();
void cro_target_FieldRo_resume_060e3c();
void cro_target_FieldRo_resume_061158();
void cro_target_FieldRo_resume_061180();
void cro_target_FieldRo_resume_061204();
void cro_target_FieldRo_resume_061478();
void cro_target_FieldRo_resume_0614c8();
void cro_target_FieldRo_resume_061b04();
void cro_target_FieldRo_resume_06279c();
void cro_target_FieldRo_resume_0628d0();
void cro_target_FieldRo_resume_062968();
void cro_target_FieldRo_resume_0629e4();
void cro_target_FieldRo_resume_063490();
void cro_target_FieldRo_resume_063bb8();
void cro_target_FieldRo_resume_064354();
void cro_target_FieldRo_resume_0643b8();
void cro_target_FieldRo_resume_0643c8();
void cro_target_FieldRo_resume_0643f8();
void cro_target_FieldRo_resume_064528();
void cro_target_FieldRo_resume_065220();
void cro_target_FieldRo_resume_06529c();
void cro_target_FieldRo_resume_06534c();
void cro_target_FieldRo_resume_065514();
void cro_target_FieldRo_resume_065d04();
void cro_target_FieldRo_resume_0661a4();
void cro_target_FieldRo_resume_066360();
void cro_target_FieldRo_resume_066c88();
void cro_target_FieldRo_resume_0674ac();
void cro_target_FieldRo_resume_068438();
void cro_target_FieldRo_resume_06845c();
void cro_target_FieldRo_resume_068d64();
void cro_target_FieldRo_resume_069044();
void cro_target_FieldRo_resume_069264();
void cro_target_FieldRo_resume_069440();
void cro_target_FieldRo_resume_06952c();
void cro_target_FieldRo_resume_069f3c();
void cro_target_FieldRo_resume_06aaac();
void cro_target_FieldRo_resume_06ab10();
void cro_target_FieldRo_resume_06ab48();
void cro_target_FieldRo_resume_06abfc();
void cro_target_FieldRo_resume_06ac18();
void cro_target_FieldRo_resume_06b12c();
void cro_target_FieldRo_resume_06b230();
void cro_target_FieldRo_resume_06b76c();
void cro_target_FieldRo_resume_06b8e8();
void cro_target_FieldRo_resume_06bd60();
void cro_target_FieldRo_resume_06dfb4();
void cro_target_FieldRo_resume_06e324();
void cro_target_FieldRo_resume_06e6b8();
void cro_target_FieldRo_resume_06eed0();
void cro_target_FieldRo_resume_06f124();
void cro_target_FieldRo_resume_06f2a4();
void cro_target_FieldRo_resume_06f2bc();
void cro_target_FieldRo_resume_070690();
void cro_target_FieldRo_resume_070d78();
void cro_target_FieldRo_resume_070e74();
void cro_target_FieldRo_resume_070e9c();
void cro_target_FieldRo_resume_071c78();
void cro_target_FieldRo_resume_071e20();
void cro_target_FieldRo_resume_071e84();
void cro_target_FieldRo_resume_0720c8();
void cro_target_FieldRo_resume_0721dc();
void cro_target_FieldRo_resume_072220();
void cro_target_FieldRo_resume_072260();
void cro_target_FieldRo_resume_0722c4();
void cro_target_FieldRo_resume_072690();
void cro_target_FieldRo_resume_0727f4();
void cro_target_FieldRo_resume_072918();
void cro_target_FieldRo_resume_072944();
void cro_target_FieldRo_resume_073384();
void cro_target_FieldRo_resume_0734ac();
void cro_target_FieldRo_resume_07361c();
void cro_target_FieldRo_resume_073880();
void cro_target_FieldRo_resume_0739b8();
void cro_target_FieldRo_resume_074460();
void cro_target_FieldRo_resume_0744a8();
void cro_target_FieldRo_resume_074dc4();
void cro_target_FieldRo_resume_074f54();
void cro_target_FieldRo_resume_075198();
void cro_target_FieldRo_resume_075a80();
void cro_target_FieldRo_resume_075b38();
void cro_target_FieldRo_resume_075cd8();
void cro_target_FieldRo_resume_075d48();
void cro_target_FieldRo_resume_075d60();
void cro_target_FieldRo_resume_075d78();
void cro_target_FieldRo_resume_076178();
void cro_target_FieldRo_resume_076180();
void cro_target_FieldRo_resume_076188();
void cro_target_FieldRo_resume_0761a4();
void cro_target_FieldRo_resume_0761d8();
void cro_target_FieldRo_resume_0761ec();
void cro_target_FieldRo_resume_076220();
void cro_target_FieldRo_resume_0762cc();
void cro_target_FieldRo_resume_0762e0();
void cro_target_FieldRo_resume_07632c();
void cro_target_FieldRo_resume_076334();
void cro_target_FieldRo_resume_07633c();
void cro_target_FieldRo_resume_076358();
void cro_target_FieldRo_resume_07638c();
void cro_target_FieldRo_resume_0763a0();
void cro_target_FieldRo_resume_0763d4();
void cro_target_FieldRo_resume_076480();
void cro_target_FieldRo_resume_076494();
void cro_target_FieldRo_resume_076de0();
void cro_target_FieldRo_resume_076e08();
void cro_target_FieldRo_resume_077220();
void cro_target_FieldRo_resume_077248();
void cro_target_FieldRo_resume_07725c();
void cro_target_FieldRo_resume_077c28();
void cro_target_FieldRo_resume_0786cc();
void cro_target_FieldRo_resume_078724();
void cro_target_FieldRo_resume_07879c();
void cro_target_FieldRo_resume_078b3c();
void cro_target_FieldRo_resume_078b5c();
void cro_target_FieldRo_resume_078d2c();
void cro_target_FieldRo_resume_078e00();
void cro_target_FieldRo_resume_0795c4();
void cro_target_FieldRo_resume_07b8d8();
void cro_target_FieldRo_resume_07d7d4();
void cro_target_FieldRo_resume_07d820();
void cro_target_FieldRo_resume_07e198();
void cro_target_FieldRo_resume_07e1b0();
void cro_target_FieldRo_resume_07e1d4();
void cro_target_FieldRo_resume_07e1ec();
void cro_target_FieldRo_resume_07e5f4();
void cro_target_FieldRo_resume_07ecac();
void cro_target_FieldRo_resume_07ed88();
void cro_target_FieldRo_resume_07f0d0();
void cro_target_FieldRo_resume_07f320();
void cro_target_FieldRo_resume_07f7d4();
void cro_target_FieldRo_resume_07ff3c();
void cro_target_FieldRo_resume_08055c();
void cro_target_FieldRo_resume_080948();
void cro_target_FieldRo_resume_080954();
void cro_target_FieldRo_resume_080a70();
void cro_target_FieldRo_resume_080b30();
void cro_target_FieldRo_resume_080c80();
void cro_target_FieldRo_resume_080ca4();
void cro_target_FieldRo_resume_080cb0();
void cro_target_FieldRo_resume_081004();
void cro_target_FieldRo_resume_0810b4();
void cro_target_FieldRo_resume_0810c0();
void cro_target_FieldRo_resume_08120c();
void cro_target_FieldRo_resume_0815e4();
void cro_target_FieldRo_resume_081d20();
void cro_target_FieldRo_resume_082140();
void cro_target_FieldRo_resume_082474();
void cro_target_FieldRo_resume_08274c();
void cro_target_FieldRo_resume_082964();
void cro_target_FieldRo_resume_083500();
void cro_target_FieldRo_resume_083714();
void cro_target_FieldRo_resume_083760();
void cro_target_FieldRo_resume_083a18();
}

// File 0x050acc, text +0x05094c. Test at 0x050ac4.
extern "C" void field_ro_guard_at_050acc_exit_050b04(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_050ad0();
}

// File 0x051d70, text +0x051bf0. Test at 0x051d6c.
extern "C" void field_ro_guard_at_051d70_exit_051d30()
{
    if (word_4 < word_7)
        return;
    cro_target_FieldRo_resume_051d74();
}

// File 0x051e90, text +0x051d10. Test at 0x051e8c.
extern "C" void field_ro_loop_at_051e90_exit_051f14()
{
    for (unsigned index = 0; index < word_9; ++index)
        cro_target_FieldRo_resume_051e94();
}

// File 0x051f5c, text +0x051ddc. Test at 0x051f54.
extern "C" void field_ro_loop_at_051f5c_exit_0521a4()
{
    for (unsigned index = 0; index < word_10; ++index)
        cro_target_FieldRo_resume_051f60();
}

// File 0x0524e0, text +0x052360. Test at 0x0524dc.
extern "C" void field_ro_guard_at_0524e0_exit_0525bc(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_0524e4();
}

// File 0x052968, text +0x0527e8. Test at 0x052964.
extern "C" void field_ro_guard_at_052968_exit_0529b0(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_05296c();
}

// File 0x052af0, text +0x052970. Test at 0x052aec.
extern "C" void field_ro_guard_at_052af0_exit_052ba4(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_052af4();
}

// File 0x052c9c, text +0x052b1c. Test at 0x052c98.
extern "C" void field_ro_guard_at_052c9c_exit_052ce4(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_052ca0();
}

// File 0x052e20, text +0x052ca0. Test at 0x052e1c.
extern "C" void field_ro_guard_at_052e20_exit_052e74(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_052e24();
}

// File 0x052f00, text +0x052d80. Test at 0x052efc.
extern "C" void field_ro_guard_at_052f00_exit_052f48(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_052f04();
}

// File 0x052f5c, text +0x052ddc. Test at 0x052f54.
extern "C" void field_ro_loop_at_052f5c_exit_053084()
{
    for (unsigned index = 0; index < word_9; ++index)
        cro_target_FieldRo_resume_052f60();
}

// File 0x0532a0, text +0x053120. Test at 0x05329c.
extern "C" void field_ro_guard_at_0532a0_exit_0532e8(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_0532a4();
}

// File 0x05347c, text +0x0532fc. Test at 0x053478.
extern "C" void field_ro_guard_at_05347c_exit_05352c(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_053480();
}

// File 0x054174, text +0x053ff4. Test at 0x054170.
extern "C" void field_ro_guard_at_054174_exit_0541b8(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_054178();
}

// File 0x05fe20, text +0x05fca0. Test at 0x05fe1c.
extern "C" void field_ro_guard_at_05fe20_exit_0602cc(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_05fe24();
}

// File 0x05fe38, text +0x05fcb8. Test at 0x05fe24.
extern "C" void field_ro_guard_at_05fe38_exit_05fe7c(unsigned, unsigned, unsigned, unsigned word_3)
{
    if (word_3 == 0u)
        return;
    cro_target_FieldRo_resume_05fe3c();
}

// File 0x05fe6c, text +0x05fcec. Test at 0x05fe68.
extern "C" void field_ro_guard_at_05fe6c_exit_05fe3c(unsigned word_0)
{
    if (static_cast<int>(word_0) < static_cast<int>(44u))
        return;
    cro_target_FieldRo_resume_05fe70();
}

// File 0x05feac, text +0x05fd2c. Test at 0x05fea8.
extern "C" void field_ro_guard_at_05feac_exit_05fe7c()
{
    if (static_cast<int>(word_4) < static_cast<int>(44u))
        return;
    cro_target_FieldRo_resume_05feb0();
}

// File 0x060d14, text +0x060b94. Test at 0x060d0c.
extern "C" void field_ro_guard_at_060d14_exit_060ec4(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_060d18();
}

// File 0x060d2c, text +0x060bac. Test at 0x060d24.
extern "C" void field_ro_guard_at_060d2c_exit_060ec4(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_060d30();
}

// File 0x060d44, text +0x060bc4. Test at 0x060d3c.
extern "C" void field_ro_guard_at_060d44_exit_060d7c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_060d48();
}

// File 0x060d5c, text +0x060bdc. Test at 0x060d54.
extern "C" void field_ro_guard_at_060d5c_exit_060d7c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_060d60();
}

// File 0x060e30, text +0x060cb0. Test at 0x060e2c.
extern "C" void field_ro_guard_at_060e30_exit_060ee0()
{
    if (word_7 == -1u)
        return;
    cro_target_FieldRo_resume_060e34();
}

// File 0x060e38, text +0x060cb8. Test at 0x060e34.
extern "C" void field_ro_guard_at_060e38_exit_060ee0()
{
    if (static_cast<int>(word_7) < static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_060e3c();
}

// File 0x061154, text +0x060fd4. Test at 0x061150.
extern "C" void field_ro_guard_at_061154_exit_0611b8(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_061158();
}

// File 0x06117c, text +0x060ffc. Test at 0x061174.
extern "C" void field_ro_loop_at_06117c_exit_0611c8(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_061180();
}

// File 0x061200, text +0x061080. Test at 0x0611f8.
extern "C" void field_ro_guard_at_061200_exit_06133c(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_061204();
}

// File 0x061474, text +0x0612f4. Test at 0x061444.
extern "C" void field_ro_guard_at_061474_exit_06153c()
{
    if (word_7 == 0u)
        return;
    cro_target_FieldRo_resume_061478();
}

// File 0x0614c4, text +0x061344. Test at 0x0614c0.
extern "C" void field_ro_loop_at_0614c4_exit_061534(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_0614c8();
}

// File 0x061b00, text +0x061980. Test at 0x061af8.
extern "C" void field_ro_guard_at_061b00_exit_061b34(unsigned word_0)
{
    if ((word_7 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_061b04();
}

// File 0x062798, text +0x062618. Test at 0x062790.
extern "C" void field_ro_guard_at_062798_exit_0627bc(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_06279c();
}

// File 0x0628cc, text +0x06274c. Test at 0x0628c8.
extern "C" void field_ro_guard_at_0628cc_exit_062920(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0628d0();
}

// File 0x062964, text +0x0627e4. Test at 0x062960.
extern "C" void field_ro_loop_at_062964_exit_062994(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_062968();
}

// File 0x0629e0, text +0x062860. Test at 0x0629dc.
extern "C" void field_ro_guard_at_0629e0_exit_062a34(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0629e4();
}

// File 0x06348c, text +0x06330c. Test at 0x063488.
extern "C" void field_ro_guard_at_06348c_exit_0634e8(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_063490();
}

// File 0x063bb4, text +0x063a34. Test at 0x063bb0.
extern "C" void field_ro_guard_at_063bb4_exit_063bbc(unsigned word_0)
{
    if (word_0 != -1u)
        return;
    cro_target_FieldRo_resume_063bb8();
}

// File 0x064350, text +0x0641d0. Test at 0x064348.
extern "C" void field_ro_guard_at_064350_exit_06436c(unsigned word_0)
{
    if (word_0 < 32u)
        return;
    cro_target_FieldRo_resume_064354();
}

// File 0x0643b4, text +0x064234. Test at 0x0643b0.
extern "C" void field_ro_loop_at_0643b4_exit_0643ec(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_0643b8();
}

// File 0x0643c4, text +0x064244. Test at 0x0643c0.
extern "C" void field_ro_guard_at_0643c4_exit_0643dc(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0643c8();
}

// File 0x0643f4, text +0x064274. Test at 0x0643f0.
extern "C" void field_ro_guard_at_0643f4_exit_064400(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0643f8();
}

// File 0x064524, text +0x0643a4. Test at 0x064520.
extern "C" void field_ro_loop_at_064524_exit_06458c(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_064528();
}

// File 0x06521c, text +0x06509c. Test at 0x065214.
extern "C" void field_ro_guard_at_06521c_exit_065238(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_065220();
}

// File 0x065298, text +0x065118. Test at 0x065290.
extern "C" void field_ro_guard_at_065298_exit_0652b4(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_06529c();
}

// File 0x065348, text +0x0651c8. Test at 0x065340.
extern "C" void field_ro_guard_at_065348_exit_065364(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_06534c();
}

// File 0x065510, text +0x065390. Test at 0x065508.
extern "C" void field_ro_guard_at_065510_exit_065528(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_065514();
}

// File 0x065d00, text +0x065b80. Test at 0x065cf8.
extern "C" void field_ro_guard_at_065d00_exit_065dcc(unsigned word_0)
{
    if ((word_9 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_065d04();
}

// File 0x0661a0, text +0x066020. Test at 0x066178.
extern "C" void field_ro_guard_at_0661a0_exit_06616c(unsigned word_0)
{
    if (word_0 - 1u != 0u)
        return;
    cro_target_FieldRo_resume_0661a4();
}

// File 0x06635c, text +0x0661dc. Test at 0x066358.
extern "C" void field_ro_guard_at_06635c_exit_066370(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_066360();
}

// File 0x066c84, text +0x066b04. Test at 0x066c70.
extern "C" void field_ro_loop_at_066c84_exit_066cb4(unsigned, unsigned, unsigned word_2)
{
    for (unsigned index = 0; index < word_2; ++index)
        cro_target_FieldRo_resume_066c88();
}

// File 0x0674a8, text +0x067328. Test at 0x0674a0.
extern "C" void field_ro_loop_at_0674a8_exit_0674d8()
{
    for (unsigned index = 0; index < word_4; ++index)
        cro_target_FieldRo_resume_0674ac();
}

// File 0x068434, text +0x0682b4. Test at 0x068430.
extern "C" void field_ro_guard_at_068434_exit_068464(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_068438();
}

// File 0x068458, text +0x0682d8. Test at 0x068454.
extern "C" void field_ro_guard_at_068458_exit_068464(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_06845c();
}

// File 0x068d60, text +0x068be0. Test at 0x068d58.
extern "C" void field_ro_guard_at_068d60_exit_068d8c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_068d64();
}

// File 0x069040, text +0x068ec0. Test at 0x069038.
extern "C" void field_ro_guard_at_069040_exit_06906c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_069044();
}

// File 0x069260, text +0x0690e0. Test at 0x069258.
extern "C" void field_ro_guard_at_069260_exit_069288(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_069264();
}

// File 0x06943c, text +0x0692bc. Test at 0x069438.
extern "C" void field_ro_loop_at_06943c_exit_069474(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_069440();
}

// File 0x069528, text +0x0693a8. Test at 0x069524.
extern "C" void field_ro_guard_at_069528_exit_06953c(unsigned word_0, unsigned word_1)
{
    if (word_0 == word_1)
        return;
    cro_target_FieldRo_resume_06952c();
}

// File 0x069f38, text +0x069db8. Test at 0x069f2c.
extern "C" void field_ro_guard_at_069f38_exit_069fdc()
{
    if (word_10 != -1u)
        return;
    cro_target_FieldRo_resume_069f3c();
}

// File 0x06aaa8, text +0x06a928. Test at 0x06aaa4.
extern "C" void field_ro_guard_at_06aaa8_exit_06ab80(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_06aaac();
}

// File 0x06ab0c, text +0x06a98c. Test at 0x06ab08.
extern "C" void field_ro_guard_at_06ab0c_exit_06ab80(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_06ab10();
}

// File 0x06ab44, text +0x06a9c4. Test at 0x06ab40.
extern "C" void field_ro_guard_at_06ab44_exit_06ab80(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_06ab48();
}

// File 0x06abf8, text +0x06aa78. Test at 0x06abf4.
extern "C" void field_ro_guard_at_06abf8_exit_06ac5c(unsigned word_0)
{
    if ((word_4 = word_0) != 0u)
        return;
    cro_target_FieldRo_resume_06abfc();
}

// File 0x06ac14, text +0x06aa94. Test at 0x06ac0c.
extern "C" void field_ro_guard_at_06ac14_exit_06ac48(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_06ac18();
}

// File 0x06b128, text +0x06afa8. Test at 0x06b118.
extern "C" void field_ro_guard_at_06b128_exit_06b138(unsigned, unsigned word_1)
{
    if (word_1 + 8388608u == 0u)
        return;
    cro_target_FieldRo_resume_06b12c();
}

// File 0x06b22c, text +0x06b0ac. Test at 0x06b228.
extern "C" void field_ro_guard_at_06b22c_exit_06b374(unsigned word_0)
{
    if ((word_7 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_06b230();
}

// File 0x06b768, text +0x06b5e8. Test at 0x06b760.
extern "C" void field_ro_guard_at_06b768_exit_06b79c(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_06b76c();
}

// File 0x06b8e4, text +0x06b764. Test at 0x06b8dc.
extern "C" void field_ro_guard_at_06b8e4_exit_06d170(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_06b8e8();
}

// File 0x06bd5c, text +0x06bbdc. Test at 0x06bd18.
extern "C" void field_ro_guard_at_06bd5c_exit_06bd6c()
{
    if (word_10 == 23u)
        return;
    cro_target_FieldRo_resume_06bd60();
}

// File 0x06dfb0, text +0x06de30. Test at 0x06dfac.
extern "C" void field_ro_guard_at_06dfb0_exit_06dfc8(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_06dfb4();
}

// File 0x06e320, text +0x06e1a0. Test at 0x06e318.
extern "C" void field_ro_guard_at_06e320_exit_06e3f4(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_06e324();
}

// File 0x06e6b4, text +0x06e534. Test at 0x06e6ac.
extern "C" void field_ro_guard_at_06e6b4_exit_06e6a4(unsigned, unsigned, unsigned, unsigned word_3)
{
    if (word_3 - 1u != 0u)
        return;
    cro_target_FieldRo_resume_06e6b8();
}

// File 0x06eecc, text +0x06ed4c. Test at 0x06eec8.
extern "C" void field_ro_loop_at_06eecc_exit_06f134(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_06eed0();
}

// File 0x06f120, text +0x06efa0. Test at 0x06f0ec.
extern "C" void field_ro_guard_at_06f120_exit_06ef3c(unsigned, unsigned, unsigned word_2)
{
    if (word_2 <= 10u)
        return;
    cro_target_FieldRo_resume_06f124();
}

// File 0x06f2a0, text +0x06f120. Test at 0x06f298.
extern "C" void field_ro_guard_at_06f2a0_exit_06f408(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_06f2a4();
}

// File 0x06f2b8, text +0x06f138. Test at 0x06f2b0.
extern "C" void field_ro_guard_at_06f2b8_exit_06f310(unsigned word_0)
{
    if ((word_7 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_06f2bc();
}

// File 0x07068c, text +0x07050c. Test at 0x070688.
extern "C" void field_ro_guard_at_07068c_exit_07069c(unsigned, unsigned, unsigned word_2)
{
    if (word_2 == 0u)
        return;
    cro_target_FieldRo_resume_070690();
}

// File 0x070d74, text +0x070bf4. Test at 0x070d6c.
extern "C" void field_ro_guard_at_070d74_exit_070dac(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_0 + word_2 != 0u)
        return;
    cro_target_FieldRo_resume_070d78();
}

// File 0x070e70, text +0x070cf0. Test at 0x070e68.
extern "C" void field_ro_guard_at_070e70_exit_070fbc(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_070e74();
}

// File 0x070e98, text +0x070d18. Test at 0x070e90.
extern "C" void field_ro_loop_at_070e98_exit_070fb0(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_070e9c();
}

// File 0x071c74, text +0x071af4. Test at 0x071c6c.
extern "C" void field_ro_loop_at_071c74_exit_071ca8(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_071c78();
}

// File 0x071e1c, text +0x071c9c. Test at 0x071e18.
extern "C" void field_ro_loop_at_071e1c_exit_071ec4(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_071e20();
}

// File 0x071e80, text +0x071d00. Test at 0x071e78.
extern "C" void field_ro_loop_at_071e80_exit_071ec4(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_071e84();
}

// File 0x0720c4, text +0x071f44. Test at 0x0720c0.
extern "C" void field_ro_guard_at_0720c4_exit_0720f8(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        return;
    cro_target_FieldRo_resume_0720c8();
}

// File 0x0721d8, text +0x072058. Test at 0x0721d4.
extern "C" void field_ro_guard_at_0721d8_exit_07220c(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        return;
    cro_target_FieldRo_resume_0721dc();
}

// File 0x07221c, text +0x07209c. Test at 0x072218.
extern "C" void field_ro_guard_at_07221c_exit_07224c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_072220();
}

// File 0x07225c, text +0x0720dc. Test at 0x072258.
extern "C" void field_ro_guard_at_07225c_exit_07228c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_072260();
}

// File 0x0722c0, text +0x072140. Test at 0x0722b8.
extern "C" void field_ro_loop_at_0722c0_exit_072664(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_0722c4();
}

// File 0x07268c, text +0x07250c. Test at 0x072688.
extern "C" void field_ro_loop_at_07268c_exit_0727cc(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_072690();
}

// File 0x0727f0, text +0x072670. Test at 0x0727ec.
extern "C" void field_ro_loop_at_0727f0_exit_072b50()
{
    for (unsigned index = 0; index < word_10; ++index)
        cro_target_FieldRo_resume_0727f4();
}

// File 0x072914, text +0x072794. Test at 0x072910.
extern "C" void field_ro_loop_at_072914_exit_072b88()
{
    for (unsigned index = 0; index < word_7; ++index)
        cro_target_FieldRo_resume_072918();
}

// File 0x072940, text +0x0727c0. Test at 0x07293c.
extern "C" void field_ro_guard_at_072940_exit_072b88()
{
    if (word_4 == -1u)
        return;
    cro_target_FieldRo_resume_072944();
}

// File 0x073380, text +0x073200. Test at 0x073378.
extern "C" void field_ro_loop_at_073380_exit_07343c(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_073384();
}

// File 0x0734a8, text +0x073328. Test at 0x0734a0.
extern "C" void field_ro_loop_at_0734a8_exit_0735a8(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_0734ac();
}

// File 0x073618, text +0x073498. Test at 0x073610.
extern "C" void field_ro_loop_at_073618_exit_073718(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_07361c();
}

// File 0x07387c, text +0x0736fc. Test at 0x073874.
extern "C" void field_ro_loop_at_07387c_exit_073968(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_073880();
}

// File 0x0739b4, text +0x073834. Test at 0x0739ac.
extern "C" void field_ro_loop_at_0739b4_exit_073aa0(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_0739b8();
}

// File 0x07445c, text +0x0742dc. Test at 0x074450.
extern "C" void field_ro_loop_at_07445c_exit_074580(unsigned, unsigned, unsigned word_2)
{
    for (unsigned index = 0; index < word_2; ++index)
        cro_target_FieldRo_resume_074460();
}

// File 0x0744a4, text +0x074324. Test at 0x07449c.
extern "C" void field_ro_guard_at_0744a4_exit_0744b8(unsigned, unsigned word_1)
{
    if (word_1 - 255u != 0u)
        return;
    cro_target_FieldRo_resume_0744a8();
}

// File 0x074dc0, text +0x074c40. Test at 0x074dbc.
extern "C" void field_ro_loop_at_074dc0_exit_074df8(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_074dc4();
}

// File 0x074f50, text +0x074dd0. Test at 0x074f4c.
extern "C" void field_ro_guard_at_074f50_exit_074f00(unsigned word_0)
{
    if (word_0 > word_7)
        return;
    cro_target_FieldRo_resume_074f54();
}

// File 0x075194, text +0x075014. Test at 0x075190.
extern "C" void field_ro_guard_at_075194_exit_075144(unsigned word_0)
{
    if (word_0 > word_7)
        return;
    cro_target_FieldRo_resume_075198();
}

// File 0x075a7c, text +0x0758fc. Test at 0x075a78.
extern "C" void field_ro_guard_at_075a7c_exit_075ad8(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_075a80();
}

// File 0x075b34, text +0x0759b4. Test at 0x075b30.
extern "C" void field_ro_loop_at_075b34_exit_075b60(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_075b38();
}

// File 0x075cd4, text +0x075b54. Test at 0x075cbc.
extern "C" void field_ro_guard_at_075cd4_exit_075cb4(unsigned word_0)
{
    if (word_0 - 1u != 0u)
        return;
    cro_target_FieldRo_resume_075cd8();
}

// File 0x075d44, text +0x075bc4. Test at 0x075d40.
extern "C" void field_ro_loop_at_075d44_exit_075d54(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_075d48();
}

// File 0x075d5c, text +0x075bdc. Test at 0x075d54.
extern "C" void field_ro_loop_at_075d5c_exit_075d6c(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_075d60();
}

// File 0x075d74, text +0x075bf4. Test at 0x075d6c.
extern "C" void field_ro_loop_at_075d74_exit_075d84(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_075d78();
}

// File 0x076174, text +0x075ff4. Test at 0x076170.
extern "C" void field_ro_guard_at_076174_exit_07618c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_076178();
}

// File 0x07617c, text +0x075ffc. Test at 0x076178.
extern "C" void field_ro_guard_at_07617c_exit_0761bc(unsigned word_0)
{
    if (word_0 == 1u)
        return;
    cro_target_FieldRo_resume_076180();
}

// File 0x076184, text +0x076004. Test at 0x076180.
extern "C" void field_ro_guard_at_076184_exit_076208(unsigned word_0)
{
    if (word_0 == 2u)
        return;
    cro_target_FieldRo_resume_076188();
}

// File 0x0761a0, text +0x076020. Test at 0x076198.
extern "C" void field_ro_guard_at_0761a0_exit_076240(unsigned word_0)
{
    if (word_0 != 2u)
        return;
    cro_target_FieldRo_resume_0761a4();
}

// File 0x0761d4, text +0x076054. Test at 0x0761d0.
extern "C" void field_ro_guard_at_0761d4_exit_076200(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0761d8();
}

// File 0x0761e8, text +0x076068. Test at 0x0761e4.
extern "C" void field_ro_guard_at_0761e8_exit_076200(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0761ec();
}

// File 0x07621c, text +0x07609c. Test at 0x076218.
extern "C" void field_ro_guard_at_07621c_exit_076240(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_076220();
}

// File 0x0762c8, text +0x076148. Test at 0x0762c4.
extern "C" void field_ro_guard_at_0762c8_exit_0762e8(unsigned word_0, unsigned word_1)
{
    if (word_0 == word_1)
        return;
    cro_target_FieldRo_resume_0762cc();
}

// File 0x0762dc, text +0x07615c. Test at 0x0762d4.
extern "C" void field_ro_guard_at_0762dc_exit_0762c4(unsigned, unsigned, unsigned word_2)
{
    if (word_2 != 0u)
        return;
    cro_target_FieldRo_resume_0762e0();
}

// File 0x076328, text +0x0761a8. Test at 0x076324.
extern "C" void field_ro_guard_at_076328_exit_076340(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_07632c();
}

// File 0x076330, text +0x0761b0. Test at 0x07632c.
extern "C" void field_ro_guard_at_076330_exit_076370(unsigned word_0)
{
    if (word_0 == 1u)
        return;
    cro_target_FieldRo_resume_076334();
}

// File 0x076338, text +0x0761b8. Test at 0x076334.
extern "C" void field_ro_guard_at_076338_exit_0763bc(unsigned word_0)
{
    if (word_0 == 2u)
        return;
    cro_target_FieldRo_resume_07633c();
}

// File 0x076354, text +0x0761d4. Test at 0x07634c.
extern "C" void field_ro_guard_at_076354_exit_0763f4(unsigned word_0)
{
    if (word_0 != 2u)
        return;
    cro_target_FieldRo_resume_076358();
}

// File 0x076388, text +0x076208. Test at 0x076384.
extern "C" void field_ro_guard_at_076388_exit_0763b4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_07638c();
}

// File 0x07639c, text +0x07621c. Test at 0x076398.
extern "C" void field_ro_guard_at_07639c_exit_0763b4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0763a0();
}

// File 0x0763d0, text +0x076250. Test at 0x0763cc.
extern "C" void field_ro_guard_at_0763d0_exit_0763f4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0763d4();
}

// File 0x07647c, text +0x0762fc. Test at 0x076478.
extern "C" void field_ro_guard_at_07647c_exit_07649c(unsigned word_0, unsigned word_1)
{
    if (word_0 == word_1)
        return;
    cro_target_FieldRo_resume_076480();
}

// File 0x076490, text +0x076310. Test at 0x076488.
extern "C" void field_ro_guard_at_076490_exit_076478(unsigned, unsigned, unsigned word_2)
{
    if (word_2 != 0u)
        return;
    cro_target_FieldRo_resume_076494();
}

// File 0x076ddc, text +0x076c5c. Test at 0x076dd8.
extern "C" void field_ro_guard_at_076ddc_exit_076e58(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_076de0();
}

// File 0x076e04, text +0x076c84. Test at 0x076dfc.
extern "C" void field_ro_guard_at_076e04_exit_076e58()
{
    if (word_7 == -1u)
        return;
    cro_target_FieldRo_resume_076e08();
}

// File 0x07721c, text +0x07709c. Test at 0x077218.
extern "C" void field_ro_guard_at_07721c_exit_077230(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_077220();
}

// File 0x077244, text +0x0770c4. Test at 0x077240.
extern "C" void field_ro_guard_at_077244_exit_077250(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_077248();
}

// File 0x077258, text +0x0770d8. Test at 0x077254.
extern "C" void field_ro_guard_at_077258_exit_077264(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_07725c();
}

// File 0x077c24, text +0x077aa4. Test at 0x077c20.
extern "C" void field_ro_guard_at_077c24_exit_077c4c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_077c28();
}

// File 0x0786c8, text +0x078548. Test at 0x0786c4.
extern "C" void field_ro_guard_at_0786c8_exit_0786e8(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        return;
    cro_target_FieldRo_resume_0786cc();
}

// File 0x078720, text +0x0785a0. Test at 0x078714.
extern "C" void field_ro_guard_at_078720_exit_078734(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_078724();
}

// File 0x078798, text +0x078618. Test at 0x078794.
extern "C" void field_ro_guard_at_078798_exit_0787ac(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        return;
    cro_target_FieldRo_resume_07879c();
}

// File 0x078b38, text +0x0789b8. Test at 0x078b34.
extern "C" void field_ro_guard_at_078b38_exit_078b68(unsigned, unsigned, unsigned word_2)
{
    if (word_2 == 0u)
        return;
    cro_target_FieldRo_resume_078b3c();
}

// File 0x078b58, text +0x0789d8. Test at 0x078b54.
extern "C" void field_ro_guard_at_078b58_exit_078b68(unsigned, unsigned word_1)
{
    if (word_1 != 7u)
        return;
    cro_target_FieldRo_resume_078b5c();
}

// File 0x078d28, text +0x078ba8. Test at 0x078d24.
extern "C" void field_ro_guard_at_078d28_exit_078d3c(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        return;
    cro_target_FieldRo_resume_078d2c();
}

// File 0x078dfc, text +0x078c7c. Test at 0x078df8.
extern "C" void field_ro_guard_at_078dfc_exit_078e2c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_078e00();
}

// File 0x0795c0, text +0x079440. Test at 0x0795bc.
extern "C" void field_ro_guard_at_0795c0_exit_0795d4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0795c4();
}

// File 0x07b8d4, text +0x07b754. Test at 0x07b8c0.
extern "C" void field_ro_loop_at_07b8d4_exit_07b900(unsigned, unsigned word_1)
{
    for (unsigned index = 0; index < word_1; ++index)
        cro_target_FieldRo_resume_07b8d8();
}

// File 0x07d7d0, text +0x07d650. Test at 0x07d7cc.
extern "C" void field_ro_guard_at_07d7d0_exit_07d7e4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_07d7d4();
}

// File 0x07d81c, text +0x07d69c. Test at 0x07d818.
extern "C" void field_ro_guard_at_07d81c_exit_07d830(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_07d820();
}

// File 0x07e194, text +0x07e014. Test at 0x07e190.
extern "C" void field_ro_guard_at_07e194_exit_07e1a4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_07e198();
}

// File 0x07e1ac, text +0x07e02c. Test at 0x07e1a8.
extern "C" void field_ro_guard_at_07e1ac_exit_07e1b8(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_07e1b0();
}

// File 0x07e1d0, text +0x07e050. Test at 0x07e1cc.
extern "C" void field_ro_guard_at_07e1d0_exit_07e1e0(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_07e1d4();
}

// File 0x07e1e8, text +0x07e068. Test at 0x07e1e4.
extern "C" void field_ro_guard_at_07e1e8_exit_07e1f4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_07e1ec();
}

// File 0x07e5f0, text +0x07e470. Test at 0x07e5e8.
extern "C" void field_ro_loop_at_07e5f0_exit_07e6b4()
{
    for (unsigned index = 0; index < word_9; ++index)
        cro_target_FieldRo_resume_07e5f4();
}

// File 0x07eca8, text +0x07eb28. Test at 0x07eca0.
extern "C" void field_ro_guard_at_07eca8_exit_07ec28(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_07ecac();
}

// File 0x07ed84, text +0x07ec04. Test at 0x07ed7c.
extern "C" void field_ro_guard_at_07ed84_exit_07ec28(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_07ed88();
}

// File 0x07f0cc, text +0x07ef4c. Test at 0x07f0c8.
extern "C" void field_ro_guard_at_07f0cc_exit_07f184(unsigned word_0)
{
    if (word_0 != -1u)
        return;
    cro_target_FieldRo_resume_07f0d0();
}

// File 0x07f31c, text +0x07f19c. Test at 0x07f318.
extern "C" void field_ro_guard_at_07f31c_exit_07f338(unsigned, unsigned word_1)
{
    if (word_1 == -1u)
        return;
    cro_target_FieldRo_resume_07f320();
}

// File 0x07f7d0, text +0x07f650. Test at 0x07f7cc.
extern "C" void field_ro_guard_at_07f7d0_exit_07f7e0(unsigned, unsigned word_1)
{
    if (word_1 != -1u)
        return;
    cro_target_FieldRo_resume_07f7d4();
}

// File 0x07ff38, text +0x07fdb8. Test at 0x07ff34.
extern "C" void field_ro_guard_at_07ff38_exit_080044(unsigned word_0)
{
    if (word_0 != -1u)
        return;
    cro_target_FieldRo_resume_07ff3c();
}

// File 0x080558, text +0x0803d8. Test at 0x080554.
extern "C" void field_ro_guard_at_080558_exit_080634(unsigned word_0)
{
    if (word_0 != -1u)
        return;
    cro_target_FieldRo_resume_08055c();
}

// File 0x080944, text +0x0807c4. Test at 0x080940.
extern "C" void field_ro_guard_at_080944_exit_080a00(unsigned word_0)
{
    if (word_0 != -1u)
        return;
    cro_target_FieldRo_resume_080948();
}

// File 0x080950, text +0x0807d0. Test at 0x08094c.
extern "C" void field_ro_guard_at_080950_exit_080a00(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_080954();
}

// File 0x080a6c, text +0x0808ec. Test at 0x080a68.
extern "C" void field_ro_guard_at_080a6c_exit_080a88(unsigned, unsigned word_1)
{
    if (word_1 == -1u)
        return;
    cro_target_FieldRo_resume_080a70();
}

// File 0x080b2c, text +0x0809ac. Test at 0x080b28.
extern "C" void field_ro_guard_at_080b2c_exit_080bf0(unsigned word_0)
{
    if (word_0 != -1u)
        return;
    cro_target_FieldRo_resume_080b30();
}

// File 0x080c7c, text +0x080afc. Test at 0x080c78.
extern "C" void field_ro_guard_at_080c7c_exit_080c94(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_080c80();
}

// File 0x080ca0, text +0x080b20. Test at 0x080c9c.
extern "C" void field_ro_guard_at_080ca0_exit_080d5c(unsigned word_0)
{
    if (word_0 != -1u)
        return;
    cro_target_FieldRo_resume_080ca4();
}

// File 0x080cac, text +0x080b2c. Test at 0x080ca8.
extern "C" void field_ro_guard_at_080cac_exit_080d5c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_080cb0();
}

// File 0x081000, text +0x080e80. Test at 0x080ffc.
extern "C" void field_ro_guard_at_081000_exit_081030(unsigned, unsigned word_1)
{
    if (word_1 != -1u)
        return;
    cro_target_FieldRo_resume_081004();
}

// File 0x0810b0, text +0x080f30. Test at 0x0810ac.
extern "C" void field_ro_guard_at_0810b0_exit_081148(unsigned word_0)
{
    if (word_0 != -1u)
        return;
    cro_target_FieldRo_resume_0810b4();
}

// File 0x0810bc, text +0x080f3c. Test at 0x0810b8.
extern "C" void field_ro_guard_at_0810bc_exit_081148(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0810c0();
}

// File 0x081208, text +0x081088. Test at 0x081204.
extern "C" void field_ro_guard_at_081208_exit_081220(unsigned, unsigned word_1)
{
    if (word_1 != -1u)
        return;
    cro_target_FieldRo_resume_08120c();
}

// File 0x0815e0, text +0x081460. Test at 0x0815dc.
extern "C" void field_ro_guard_at_0815e0_exit_0815f8(unsigned, unsigned word_1)
{
    if (word_1 != -1u)
        return;
    cro_target_FieldRo_resume_0815e4();
}

// File 0x081d1c, text +0x081b9c. Test at 0x081d18.
extern "C" void field_ro_guard_at_081d1c_exit_081dc4(unsigned, unsigned word_1)
{
    if (word_1 != -1u)
        return;
    cro_target_FieldRo_resume_081d20();
}

// File 0x08213c, text +0x081fbc. Test at 0x082138.
extern "C" void field_ro_guard_at_08213c_exit_08231c(unsigned word_0)
{
    if (word_0 != -1u)
        return;
    cro_target_FieldRo_resume_082140();
}

// File 0x082470, text +0x0822f0. Test at 0x08246c.
extern "C" void field_ro_guard_at_082470_exit_082488(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_082474();
}

// File 0x082748, text +0x0825c8. Test at 0x082744.
extern "C" void field_ro_guard_at_082748_exit_082824(unsigned word_0)
{
    if (word_0 != -1u)
        return;
    cro_target_FieldRo_resume_08274c();
}

// File 0x082960, text +0x0827e0. Test at 0x082954.
extern "C" void field_ro_loop_at_082960_exit_082b38(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_082964();
}

// File 0x0834fc, text +0x08337c. Test at 0x0834f4.
extern "C" void field_ro_guard_at_0834fc_exit_083518(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_083500();
}

// File 0x083710, text +0x083590. Test at 0x083708.
extern "C" void field_ro_guard_at_083710_exit_083728(unsigned word_0)
{
    if ((word_7 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_083714();
}

// File 0x08375c, text +0x0835dc. Test at 0x083754.
extern "C" void field_ro_guard_at_08375c_exit_083774(unsigned word_0)
{
    if ((word_7 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_083760();
}

// File 0x083a14, text +0x083894. Test at 0x083a10.
extern "C" void field_ro_guard_at_083a14_exit_083a80(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_083a18();
}
#endif
