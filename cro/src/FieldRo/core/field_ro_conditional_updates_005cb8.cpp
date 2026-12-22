#ifdef NON_MATCHING
// These conditional updates use the flags from the indicated comparison.
// Intermediate instructions remain in their own placements. When an
// argument changes, pass it to the next operation at the original offset.
__global_reg(1) unsigned word_4;
__global_reg(3) unsigned word_6;
__global_reg(6) unsigned word_9;
__global_reg(7) unsigned word_10;

// File 0x005cb8, text +0x005b38. Test at 0x005cac.
extern "C" void field_ro_conditional_update_at_005cb8(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned char *>(word_0 + 4u) = word_9;
}

// File 0x005e10, text +0x005c90. Test at 0x005e04.
extern "C" void field_ro_conditional_update_at_005e10(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned char *>(word_0 + 4u) = word_9;
}

// File 0x006024, text +0x005ea4. Test at 0x006018.
extern "C" void field_ro_conditional_update_at_006024(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned char *>(word_0 + 4u) = word_10;
}

// File 0x008a34, text +0x0088b4. Test at 0x008a30.
extern "C" void field_ro_conditional_update_at_008a34(unsigned word_0)
{
    if (word_0 == 1u)
        *reinterpret_cast<unsigned char *>(word_4 + 12u) = word_6;
}

// File 0x009170, text +0x008ff0. Test at 0x00916c.
extern "C" void field_ro_conditional_update_at_009170(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_4 + 44u) = word_6;
}

// File 0x00abfc, text +0x00aa7c. Test at 0x00abf4.
extern "C" void field_ro_conditional_update_at_00abfc(unsigned, unsigned, unsigned, unsigned word_3)
{
    if (word_3 != 0u)
        word_6 = 1u;
}

// File 0x00ac04, text +0x00aa84. Test at 0x00abf4.
extern "C" void field_ro_conditional_update_at_00ac04(unsigned, unsigned, unsigned, unsigned word_3)
{
    if (word_3 == 0u)
        word_6 = 0u;
}

extern "C" void cro_target_FieldRo_resume_00c890(unsigned);
// File 0x00c88c, text +0x00c70c. Test at 0x00c880.
extern "C" void field_ro_conditional_update_at_00c88c(unsigned word_0)
{
    if (word_6 < 32u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 12u);
    cro_target_FieldRo_resume_00c890(word_0);
}

// File 0x00cc80, text +0x00cb00. Test at 0x00cc7c.
extern "C" void field_ro_conditional_update_at_00cc80(unsigned, unsigned word_1)
{
    if (word_1 != 0u)
        word_6 = 1u;
}

// File 0x00e0e4, text +0x00df64. Test at 0x00e0dc.
extern "C" void field_ro_conditional_update_at_00e0e4(unsigned, unsigned, unsigned, unsigned word_3)
{
    if (word_3 != 0u)
        word_10 = 1u;
}

// File 0x00e0e8, text +0x00df68. Test at 0x00e0dc.
extern "C" void field_ro_conditional_update_at_00e0e8(unsigned, unsigned, unsigned, unsigned word_3)
{
    if (word_3 == 0u)
        word_10 = 0u;
}

extern "C" void cro_target_FieldRo_resume_00e8ac(unsigned, unsigned);
// File 0x00e8a8, text +0x00e728. Test at 0x00e8a4.
extern "C" void field_ro_conditional_update_at_00e8a8(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = word_6;
    cro_target_FieldRo_resume_00e8ac(word_0, word_1);
}

// File 0x010030, text +0x00feb0. Test at 0x01002c.
extern "C" void field_ro_conditional_update_at_010030()
{
    if (static_cast<int>(word_4) < static_cast<int>(0u))
        word_4 = *reinterpret_cast<unsigned *>(word_6 + 40u);
}

// File 0x010714, text +0x010594. Test at 0x010710.
extern "C" void field_ro_conditional_update_at_010714(unsigned, unsigned, unsigned word_2)
{
    if (word_2 != 0u)
        word_6 = 1u;
}

// File 0x010718, text +0x010598. Test at 0x010710.
extern "C" void field_ro_conditional_update_at_010718(unsigned, unsigned, unsigned word_2)
{
    if (word_2 == 0u)
        word_6 = 0u;
}

