#ifdef NON_MATCHING
// These conditional updates use the flags from the indicated comparison.
// Intermediate instructions remain in their own placements. When an
// argument changes, pass it to the next operation at the original offset.
__global_reg(1) unsigned word_4;
__global_reg(5) unsigned word_8;
__global_reg(6) unsigned word_9;
__global_reg(7) unsigned word_10;

// File 0x02c004, text +0x02be84. Test at 0x02c000.
extern "C" void field_ro_conditional_update_at_02c004()
{
    if (word_8 != 0u)
        *reinterpret_cast<unsigned *>(word_4 + 32u) = word_10;
}

// File 0x037c40, text +0x037ac0. Test at 0x037c38.
extern "C" void field_ro_conditional_update_at_037c40(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_10) = word_8;
}

// File 0x04c2e4, text +0x04c164. Test at 0x04c2e0.
extern "C" void field_ro_conditional_update_at_04c2e4(unsigned word_0)
{
    if (word_0 == 1u)
        *reinterpret_cast<unsigned *>(word_4 + 32u) = word_9;
}

extern "C" void cro_target_FieldRo_resume_04dbd4(unsigned);
// File 0x04dbd0, text +0x04da50. Test at 0x04dbc8.
extern "C" void field_ro_conditional_update_at_04dbd0(unsigned word_0)
{
    if (word_9 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0);
    cro_target_FieldRo_resume_04dbd4(word_0);
}

// File 0x04f568, text +0x04f3e8. Test at 0x04f564.
extern "C" void field_ro_conditional_update_at_04f568(unsigned word_0, unsigned word_1)
{
    if (static_cast<int>(word_0) < static_cast<int>(word_1))
        *reinterpret_cast<unsigned *>(word_4 + 56u) = word_9;
}

// File 0x0531a0, text +0x053020. Test at 0x05319c.
extern "C" void field_ro_conditional_update_at_0531a0(unsigned word_0)
{
    if (word_0 == 0u)
        word_9 = 0u;
}

// File 0x05c358, text +0x05c1d8. Test at 0x05c33c.
extern "C" void field_ro_conditional_update_at_05c358()
{
    if (word_9 != 0u)
        *reinterpret_cast<unsigned *>(word_9 + 4u) = word_10;
}

extern "C" void cro_target_FieldRo_resume_060d74(unsigned);
// File 0x060d70, text +0x060bf0. Test at 0x060d6c.
extern "C" void field_ro_conditional_update_at_060d70(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_10 + 404u);
    cro_target_FieldRo_resume_060d74(word_0);
}

// File 0x062d70, text +0x062bf0. Test at 0x062d68.
extern "C" void field_ro_conditional_update_at_062d70()
{
    if (word_10 != 0u)
        *reinterpret_cast<unsigned *>(word_4 + 140u) = word_10;
}

// File 0x064be4, text +0x064a64. Test at 0x064bdc.
extern "C" void field_ro_conditional_update_at_064be4(unsigned, unsigned word_1, unsigned word_2)
{
    if (word_2 <= word_1)
        word_9 = 4u;
}

extern "C" void cro_target_FieldRo_resume_06bd68(unsigned);
// File 0x06bd64, text +0x06bbe4. Test at 0x06bd60.
extern "C" void field_ro_conditional_update_at_06bd64(unsigned word_0)
{
    if (word_10 == 26u)
        word_0 = 2u;
    cro_target_FieldRo_resume_06bd68(word_0);
}

extern "C" void cro_target_FieldRo_resume_06e8ac(unsigned);
// File 0x06e8a8, text +0x06e728. Test at 0x06e8a4.
extern "C" void field_ro_conditional_update_at_06e8a8(unsigned word_0)
{
    if (word_0 == 1u)
        word_0 = word_4;
    cro_target_FieldRo_resume_06e8ac(word_0);
}

// File 0x06eb30, text +0x06e9b0. Test at 0x06eb28.
extern "C" void field_ro_conditional_update_at_06eb30(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        *reinterpret_cast<unsigned *>(word_4 + 252u) = word_0;
}

// File 0x06eb34, text +0x06e9b4. Test at 0x06eb28.
extern "C" void field_ro_conditional_update_at_06eb34(unsigned, unsigned word_1)
{
    if (word_1 != 0u)
        *reinterpret_cast<unsigned *>(word_4 + 252u) = word_1;
}

// File 0x06fc18, text +0x06fa98. Test at 0x06fc14.
extern "C" void field_ro_conditional_update_at_06fc18(unsigned word_0)
{
    if (word_0 != 0u)
        word_4 = 0u;
}

// File 0x070dd0, text +0x070c50. Test at 0x070dc8.
extern "C" void field_ro_conditional_update_at_070dd0(unsigned, unsigned word_1)
{
    if (word_1 != 0u)
        *reinterpret_cast<unsigned *>(word_4 + 4u) = word_1;
}

