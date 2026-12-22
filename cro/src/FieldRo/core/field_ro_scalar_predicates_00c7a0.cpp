#ifdef NON_MATCHING
// Preserve the live operands and the first condition that consumes the
// flags. Only the tests are placed. The enclosing block supplies its own
// branch, assignment or later short-circuit condition. Each offset marks
// the first site of the corresponding predicate.
__global_reg(1) unsigned word_4;
__global_reg(3) unsigned word_6;
__global_reg(4) unsigned word_7;
__global_reg(5) unsigned word_8;

// File 0x00c7a0, text +0x00c620. First condition at 0x00c7a8.
extern "C" bool field_ro_scalar_predicate_at_00c7a0()
{
    return word_4 == 0u;
}

// File 0x011c30, text +0x011ab0. First condition at 0x011c34.
extern "C" bool field_ro_scalar_predicate_at_011c30()
{
    return static_cast<int>(word_4) < static_cast<int>(2u);
}

// File 0x01628c, text +0x01610c. First condition at 0x016294.
extern "C" bool field_ro_scalar_predicate_at_01628c(unsigned word_0)
{
    return static_cast<int>(word_0) > static_cast<int>(word_4);
}

// File 0x027d88, text +0x027c08. First condition at 0x027d8c.
extern "C" bool field_ro_scalar_predicate_at_027d88()
{
    return word_4 < word_6;
}

// File 0x029384, text +0x029204. First condition at 0x029388.
extern "C" bool field_ro_scalar_predicate_at_029384(unsigned word_0)
{
    return word_0 != word_7;
}

// File 0x031464, text +0x0312e4. First condition at 0x031468.
extern "C" bool field_ro_scalar_predicate_at_031464()
{
    return word_4 != 4u;
}

// File 0x035e98, text +0x035d18. First condition at 0x035e9c.
extern "C" bool field_ro_scalar_predicate_at_035e98()
{
    return word_4 != word_8;
}

// File 0x03ae14, text +0x03ac94. First condition at 0x03ae18.
extern "C" bool field_ro_scalar_predicate_at_03ae14(unsigned, unsigned word_1)
{
    return word_4 == word_1;
}

// File 0x04debc, text +0x04dd3c. First condition at 0x04dec0.
extern "C" bool field_ro_scalar_predicate_at_04debc()
{
    return word_4 != 11u;
}

// File 0x04e994, text +0x04e814. First condition at 0x04e998.
extern "C" bool field_ro_scalar_predicate_at_04e994()
{
    return word_4 != 10u;
}

// File 0x04e9a8, text +0x04e828. First condition at 0x04e9ac.
extern "C" bool field_ro_scalar_predicate_at_04e9a8()
{
    return word_4 != 9u;
}

// File 0x04eb94, text +0x04ea14. First condition at 0x04eb98.
extern "C" bool field_ro_scalar_predicate_at_04eb94(unsigned word_0)
{
    return word_0 != 12u;
}

// File 0x04ecd0, text +0x04eb50. First condition at 0x04ecd4.
extern "C" bool field_ro_scalar_predicate_at_04ecd0(unsigned word_0)
{
    return word_0 != 178u;
}

// File 0x04f73c, text +0x04f5bc. First condition at 0x04f740.
extern "C" bool field_ro_scalar_predicate_at_04f73c(unsigned word_0)
{
    return word_0 != 20u;
}

// File 0x04f764, text +0x04f5e4. First condition at 0x04f768.
extern "C" bool field_ro_scalar_predicate_at_04f764(unsigned word_0, unsigned word_1)
{
    return word_1 >= word_0;
}

// File 0x04f844, text +0x04f6c4. First condition at 0x04f84c.
extern "C" bool field_ro_scalar_predicate_at_04f844(unsigned word_0)
{
    return word_0 != 0u;
}

// File 0x04f884, text +0x04f704. First condition at 0x04f888.
extern "C" bool field_ro_scalar_predicate_at_04f884(unsigned word_0)
{
    return word_0 == 14u;
}

// File 0x0501c8, text +0x050048. First condition at 0x0501cc.
extern "C" bool field_ro_scalar_predicate_at_0501c8(unsigned word_0, unsigned word_1)
{
    return static_cast<int>(word_0) > static_cast<int>(word_1);
}