extern "C" void cro_target_FieldRo_resume_0110e4(unsigned, unsigned);
// File 0x0110e0, text +0x010f60. Test at 0x0110dc.
extern "C" void field_ro_conditional_update_at_0110e0(unsigned word_0, unsigned word_1)
{
    if (static_cast<int>(word_1) < static_cast<int>(0u))
        word_1 = *reinterpret_cast<unsigned *>(word_6 + 36u);
    cro_target_FieldRo_resume_0110e4(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0110f0(unsigned, unsigned, unsigned);
// File 0x0110ec, text +0x010f6c. Test at 0x0110e4.
extern "C" void field_ro_conditional_update_at_0110ec(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (static_cast<int>(word_2) < static_cast<int>(0u))
        word_2 = *reinterpret_cast<unsigned *>(word_6 + 40u);
    cro_target_FieldRo_resume_0110f0(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_011604(unsigned);
// File 0x011600, text +0x011480. Test at 0x0115f4.
extern "C" void field_ro_conditional_update_at_011600(unsigned word_0)
{
    if (word_6 < 32u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 12u);
    cro_target_FieldRo_resume_011604(word_0);
}

extern "C" void cro_target_FieldRo_resume_014b84(unsigned);
// File 0x014b80, text +0x014a00. Test at 0x014b78.
extern "C" void field_ro_conditional_update_at_014b80(unsigned word_0)
{
    if (word_6 < 32u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 12u);
    cro_target_FieldRo_resume_014b84(word_0);
}

extern "C" void cro_target_FieldRo_resume_019098(unsigned, unsigned);
// File 0x019094, text +0x018f14. Test at 0x019090.
extern "C" void field_ro_conditional_update_at_019094(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 == word_6)
        word_1 = 0u;
    cro_target_FieldRo_resume_019098(word_0, word_1);
}

// File 0x019098, text +0x018f18. Test at 0x019090.
extern "C" void field_ro_conditional_update_at_019098(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 == word_6)
        *reinterpret_cast<unsigned char *>(word_0) = word_1;
}

// File 0x019a28, text +0x0198a8. Test at 0x019a24.
extern "C" void field_ro_conditional_update_at_019a28(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x01a364, text +0x01a1e4. Test at 0x01a360.
extern "C" void field_ro_conditional_update_at_01a364(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x01a504, text +0x01a384. Test at 0x01a4fc.
extern "C" void field_ro_conditional_update_at_01a504(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x01a95c, text +0x01a7dc. Test at 0x01a958.
extern "C" void field_ro_conditional_update_at_01a95c(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x01ac04, text +0x01aa84. Test at 0x01ac00.
extern "C" void field_ro_conditional_update_at_01ac04(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x01b268, text +0x01b0e8. Test at 0x01b260.
extern "C" void field_ro_conditional_update_at_01b268(unsigned word_0, unsigned word_1)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_9) = word_1;
}

extern "C" void cro_target_FieldRo_resume_01e6d0(unsigned);
// File 0x01e6cc, text +0x01e54c. Test at 0x01e6c8.
extern "C" void field_ro_conditional_update_at_01e6cc(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = word_6;
    cro_target_FieldRo_resume_01e6d0(word_0);
}

// File 0x01f0c0, text +0x01ef40. Test at 0x01f0bc.
extern "C" void field_ro_conditional_update_at_01f0c0(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = *reinterpret_cast<unsigned char *>(word_10 + 16u);
}

extern "C" void cro_target_FieldRo_resume_01f9f8(unsigned);
// File 0x01f9f4, text +0x01f874. Test at 0x01f9f0.
extern "C" void field_ro_conditional_update_at_01f9f4(unsigned word_0, unsigned, unsigned, unsigned word_3)
{
    if (word_3 <= word_0)
        word_0 = 0u;
    cro_target_FieldRo_resume_01f9f8(word_0);
}

// File 0x01fa8c, text +0x01f90c. Test at 0x01fa88.
extern "C" void field_ro_conditional_update_at_01fa8c(unsigned, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_3 > word_1)
        word_4 = *reinterpret_cast<unsigned *>(word_2 + 8u);
}

extern "C" void cro_target_FieldRo_resume_01faa4(unsigned, unsigned, unsigned);
// File 0x01faa0, text +0x01f920. Test at 0x01fa9c.
extern "C" void field_ro_conditional_update_at_01faa0(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 >= word_3)
        word_2 = 0u;
    cro_target_FieldRo_resume_01faa4(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_01fcc0(unsigned);
// File 0x01fcbc, text +0x01fb3c. Test at 0x01fcb8.
extern "C" void field_ro_conditional_update_at_01fcbc(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_2 <= word_0)
        word_0 = 0u;
    cro_target_FieldRo_resume_01fcc0(word_0);
}

extern "C" void cro_target_FieldRo_resume_01fd5c(unsigned, unsigned);
// File 0x01fd58, text +0x01fbd8. Test at 0x01fd50.
extern "C" void field_ro_conditional_update_at_01fd58(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 >= word_2)
        word_1 = 0u;
    cro_target_FieldRo_resume_01fd5c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_020120(unsigned);
// File 0x02011c, text +0x01ff9c. Test at 0x020118.
extern "C" void field_ro_conditional_update_at_02011c(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_2 <= word_0)
        word_0 = 0u;
    cro_target_FieldRo_resume_020120(word_0);
}

extern "C" void cro_target_FieldRo_resume_0201a4(unsigned, unsigned);
// File 0x0201a0, text +0x020020. Test at 0x020198.
extern "C" void field_ro_conditional_update_at_0201a0(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 >= word_2)
        word_1 = 0u;
    cro_target_FieldRo_resume_0201a4(word_0, word_1);
}

// File 0x0202c0, text +0x020140. Test at 0x0202bc.
extern "C" void field_ro_conditional_update_at_0202c0(unsigned word_0, unsigned word_1)
{
    if (word_0 == word_1)
        word_4 = word_1;
}

extern "C" void cro_target_FieldRo_resume_020310(unsigned);
// File 0x02030c, text +0x02018c. Test at 0x020308.
extern "C" void field_ro_conditional_update_at_02030c(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0);
    cro_target_FieldRo_resume_020310(word_0);
}

extern "C" void cro_target_FieldRo_resume_0203a0(unsigned);
// File 0x02039c, text +0x02021c. Test at 0x020398.
extern "C" void field_ro_conditional_update_at_02039c(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0);
    cro_target_FieldRo_resume_0203a0(word_0);
}

extern "C" void cro_target_FieldRo_resume_020430(unsigned);
// File 0x02042c, text +0x0202ac. Test at 0x020428.
extern "C" void field_ro_conditional_update_at_02042c(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0);
    cro_target_FieldRo_resume_020430(word_0);
}

extern "C" void cro_target_FieldRo_resume_020468(unsigned);
// File 0x020464, text +0x0202e4. Test at 0x02045c.
extern "C" void field_ro_conditional_update_at_020464(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0);
    cro_target_FieldRo_resume_020468(word_0);
}

extern "C" void cro_target_FieldRo_resume_0205a8(unsigned);
// File 0x0205a4, text +0x020424. Test at 0x0205a0.
extern "C" void field_ro_conditional_update_at_0205a4(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0);
    cro_target_FieldRo_resume_0205a8(word_0);
}

extern "C" void cro_target_FieldRo_resume_020628(unsigned);
// File 0x020624, text +0x0204a4. Test at 0x020620.
extern "C" void field_ro_conditional_update_at_020624(unsigned word_0, unsigned word_1)
{
    if (word_0 >= 127u)
        word_0 = word_1;
    cro_target_FieldRo_resume_020628(word_0);
}

extern "C" void cro_target_FieldRo_resume_020834(unsigned);
// File 0x020830, text +0x0206b0. Test at 0x02082c.
extern "C" void field_ro_conditional_update_at_020830(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_2 <= word_0)
        word_0 = 0u;
    cro_target_FieldRo_resume_020834(word_0);
}