extern "C" void cro_target_FieldRo_resume_071bd8(unsigned, unsigned);
// File 0x071bd4, text +0x071a54. Test at 0x071bd0.
extern "C" void field_ro_conditional_update_at_071bd4(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = word_4 + 16u;
    cro_target_FieldRo_resume_071bd8(word_0, word_1);
}

// File 0x072124, text +0x071fa4. Test at 0x072120.
extern "C" void field_ro_conditional_update_at_072124(unsigned word_0)
{
    if (word_0 != word_8)
        word_9 = 0u;
}

extern "C" void cro_target_FieldRo_resume_0734c0(unsigned);
// File 0x0734bc, text +0x07333c. Test at 0x0734b8.
extern "C" void field_ro_conditional_update_at_0734bc(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 40u);
    cro_target_FieldRo_resume_0734c0(word_0);
}

// File 0x07356c, text +0x0733ec. Test at 0x073564.
extern "C" void field_ro_conditional_update_at_07356c(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_10) = word_9;
}

extern "C" void cro_target_FieldRo_resume_073630(unsigned);
// File 0x07362c, text +0x0734ac. Test at 0x073628.
extern "C" void field_ro_conditional_update_at_07362c(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 48u);
    cro_target_FieldRo_resume_073630(word_0);
}

// File 0x0736dc, text +0x07355c. Test at 0x0736d4.
extern "C" void field_ro_conditional_update_at_0736dc(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_10) = word_9;
}

// File 0x073f58, text +0x073dd8. Test at 0x073f54.
extern "C" void field_ro_conditional_update_at_073f58(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_07404c(unsigned, unsigned);
// File 0x074048, text +0x073ec8. Test at 0x074044.
extern "C" void field_ro_conditional_update_at_074048(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_4 + 4u);
    cro_target_FieldRo_resume_07404c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0742a8(unsigned, unsigned);
// File 0x0742a4, text +0x074124. Test at 0x0742a0.
extern "C" void field_ro_conditional_update_at_0742a4(unsigned word_0, unsigned word_1)
{
    if (word_0 != word_1)
        word_1 = *reinterpret_cast<unsigned *>(word_4 + 44u);
    cro_target_FieldRo_resume_0742a8(word_0, word_1);
}

// File 0x074710, text +0x074590. Test at 0x07470c.
extern "C" void field_ro_conditional_update_at_074710(unsigned word_0)
{
    if (word_0 == 2u)
        word_4 = 0u;
}

// File 0x074994, text +0x074814. Test at 0x074990.
extern "C" void field_ro_conditional_update_at_074994(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_074c18(unsigned, unsigned);
// File 0x074c14, text +0x074a94. Test at 0x074c10.
extern "C" void field_ro_conditional_update_at_074c14(unsigned word_0, unsigned word_1)
{
    if (word_1 == word_10)
        word_1 = *reinterpret_cast<unsigned short *>(word_0);
    cro_target_FieldRo_resume_074c18(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_07508c(unsigned, unsigned, unsigned, unsigned);
// File 0x075088, text +0x074f08. Test at 0x075084.
extern "C" void field_ro_conditional_update_at_075088(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 != 0u)
        word_3 = *reinterpret_cast<unsigned *>(word_4 + 64u);
    cro_target_FieldRo_resume_07508c(word_0, word_1, word_2, word_3);
}

extern "C" void cro_target_FieldRo_resume_07541c(unsigned);
// File 0x075418, text +0x075298. Test at 0x075414.
extern "C" void field_ro_conditional_update_at_075418(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = word_4;
    cro_target_FieldRo_resume_07541c(word_0);
}

extern "C" void cro_target_FieldRo_resume_07600c(unsigned, unsigned);
// File 0x076008, text +0x075e88. Test at 0x076004.
extern "C" void field_ro_conditional_update_at_076008(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_4 + 12u);
    cro_target_FieldRo_resume_07600c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_076050(unsigned, unsigned);
// File 0x07604c, text +0x075ecc. Test at 0x076048.
extern "C" void field_ro_conditional_update_at_07604c(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_4 + 12u);
    cro_target_FieldRo_resume_076050(word_0, word_1);
}

// File 0x07609c, text +0x075f1c. Test at 0x076094.
extern "C" void field_ro_conditional_update_at_07609c(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

// File 0x0765a0, text +0x076420. Test at 0x07659c.
extern "C" void field_ro_conditional_update_at_0765a0(unsigned, unsigned word_1)
{
    if (word_1 != 3u)
        word_4 = *reinterpret_cast<unsigned *>(word_4 + 4u);
}

// File 0x0765b4, text +0x076434. Test at 0x0765b0.
extern "C" void field_ro_conditional_update_at_0765b4(unsigned word_0, unsigned word_1)
{
    if (word_0 == word_1)
        word_4 = word_1;
}

extern "C" void cro_target_FieldRo_resume_0772d0(unsigned, unsigned);
// File 0x0772cc, text +0x07714c. Test at 0x0772c8.
extern "C" void field_ro_conditional_update_at_0772cc(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_4);
    cro_target_FieldRo_resume_0772d0(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_077310(unsigned, unsigned);
// File 0x07730c, text +0x07718c. Test at 0x077308.
extern "C" void field_ro_conditional_update_at_07730c(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_4);
    cro_target_FieldRo_resume_077310(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_077350(unsigned, unsigned);
// File 0x07734c, text +0x0771cc. Test at 0x077348.
extern "C" void field_ro_conditional_update_at_07734c(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_4);
    cro_target_FieldRo_resume_077350(word_0, word_1);
}

// File 0x077480, text +0x077300. Test at 0x07747c.
extern "C" void field_ro_conditional_update_at_077480(unsigned word_0)
{
    if (word_0 == 1u)
        *reinterpret_cast<unsigned char *>(word_4 + 28u) = word_8;
}

extern "C" void cro_target_FieldRo_resume_077490(unsigned);
// File 0x07748c, text +0x07730c. Test at 0x077488.
extern "C" void field_ro_conditional_update_at_07748c(unsigned word_0)
{
    if (word_0 == 2u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 84u);
    cro_target_FieldRo_resume_077490(word_0);
}

// File 0x0775e0, text +0x077460. Test at 0x0775dc.
extern "C" void field_ro_conditional_update_at_0775e0(unsigned word_0, unsigned word_1)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned char *>(word_4 + 12u) = word_1;
}

// File 0x0775f8, text +0x077478. Test at 0x0775f4.
extern "C" void field_ro_conditional_update_at_0775f8(unsigned word_0, unsigned word_1)
{
    if (word_0 == 1u)
        *reinterpret_cast<unsigned char *>(word_4 + 28u) = word_1;
}

extern "C" void cro_target_FieldRo_resume_077608(unsigned);
// File 0x077604, text +0x077484. Test at 0x077600.
extern "C" void field_ro_conditional_update_at_077604(unsigned word_0)
{
    if (word_0 == 2u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 84u);
    cro_target_FieldRo_resume_077608(word_0);
}

// File 0x0778a8, text +0x077728. Test at 0x0778a0.
extern "C" void field_ro_conditional_update_at_0778a8(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(1u))
        word_4 = 0u;
}

// File 0x077fec, text +0x077e6c. Test at 0x077fe8.
extern "C" void field_ro_conditional_update_at_077fec(unsigned word_0, unsigned word_1)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned char *>(word_4 + 12u) = word_1;
}

// File 0x07834c, text +0x0781cc. Test at 0x078344.
extern "C" void field_ro_conditional_update_at_07834c(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(16u))
        word_4 = 0u;
}

