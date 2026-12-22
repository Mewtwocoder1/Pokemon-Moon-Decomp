#ifdef NON_MATCHING
// These conditional updates use the flags from the indicated comparison.
// Intermediate instructions remain in their own placements. When an
// argument changes, pass it to the next operation at the original offset.
__global_reg(2) unsigned word_5;
__global_reg(3) unsigned word_6;
__global_reg(4) unsigned word_7;
__global_reg(5) unsigned word_8;

// File 0x021d70, text +0x021bf0. Test at 0x021d68.
extern "C" void field_ro_conditional_update_at_021d70(unsigned word_0)
{
    if (word_7 == 2u)
        *reinterpret_cast<unsigned *>(word_5 + 108u) = word_0;
}

// File 0x023008, text +0x022e88. Test at 0x023004.
extern "C" void field_ro_conditional_update_at_023008()
{
    if (word_6 != 0u)
        word_5 = 0u;
}

// File 0x03e70c, text +0x03e58c. Test at 0x03e708.
extern "C" void field_ro_conditional_update_at_03e70c(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = *reinterpret_cast<unsigned *>(word_5 + 208u);
}

// File 0x044ce0, text +0x044b60. Test at 0x044cdc.
extern "C" void field_ro_conditional_update_at_044ce0(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = *reinterpret_cast<unsigned *>(word_5 + 208u);
}

// File 0x0514c4, text +0x051344. Test at 0x0514c0.
extern "C" void field_ro_conditional_update_at_0514c4()
{
    if (word_5 != 0u)
        word_6 = word_5;
}

// File 0x0515bc, text +0x05143c. Test at 0x0515b8.
extern "C" void field_ro_conditional_update_at_0515bc()
{
    if (word_5 != 0u)
        word_6 = word_5;
}

// File 0x052f9c, text +0x052e1c. Test at 0x052f98.
extern "C" void field_ro_conditional_update_at_052f9c(unsigned word_0)
{
    if (word_0 == 0u)
        word_7 = *reinterpret_cast<unsigned *>(word_5 + 24u);
}

// File 0x052fa8, text +0x052e28. Test at 0x052fa4.
extern "C" void field_ro_conditional_update_at_052fa8(unsigned word_0)
{
    if (word_0 == 1u)
        word_7 = *reinterpret_cast<unsigned *>(word_5 + 20u);
}

// File 0x052fb4, text +0x052e34. Test at 0x052fb0.
extern "C" void field_ro_conditional_update_at_052fb4(unsigned word_0)
{
    if (word_0 == 2u)
        word_7 = *reinterpret_cast<unsigned *>(word_5 + 12u);
}

extern "C" void cro_target_FieldRo_resume_053380(unsigned);
// File 0x05337c, text +0x0531fc. Test at 0x053360.
extern "C" void field_ro_conditional_update_at_05337c(unsigned word_0)
{
    if (word_7 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_5 + 12u);
    cro_target_FieldRo_resume_053380(word_0);
}

// File 0x0557ac, text +0x05562c. Test at 0x0557a8.
extern "C" void field_ro_conditional_update_at_0557ac(unsigned word_0)
{
    if (word_8 == word_5)
        word_8 = *reinterpret_cast<unsigned short *>(word_0 + 2u);
}

// File 0x05ce88, text +0x05cd08. Test at 0x05ce84.
extern "C" void field_ro_conditional_update_at_05ce88()
{
    if (word_6 == word_5)
        word_7 = 1u;
}

extern "C" void cro_target_FieldRo_resume_05e198(unsigned, unsigned);
// File 0x05e194, text +0x05e014. Test at 0x05e17c.
extern "C" void field_ro_conditional_update_at_05e194(unsigned word_0, unsigned word_1)
{
    if (word_5 != 0u)
        word_1 = 104u;
    cro_target_FieldRo_resume_05e198(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_05e19c(unsigned, unsigned);
// File 0x05e198, text +0x05e018. Test at 0x05e17c.
extern "C" void field_ro_conditional_update_at_05e198(unsigned word_0, unsigned word_1)
{
    if (word_5 == 0u)
        word_1 = 105u;
    cro_target_FieldRo_resume_05e19c(word_0, word_1);
}

// File 0x05e694, text +0x05e514. Test at 0x05e690.
extern "C" void field_ro_conditional_update_at_05e694(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 == word_1)
        *reinterpret_cast<unsigned *>(word_5 + 412u) = word_0;
}

// File 0x05e6ac, text +0x05e52c. Test at 0x05e6a8.
extern "C" void field_ro_conditional_update_at_05e6ac(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 == word_1)
        *reinterpret_cast<unsigned *>(word_5 + 416u) = word_0;
}

// File 0x05e6c4, text +0x05e544. Test at 0x05e6c0.
extern "C" void field_ro_conditional_update_at_05e6c4(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 == word_1)
        *reinterpret_cast<unsigned *>(word_5 + 420u) = word_0;
}

// File 0x05e864, text +0x05e6e4. Test at 0x05e860.
extern "C" void field_ro_conditional_update_at_05e864(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = word_6;
}

extern "C" void cro_target_FieldRo_resume_05e8b4(unsigned, unsigned);
// File 0x05e8b0, text +0x05e730. Test at 0x05e8ac.
extern "C" void field_ro_conditional_update_at_05e8b0(unsigned word_0, unsigned word_1)
{
    if (word_5 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_5 + 8u);
    cro_target_FieldRo_resume_05e8b4(word_0, word_1);
}

// File 0x05f038, text +0x05eeb8. Test at 0x05f034.
extern "C" void field_ro_conditional_update_at_05f038()
{
    if (word_5 != 0u)
        word_5 = 1u;
}