// File 0x050600, text +0x050480. First condition at 0x050604.
extern "C" bool field_ro_scalar_predicate_at_050600()
{
    return word_7 != 0u;
}

// File 0x050bdc, text +0x050a5c. First condition at 0x050be0.
extern "C" bool field_ro_scalar_predicate_at_050bdc(unsigned word_0)
{
    return word_0 == 0u;
}

// File 0x051e50, text +0x051cd0. First condition at 0x051e58.
extern "C" bool field_ro_scalar_predicate_at_051e50(unsigned word_0)
{
    return word_0 > 0u;
}

// File 0x053960, text +0x0537e0. First condition at 0x053964.
extern "C" bool field_ro_scalar_predicate_at_053960(unsigned, unsigned, unsigned word_2)
{
    return word_2 > 0u;
}

// File 0x054ad4, text +0x054954. First condition at 0x054ad8.
extern "C" bool field_ro_scalar_predicate_at_054ad4()
{
    return word_4 != 0u;
}

// File 0x0552c8, text +0x055148. First condition at 0x0552cc.
extern "C" bool field_ro_scalar_predicate_at_0552c8(unsigned word_0)
{
    return word_0 != -1000u;
}

// File 0x05617c, text +0x055ffc. First condition at 0x056180.
extern "C" bool field_ro_scalar_predicate_at_05617c(unsigned, unsigned word_1)
{
    return word_1 == 0u;
}

// File 0x056748, text +0x0565c8. First condition at 0x056750.
extern "C" bool field_ro_scalar_predicate_at_056748(unsigned word_0)
{
    return word_0 != -1u;
}

// File 0x05a10c, text +0x059f8c. First condition at 0x05a128.
extern "C" bool field_ro_scalar_predicate_at_05a10c(unsigned, unsigned, unsigned word_2)
{
    return word_2 != 0u;
}

// File 0x05e508, text +0x05e388. First condition at 0x05e50c.
extern "C" bool field_ro_scalar_predicate_at_05e508(unsigned word_0)
{
    return word_0 < 4u;
}

// File 0x05ea48, text +0x05e8c8. First condition at 0x05ea4c.
extern "C" bool field_ro_scalar_predicate_at_05ea48(unsigned, unsigned word_1)
{
    return word_1 < 4u;
}

// File 0x05fe44, text +0x05fcc4. First condition at 0x05fe48.
extern "C" bool field_ro_scalar_predicate_at_05fe44(unsigned, unsigned, unsigned word_2)
{
    return word_2 == 0u;
}

// File 0x05fe50, text +0x05fcd0. First condition at 0x05fe54.
extern "C" bool field_ro_scalar_predicate_at_05fe50(unsigned, unsigned, unsigned, unsigned word_3)
{
    return word_3 != word_6;
}

// File 0x05fe90, text +0x05fd10. First condition at 0x05fe94.
extern "C" bool field_ro_scalar_predicate_at_05fe90(unsigned, unsigned, unsigned word_2)
{
    return word_2 != word_6;
}

// File 0x0603b4, text +0x060234. First condition at 0x0603b8.
extern "C" bool field_ro_scalar_predicate_at_0603b4()
{
    return word_7 == 37u;
}

// File 0x0610cc, text +0x060f4c. First condition at 0x0610d0.
extern "C" bool field_ro_scalar_predicate_at_0610cc(unsigned word_0, unsigned word_1)
{
    return word_1 == word_0;
}

// File 0x061240, text +0x0610c0. First condition at 0x061258.
extern "C" bool field_ro_scalar_predicate_at_061240(unsigned word_0)
{
    return word_0 == 3u;
}

// File 0x0635a4, text +0x063424. First condition at 0x0635ac.
extern "C" bool field_ro_scalar_predicate_at_0635a4(unsigned word_0)
{
    return word_0 != 3u;
}

// File 0x065064, text +0x064ee4. First condition at 0x065068.
extern "C" bool field_ro_scalar_predicate_at_065064(unsigned, unsigned word_1)
{
    return word_1 != word_6;
}