// File 0x078f74, text +0x078df4. Test at 0x078f70.
extern "C" void field_ro_conditional_update_at_078f74(unsigned word_0)
{
    if (word_4 != word_0)
        word_8 = 1u;
}

extern "C" void cro_target_FieldRo_resume_0792c8(unsigned, unsigned);
// File 0x0792c4, text +0x079144. Test at 0x0792c0.
extern "C" void field_ro_conditional_update_at_0792c4(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned short *>(word_4 + 126u);
    cro_target_FieldRo_resume_0792c8(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_07a684(unsigned);
// File 0x07a680, text +0x07a500. Test at 0x07a67c.
extern "C" void field_ro_conditional_update_at_07a680(unsigned word_0)
{
    if (word_4 < 32u)
        word_0 = *reinterpret_cast<unsigned *>(word_8 + 12u);
    cro_target_FieldRo_resume_07a684(word_0);
}

extern "C" void cro_target_FieldRo_resume_07a82c(unsigned);
// File 0x07a828, text +0x07a6a8. Test at 0x07a824.
extern "C" void field_ro_conditional_update_at_07a828(unsigned word_0)
{
    if (word_4 < 32u)
        word_0 = *reinterpret_cast<unsigned *>(word_8 + 12u);
    cro_target_FieldRo_resume_07a82c(word_0);
}

extern "C" void cro_target_FieldRo_resume_07a858(unsigned);
// File 0x07a854, text +0x07a6d4. Test at 0x07a850.
extern "C" void field_ro_conditional_update_at_07a854(unsigned word_0)
{
    if (word_4 < 32u)
        word_0 = *reinterpret_cast<unsigned *>(word_8 + 12u);
    cro_target_FieldRo_resume_07a858(word_0);
}

extern "C" void cro_target_FieldRo_resume_07a998(unsigned);
// File 0x07a994, text +0x07a814. Test at 0x07a990.
extern "C" void field_ro_conditional_update_at_07a994(unsigned word_0)
{
    if (word_4 < 32u)
        word_0 = *reinterpret_cast<unsigned *>(word_8 + 12u);
    cro_target_FieldRo_resume_07a998(word_0);
}

// File 0x07a9bc, text +0x07a83c. Test at 0x07a9b8.
extern "C" void field_ro_conditional_update_at_07a9bc(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        *reinterpret_cast<unsigned *>(word_0 + 764u) = word_9;
}

// File 0x07b2c8, text +0x07b148. Test at 0x07b2c4.
extern "C" void field_ro_conditional_update_at_07b2c8(unsigned word_0)
{
    if (word_0 == 0u)
        word_9 = 0u;
}

extern "C" void cro_target_FieldRo_resume_07ca30(unsigned);
// File 0x07ca2c, text +0x07c8ac. Test at 0x07ca28.
extern "C" void field_ro_conditional_update_at_07ca2c(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 180u);
    cro_target_FieldRo_resume_07ca30(word_0);
}

extern "C" void cro_target_FieldRo_resume_07ca48(unsigned);
// File 0x07ca44, text +0x07c8c4. Test at 0x07ca40.
extern "C" void field_ro_conditional_update_at_07ca44(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 240u);
    cro_target_FieldRo_resume_07ca48(word_0);
}