extern "C" void cro_target_FieldRo_resume_020898(unsigned, unsigned, unsigned, unsigned);
// File 0x020894, text +0x020714. Test at 0x02088c.
extern "C" void field_ro_conditional_update_at_020894(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_3 >= word_2)
        word_3 = 0u;
    cro_target_FieldRo_resume_020898(word_0, word_1, word_2, word_3);
}

extern "C" void cro_target_FieldRo_resume_020900(unsigned);
// File 0x0208fc, text +0x02077c. Test at 0x0208f8.
extern "C" void field_ro_conditional_update_at_0208fc(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_2 <= word_0)
        word_0 = 0u;
    cro_target_FieldRo_resume_020900(word_0);
}

extern "C" void cro_target_FieldRo_resume_02098c(unsigned, unsigned);
// File 0x020988, text +0x020808. Test at 0x020980.
extern "C" void field_ro_conditional_update_at_020988(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 >= word_2)
        word_1 = 0u;
    cro_target_FieldRo_resume_02098c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0213d0(unsigned);
// File 0x0213cc, text +0x02124c. Test at 0x0213c8.
extern "C" void field_ro_conditional_update_at_0213cc(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0);
    cro_target_FieldRo_resume_0213d0(word_0);
}

extern "C" void cro_target_FieldRo_resume_021bf8(unsigned, unsigned);
// File 0x021bf4, text +0x021a74. Test at 0x021bf0.
extern "C" void field_ro_conditional_update_at_021bf4(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 76u);
    cro_target_FieldRo_resume_021bf8(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_021d58(unsigned);
// File 0x021d54, text +0x021bd4. Test at 0x021d50.
extern "C" void field_ro_conditional_update_at_021d54(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = word_6;
    cro_target_FieldRo_resume_021d58(word_0);
}

// File 0x022484, text +0x022304. Test at 0x022480.
extern "C" void field_ro_conditional_update_at_022484(unsigned word_0)
{
    if (word_0 == 111u)
        word_6 = 1u;
}

extern "C" void cro_target_FieldRo_resume_022504(unsigned);
// File 0x022500, text +0x022380. Test at 0x0224fc.
extern "C" void field_ro_conditional_update_at_022500(unsigned word_0)
{
    if ((word_0 & 16u) != 0)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 16u);
    cro_target_FieldRo_resume_022504(word_0);
}

extern "C" void cro_target_FieldRo_resume_0225f4(unsigned);
// File 0x0225f0, text +0x022470. Test at 0x0225ec.
extern "C" void field_ro_conditional_update_at_0225f0(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_0225f4(word_0);
}

extern "C" void cro_target_FieldRo_resume_0225f8(unsigned);
// File 0x0225f4, text +0x022474. Test at 0x0225ec.
extern "C" void field_ro_conditional_update_at_0225f4(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_0 = word_0 + 3072u;
    cro_target_FieldRo_resume_0225f8(word_0);
}

extern "C" void cro_target_FieldRo_resume_0225fc(unsigned);
// File 0x0225f8, text +0x022478. Test at 0x0225ec.
extern "C" void field_ro_conditional_update_at_0225f8(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_0 = word_0 + 520u;
    cro_target_FieldRo_resume_0225fc(word_0);
}

extern "C" void cro_target_FieldRo_resume_022600(unsigned);
// File 0x0225fc, text +0x02247c. Test at 0x0225ec.
extern "C" void field_ro_conditional_update_at_0225fc(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = word_0 + 4096u;
    cro_target_FieldRo_resume_022600(word_0);
}

extern "C" void cro_target_FieldRo_resume_022604(unsigned);
// File 0x022600, text +0x022480. Test at 0x0225ec.
extern "C" void field_ro_conditional_update_at_022600(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = word_0 + 920u;
    cro_target_FieldRo_resume_022604(word_0);
}

extern "C" void cro_target_FieldRo_resume_022894(unsigned, unsigned);
// File 0x022890, text +0x022710. Test at 0x02288c.
extern "C" void field_ro_conditional_update_at_022890(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 1104u);
    cro_target_FieldRo_resume_022894(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0228c4(unsigned);
// File 0x0228c0, text +0x022740. Test at 0x0228bc.
extern "C" void field_ro_conditional_update_at_0228c0(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_2 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 1104u);
    cro_target_FieldRo_resume_0228c4(word_0);
}

// File 0x022fa4, text +0x022e24. Test at 0x022fa0.
extern "C" void field_ro_conditional_update_at_022fa4(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_4 + 48u) = word_0;
}

extern "C" void cro_target_FieldRo_resume_0237e8(unsigned);
// File 0x0237e4, text +0x023664. Test at 0x0237e0.
extern "C" void field_ro_conditional_update_at_0237e4(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_0237e8(word_0);
}

// File 0x0237e8, text +0x023668. Test at 0x0237e0.
extern "C" void field_ro_conditional_update_at_0237e8(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_6 = word_0 + 3072u;
}

// File 0x0237ec, text +0x02366c. Test at 0x0237e0.
extern "C" void field_ro_conditional_update_at_0237ec(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        word_6 = word_6 + 520u;
}

// File 0x0237f0, text +0x023670. Test at 0x0237e0.
extern "C" void field_ro_conditional_update_at_0237f0(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_6 = word_0 + 4096u;
}

// File 0x0237f4, text +0x023674. Test at 0x0237e0.
extern "C" void field_ro_conditional_update_at_0237f4(unsigned, unsigned word_1)
{
    if (word_1 != 0u)
        word_6 = word_6 + 920u;
}

extern "C" void cro_target_FieldRo_resume_023850(unsigned);
// File 0x02384c, text +0x0236cc. Test at 0x023848.
extern "C" void field_ro_conditional_update_at_02384c(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_023850(word_0);
}