// File 0x05f0e4, text +0x05ef64. Test at 0x05f0e0.
extern "C" void field_ro_conditional_update_at_05f0e4(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 == word_1)
        *reinterpret_cast<unsigned *>(word_5 + 412u) = word_0;
}

// File 0x05f0fc, text +0x05ef7c. Test at 0x05f0f8.
extern "C" void field_ro_conditional_update_at_05f0fc(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 == word_1)
        *reinterpret_cast<unsigned *>(word_5 + 416u) = word_0;
}

// File 0x05f114, text +0x05ef94. Test at 0x05f110.
extern "C" void field_ro_conditional_update_at_05f114(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 == word_1)
        *reinterpret_cast<unsigned *>(word_5 + 420u) = word_0;
}

// File 0x0631a0, text +0x063020. Test at 0x06319c.
extern "C" void field_ro_conditional_update_at_0631a0(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 == word_1)
        *reinterpret_cast<unsigned *>(word_5 + 412u) = word_0;
}

// File 0x0631b8, text +0x063038. Test at 0x0631b4.
extern "C" void field_ro_conditional_update_at_0631b8(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 == word_1)
        *reinterpret_cast<unsigned *>(word_5 + 416u) = word_0;
}

// File 0x0631d0, text +0x063050. Test at 0x0631cc.
extern "C" void field_ro_conditional_update_at_0631d0(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 == word_1)
        *reinterpret_cast<unsigned *>(word_5 + 420u) = word_0;
}

// File 0x064c24, text +0x064aa4. Test at 0x064c20.
extern "C" void field_ro_conditional_update_at_064c24(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = word_5 + 20u;
}

// File 0x064c30, text +0x064ab0. Test at 0x064c2c.
extern "C" void field_ro_conditional_update_at_064c30(unsigned word_0)
{
    if (word_0 == 1u)
        word_5 = word_5 + 40u;
}

// File 0x064c3c, text +0x064abc. Test at 0x064c38.
extern "C" void field_ro_conditional_update_at_064c3c(unsigned word_0)
{
    if (word_0 == 2u)
        word_5 = word_5 + 28u;
}

// File 0x066c28, text +0x066aa8. Test at 0x066c24.
extern "C" void field_ro_conditional_update_at_066c28(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned char *>(word_5 + 20u) = word_8;
}

// File 0x068c48, text +0x068ac8. Test at 0x068c44.
extern "C" void field_ro_conditional_update_at_068c48()
{
    if (word_5 != 0u)
        word_5 = 3u;
}

// File 0x068cf8, text +0x068b78. Test at 0x068cf4.
extern "C" void field_ro_conditional_update_at_068cf8()
{
    if (word_5 == 0u)
        word_5 = 2u;
}

extern "C" void cro_target_FieldRo_resume_06b504(unsigned);
// File 0x06b500, text +0x06b380. Test at 0x06b4fc.
extern "C" void field_ro_conditional_update_at_06b500(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_5 + 188u);
    cro_target_FieldRo_resume_06b504(word_0);
}