extern "C" void cro_target_FieldRo_resume_07cdf8(unsigned);
// File 0x07cdf4, text +0x07cc74. Test at 0x07cdf0.
extern "C" void field_ro_conditional_update_at_07cdf4(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 180u);
    cro_target_FieldRo_resume_07cdf8(word_0);
}

extern "C" void cro_target_FieldRo_resume_07ce10(unsigned);
// File 0x07ce0c, text +0x07cc8c. Test at 0x07ce08.
extern "C" void field_ro_conditional_update_at_07ce0c(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 240u);
    cro_target_FieldRo_resume_07ce10(word_0);
}

extern "C" void cro_target_FieldRo_resume_07d03c(unsigned, unsigned);
// File 0x07d038, text +0x07ceb8. Test at 0x07d034.
extern "C" void field_ro_conditional_update_at_07d038(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = word_4;
    cro_target_FieldRo_resume_07d03c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_07d640(unsigned, unsigned);
// File 0x07d63c, text +0x07d4bc. Test at 0x07d638.
extern "C" void field_ro_conditional_update_at_07d63c(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_4 + 368u);
    cro_target_FieldRo_resume_07d640(word_0, word_1);
}

// File 0x07de54, text +0x07dcd4. Test at 0x07de50.
extern "C" void field_ro_conditional_update_at_07de54(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_4) = word_8;
}