// File 0x0650cc, text +0x064f4c. First condition at 0x0650d0.
extern "C" bool field_ro_scalar_predicate_at_0650cc()
{
    return word_4 != word_6;
}

// File 0x065c8c, text +0x065b0c. First condition at 0x065ca4.
extern "C" bool field_ro_scalar_predicate_at_065c8c(unsigned, unsigned word_1)
{
    return word_1 >= 10u;
}

// File 0x0664c8, text +0x066348. First condition at 0x0664cc.
extern "C" bool field_ro_scalar_predicate_at_0664c8(unsigned, unsigned, unsigned, unsigned word_3)
{
    return word_3 != 0u;
}

// File 0x066928, text +0x0667a8. First condition at 0x06692c.
extern "C" bool field_ro_scalar_predicate_at_066928(unsigned, unsigned, unsigned word_2)
{
    return word_2 <= word_4;
}

// File 0x0671a4, text +0x067024. First condition at 0x0671a8.
extern "C" bool field_ro_scalar_predicate_at_0671a4(unsigned word_0)
{
    return static_cast<int>(word_0) > static_cast<int>(1065353216u);
}

// File 0x067288, text +0x067108. First condition at 0x06728c.
extern "C" bool field_ro_scalar_predicate_at_067288(unsigned word_0)
{
    return static_cast<int>(word_0) >= static_cast<int>(1065353216u);
}

// File 0x067350, text +0x0671d0. First condition at 0x067354.
extern "C" bool field_ro_scalar_predicate_at_067350(unsigned, unsigned, unsigned word_2)
{
    return static_cast<int>(word_2) > static_cast<int>(1065353216u);
}

// File 0x068be0, text +0x068a60. First condition at 0x068be4.
extern "C" bool field_ro_scalar_predicate_at_068be0()
{
    return word_7 < 4u;
}

// File 0x06d4c8, text +0x06d348. First condition at 0x06d4cc.
extern "C" bool field_ro_scalar_predicate_at_06d4c8(unsigned, unsigned, unsigned word_2, unsigned word_3)
{
    return static_cast<int>(word_2) > static_cast<int>(word_3);
}

// File 0x06da54, text +0x06d8d4. First condition at 0x06da58.
extern "C" bool field_ro_scalar_predicate_at_06da54(unsigned word_0, unsigned word_1)
{
    return static_cast<int>(word_0) >= static_cast<int>(word_1);
}

// File 0x07157c, text +0x0713fc. First condition at 0x071580.
extern "C" bool field_ro_scalar_predicate_at_07157c()
{
    return word_6 == -1u;
}

// File 0x072644, text +0x0724c4. First condition at 0x072648.
extern "C" bool field_ro_scalar_predicate_at_072644(unsigned, unsigned word_1, unsigned word_2)
{
    return word_2 != word_1;
}

// File 0x075f10, text +0x075d90. First condition at 0x075f18.
extern "C" bool field_ro_scalar_predicate_at_075f10(unsigned word_0)
{
    return (word_0 & 255u) == 0u;
}

// File 0x076f6c, text +0x076dec. First condition at 0x076f70.
extern "C" bool field_ro_scalar_predicate_at_076f6c(unsigned word_0)
{
    return static_cast<int>(word_0) < static_cast<int>(21u);
}

// File 0x078b40, text +0x0789c0. First condition at 0x078b44.
extern "C" bool field_ro_scalar_predicate_at_078b40(unsigned, unsigned, unsigned word_2)
{
    return word_2 != 7u;
}

// File 0x07b8c0, text +0x07b740. First condition at 0x07b8c8.
extern "C" bool field_ro_scalar_predicate_at_07b8c0(unsigned, unsigned word_1)
{
    return word_1 > 0u;
}

// File 0x07ca08, text +0x07c888. First condition at 0x07ca10.
extern "C" bool field_ro_scalar_predicate_at_07ca08(unsigned word_0)
{
    return (word_0 & word_6) == 0u;
}

// File 0x07d8f8, text +0x07d778. First condition at 0x07d8fc.
extern "C" bool field_ro_scalar_predicate_at_07d8f8(unsigned, unsigned word_1)
{
    return word_1 != 0u;
}
#endif