// File 0x06c3b4, text +0x06c234. Test at 0x06c3b0.
extern "C" void field_ro_conditional_update_at_06c3b4(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06c42c, text +0x06c2ac. Test at 0x06c428.
extern "C" void field_ro_conditional_update_at_06c42c(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06c4a4, text +0x06c324. Test at 0x06c4a0.
extern "C" void field_ro_conditional_update_at_06c4a4(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06c51c, text +0x06c39c. Test at 0x06c518.
extern "C" void field_ro_conditional_update_at_06c51c(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06c5a0, text +0x06c420. Test at 0x06c59c.
extern "C" void field_ro_conditional_update_at_06c5a0(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06c668, text +0x06c4e8. Test at 0x06c664.
extern "C" void field_ro_conditional_update_at_06c668(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06c800, text +0x06c680. Test at 0x06c7fc.
extern "C" void field_ro_conditional_update_at_06c800(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06c890, text +0x06c710. Test at 0x06c88c.
extern "C" void field_ro_conditional_update_at_06c890(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06c924, text +0x06c7a4. Test at 0x06c920.
extern "C" void field_ro_conditional_update_at_06c924(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06c9e0, text +0x06c860. Test at 0x06c9dc.
extern "C" void field_ro_conditional_update_at_06c9e0(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06ca9c, text +0x06c91c. Test at 0x06ca98.
extern "C" void field_ro_conditional_update_at_06ca9c(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06cb2c, text +0x06c9ac. Test at 0x06cb28.
extern "C" void field_ro_conditional_update_at_06cb2c(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06ccc4, text +0x06cb44. Test at 0x06ccc0.
extern "C" void field_ro_conditional_update_at_06ccc4(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06cd58, text +0x06cbd8. Test at 0x06cd54.
extern "C" void field_ro_conditional_update_at_06cd58(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06cde8, text +0x06cc68. Test at 0x06cde4.
extern "C" void field_ro_conditional_update_at_06cde8(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06ce80, text +0x06cd00. Test at 0x06ce7c.
extern "C" void field_ro_conditional_update_at_06ce80(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06cf18, text +0x06cd98. Test at 0x06cf14.
extern "C" void field_ro_conditional_update_at_06cf18(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06cfb0, text +0x06ce30. Test at 0x06cfac.
extern "C" void field_ro_conditional_update_at_06cfb0(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06d048, text +0x06cec8. Test at 0x06d044.
extern "C" void field_ro_conditional_update_at_06d048(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06d0d8, text +0x06cf58. Test at 0x06d0d4.
extern "C" void field_ro_conditional_update_at_06d0d8(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

extern "C" void cro_target_FieldRo_resume_06d58c(unsigned);
// File 0x06d588, text +0x06d408. Test at 0x06d580.
extern "C" void field_ro_conditional_update_at_06d588(unsigned word_0)
{
    if (word_7 < 32u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 12u);
    cro_target_FieldRo_resume_06d58c(word_0);
}

extern "C" void cro_target_FieldRo_resume_06ea24(unsigned);
// File 0x06ea20, text +0x06e8a0. Test at 0x06ea1c.
extern "C" void field_ro_conditional_update_at_06ea20(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = word_0 - 1u;
    cro_target_FieldRo_resume_06ea24(word_0);
}

// File 0x06f514, text +0x06f394. Test at 0x06f510.
extern "C" void field_ro_conditional_update_at_06f514(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x06f57c, text +0x06f3fc. Test at 0x06f578.
extern "C" void field_ro_conditional_update_at_06f57c(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x06f5d8, text +0x06f458. Test at 0x06f5d4.
extern "C" void field_ro_conditional_update_at_06f5d8(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x06f630, text +0x06f4b0. Test at 0x06f62c.
extern "C" void field_ro_conditional_update_at_06f630(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x06f688, text +0x06f508. Test at 0x06f684.
extern "C" void field_ro_conditional_update_at_06f688(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x06f6e0, text +0x06f560. Test at 0x06f6dc.
extern "C" void field_ro_conditional_update_at_06f6e0(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x06f738, text +0x06f5b8. Test at 0x06f734.
extern "C" void field_ro_conditional_update_at_06f738(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x06f7a4, text +0x06f624. Test at 0x06f7a0.
extern "C" void field_ro_conditional_update_at_06f7a4(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x06f80c, text +0x06f68c. Test at 0x06f808.
extern "C" void field_ro_conditional_update_at_06f80c(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x06f86c, text +0x06f6ec. Test at 0x06f868.
extern "C" void field_ro_conditional_update_at_06f86c(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x06f9cc, text +0x06f84c. Test at 0x06f9c8.
extern "C" void field_ro_conditional_update_at_06f9cc(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x06fa28, text +0x06f8a8. Test at 0x06fa24.
extern "C" void field_ro_conditional_update_at_06fa28(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x06fa7c, text +0x06f8fc. Test at 0x06fa78.
extern "C" void field_ro_conditional_update_at_06fa7c(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x06fad4, text +0x06f954. Test at 0x06fad0.
extern "C" void field_ro_conditional_update_at_06fad4(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x06fb38, text +0x06f9b8. Test at 0x06fb34.
extern "C" void field_ro_conditional_update_at_06fb38(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x06fb84, text +0x06fa04. Test at 0x06fb80.
extern "C" void field_ro_conditional_update_at_06fb84(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x06fcd8, text +0x06fb58. Test at 0x06fcd4.
extern "C" void field_ro_conditional_update_at_06fcd8(unsigned word_0)
{
    if (word_0 == 0u)
        word_7 = 0u;
}

extern "C" void cro_target_FieldRo_resume_06fe44(unsigned);
// File 0x06fe40, text +0x06fcc0. Test at 0x06fe38.
extern "C" void field_ro_conditional_update_at_06fe40(unsigned word_0)
{
    if (word_8 != 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_06fe44(word_0);
}

extern "C" void cro_target_FieldRo_resume_06fe48(unsigned);
// File 0x06fe44, text +0x06fcc4. Test at 0x06fe38.
extern "C" void field_ro_conditional_update_at_06fe44(unsigned word_0)
{
    if (word_8 == 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_06fe48(word_0);
}

extern "C" void cro_target_FieldRo_resume_06fe60(unsigned);
// File 0x06fe5c, text +0x06fcdc. Test at 0x06fe58.
extern "C" void field_ro_conditional_update_at_06fe5c(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 208u);
    cro_target_FieldRo_resume_06fe60(word_0);
}

extern "C" void cro_target_FieldRo_resume_06fe64(unsigned);
// File 0x06fe60, text +0x06fce0. Test at 0x06fe58.
extern "C" void field_ro_conditional_update_at_06fe60(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = word_1;
    cro_target_FieldRo_resume_06fe64(word_0);
}

extern "C" void cro_target_FieldRo_resume_071424(unsigned);
// File 0x071420, text +0x0712a0. Test at 0x07141c.
extern "C" void field_ro_conditional_update_at_071420(unsigned word_0)
{
    if (word_0 == 2u)
        word_0 = 1u;
    cro_target_FieldRo_resume_071424(word_0);
}

// File 0x071b7c, text +0x0719fc. Test at 0x071b74.
extern "C" void field_ro_conditional_update_at_071b7c(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x071d18, text +0x071b98. Test at 0x071d14.
extern "C" void field_ro_conditional_update_at_071d18(unsigned word_0)
{
    if (word_0 != 0u)
        word_6 = *reinterpret_cast<unsigned *>(word_5 + 108u);
}

extern "C" void cro_target_FieldRo_resume_071de4(unsigned);
// File 0x071de0, text +0x071c60. Test at 0x071ddc.
extern "C" void field_ro_conditional_update_at_071de0(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_071de4(word_0);
}

extern "C" void cro_target_FieldRo_resume_071e30(unsigned, unsigned);
// File 0x071e2c, text +0x071cac. Test at 0x071e28.
extern "C" void field_ro_conditional_update_at_071e2c(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_071e30(word_0, word_1);
}

// File 0x071f8c, text +0x071e0c. Test at 0x071f88.
extern "C" void field_ro_conditional_update_at_071f8c(unsigned word_0)
{
    if (word_0 != 0u)
        word_5 = 0u;
}

// File 0x072000, text +0x071e80. Test at 0x071ffc.
extern "C" void field_ro_conditional_update_at_072000(unsigned word_0)
{
    if (word_0 != 0u)
        word_5 = 0u;
}

extern "C" void cro_target_FieldRo_resume_07260c(unsigned, unsigned);
// File 0x072608, text +0x072488. Test at 0x072604.
extern "C" void field_ro_conditional_update_at_072608(unsigned word_0, unsigned word_1)
{
    if (word_0 == 0u)
        word_1 = 1u;
    cro_target_FieldRo_resume_07260c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_072838(unsigned);
// File 0x072834, text +0x0726b4. Test at 0x072830.
extern "C" void field_ro_conditional_update_at_072834(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_072838(word_0);
}

extern "C" void cro_target_FieldRo_resume_072884(unsigned);
// File 0x072880, text +0x072700. Test at 0x07287c.
extern "C" void field_ro_conditional_update_at_072880(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = 2u;
    cro_target_FieldRo_resume_072884(word_0);
}

extern "C" void cro_target_FieldRo_resume_0728ac(unsigned);
// File 0x0728a8, text +0x072728. Test at 0x0728a4.
extern "C" void field_ro_conditional_update_at_0728a8(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = 3u;
    cro_target_FieldRo_resume_0728ac(word_0);
}

extern "C" void cro_target_FieldRo_resume_0733c0(unsigned, unsigned, unsigned);
// File 0x0733bc, text +0x07323c. Test at 0x0733b4.
extern "C" void field_ro_conditional_update_at_0733bc(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 == 1u)
        word_2 = 204800u;
    cro_target_FieldRo_resume_0733c0(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_0733d0(unsigned, unsigned, unsigned);
// File 0x0733cc, text +0x07324c. Test at 0x0733c8.
extern "C" void field_ro_conditional_update_at_0733cc(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 == 2u)
        word_2 = 2752512u;
    cro_target_FieldRo_resume_0733d0(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_0733dc(unsigned, unsigned, unsigned);
// File 0x0733d8, text +0x073258. Test at 0x0733d4.
extern "C" void field_ro_conditional_update_at_0733d8(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 != 3u)
        word_2 = 1376256u;
    cro_target_FieldRo_resume_0733dc(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_0733e0(unsigned, unsigned, unsigned);
// File 0x0733dc, text +0x07325c. Test at 0x0733d4.
extern "C" void field_ro_conditional_update_at_0733dc(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 == 3u)
        word_2 = 5505024u;
    cro_target_FieldRo_resume_0733e0(word_0, word_1, word_2);
}

// File 0x073bd4, text +0x073a54. Test at 0x073bd0.
extern "C" void field_ro_conditional_update_at_073bd4(unsigned word_0)
{
    if (word_0 == 0u)
        word_7 = 0u;
}

// File 0x073d40, text +0x073bc0. Test at 0x073d3c.
extern "C" void field_ro_conditional_update_at_073d40(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

extern "C" void cro_target_FieldRo_resume_073ef8(unsigned);
// File 0x073ef4, text +0x073d74. Test at 0x073ef0.
extern "C" void field_ro_conditional_update_at_073ef4(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_073ef8(word_0);
}

extern "C" void cro_target_FieldRo_resume_074140(unsigned);
// File 0x07413c, text +0x073fbc. Test at 0x074138.
extern "C" void field_ro_conditional_update_at_07413c(unsigned word_0, unsigned, unsigned, unsigned word_3)
{
    if (word_3 != word_6)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_074140(word_0);
}

// File 0x0742e4, text +0x074164. Test at 0x0742e0.
extern "C" void field_ro_conditional_update_at_0742e4(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

extern "C" void cro_target_FieldRo_resume_0743d4(unsigned, unsigned);
// File 0x0743d0, text +0x074250. Test at 0x0743cc.
extern "C" void field_ro_conditional_update_at_0743d0(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_5 + 4u);
    cro_target_FieldRo_resume_0743d4(word_0, word_1);
}

// File 0x0745d8, text +0x074458. Test at 0x0745d4.
extern "C" void field_ro_conditional_update_at_0745d8(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

extern "C" void cro_target_FieldRo_resume_0746cc(unsigned, unsigned);
// File 0x0746c8, text +0x074548. Test at 0x0746c4.
extern "C" void field_ro_conditional_update_at_0746c8(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = word_6;
    cro_target_FieldRo_resume_0746cc(word_0, word_1);
}

// File 0x074744, text +0x0745c4. Test at 0x074740.
extern "C" void field_ro_conditional_update_at_074744(unsigned word_0)
{
    if (word_0 == 0u)
        word_7 = 0u;
}

// File 0x0747b0, text +0x074630. Test at 0x0747ac.
extern "C" void field_ro_conditional_update_at_0747b0(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

extern "C" void cro_target_FieldRo_resume_074870(unsigned);
// File 0x07486c, text +0x0746ec. Test at 0x074868.
extern "C" void field_ro_conditional_update_at_07486c(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_7 + 64u);
    cro_target_FieldRo_resume_074870(word_0);
}

extern "C" void cro_target_FieldRo_resume_074aa0(unsigned);
// File 0x074a9c, text +0x07491c. Test at 0x074a98.
extern "C" void field_ro_conditional_update_at_074a9c(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = 2u;
    cro_target_FieldRo_resume_074aa0(word_0);
}

extern "C" void cro_target_FieldRo_resume_074aac(unsigned);
// File 0x074aa8, text +0x074928. Test at 0x074aa4.
extern "C" void field_ro_conditional_update_at_074aa8(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = 3u;
    cro_target_FieldRo_resume_074aac(word_0);
}

extern "C" void cro_target_FieldRo_resume_074bf4(unsigned, unsigned);
// File 0x074bf0, text +0x074a70. Test at 0x074bec.
extern "C" void field_ro_conditional_update_at_074bf0(unsigned word_0, unsigned word_1)
{
    if (static_cast<int>(word_6) >= static_cast<int>(0u))
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 20u);
    cro_target_FieldRo_resume_074bf4(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_074ef0(unsigned);
// File 0x074eec, text +0x074d6c. Test at 0x074ee8.
extern "C" void field_ro_conditional_update_at_074eec(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = word_6;
    cro_target_FieldRo_resume_074ef0(word_0);
}

extern "C" void cro_target_FieldRo_resume_0750ac(unsigned, unsigned, unsigned);
// File 0x0750a8, text +0x074f28. Test at 0x0750a4.
extern "C" void field_ro_conditional_update_at_0750a8(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (static_cast<int>(word_1) >= static_cast<int>(0u))
        word_2 = *reinterpret_cast<unsigned *>(word_2 + 20u);
    cro_target_FieldRo_resume_0750ac(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_0751d4(unsigned);
// File 0x0751d0, text +0x075050. Test at 0x0751cc.
extern "C" void field_ro_conditional_update_at_0751d0(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_0751d4(word_0);
}

// File 0x075204, text +0x075084. Test at 0x075200.
extern "C" void field_ro_conditional_update_at_075204(unsigned word_0, unsigned, unsigned, unsigned word_3)
{
    if (static_cast<int>(word_0) >= static_cast<int>(0u))
        word_5 = *reinterpret_cast<unsigned *>(word_3 + 16u);
}

extern "C" void cro_target_FieldRo_resume_075218(unsigned, unsigned, unsigned, unsigned);
// File 0x075214, text +0x075094. Test at 0x075210.
extern "C" void field_ro_conditional_update_at_075214(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_2) >= static_cast<int>(0u))
        word_3 = *reinterpret_cast<unsigned *>(word_3 + 20u);
    cro_target_FieldRo_resume_075218(word_0, word_1, word_2, word_3);
}

extern "C" void cro_target_FieldRo_resume_075cac(unsigned, unsigned);
// File 0x075ca8, text +0x075b28. Test at 0x075ca4.
extern "C" void field_ro_conditional_update_at_075ca8(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_075cac(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_075cb0(unsigned, unsigned, unsigned);
// File 0x075cac, text +0x075b2c. Test at 0x075ca4.
extern "C" void field_ro_conditional_update_at_075cac(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_0 != 0u)
        word_2 = word_1;
    cro_target_FieldRo_resume_075cb0(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_076114(unsigned);
// File 0x076110, text +0x075f90. Test at 0x07610c.
extern "C" void field_ro_conditional_update_at_076110(unsigned word_0, unsigned word_1, unsigned, unsigned word_3)
{
    if (word_3 != word_1)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_076114(word_0);
}

// File 0x076250, text +0x0760d0. Test at 0x07624c.
extern "C" void field_ro_conditional_update_at_076250(unsigned, unsigned word_1)
{
    if (word_1 != 3u)
        word_5 = *reinterpret_cast<unsigned *>(word_5 + 4u);
}

// File 0x076264, text +0x0760e4. Test at 0x076260.
extern "C" void field_ro_conditional_update_at_076264(unsigned word_0, unsigned word_1)
{
    if (word_0 == word_1)
        word_5 = word_1;
}

extern "C" void cro_target_FieldRo_resume_0762a4(unsigned);
// File 0x0762a0, text +0x076120. Test at 0x07629c.
extern "C" void field_ro_conditional_update_at_0762a0(unsigned word_0)
{
    if (word_8 != 0u)
        word_0 = word_8;
    cro_target_FieldRo_resume_0762a4(word_0);
}

extern "C" void cro_target_FieldRo_resume_0762dc(unsigned);
// File 0x0762d8, text +0x076158. Test at 0x0762d4.
extern "C" void field_ro_conditional_update_at_0762d8(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_2 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_0762dc(word_0);
}

// File 0x076404, text +0x076284. Test at 0x076400.
extern "C" void field_ro_conditional_update_at_076404(unsigned, unsigned word_1)
{
    if (word_1 != 3u)
        word_5 = *reinterpret_cast<unsigned *>(word_5 + 4u);
}

// File 0x076418, text +0x076298. Test at 0x076414.
extern "C" void field_ro_conditional_update_at_076418(unsigned word_0, unsigned word_1)
{
    if (word_0 == word_1)
        word_5 = word_1;
}

extern "C" void cro_target_FieldRo_resume_076458(unsigned);
// File 0x076454, text +0x0762d4. Test at 0x076450.
extern "C" void field_ro_conditional_update_at_076454(unsigned word_0)
{
    if (word_8 != 0u)
        word_0 = word_8;
    cro_target_FieldRo_resume_076458(word_0);
}

extern "C" void cro_target_FieldRo_resume_076490(unsigned);
// File 0x07648c, text +0x07630c. Test at 0x076488.
extern "C" void field_ro_conditional_update_at_07648c(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_2 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_076490(word_0);
}

extern "C" void cro_target_FieldRo_resume_0765f4(unsigned);
// File 0x0765f0, text +0x076470. Test at 0x0765ec.
extern "C" void field_ro_conditional_update_at_0765f0(unsigned word_0)
{
    if (word_7 != 0u)
        word_0 = word_7;
    cro_target_FieldRo_resume_0765f4(word_0);
}

// File 0x076c60, text +0x076ae0. Test at 0x076c58.
extern "C" void field_ro_conditional_update_at_076c60(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_8) = word_7;
}

// File 0x076d44, text +0x076bc4. Test at 0x076d3c.
extern "C" void field_ro_conditional_update_at_076d44(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_8) = word_7;
}

// File 0x076f94, text +0x076e14. Test at 0x076f90.
extern "C" void field_ro_conditional_update_at_076f94(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 == 0u)
        *reinterpret_cast<unsigned char *>(word_0 + 45u) = word_1;
}

// File 0x076f98, text +0x076e18. Test at 0x076f90.
extern "C" void field_ro_conditional_update_at_076f98(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 != 0u)
        *reinterpret_cast<unsigned char *>(word_0 + 44u) = word_1;
}

// File 0x077580, text +0x077400. Test at 0x07757c.
extern "C" void field_ro_conditional_update_at_077580(unsigned word_0)
{
    if (word_0 == 0u)
        word_7 = word_7 + 1u;
}

extern "C" void cro_target_FieldRo_resume_0775bc(unsigned);
// File 0x0775b8, text +0x077438. Test at 0x0775b4.
extern "C" void field_ro_conditional_update_at_0775b8(unsigned word_0)
{
    if (static_cast<int>(word_7) >= static_cast<int>(8u))
        word_0 = 1u;
    cro_target_FieldRo_resume_0775bc(word_0);
}

// File 0x0778ac, text +0x07772c. Test at 0x0778a0.
extern "C" void field_ro_conditional_update_at_0778ac(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(1u))
        *reinterpret_cast<unsigned *>(word_5 + 32u) = word_7;
}

extern "C" void cro_target_FieldRo_resume_077b04(unsigned);
// File 0x077b00, text +0x077980. Test at 0x077af8.
extern "C" void field_ro_conditional_update_at_077b00(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_077b04(word_0);
}

// File 0x077f88, text +0x077e08. Test at 0x077f84.
extern "C" void field_ro_conditional_update_at_077f88(unsigned word_0)
{
    if (word_0 == 0u)
        word_7 = word_7 + 1u;
}

extern "C" void cro_target_FieldRo_resume_077fc4(unsigned);
// File 0x077fc0, text +0x077e40. Test at 0x077fbc.
extern "C" void field_ro_conditional_update_at_077fc0(unsigned word_0)
{
    if (static_cast<int>(word_7) >= static_cast<int>(8u))
        word_0 = 1u;
    cro_target_FieldRo_resume_077fc4(word_0);
}

// File 0x077fc4, text +0x077e44. Test at 0x077fbc.
extern "C" void field_ro_conditional_update_at_077fc4()
{
    if (static_cast<int>(word_7) >= static_cast<int>(8u))
        *reinterpret_cast<unsigned char *>(word_5 + 12u) = word_8;
}

// File 0x078350, text +0x0781d0. Test at 0x078344.
extern "C" void field_ro_conditional_update_at_078350(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(16u))
        *reinterpret_cast<unsigned *>(word_5 + 32u) = word_7;
}

extern "C" void cro_target_FieldRo_resume_0785b4(unsigned);
// File 0x0785b0, text +0x078430. Test at 0x0785a8.
extern "C" void field_ro_conditional_update_at_0785b0(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_0785b4(word_0);
}

extern "C" void cro_target_FieldRo_resume_0786d8(unsigned, unsigned);
// File 0x0786d4, text +0x078554. Test at 0x0786d0.
extern "C" void field_ro_conditional_update_at_0786d4(unsigned word_0, unsigned word_1)
{
    if (word_1 == 6u)
        word_1 = 1u;
    cro_target_FieldRo_resume_0786d8(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0788b0(unsigned);
// File 0x0788ac, text +0x07872c. Test at 0x0788a8.
extern "C" void field_ro_conditional_update_at_0788ac(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        word_0 = word_0 - 1u;
    cro_target_FieldRo_resume_0788b0(word_0);
}

extern "C" void cro_target_FieldRo_resume_07896c(unsigned);
// File 0x078968, text +0x0787e8. Test at 0x078964.
extern "C" void field_ro_conditional_update_at_078968(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        word_0 = word_0 - 1u;
    cro_target_FieldRo_resume_07896c(word_0);
}

// File 0x078fd0, text +0x078e50. Test at 0x078fcc.
extern "C" void field_ro_conditional_update_at_078fd0(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned char *>(word_6 + 8u) = word_8;
}

extern "C" void cro_target_FieldRo_resume_079170(unsigned);
// File 0x07916c, text +0x078fec. Test at 0x079168.
extern "C" void field_ro_conditional_update_at_07916c(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_2 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_079170(word_0);
}

extern "C" void cro_target_FieldRo_resume_079174(unsigned);
// File 0x079170, text +0x078ff0. Test at 0x079168.
extern "C" void field_ro_conditional_update_at_079170(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_2 == 0u)
        word_0 = word_0 + 3072u;
    cro_target_FieldRo_resume_079174(word_0);
}

extern "C" void cro_target_FieldRo_resume_079178(unsigned);
// File 0x079174, text +0x078ff4. Test at 0x079168.
extern "C" void field_ro_conditional_update_at_079174(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_2 == 0u)
        word_0 = word_0 + 520u;
    cro_target_FieldRo_resume_079178(word_0);
}

extern "C" void cro_target_FieldRo_resume_07917c(unsigned);
// File 0x079178, text +0x078ff8. Test at 0x079168.
extern "C" void field_ro_conditional_update_at_079178(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_2 != 0u)
        word_0 = word_0 + 4096u;
    cro_target_FieldRo_resume_07917c(word_0);
}

extern "C" void cro_target_FieldRo_resume_079180(unsigned);
// File 0x07917c, text +0x078ffc. Test at 0x079168.
extern "C" void field_ro_conditional_update_at_07917c(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_2 != 0u)
        word_0 = word_0 + 920u;
    cro_target_FieldRo_resume_079180(word_0);
}

extern "C" void cro_target_FieldRo_resume_079198(unsigned, unsigned);
// File 0x079194, text +0x079014. Test at 0x079190.
extern "C" void field_ro_conditional_update_at_079194(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 268u);
    cro_target_FieldRo_resume_079198(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0792e0(unsigned, unsigned, unsigned);
// File 0x0792dc, text +0x07915c. Test at 0x0792d8.
extern "C" void field_ro_conditional_update_at_0792dc(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 != 0u)
        word_2 = *reinterpret_cast<unsigned *>(word_0 + 268u);
    cro_target_FieldRo_resume_0792e0(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_079300(unsigned, unsigned);
// File 0x0792fc, text +0x07917c. Test at 0x0792f8.
extern "C" void field_ro_conditional_update_at_0792fc(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 268u);
    cro_target_FieldRo_resume_079300(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_079330(unsigned, unsigned, unsigned, unsigned);
// File 0x07932c, text +0x0791ac. Test at 0x079328.
extern "C" void field_ro_conditional_update_at_07932c(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_1 == 0u)
        word_3 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_079330(word_0, word_1, word_2, word_3);
}

extern "C" void cro_target_FieldRo_resume_079334(unsigned, unsigned, unsigned, unsigned);
// File 0x079330, text +0x0791b0. Test at 0x079328.
extern "C" void field_ro_conditional_update_at_079330(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_1 == 0u)
        word_3 = word_3 + word_2;
    cro_target_FieldRo_resume_079334(word_0, word_1, word_2, word_3);
}

extern "C" void cro_target_FieldRo_resume_07934c(unsigned);
// File 0x079348, text +0x0791c8. Test at 0x079344.
extern "C" void field_ro_conditional_update_at_079348(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_07934c(word_0);
}

extern "C" void cro_target_FieldRo_resume_079350(unsigned);
// File 0x07934c, text +0x0791cc. Test at 0x079344.
extern "C" void field_ro_conditional_update_at_07934c(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 == 0u)
        word_0 = word_0 + word_2;
    cro_target_FieldRo_resume_079350(word_0);
}

extern "C" void cro_target_FieldRo_resume_079354(unsigned);
// File 0x079350, text +0x0791d0. Test at 0x079344.
extern "C" void field_ro_conditional_update_at_079350(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = word_0 + 5120u;
    cro_target_FieldRo_resume_079354(word_0);
}

extern "C" void cro_target_FieldRo_resume_079358(unsigned);
// File 0x079354, text +0x0791d4. Test at 0x079344.
extern "C" void field_ro_conditional_update_at_079354(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = word_0 + 148u;
    cro_target_FieldRo_resume_079358(word_0);
}

extern "C" void cro_target_FieldRo_resume_07935c(unsigned);
// File 0x079358, text +0x0791d8. Test at 0x079344.
extern "C" void field_ro_conditional_update_at_079358(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0);
    cro_target_FieldRo_resume_07935c(word_0);
}

extern "C" void cro_target_FieldRo_resume_079380(unsigned, unsigned);
// File 0x07937c, text +0x0791fc. Test at 0x079378.
extern "C" void field_ro_conditional_update_at_07937c(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 268u);
    cro_target_FieldRo_resume_079380(word_0, word_1);
}

// File 0x07989c, text +0x07971c. Test at 0x079898.
extern "C" void field_ro_conditional_update_at_07989c(unsigned word_0)
{
    if (word_0 != 0u)
        word_6 = 1u;
}

// File 0x0798a0, text +0x079720. Test at 0x079898.
extern "C" void field_ro_conditional_update_at_0798a0(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

extern "C" void cro_target_FieldRo_resume_07994c(unsigned, unsigned);
// File 0x079948, text +0x0797c8. Test at 0x079944.
extern "C" void field_ro_conditional_update_at_079948(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 268u);
    cro_target_FieldRo_resume_07994c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_07996c(unsigned, unsigned);
// File 0x079968, text +0x0797e8. Test at 0x079964.
extern "C" void field_ro_conditional_update_at_079968(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 268u);
    cro_target_FieldRo_resume_07996c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_079db0(unsigned);
// File 0x079dac, text +0x079c2c. Test at 0x079da8.
extern "C" void field_ro_conditional_update_at_079dac(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 48u);
    cro_target_FieldRo_resume_079db0(word_0);
}

extern "C" void cro_target_FieldRo_resume_079e88(unsigned);
// File 0x079e84, text +0x079d04. Test at 0x079e80.
extern "C" void field_ro_conditional_update_at_079e84(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 248u);
    cro_target_FieldRo_resume_079e88(word_0);
}

// File 0x07b16c, text +0x07afec. Test at 0x07b168.
extern "C" void field_ro_conditional_update_at_07b16c()
{
    if (word_5 == 6u)
        word_7 = 1u;
}

// File 0x07b170, text +0x07aff0. Test at 0x07b168.
extern "C" void field_ro_conditional_update_at_07b170()
{
    if (word_5 != 6u)
        word_7 = 0u;
}

extern "C" void cro_target_FieldRo_resume_07b318(unsigned, unsigned);
// File 0x07b314, text +0x07b194. Test at 0x07b310.
extern "C" void field_ro_conditional_update_at_07b314(unsigned word_0, unsigned word_1)
{
    if (word_5 != 10u)
        word_1 = 0u;
    cro_target_FieldRo_resume_07b318(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_07b374(unsigned, unsigned, unsigned);
// File 0x07b370, text +0x07b1f0. Test at 0x07b368.
extern "C" void field_ro_conditional_update_at_07b370(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_5 < 10u)
        word_2 = *reinterpret_cast<unsigned *>(word_0 + 140u);
    cro_target_FieldRo_resume_07b374(word_0, word_1, word_2);
}

// File 0x07b814, text +0x07b694. Test at 0x07b810.
extern "C" void field_ro_conditional_update_at_07b814(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

extern "C" void cro_target_FieldRo_resume_07b8f4(unsigned);
// File 0x07b8f0, text +0x07b770. Test at 0x07b8ec.
extern "C" void field_ro_conditional_update_at_07b8f0(unsigned word_0, unsigned word_1)
{
    if (word_1 <= word_0)
        word_0 = 0u;
    cro_target_FieldRo_resume_07b8f4(word_0);
}

extern "C" void cro_target_FieldRo_resume_07baa8(unsigned, unsigned, unsigned);
// File 0x07baa4, text +0x07b924. Test at 0x07ba9c.
extern "C" void field_ro_conditional_update_at_07baa4(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 >= word_1)
        word_2 = 0u;
    cro_target_FieldRo_resume_07baa8(word_0, word_1, word_2);
}

// File 0x07bb80, text +0x07ba00. Test at 0x07bb7c.
extern "C" void field_ro_conditional_update_at_07bb80(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

extern "C" void cro_target_FieldRo_resume_07bcf4(unsigned, unsigned);
// File 0x07bcf0, text +0x07bb70. Test at 0x07bcec.
extern "C" void field_ro_conditional_update_at_07bcf0(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 268u);
    cro_target_FieldRo_resume_07bcf4(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_07bd14(unsigned, unsigned);
// File 0x07bd10, text +0x07bb90. Test at 0x07bd0c.
extern "C" void field_ro_conditional_update_at_07bd10(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 268u);
    cro_target_FieldRo_resume_07bd14(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_07bd40(unsigned, unsigned);
// File 0x07bd3c, text +0x07bbbc. Test at 0x07bd38.
extern "C" void field_ro_conditional_update_at_07bd3c(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 268u);
    cro_target_FieldRo_resume_07bd40(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_07c32c(unsigned);
// File 0x07c328, text +0x07c1a8. Test at 0x07c324.
extern "C" void field_ro_conditional_update_at_07c328(unsigned word_0)
{
    if ((word_0 & word_5) == 0)
        word_0 = 0u;
    cro_target_FieldRo_resume_07c32c(word_0);
}

// File 0x07c904, text +0x07c784. Test at 0x07c900.
extern "C" void field_ro_conditional_update_at_07c904(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x07c9e8, text +0x07c868. Test at 0x07c9e4.
extern "C" void field_ro_conditional_update_at_07c9e8(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x07cb94, text +0x07ca14. Test at 0x07cb90.
extern "C" void field_ro_conditional_update_at_07cb94(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

extern "C" void cro_target_FieldRo_resume_07cc78(unsigned);
// File 0x07cc74, text +0x07caf4. Test at 0x07cc70.
extern "C" void field_ro_conditional_update_at_07cc74(unsigned word_0)
{
    if (static_cast<int>(word_0) < static_cast<int>(30u))
        word_0 = 4u;
    cro_target_FieldRo_resume_07cc78(word_0);
}

extern "C" void cro_target_FieldRo_resume_07ce98(unsigned);
// File 0x07ce94, text +0x07cd14. Test at 0x07ce90.
extern "C" void field_ro_conditional_update_at_07ce94(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 140u);
    cro_target_FieldRo_resume_07ce98(word_0);
}

extern "C" void cro_target_FieldRo_resume_07ce9c(unsigned);
// File 0x07ce98, text +0x07cd18. Test at 0x07ce90.
extern "C" void field_ro_conditional_update_at_07ce98(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_07ce9c(word_0);
}

extern "C" void cro_target_FieldRo_resume_07cebc(unsigned, unsigned);
// File 0x07ceb8, text +0x07cd38. Test at 0x07ceb4.
extern "C" void field_ro_conditional_update_at_07ceb8(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 268u);
    cro_target_FieldRo_resume_07cebc(word_0, word_1);
}

// File 0x07d13c, text +0x07cfbc. Test at 0x07d138.
extern "C" void field_ro_conditional_update_at_07d13c(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

extern "C" void cro_target_FieldRo_resume_07d2e8(unsigned);
// File 0x07d2e4, text +0x07d164. Test at 0x07d2e0.
extern "C" void field_ro_conditional_update_at_07d2e4(unsigned word_0)
{
    if (static_cast<int>(word_0) < static_cast<int>(30u))
        word_0 = 2u;
    cro_target_FieldRo_resume_07d2e8(word_0);
}

extern "C" void cro_target_FieldRo_resume_07d624(unsigned, unsigned);
// File 0x07d620, text +0x07d4a0. Test at 0x07d61c.
extern "C" void field_ro_conditional_update_at_07d620(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 268u);
    cro_target_FieldRo_resume_07d624(word_0, word_1);
}

// File 0x07d640, text +0x07d4c0. Test at 0x07d638.
extern "C" void field_ro_conditional_update_at_07d640(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0 + 8u) = word_1;
}

extern "C" void cro_target_FieldRo_resume_07d8e0(unsigned, unsigned, unsigned);
// File 0x07d8dc, text +0x07d75c. Test at 0x07d8d8.
extern "C" void field_ro_conditional_update_at_07d8dc(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 != 0u)
        word_2 = *reinterpret_cast<unsigned *>(word_0 + 268u);
    cro_target_FieldRo_resume_07d8e0(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_07dbbc(unsigned);
// File 0x07dbb8, text +0x07da38. Test at 0x07dbb4.
extern "C" void field_ro_conditional_update_at_07dbb8(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_07dbbc(word_0);
}

extern "C" void cro_target_FieldRo_resume_07de24(unsigned);
// File 0x07de20, text +0x07dca0. Test at 0x07de1c.
extern "C" void field_ro_conditional_update_at_07de20(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 2u;
    cro_target_FieldRo_resume_07de24(word_0);
}

// File 0x07dedc, text +0x07dd5c. Test at 0x07ded8.
extern "C" void field_ro_conditional_update_at_07dedc(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned char *>(word_6 + 8u) = word_8;
}
#endif