extern "C" void cro_target_FieldRo_resume_023878(unsigned, unsigned);
// File 0x023874, text +0x0236f4. Test at 0x023870.
extern "C" void field_ro_conditional_update_at_023874(unsigned word_0, unsigned word_1)
{
    if (word_1 >= 256u)
        word_1 = 0u;
    cro_target_FieldRo_resume_023878(word_0, word_1);
}

// File 0x024098, text +0x023f18. Test at 0x024094.
extern "C" void field_ro_conditional_update_at_024098(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_0245cc(unsigned);
// File 0x0245c8, text +0x024448. Test at 0x0245c4.
extern "C" void field_ro_conditional_update_at_0245c8(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_0245cc(word_0);
}

extern "C" void cro_target_FieldRo_resume_0245e8(unsigned);
// File 0x0245e4, text +0x024464. Test at 0x0245e0.
extern "C" void field_ro_conditional_update_at_0245e4(unsigned word_0)
{
    if (word_4 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_0245e8(word_0);
}

// File 0x0245e8, text +0x024468. Test at 0x0245e0.
extern "C" void field_ro_conditional_update_at_0245e8(unsigned word_0)
{
    if (word_4 != 0u)
        *reinterpret_cast<unsigned char *>(word_4) = word_0;
}

extern "C" void cro_target_FieldRo_resume_024db0(unsigned);
// File 0x024dac, text +0x024c2c. Test at 0x024da8.
extern "C" void field_ro_conditional_update_at_024dac(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_024db0(word_0);
}

extern "C" void cro_target_FieldRo_resume_0250f8(unsigned);
// File 0x0250f4, text +0x024f74. Test at 0x0250f0.
extern "C" void field_ro_conditional_update_at_0250f4(unsigned word_0)
{
    if (word_0 == 2u)
        word_0 = 1u;
    cro_target_FieldRo_resume_0250f8(word_0);
}

extern "C" void cro_target_FieldRo_resume_0252e8(unsigned);
// File 0x0252e4, text +0x025164. Test at 0x0252e0.
extern "C" void field_ro_conditional_update_at_0252e4(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_0252e8(word_0);
}

extern "C" void cro_target_FieldRo_resume_025864(unsigned, unsigned);
// File 0x025860, text +0x0256e0. Test at 0x02585c.
extern "C" void field_ro_conditional_update_at_025860(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = word_6;
    cro_target_FieldRo_resume_025864(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_025a60(unsigned);
// File 0x025a5c, text +0x0258dc. Test at 0x025a58.
extern "C" void field_ro_conditional_update_at_025a5c(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_025a60(word_0);
}

extern "C" void cro_target_FieldRo_resume_026148(unsigned);
// File 0x026144, text +0x025fc4. Test at 0x026140.
extern "C" void field_ro_conditional_update_at_026144(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_026148(word_0);
}

extern "C" void cro_target_FieldRo_resume_026530(unsigned, unsigned);
// File 0x02652c, text +0x0263ac. Test at 0x026528.
extern "C" void field_ro_conditional_update_at_02652c(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_4 + 176u);
    cro_target_FieldRo_resume_026530(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_026a7c(unsigned, unsigned);
// File 0x026a78, text +0x0268f8. Test at 0x026a74.
extern "C" void field_ro_conditional_update_at_026a78(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned char *>(word_0 + 16u);
    cro_target_FieldRo_resume_026a7c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_027ac0(unsigned, unsigned);
// File 0x027abc, text +0x02793c. Test at 0x027ab8.
extern "C" void field_ro_conditional_update_at_027abc(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned char *>(word_0 + 16u);
    cro_target_FieldRo_resume_027ac0(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_028140(unsigned);
// File 0x02813c, text +0x027fbc. Test at 0x028138.
extern "C" void field_ro_conditional_update_at_02813c(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_028140(word_0);
}

// File 0x0281d8, text +0x028058. Test at 0x0281d4.
extern "C" void field_ro_conditional_update_at_0281d8(unsigned word_0)
{
    if (word_0 == 0u)
        word_10 = 0u;
}

extern "C" void cro_target_FieldRo_resume_028210(unsigned);
// File 0x02820c, text +0x02808c. Test at 0x028208.
extern "C" void field_ro_conditional_update_at_02820c(unsigned word_0)
{
    if (word_10 != 0u)
        word_0 = word_10 + 76u;
    cro_target_FieldRo_resume_028210(word_0);
}

// File 0x028230, text +0x0280b0. Test at 0x02822c.
extern "C" void field_ro_conditional_update_at_028230(unsigned word_0)
{
    if (word_0 == 0u)
        word_9 = 0u;
}

// File 0x02830c, text +0x02818c. Test at 0x028308.
extern "C" void field_ro_conditional_update_at_02830c(unsigned word_0)
{
    if (word_0 == 0u)
        word_9 = 0u;
}

// File 0x0288cc, text +0x02874c. Test at 0x0288c8.
extern "C" void field_ro_conditional_update_at_0288cc(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

extern "C" void cro_target_FieldRo_resume_028ce8(unsigned, unsigned);
// File 0x028ce4, text +0x028b64. Test at 0x028ce0.
extern "C" void field_ro_conditional_update_at_028ce4(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned char *>(word_0 + 16u);
    cro_target_FieldRo_resume_028ce8(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0291bc(unsigned, unsigned);
// File 0x0291b8, text +0x029038. Test at 0x0291b4.
extern "C" void field_ro_conditional_update_at_0291b8(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned char *>(word_0 + 16u);
    cro_target_FieldRo_resume_0291bc(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_02921c(unsigned, unsigned);
// File 0x029218, text +0x029098. Test at 0x029214.
extern "C" void field_ro_conditional_update_at_029218(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned char *>(word_0 + 16u);
    cro_target_FieldRo_resume_02921c(word_0, word_1);
}

// File 0x0292c4, text +0x029144. Test at 0x0292c0.
extern "C" void field_ro_conditional_update_at_0292c4(unsigned word_0)
{
    if (word_0 != 0u)
        word_4 = 0u;
}

// File 0x029430, text +0x0292b0. Test at 0x02942c.
extern "C" void field_ro_conditional_update_at_029430(unsigned word_0)
{
    if (word_0 != 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_029610(unsigned, unsigned);
// File 0x02960c, text +0x02948c. Test at 0x029608.
extern "C" void field_ro_conditional_update_at_02960c(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned char *>(word_0 + 16u);
    cro_target_FieldRo_resume_029610(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_02a158(unsigned);
// File 0x02a154, text +0x029fd4. Test at 0x02a150.
extern "C" void field_ro_conditional_update_at_02a154(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_02a158(word_0);
}

extern "C" void cro_target_FieldRo_resume_02a674(unsigned, unsigned, unsigned, unsigned);
// File 0x02a670, text +0x02a4f0. Test at 0x02a66c.
extern "C" void field_ro_conditional_update_at_02a670(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == 174u)
        word_3 = 0u;
    cro_target_FieldRo_resume_02a674(word_0, word_1, word_2, word_3);
}

extern "C" void cro_target_FieldRo_resume_02ac74(unsigned);
// File 0x02ac70, text +0x02aaf0. Test at 0x02ac6c.
extern "C" void field_ro_conditional_update_at_02ac70(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_02ac74(word_0);
}

extern "C" void cro_target_FieldRo_resume_02ada0(unsigned);
// File 0x02ad9c, text +0x02ac1c. Test at 0x02ad98.
extern "C" void field_ro_conditional_update_at_02ad9c(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_02ada0(word_0);
}

extern "C" void cro_target_FieldRo_resume_02af0c(unsigned);
// File 0x02af08, text +0x02ad88. Test at 0x02af04.
extern "C" void field_ro_conditional_update_at_02af08(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_02af0c(word_0);
}

extern "C" void cro_target_FieldRo_resume_02af6c(unsigned);
// File 0x02af68, text +0x02ade8. Test at 0x02af64.
extern "C" void field_ro_conditional_update_at_02af68(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_02af6c(word_0);
}

extern "C" void cro_target_FieldRo_resume_02b0c8(unsigned);
// File 0x02b0c4, text +0x02af44. Test at 0x02b0c0.
extern "C" void field_ro_conditional_update_at_02b0c4(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = word_6;
    cro_target_FieldRo_resume_02b0c8(word_0);
}

// File 0x02b108, text +0x02af88. Test at 0x02b104.
extern "C" void field_ro_conditional_update_at_02b108(unsigned word_0)
{
    if (word_4 != 0u)
        *reinterpret_cast<unsigned char *>(word_4) = word_0;
}

extern "C" void cro_target_FieldRo_resume_02b944(unsigned);
// File 0x02b940, text +0x02b7c0. Test at 0x02b93c.
extern "C" void field_ro_conditional_update_at_02b940(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_02b944(word_0);
}

extern "C" void cro_target_FieldRo_resume_02cc30(unsigned);
// File 0x02cc2c, text +0x02caac. Test at 0x02cc28.
extern "C" void field_ro_conditional_update_at_02cc2c(unsigned word_0)
{
    if (word_0 != 1u)
        word_0 = 1u;
    cro_target_FieldRo_resume_02cc30(word_0);
}

extern "C" void cro_target_FieldRo_resume_02d654(unsigned);
// File 0x02d650, text +0x02d4d0. Test at 0x02d64c.
extern "C" void field_ro_conditional_update_at_02d650(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_02d654(word_0);
}

extern "C" void cro_target_FieldRo_resume_02d6c4(unsigned);
// File 0x02d6c0, text +0x02d540. Test at 0x02d6bc.
extern "C" void field_ro_conditional_update_at_02d6c0(unsigned word_0)
{
    if (word_4 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_02d6c4(word_0);
}

// File 0x02d6c4, text +0x02d544. Test at 0x02d6bc.
extern "C" void field_ro_conditional_update_at_02d6c4(unsigned word_0)
{
    if (word_4 != 0u)
        *reinterpret_cast<unsigned char *>(word_4) = word_0;
}

// File 0x02ef9c, text +0x02ee1c. Test at 0x02ef98.
extern "C" void field_ro_conditional_update_at_02ef9c(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

extern "C" void cro_target_FieldRo_resume_02f478(unsigned);
// File 0x02f474, text +0x02f2f4. Test at 0x02f470.
extern "C" void field_ro_conditional_update_at_02f474(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_02f478(word_0);
}

extern "C" void cro_target_FieldRo_resume_02f784(unsigned);
// File 0x02f780, text +0x02f600. Test at 0x02f77c.
extern "C" void field_ro_conditional_update_at_02f780(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        word_0 = word_0 - 1u;
    cro_target_FieldRo_resume_02f784(word_0);
}

extern "C" void cro_target_FieldRo_resume_02fa70(unsigned);
// File 0x02fa6c, text +0x02f8ec. Test at 0x02fa68.
extern "C" void field_ro_conditional_update_at_02fa6c(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        word_0 = word_0 - 1u;
    cro_target_FieldRo_resume_02fa70(word_0);
}

extern "C" void cro_target_FieldRo_resume_02fabc(unsigned);
// File 0x02fab8, text +0x02f938. Test at 0x02fab4.
extern "C" void field_ro_conditional_update_at_02fab8(unsigned word_0)
{
    if (word_0 == 1u)
        word_0 = 33u;
    cro_target_FieldRo_resume_02fabc(word_0);
}

extern "C" void cro_target_FieldRo_resume_02fae8(unsigned, unsigned);
// File 0x02fae4, text +0x02f964. Test at 0x02fae0.
extern "C" void field_ro_conditional_update_at_02fae4(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_02fae8(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0300a8(unsigned);
// File 0x0300a4, text +0x02ff24. Test at 0x03009c.
extern "C" void field_ro_conditional_update_at_0300a4(unsigned word_0)
{
    if (static_cast<int>(word_0) <= static_cast<int>(0u))
        word_0 = 4u;
    cro_target_FieldRo_resume_0300a8(word_0);
}

extern "C" void cro_target_FieldRo_resume_030928(unsigned);
// File 0x030924, text +0x0307a4. Test at 0x030920.
extern "C" void field_ro_conditional_update_at_030924(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_0 == 0u)
        word_0 = word_2;
    cro_target_FieldRo_resume_030928(word_0);
}

extern "C" void cro_target_FieldRo_resume_03093c(unsigned);
// File 0x030938, text +0x0307b8. Test at 0x030930.
extern "C" void field_ro_conditional_update_at_030938(unsigned word_0, unsigned, unsigned, unsigned word_3)
{
    if (word_0 != 0u)
        word_0 = word_3;
    cro_target_FieldRo_resume_03093c(word_0);
}

extern "C" void cro_target_FieldRo_resume_0309c8(unsigned);
// File 0x0309c4, text +0x030844. Test at 0x0309c0.
extern "C" void field_ro_conditional_update_at_0309c4(unsigned word_0)
{
    if (word_0 == 3u)
        word_0 = 1u;
    cro_target_FieldRo_resume_0309c8(word_0);
}

extern "C" void cro_target_FieldRo_resume_031848(unsigned);
// File 0x031844, text +0x0316c4. Test at 0x031840.
extern "C" void field_ro_conditional_update_at_031844(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        word_0 = word_0 - 1u;
    cro_target_FieldRo_resume_031848(word_0);
}

extern "C" void cro_target_FieldRo_resume_031b34(unsigned);
// File 0x031b30, text +0x0319b0. Test at 0x031b2c.
extern "C" void field_ro_conditional_update_at_031b30(unsigned word_0)
{
    if (word_0 == 1u)
        word_0 = 33u;
    cro_target_FieldRo_resume_031b34(word_0);
}

extern "C" void cro_target_FieldRo_resume_031c28(unsigned);
// File 0x031c24, text +0x031aa4. Test at 0x031c20.
extern "C" void field_ro_conditional_update_at_031c24(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 2u;
    cro_target_FieldRo_resume_031c28(word_0);
}

extern "C" void cro_target_FieldRo_resume_0326e0(unsigned, unsigned, unsigned);
// File 0x0326dc, text +0x03255c. Test at 0x0326d8.
extern "C" void field_ro_conditional_update_at_0326dc(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 == 0u)
        word_2 = *reinterpret_cast<unsigned char *>(word_4 + 236u);
    cro_target_FieldRo_resume_0326e0(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_032a40(unsigned, unsigned);
// File 0x032a3c, text +0x0328bc. Test at 0x032a38.
extern "C" void field_ro_conditional_update_at_032a3c(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_1 = *reinterpret_cast<unsigned char *>(word_4 + 236u);
    cro_target_FieldRo_resume_032a40(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_032ea0(unsigned);
// File 0x032e9c, text +0x032d1c. Test at 0x032e98.
extern "C" void field_ro_conditional_update_at_032e9c(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 100u);
    cro_target_FieldRo_resume_032ea0(word_0);
}

extern "C" void cro_target_FieldRo_resume_032f24(unsigned);
// File 0x032f20, text +0x032da0. Test at 0x032f1c.
extern "C" void field_ro_conditional_update_at_032f20(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 2u;
    cro_target_FieldRo_resume_032f24(word_0);
}

extern "C" void cro_target_FieldRo_resume_0338e0(unsigned);
// File 0x0338dc, text +0x03375c. Test at 0x0338d8.
extern "C" void field_ro_conditional_update_at_0338dc(unsigned word_0, unsigned word_1)
{
    if (word_0 < word_1)
        word_0 = word_0 + 1u;
    cro_target_FieldRo_resume_0338e0(word_0);
}

extern "C" void cro_target_FieldRo_resume_0338f0(unsigned);
// File 0x0338ec, text +0x03376c. Test at 0x0338e8.
extern "C" void field_ro_conditional_update_at_0338ec(unsigned word_0, unsigned word_1)
{
    if (word_0 < word_1)
        word_0 = word_0 + 1u;
    cro_target_FieldRo_resume_0338f0(word_0);
}

extern "C" void cro_target_FieldRo_resume_033f00(unsigned, unsigned, unsigned);
// File 0x033efc, text +0x033d7c. Test at 0x033ef8.
extern "C" void field_ro_conditional_update_at_033efc(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 < word_3)
        word_2 = word_2 + 1u;
    cro_target_FieldRo_resume_033f00(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_0341ec(unsigned);
// File 0x0341e8, text +0x034068. Test at 0x0341e4.
extern "C" void field_ro_conditional_update_at_0341e8(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 20u);
    cro_target_FieldRo_resume_0341ec(word_0);
}

extern "C" void cro_target_FieldRo_resume_034560(unsigned);
// File 0x03455c, text +0x0343dc. Test at 0x034558.
extern "C" void field_ro_conditional_update_at_03455c(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 204u);
    cro_target_FieldRo_resume_034560(word_0);
}

extern "C" void cro_target_FieldRo_resume_0354d4(unsigned);
// File 0x0354d0, text +0x035350. Test at 0x0354cc.
extern "C" void field_ro_conditional_update_at_0354d0(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 108u);
    cro_target_FieldRo_resume_0354d4(word_0);
}

extern "C" void cro_target_FieldRo_resume_03567c(unsigned, unsigned);
// File 0x035678, text +0x0354f8. Test at 0x035674.
extern "C" void field_ro_conditional_update_at_035678(unsigned word_0, unsigned word_1)
{
    if (word_1 != 1u)
        word_1 = 1u;
    cro_target_FieldRo_resume_03567c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_03568c(unsigned, unsigned);
// File 0x035688, text +0x035508. Test at 0x035684.
extern "C" void field_ro_conditional_update_at_035688(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned char *>(word_0 + 16u);
    cro_target_FieldRo_resume_03568c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0356c4(unsigned, unsigned);
// File 0x0356c0, text +0x035540. Test at 0x0356bc.
extern "C" void field_ro_conditional_update_at_0356c0(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_4 + 16u);
    cro_target_FieldRo_resume_0356c4(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0356d8(unsigned, unsigned);
// File 0x0356d4, text +0x035554. Test at 0x0356d0.
extern "C" void field_ro_conditional_update_at_0356d4(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned char *>(word_0 + 16u);
    cro_target_FieldRo_resume_0356d8(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0356f0(unsigned, unsigned);
// File 0x0356ec, text +0x03556c. Test at 0x0356e8.
extern "C" void field_ro_conditional_update_at_0356ec(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned char *>(word_0 + 16u);
    cro_target_FieldRo_resume_0356f0(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0357c4(unsigned);
// File 0x0357c0, text +0x035640. Test at 0x0357bc.
extern "C" void field_ro_conditional_update_at_0357c0(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = word_0 - 1u;
    cro_target_FieldRo_resume_0357c4(word_0);
}

extern "C" void cro_target_FieldRo_resume_035830(unsigned, unsigned);
// File 0x03582c, text +0x0356ac. Test at 0x035828.
extern "C" void field_ro_conditional_update_at_03582c(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned char *>(word_0 + 16u);
    cro_target_FieldRo_resume_035830(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_035848(unsigned, unsigned);
// File 0x035844, text +0x0356c4. Test at 0x035840.
extern "C" void field_ro_conditional_update_at_035844(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned char *>(word_0 + 16u);
    cro_target_FieldRo_resume_035848(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0358d0(unsigned);
// File 0x0358cc, text +0x03574c. Test at 0x0358c8.
extern "C" void field_ro_conditional_update_at_0358cc(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = word_0 - 1u;
    cro_target_FieldRo_resume_0358d0(word_0);
}

extern "C" void cro_target_FieldRo_resume_0359b8(unsigned);
// File 0x0359b4, text +0x035834. Test at 0x0359b0.
extern "C" void field_ro_conditional_update_at_0359b4(unsigned word_0)
{
    if (word_0 == 1u)
        word_0 = word_4;
    cro_target_FieldRo_resume_0359b8(word_0);
}

extern "C" void cro_target_FieldRo_resume_0359f8(unsigned, unsigned);
// File 0x0359f4, text +0x035874. Test at 0x0359f0.
extern "C" void field_ro_conditional_update_at_0359f4(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned char *>(word_0 + 16u);
    cro_target_FieldRo_resume_0359f8(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_035a1c(unsigned, unsigned);
// File 0x035a18, text +0x035898. Test at 0x035a14.
extern "C" void field_ro_conditional_update_at_035a18(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned char *>(word_0 + 16u);
    cro_target_FieldRo_resume_035a1c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_035bb8(unsigned);
// File 0x035bb4, text +0x035a34. Test at 0x035bb0.
extern "C" void field_ro_conditional_update_at_035bb4(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = word_0 - 1u;
    cro_target_FieldRo_resume_035bb8(word_0);
}

// File 0x035d24, text +0x035ba4. Test at 0x035d20.
extern "C" void field_ro_conditional_update_at_035d24(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_035e38(unsigned, unsigned);
// File 0x035e34, text +0x035cb4. Test at 0x035e30.
extern "C" void field_ro_conditional_update_at_035e34(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 224u);
    cro_target_FieldRo_resume_035e38(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_035fc0(unsigned);
// File 0x035fbc, text +0x035e3c. Test at 0x035fb8.
extern "C" void field_ro_conditional_update_at_035fbc(unsigned word_0, unsigned word_1)
{
    if (word_1 <= word_0)
        word_0 = 0u;
    cro_target_FieldRo_resume_035fc0(word_0);
}

extern "C" void cro_target_FieldRo_resume_036038(unsigned);
// File 0x036034, text +0x035eb4. Test at 0x036030.
extern "C" void field_ro_conditional_update_at_036034(unsigned word_0, unsigned word_1, unsigned, unsigned word_3)
{
    if (word_1 == word_3)
        word_0 = word_3;
    cro_target_FieldRo_resume_036038(word_0);
}

extern "C" void cro_target_FieldRo_resume_03607c(unsigned, unsigned, unsigned);
// File 0x036078, text +0x035ef8. Test at 0x036070.
extern "C" void field_ro_conditional_update_at_036078(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 >= word_1)
        word_2 = 0u;
    cro_target_FieldRo_resume_03607c(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_03631c(unsigned);
// File 0x036318, text +0x036198. Test at 0x036310.
extern "C" void field_ro_conditional_update_at_036318(unsigned word_0, unsigned, unsigned, unsigned word_3)
{
    if (word_0 == word_3)
        word_0 = word_3;
    cro_target_FieldRo_resume_03631c(word_0);
}

// File 0x036754, text +0x0365d4. Test at 0x03674c.
extern "C" void field_ro_conditional_update_at_036754(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_9) = word_10;
}

// File 0x038060, text +0x037ee0. Test at 0x03805c.
extern "C" void field_ro_conditional_update_at_038060(unsigned word_0)
{
    if (word_0 != 0u)
        word_9 = 1u;
}

// File 0x038088, text +0x037f08. Test at 0x038080.
extern "C" void field_ro_conditional_update_at_038088(unsigned word_0)
{
    if (word_0 != 0u)
        word_9 = 0u;
}

extern "C" void cro_target_FieldRo_resume_03876c(unsigned);
// File 0x038768, text +0x0385e8. Test at 0x038764.
extern "C" void field_ro_conditional_update_at_038768(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = word_0 - 1u;
    cro_target_FieldRo_resume_03876c(word_0);
}

extern "C" void cro_target_FieldRo_resume_0388c4(unsigned, unsigned);
// File 0x0388c0, text +0x038740. Test at 0x0388bc.
extern "C" void field_ro_conditional_update_at_0388c0(unsigned word_0, unsigned word_1)
{
    if (word_1 == 1u)
        word_1 = *reinterpret_cast<unsigned char *>(word_0 + 33u);
    cro_target_FieldRo_resume_0388c4(word_0, word_1);
}

// File 0x038a04, text +0x038884. Test at 0x038a00.
extern "C" void field_ro_conditional_update_at_038a04(unsigned word_0)
{
    if (word_0 != 0u)
        word_6 = 3u;
}

// File 0x038a54, text +0x0388d4. Test at 0x038a50.
extern "C" void field_ro_conditional_update_at_038a54(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 2u;
}

// File 0x03a530, text +0x03a3b0. Test at 0x03a528.
extern "C" void field_ro_conditional_update_at_03a530(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0) = word_6;
}

// File 0x03b190, text +0x03b010. Test at 0x03b188.
extern "C" void field_ro_conditional_update_at_03b190(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0) = word_6;
}

extern "C" void cro_target_FieldRo_resume_03b8a8(unsigned);
// File 0x03b8a4, text +0x03b724. Test at 0x03b8a0.
extern "C" void field_ro_conditional_update_at_03b8a4(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 20u);
    cro_target_FieldRo_resume_03b8a8(word_0);
}

// File 0x03c568, text +0x03c3e8. Test at 0x03c564.
extern "C" void field_ro_conditional_update_at_03c568(unsigned word_0, unsigned word_1)
{
    if (word_1 != 1u)
        *reinterpret_cast<unsigned char *>(word_4 + 48u) = word_0;
}

extern "C" void cro_target_FieldRo_resume_03ca2c(unsigned);
// File 0x03ca28, text +0x03c8a8. Test at 0x03ca24.
extern "C" void field_ro_conditional_update_at_03ca28(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_6 + 16u);
    cro_target_FieldRo_resume_03ca2c(word_0);
}

extern "C" void cro_target_FieldRo_resume_03df74(unsigned);
// File 0x03df70, text +0x03ddf0. Test at 0x03df6c.
extern "C" void field_ro_conditional_update_at_03df70(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_03df74(word_0);
}

// File 0x03dfc8, text +0x03de48. Test at 0x03dfc4.
extern "C" void field_ro_conditional_update_at_03dfc8(unsigned word_0)
{
    if (word_0 != 0u)
        word_4 = 0u;
}

// File 0x03e400, text +0x03e280. Test at 0x03e3f8.
extern "C" void field_ro_conditional_update_at_03e400(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0) = word_2;
}

// File 0x03e55c, text +0x03e3dc. Test at 0x03e554.
extern "C" void field_ro_conditional_update_at_03e55c(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0) = word_6;
}

extern "C" void cro_target_FieldRo_resume_03e6dc(unsigned);
// File 0x03e6d8, text +0x03e558. Test at 0x03e6d4.
extern "C" void field_ro_conditional_update_at_03e6d8(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 160u);
    cro_target_FieldRo_resume_03e6dc(word_0);
}

// File 0x03f2d4, text +0x03f154. Test at 0x03f2d0.
extern "C" void field_ro_conditional_update_at_03f2d4(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned char *>(word_4 + 500u) = word_6;
}

extern "C" void cro_target_FieldRo_resume_0404bc(unsigned, unsigned);
// File 0x0404b8, text +0x040338. Test at 0x0404b0.
extern "C" void field_ro_conditional_update_at_0404b8(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = word_0;
    cro_target_FieldRo_resume_0404bc(word_0, word_1);
}

// File 0x0404bc, text +0x04033c. Test at 0x0404b0.
extern "C" void field_ro_conditional_update_at_0404bc(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0) = word_2;
}

extern "C" void cro_target_FieldRo_resume_0404c4(unsigned, unsigned);
// File 0x0404c0, text +0x040340. Test at 0x0404b0.
extern "C" void field_ro_conditional_update_at_0404c0(unsigned word_0, unsigned word_1)
{
    if (word_0 == 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_0404c4(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_041000(unsigned);
// File 0x040ffc, text +0x040e7c. Test at 0x040ff8.
extern "C" void field_ro_conditional_update_at_040ffc(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = word_4;
    cro_target_FieldRo_resume_041000(word_0);
}

extern "C" void cro_target_FieldRo_resume_0410d0(unsigned);
// File 0x0410cc, text +0x040f4c. Test at 0x0410c8.
extern "C" void field_ro_conditional_update_at_0410cc(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_0410d0(word_0);
}

extern "C" void cro_target_FieldRo_resume_041c04(unsigned);
// File 0x041c00, text +0x041a80. Test at 0x041bfc.
extern "C" void field_ro_conditional_update_at_041c00(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 16u);
    cro_target_FieldRo_resume_041c04(word_0);
}

extern "C" void cro_target_FieldRo_resume_041cbc(unsigned, unsigned);
// File 0x041cb8, text +0x041b38. Test at 0x041cb0.
extern "C" void field_ro_conditional_update_at_041cb8(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = word_0;
    cro_target_FieldRo_resume_041cbc(word_0, word_1);
}

// File 0x041cbc, text +0x041b3c. Test at 0x041cb0.
extern "C" void field_ro_conditional_update_at_041cbc(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0) = word_2;
}

extern "C" void cro_target_FieldRo_resume_041cc4(unsigned, unsigned);
// File 0x041cc0, text +0x041b40. Test at 0x041cb0.
extern "C" void field_ro_conditional_update_at_041cc0(unsigned word_0, unsigned word_1)
{
    if (word_0 == 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_041cc4(word_0, word_1);
}

// File 0x04299c, text +0x04281c. Test at 0x042994.
extern "C" void field_ro_conditional_update_at_04299c(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0) = word_6;
}

extern "C" void cro_target_FieldRo_resume_042e2c(unsigned);
// File 0x042e28, text +0x042ca8. Test at 0x042e24.
extern "C" void field_ro_conditional_update_at_042e28(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 16u);
    cro_target_FieldRo_resume_042e2c(word_0);
}

// File 0x043ecc, text +0x043d4c. Test at 0x043ec8.
extern "C" void field_ro_conditional_update_at_043ecc(unsigned word_0, unsigned word_1)
{
    if (word_1 != 1u)
        *reinterpret_cast<unsigned char *>(word_4 + 48u) = word_0;
}

// File 0x04490c, text +0x04478c. Test at 0x044904.
extern "C" void field_ro_conditional_update_at_04490c(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0) = word_6;
}

// File 0x045550, text +0x0453d0. Test at 0x045548.
extern "C" void field_ro_conditional_update_at_045550(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_10) = word_6;
}
#endif