extern "C" void cro_target_FieldRo_resume_07e698(unsigned, unsigned);
// File 0x07e694, text +0x07e514. Test at 0x07e688.
extern "C" void field_ro_conditional_update_at_07e694(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = word_0 + 8u;
    cro_target_FieldRo_resume_07e698(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_07e69c(unsigned, unsigned);
// File 0x07e698, text +0x07e518. Test at 0x07e688.
extern "C" void field_ro_conditional_update_at_07e698(unsigned word_0, unsigned word_1)
{
    if (word_0 == 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_07e69c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_07e750(unsigned);
// File 0x07e74c, text +0x07e5cc. Test at 0x07e748.
extern "C" void field_ro_conditional_update_at_07e74c(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = word_1;
    cro_target_FieldRo_resume_07e750(word_0);
}

// File 0x07ead4, text +0x07e954. Test at 0x07eacc.
extern "C" void field_ro_conditional_update_at_07ead4(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

// File 0x07eb50, text +0x07e9d0. Test at 0x07eb48.
extern "C" void field_ro_conditional_update_at_07eb50(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_8) = word_9;
}

extern "C" void cro_target_FieldRo_resume_07ec24(unsigned, unsigned);
// File 0x07ec20, text +0x07eaa0. Test at 0x07ec1c.
extern "C" void field_ro_conditional_update_at_07ec20(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = 1u;
    cro_target_FieldRo_resume_07ec24(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_07ecd0(unsigned, unsigned);
// File 0x07eccc, text +0x07eb4c. Test at 0x07ecc8.
extern "C" void field_ro_conditional_update_at_07eccc(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_07ecd0(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_07ece0(unsigned, unsigned);
// File 0x07ecdc, text +0x07eb5c. Test at 0x07ecd8.
extern "C" void field_ro_conditional_update_at_07ecdc(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_07ece0(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_07edc0(unsigned, unsigned);
// File 0x07edbc, text +0x07ec3c. Test at 0x07edb8.
extern "C" void field_ro_conditional_update_at_07edbc(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_07edc0(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_07ee04(unsigned, unsigned);
// File 0x07ee00, text +0x07ec80. Test at 0x07edfc.
extern "C" void field_ro_conditional_update_at_07ee00(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = 1u;
    cro_target_FieldRo_resume_07ee04(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_07f838(unsigned);
// File 0x07f834, text +0x07f6b4. Test at 0x07f82c.
extern "C" void field_ro_conditional_update_at_07f834(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_3 > word_1)
        word_0 = word_2;
    cro_target_FieldRo_resume_07f838(word_0);
}

extern "C" void cro_target_FieldRo_resume_07fb18(unsigned);
// File 0x07fb14, text +0x07f994. Test at 0x07fb0c.
extern "C" void field_ro_conditional_update_at_07fb14(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_1 < word_3)
        word_0 = word_2;
    cro_target_FieldRo_resume_07fb18(word_0);
}

extern "C" void cro_target_FieldRo_resume_07fb94(unsigned);
// File 0x07fb90, text +0x07fa10. Test at 0x07fb88.
extern "C" void field_ro_conditional_update_at_07fb90(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_1 < word_3)
        word_0 = word_2;
    cro_target_FieldRo_resume_07fb94(word_0);
}

extern "C" void cro_target_FieldRo_resume_07fe00(unsigned);
// File 0x07fdfc, text +0x07fc7c. Test at 0x07fdf8.
extern "C" void field_ro_conditional_update_at_07fdfc(unsigned word_0, unsigned word_1)
{
    if (static_cast<int>(word_0) <= static_cast<int>(word_1))
        word_0 = 2u;
    cro_target_FieldRo_resume_07fe00(word_0);
}

extern "C" void cro_target_FieldRo_resume_0804fc(unsigned);
// File 0x0804f8, text +0x080378. Test at 0x0804f4.
extern "C" void field_ro_conditional_update_at_0804f8(unsigned word_0, unsigned word_1)
{
    if (static_cast<int>(word_1) <= static_cast<int>(word_0))
        word_0 = 2u;
    cro_target_FieldRo_resume_0804fc(word_0);
}

extern "C" void cro_target_FieldRo_resume_0805c0(unsigned);
// File 0x0805bc, text +0x08043c. Test at 0x0805b8.
extern "C" void field_ro_conditional_update_at_0805bc(unsigned word_0, unsigned word_1)
{
    if (word_1 == 174u)
        word_0 = 2u;
    cro_target_FieldRo_resume_0805c0(word_0);
}

extern "C" void cro_target_FieldRo_resume_080890(unsigned);
// File 0x08088c, text +0x08070c. Test at 0x080888.
extern "C" void field_ro_conditional_update_at_08088c(unsigned word_0, unsigned word_1)
{
    if (static_cast<int>(word_0) <= static_cast<int>(word_1))
        word_0 = 2u;
    cro_target_FieldRo_resume_080890(word_0);
}

extern "C" void cro_target_FieldRo_resume_081258(unsigned);
// File 0x081254, text +0x0810d4. Test at 0x08124c.
extern "C" void field_ro_conditional_update_at_081254(unsigned word_0, unsigned word_1)
{
    if (static_cast<int>(word_0) < static_cast<int>(word_1))
        word_0 = 2u;
    cro_target_FieldRo_resume_081258(word_0);
}

extern "C" void cro_target_FieldRo_resume_0813e0(unsigned);
// File 0x0813dc, text +0x08125c. Test at 0x0813d8.
extern "C" void field_ro_conditional_update_at_0813dc(unsigned word_0, unsigned word_1)
{
    if (static_cast<int>(word_0) < static_cast<int>(word_1))
        word_0 = 2u;
    cro_target_FieldRo_resume_0813e0(word_0);
}

// File 0x081650, text +0x0814d0. Test at 0x08164c.
extern "C" void field_ro_conditional_update_at_081650(unsigned word_0)
{
    if (word_0 != 0u)
        word_8 = 1u;
}

extern "C" void cro_target_FieldRo_resume_081d40(unsigned);
// File 0x081d3c, text +0x081bbc. Test at 0x081d30.
extern "C" void field_ro_conditional_update_at_081d3c(unsigned word_0, unsigned word_1)
{
    if (word_1 != 145u)
        word_0 = 0u;
    cro_target_FieldRo_resume_081d40(word_0);
}

extern "C" void cro_target_FieldRo_resume_082e58(unsigned);
// File 0x082e54, text +0x082cd4. Test at 0x082e50.
extern "C" void field_ro_conditional_update_at_082e54(unsigned word_0)
{
    if (word_0 < 4u)
        word_0 = 4u;
    cro_target_FieldRo_resume_082e58(word_0);
}

extern "C" void cro_target_FieldRo_resume_083060(unsigned);
// File 0x08305c, text +0x082edc. Test at 0x083058.
extern "C" void field_ro_conditional_update_at_08305c(unsigned word_0, unsigned word_1)
{
    if (static_cast<int>(word_0) <= static_cast<int>(word_1))
        word_0 = 2u;
    cro_target_FieldRo_resume_083060(word_0);
}

extern "C" void cro_target_FieldRo_resume_083b98(unsigned, unsigned);
// File 0x083b94, text +0x083a14. Test at 0x083b90.
extern "C" void field_ro_conditional_update_at_083b94(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 == 2u)
        word_1 = word_2;
    cro_target_FieldRo_resume_083b98(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_083bf4(unsigned);
// File 0x083bf0, text +0x083a70. Test at 0x083bec.
extern "C" void field_ro_conditional_update_at_083bf0(unsigned word_0)
{
    if (word_0 == 2u)
        word_0 = 1u;
    cro_target_FieldRo_resume_083bf4(word_0);
}

extern "C" void cro_target_FieldRo_resume_0852ac(unsigned, unsigned);
// File 0x0852a8, text +0x085128. Test at 0x0852a4.
extern "C" void field_ro_conditional_update_at_0852a8(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 192u);
    cro_target_FieldRo_resume_0852ac(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0852c0(unsigned);
// File 0x0852bc, text +0x08513c. Test at 0x0852b8.
extern "C" void field_ro_conditional_update_at_0852bc(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_0852c0(word_0);
}

extern "C" void cro_target_FieldRo_resume_085300(unsigned);
// File 0x0852fc, text +0x08517c. Test at 0x0852f4.
extern "C" void field_ro_conditional_update_at_0852fc(unsigned word_0, unsigned word_1)
{
    if (word_1 < 32u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 12u);
    cro_target_FieldRo_resume_085300(word_0);
}

extern "C" void cro_target_FieldRo_resume_08532c(unsigned);
// File 0x085328, text +0x0851a8. Test at 0x085324.
extern "C" void field_ro_conditional_update_at_085328(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_08532c(word_0);
}

extern "C" void cro_target_FieldRo_resume_085730(unsigned, unsigned, unsigned);
// File 0x08572c, text +0x0855ac. Test at 0x085728.
extern "C" void field_ro_conditional_update_at_08572c(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 != 0u)
        word_2 = word_2 + 60u;
    cro_target_FieldRo_resume_085730(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_0857ac(unsigned, unsigned, unsigned);
// File 0x0857a8, text +0x085628. Test at 0x0857a0.
extern "C" void field_ro_conditional_update_at_0857a8(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_3 != 0u)
        word_2 = word_4 + 60u;
    cro_target_FieldRo_resume_0857ac(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_08589c(unsigned);
// File 0x085898, text +0x085718. Test at 0x085894.
extern "C" void field_ro_conditional_update_at_085898(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_08589c(word_0);
}

extern "C" void cro_target_FieldRo_resume_08590c(unsigned);
// File 0x085908, text +0x085788. Test at 0x085904.
extern "C" void field_ro_conditional_update_at_085908(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_08590c(word_0);
}

extern "C" void cro_target_FieldRo_resume_0859ac(unsigned);
// File 0x0859a8, text +0x085828. Test at 0x0859a4.
extern "C" void field_ro_conditional_update_at_0859a8(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_0 > word_2)
        word_0 = *reinterpret_cast<unsigned *>(word_1 + 24u);
    cro_target_FieldRo_resume_0859ac(word_0);
}

extern "C" void cro_target_FieldRo_resume_085c60(unsigned, unsigned, unsigned);
// File 0x085c5c, text +0x085adc. Test at 0x085c58.
extern "C" void field_ro_conditional_update_at_085c5c(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 != 0u)
        word_2 = word_2 + 108u;
    cro_target_FieldRo_resume_085c60(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_085fd4(unsigned, unsigned, unsigned);
// File 0x085fd0, text +0x085e50. Test at 0x085fcc.
extern "C" void field_ro_conditional_update_at_085fd0(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 != 0u)
        word_2 = word_2 + 54u;
    cro_target_FieldRo_resume_085fd4(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_086010(unsigned, unsigned, unsigned);
// File 0x08600c, text +0x085e8c. Test at 0x086004.
extern "C" void field_ro_conditional_update_at_08600c(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_3 != 0u)
        word_2 = word_4 + 54u;
    cro_target_FieldRo_resume_086010(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_0860f8(unsigned);
// File 0x0860f4, text +0x085f74. Test at 0x0860f0.
extern "C" void field_ro_conditional_update_at_0860f4(unsigned word_0, unsigned word_1)
{
    if (word_1 == 1u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 12u);
    cro_target_FieldRo_resume_0860f8(word_0);
}

extern "C" void cro_target_FieldRo_resume_08610c(unsigned);
// File 0x086108, text +0x085f88. Test at 0x086104.
extern "C" void field_ro_conditional_update_at_086108(unsigned word_0, unsigned word_1)
{
    if (word_1 == 3u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 8u);
    cro_target_FieldRo_resume_08610c(word_0);
}

extern "C" void cro_target_FieldRo_resume_086434(unsigned);
// File 0x086430, text +0x0862b0. Test at 0x08642c.
extern "C" void field_ro_conditional_update_at_086430(unsigned word_0)
{
    if (word_0 != 1u)
        word_0 = 0u;
    cro_target_FieldRo_resume_086434(word_0);
}

extern "C" void cro_target_FieldRo_resume_0864d8(unsigned, unsigned, unsigned);
// File 0x0864d4, text +0x086354. Test at 0x0864d0.
extern "C" void field_ro_conditional_update_at_0864d4(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 != 0u)
        word_2 = *reinterpret_cast<unsigned *>(word_2 + 4u);
    cro_target_FieldRo_resume_0864d8(word_0, word_1, word_2);
}

// File 0x0869bc, text +0x08683c. Test at 0x0869b8.
extern "C" void field_ro_conditional_update_at_0869bc(unsigned, unsigned word_1)
{
    if (word_1 != 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_0879c0(unsigned);
// File 0x0879bc, text +0x08783c. Test at 0x0879b8.
extern "C" void field_ro_conditional_update_at_0879bc(unsigned word_0)
{
    if ((word_0 & 512u) != 0)
        word_0 = 0u;
    cro_target_FieldRo_resume_0879c0(word_0);
}

extern "C" void cro_target_FieldRo_resume_087a9c(unsigned);
// File 0x087a98, text +0x087918. Test at 0x087a94.
extern "C" void field_ro_conditional_update_at_087a98(unsigned word_0, unsigned word_1)
{
    if (static_cast<int>(word_0) <= static_cast<int>(word_1))
        word_0 = 1u;
    cro_target_FieldRo_resume_087a9c(word_0);
}

extern "C" void cro_target_FieldRo_resume_087bb8(unsigned);
// File 0x087bb4, text +0x087a34. Test at 0x087bb0.
extern "C" void field_ro_conditional_update_at_087bb4(unsigned word_0)
{
    if (word_4 < word_0)
        word_0 = 1u;
    cro_target_FieldRo_resume_087bb8(word_0);
}

extern "C" void cro_target_FieldRo_resume_087c80(unsigned, unsigned, unsigned, unsigned);
// File 0x087c7c, text +0x087afc. Test at 0x087c78.
extern "C" void field_ro_conditional_update_at_087c7c(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_2) >= static_cast<int>(0u))
        word_3 = *reinterpret_cast<unsigned *>(word_0 + 20u);
    cro_target_FieldRo_resume_087c80(word_0, word_1, word_2, word_3);
}

extern "C" void cro_target_FieldRo_resume_087ca8(unsigned, unsigned);
// File 0x087ca4, text +0x087b24. Test at 0x087ca0.
extern "C" void field_ro_conditional_update_at_087ca4(unsigned word_0, unsigned word_1)
{
    if (word_1 == word_0)
        word_1 = *reinterpret_cast<unsigned short *>(word_4);
    cro_target_FieldRo_resume_087ca8(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_087cf4(unsigned);
// File 0x087cf0, text +0x087b70. Test at 0x087cec.
extern "C" void field_ro_conditional_update_at_087cf0(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned short *>(word_0);
    cro_target_FieldRo_resume_087cf4(word_0);
}

extern "C" void cro_target_FieldRo_resume_087d48(unsigned);
// File 0x087d44, text +0x087bc4. Test at 0x087d40.
extern "C" void field_ro_conditional_update_at_087d44(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_2 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 36u);
    cro_target_FieldRo_resume_087d48(word_0);
}

extern "C" void cro_target_FieldRo_resume_087d4c(unsigned, unsigned);
// File 0x087d48, text +0x087bc8. Test at 0x087d40.
extern "C" void field_ro_conditional_update_at_087d48(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 != 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_087d4c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_087e00(unsigned);
// File 0x087dfc, text +0x087c7c. Test at 0x087df8.
extern "C" void field_ro_conditional_update_at_087dfc(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_2 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_087e00(word_0);
}

// File 0x088728, text +0x0885a8. Test at 0x088724.
extern "C" void field_ro_conditional_update_at_088728(unsigned word_0)
{
    if (word_0 != 0u)
        word_8 = 1u;
}

// File 0x08872c, text +0x0885ac. Test at 0x088724.
extern "C" void field_ro_conditional_update_at_08872c(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_4 + 24u) = word_9;
}

extern "C" void cro_target_FieldRo_resume_0888a4(unsigned);
// File 0x0888a0, text +0x088720. Test at 0x08889c.
extern "C" void field_ro_conditional_update_at_0888a0(unsigned word_0, unsigned word_1)
{
    if (static_cast<int>(word_0) <= static_cast<int>(word_1))
        word_0 = 0u;
    cro_target_FieldRo_resume_0888a4(word_0);
}

extern "C" void cro_target_FieldRo_resume_088aac(unsigned);
// File 0x088aa8, text +0x088928. Test at 0x088aa4.
extern "C" void field_ro_conditional_update_at_088aa8(unsigned word_0, unsigned word_1)
{
    if (word_0 < word_1)
        word_0 = word_0 + 1u;
    cro_target_FieldRo_resume_088aac(word_0);
}

// File 0x088adc, text +0x08895c. Test at 0x088ad8.
extern "C" void field_ro_conditional_update_at_088adc(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned char *>(word_4 + 20u) = word_9;
}

// File 0x088ae0, text +0x088960. Test at 0x088ad8.
extern "C" void field_ro_conditional_update_at_088ae0(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_4 + 12u) = word_9;
}

extern "C" void cro_target_FieldRo_resume_088bb0(unsigned);
// File 0x088bac, text +0x088a2c. Test at 0x088ba8.
extern "C" void field_ro_conditional_update_at_088bac(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = word_0 - 1u;
    cro_target_FieldRo_resume_088bb0(word_0);
}

// File 0x088c00, text +0x088a80. Test at 0x088bf8.
extern "C" void field_ro_conditional_update_at_088c00(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 >= word_2)
        *reinterpret_cast<unsigned *>(word_4 + 12u) = word_0;
}

extern "C" void cro_target_FieldRo_resume_089970(unsigned);
// File 0x08996c, text +0x0897ec. Test at 0x089968.
extern "C" void field_ro_conditional_update_at_08996c(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (static_cast<int>(word_1) >= static_cast<int>(word_2))
        word_0 = 0u;
    cro_target_FieldRo_resume_089970(word_0);
}

extern "C" void cro_target_FieldRo_resume_089e78(unsigned, unsigned);
// File 0x089e74, text +0x089cf4. Test at 0x089e70.
extern "C" void field_ro_conditional_update_at_089e74(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_089e78(word_0, word_1);
}

// File 0x089e78, text +0x089cf8. Test at 0x089e70.
extern "C" void field_ro_conditional_update_at_089e78(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0 + 32u) = word_1;
}

extern "C" void cro_target_FieldRo_resume_08aa1c(unsigned, unsigned, unsigned, unsigned);
// File 0x08aa18, text +0x08a898. Test at 0x08aa14.
extern "C" void field_ro_conditional_update_at_08aa18(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if ((word_0 & 1u) == 0)
        word_3 = *reinterpret_cast<unsigned *>(word_1);
    cro_target_FieldRo_resume_08aa1c(word_0, word_1, word_2, word_3);
}

// File 0x08af6c, text +0x08adec. Test at 0x08af68.
extern "C" void field_ro_conditional_update_at_08af6c(unsigned word_0, unsigned, unsigned word_2, unsigned word_3)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_2 + 32u) = word_3;
}

extern "C" void cro_target_FieldRo_resume_08b93c(unsigned, unsigned);
// File 0x08b938, text +0x08b7b8. Test at 0x08b934.
extern "C" void field_ro_conditional_update_at_08b938(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_08b93c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_08c93c(unsigned, unsigned);
// File 0x08c938, text +0x08c7b8. Test at 0x08c934.
extern "C" void field_ro_conditional_update_at_08c938(unsigned word_0, unsigned word_1)
{
    if (word_1 != 20u)
        word_1 = 20u;
    cro_target_FieldRo_resume_08c93c(word_0, word_1);
}

// File 0x08d020, text +0x08cea0. Test at 0x08d01c.
extern "C" void field_ro_conditional_update_at_08d020(unsigned word_0)
{
    if (word_0 != 13u)
        *reinterpret_cast<unsigned char *>(word_4 + 89u) = word_10;
}

extern "C" void cro_target_FieldRo_resume_08d038(unsigned);
// File 0x08d034, text +0x08ceb4. Test at 0x08d030.
extern "C" void field_ro_conditional_update_at_08d034(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_0 < word_2)
        word_0 = word_0 + 1u;
    cro_target_FieldRo_resume_08d038(word_0);
}

// File 0x08d404, text +0x08d284. Test at 0x08d400.
extern "C" void field_ro_conditional_update_at_08d404()
{
    if (word_4 == 7u)
        word_4 = 1u;
}

// File 0x08d410, text +0x08d290. Test at 0x08d40c.
extern "C" void field_ro_conditional_update_at_08d410()
{
    if (word_4 == 13u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_08d4a8(unsigned, unsigned);
// File 0x08d4a4, text +0x08d324. Test at 0x08d4a0.
extern "C" void field_ro_conditional_update_at_08d4a4(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = 1u;
    cro_target_FieldRo_resume_08d4a8(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_08d4c4(unsigned, unsigned);
// File 0x08d4c0, text +0x08d340. Test at 0x08d4bc.
extern "C" void field_ro_conditional_update_at_08d4c0(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = 1u;
    cro_target_FieldRo_resume_08d4c4(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_08da84(unsigned, unsigned);
// File 0x08da80, text +0x08d900. Test at 0x08da7c.
extern "C" void field_ro_conditional_update_at_08da80(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_08da84(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_08e430(unsigned, unsigned);
// File 0x08e42c, text +0x08e2ac. Test at 0x08e428.
extern "C" void field_ro_conditional_update_at_08e42c(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_4 + 28u);
    cro_target_FieldRo_resume_08e430(word_0, word_1);
}

// File 0x08e430, text +0x08e2b0. Test at 0x08e428.
extern "C" void field_ro_conditional_update_at_08e430(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0 + 224u) = word_1;
}

extern "C" void cro_target_FieldRo_resume_08e70c(unsigned);
// File 0x08e708, text +0x08e588. Test at 0x08e704.
extern "C" void field_ro_conditional_update_at_08e708(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_08e70c(word_0);
}
#endif
