#ifdef NON_MATCHING
// These conditional updates use the flags from the indicated comparison.
// Intermediate instructions remain in their own placements. When an
// argument changes, pass it to the next operation at the original offset.
__global_reg(1) unsigned word_4;
__global_reg(2) unsigned word_5;
__global_reg(7) unsigned word_10;
__global_reg(8) unsigned word_11;

// File 0x00b6f4, text +0x00b574. Test at 0x00b6ec.
extern "C" void field_ro_conditional_update_at_00b6f4(unsigned, unsigned, unsigned word_2)
{
    if (word_2 != 0u)
        word_11 = 1u;
}

// File 0x00b6f8, text +0x00b578. Test at 0x00b6ec.
extern "C" void field_ro_conditional_update_at_00b6f8(unsigned, unsigned, unsigned word_2)
{
    if (word_2 == 0u)
        word_11 = 0u;
}

// File 0x00b738, text +0x00b5b8. Test at 0x00b734.
extern "C" void field_ro_conditional_update_at_00b738()
{
    if (static_cast<int>(word_10) < static_cast<int>(0u))
        word_10 = *reinterpret_cast<unsigned *>(word_5 + 36u);
}

extern "C" void cro_target_FieldRo_resume_00b7a0(unsigned);
// File 0x00b79c, text +0x00b61c. Test at 0x00b798.
extern "C" void field_ro_conditional_update_at_00b79c(unsigned word_0)
{
    if (word_11 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4);
    cro_target_FieldRo_resume_00b7a0(word_0);
}

// File 0x00b7a4, text +0x00b624. Test at 0x00b798.
extern "C" void field_ro_conditional_update_at_00b7a4()
{
    if (word_11 == 0u)
        word_5 = 0u;
}

// File 0x00b7a8, text +0x00b628. Test at 0x00b798.
extern "C" void field_ro_conditional_update_at_00b7a8(unsigned word_0)
{
    if (word_11 != 0u)
        word_5 = *reinterpret_cast<unsigned *>(word_0 + 8u);
}

// File 0x00bc88, text +0x00bb08. Test at 0x00bc84.
extern "C" void field_ro_conditional_update_at_00bc88(unsigned, unsigned, unsigned word_2)
{
    if (word_2 != 0u)
        word_11 = 1u;
}

// File 0x00bc8c, text +0x00bb0c. Test at 0x00bc84.
extern "C" void field_ro_conditional_update_at_00bc8c(unsigned, unsigned, unsigned word_2)
{
    if (word_2 == 0u)
        word_11 = 0u;
}

extern "C" void cro_target_FieldRo_resume_01fad4(unsigned);
// File 0x01fad0, text +0x01f950. Test at 0x01facc.
extern "C" void field_ro_conditional_update_at_01fad0(unsigned word_0)
{
    if (word_5 != 0u)
        word_0 = word_5;
    cro_target_FieldRo_resume_01fad4(word_0);
}

extern "C" void cro_target_FieldRo_resume_01fb28(unsigned);
// File 0x01fb24, text +0x01f9a4. Test at 0x01fb20.
extern "C" void field_ro_conditional_update_at_01fb24(unsigned word_0)
{
    if (word_5 != 0u)
        word_0 = word_5;
    cro_target_FieldRo_resume_01fb28(word_0);
}

extern "C" void cro_target_FieldRo_resume_020520(unsigned, unsigned);
// File 0x02051c, text +0x02039c. Test at 0x020518.
extern "C" void field_ro_conditional_update_at_02051c(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned char *>(word_5 + 30u);
    cro_target_FieldRo_resume_020520(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_020580(unsigned, unsigned);
// File 0x02057c, text +0x0203fc. Test at 0x020574.
extern "C" void field_ro_conditional_update_at_02057c(unsigned word_0, unsigned word_1)
{
    if (word_0 == word_4)
        word_1 = word_5;
    cro_target_FieldRo_resume_020580(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_022c00(unsigned);
// File 0x022bfc, text +0x022a7c. Test at 0x022bf8.
extern "C" void field_ro_conditional_update_at_022bfc(unsigned word_0)
{
    if (word_5 != 1u)
        word_0 = 3u;
    cro_target_FieldRo_resume_022c00(word_0);
}

// File 0x023850, text +0x0236d0. Test at 0x023848.
extern "C" void field_ro_conditional_update_at_023850(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_5 = word_0 + 3072u;
}

// File 0x023854, text +0x0236d4. Test at 0x023848.
extern "C" void field_ro_conditional_update_at_023854(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        word_5 = word_5 + 520u;
}

// File 0x023858, text +0x0236d8. Test at 0x023848.
extern "C" void field_ro_conditional_update_at_023858(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_5 = word_0 + 4096u;
}

// File 0x02385c, text +0x0236dc. Test at 0x023848.
extern "C" void field_ro_conditional_update_at_02385c(unsigned, unsigned word_1)
{
    if (word_1 != 0u)
        word_5 = word_5 + 920u;
}

extern "C" void cro_target_FieldRo_resume_0253d4(unsigned);
// File 0x0253d0, text +0x025250. Test at 0x0253cc.
extern "C" void field_ro_conditional_update_at_0253d0(unsigned word_0)
{
    if (word_5 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_0253d4(word_0);
}

// File 0x0253d4, text +0x025254. Test at 0x0253cc.
extern "C" void field_ro_conditional_update_at_0253d4(unsigned word_0)
{
    if (word_5 != 0u)
        *reinterpret_cast<unsigned char *>(word_5) = word_0;
}

extern "C" void cro_target_FieldRo_resume_026348(unsigned);
// File 0x026344, text +0x0261c4. Test at 0x026340.
extern "C" void field_ro_conditional_update_at_026344(unsigned word_0)
{
    if (word_5 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_026348(word_0);
}

// File 0x026348, text +0x0261c8. Test at 0x026340.
extern "C" void field_ro_conditional_update_at_026348(unsigned word_0)
{
    if (word_5 != 0u)
        *reinterpret_cast<unsigned char *>(word_5) = word_0;
}

// File 0x026910, text +0x026790. Test at 0x02690c.
extern "C" void field_ro_conditional_update_at_026910(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x02787c, text +0x0276fc. Test at 0x027878.
extern "C" void field_ro_conditional_update_at_02787c(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x02a8f0, text +0x02a770. Test at 0x02a8ec.
extern "C" void field_ro_conditional_update_at_02a8f0(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0 + 32u) = word_11;
}

extern "C" void cro_target_FieldRo_resume_02d198(unsigned, unsigned);
// File 0x02d194, text +0x02d014. Test at 0x02d190.
extern "C" void field_ro_conditional_update_at_02d194(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = word_5;
    cro_target_FieldRo_resume_02d198(word_0, word_1);
}

// File 0x02d4a4, text +0x02d324. Test at 0x02d4a0.
extern "C" void field_ro_conditional_update_at_02d4a4()
{
    if (word_5 != 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_02d838(unsigned, unsigned, unsigned);
// File 0x02d834, text +0x02d6b4. Test at 0x02d82c.
extern "C" void field_ro_conditional_update_at_02d834(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_5 == 0u)
        word_2 = 0u;
    cro_target_FieldRo_resume_02d838(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_02d844(unsigned, unsigned, unsigned);
// File 0x02d840, text +0x02d6c0. Test at 0x02d83c.
extern "C" void field_ro_conditional_update_at_02d840(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_5 == 1u)
        word_2 = 1u;
    cro_target_FieldRo_resume_02d844(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_02d850(unsigned, unsigned, unsigned);
// File 0x02d84c, text +0x02d6cc. Test at 0x02d848.
extern "C" void field_ro_conditional_update_at_02d84c(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_5 == 2u)
        word_2 = 2u;
    cro_target_FieldRo_resume_02d850(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_02d900(unsigned, unsigned, unsigned);
// File 0x02d8fc, text +0x02d77c. Test at 0x02d8f4.
extern "C" void field_ro_conditional_update_at_02d8fc(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_5 == 0u)
        word_2 = 0u;
    cro_target_FieldRo_resume_02d900(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_02d90c(unsigned, unsigned, unsigned);
// File 0x02d908, text +0x02d788. Test at 0x02d904.
extern "C" void field_ro_conditional_update_at_02d908(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_5 == 1u)
        word_2 = 1u;
    cro_target_FieldRo_resume_02d90c(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_02d918(unsigned, unsigned, unsigned);
// File 0x02d914, text +0x02d794. Test at 0x02d910.
extern "C" void field_ro_conditional_update_at_02d914(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_5 == 2u)
        word_2 = 2u;
    cro_target_FieldRo_resume_02d918(word_0, word_1, word_2);
}

// File 0x02dcb0, text +0x02db30. Test at 0x02dca8.
extern "C" void field_ro_conditional_update_at_02dcb0(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_4 + 24u) = word_5;
}

extern "C" void cro_target_FieldRo_resume_02f1b4(unsigned, unsigned);
// File 0x02f1b0, text +0x02f030. Test at 0x02f1ac.
extern "C" void field_ro_conditional_update_at_02f1b0(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = word_5;
    cro_target_FieldRo_resume_02f1b4(word_0, word_1);
}

// File 0x030934, text +0x0307b4. Test at 0x030930.
extern "C" void field_ro_conditional_update_at_030934(unsigned word_0)
{
    if (word_0 != 0u)
        word_5 = 2u;
}

// File 0x0325c0, text +0x032440. Test at 0x0325b8.
extern "C" void field_ro_conditional_update_at_0325c0(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_4 + 24u) = word_5;
}

extern "C" void cro_target_FieldRo_resume_0366ac(unsigned);
// File 0x0366a8, text +0x036528. Test at 0x0366a4.
extern "C" void field_ro_conditional_update_at_0366a8(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_5 + 16u);
    cro_target_FieldRo_resume_0366ac(word_0);
}

// File 0x038a70, text +0x0388f0. Test at 0x038a6c.
extern "C" void field_ro_conditional_update_at_038a70(unsigned word_0)
{
    if (word_0 != 0u)
        word_5 = 2u;
}

extern "C" void cro_target_FieldRo_resume_03aca0(unsigned);
// File 0x03ac9c, text +0x03ab1c. Test at 0x03ac98.
extern "C" void field_ro_conditional_update_at_03ac9c(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_5 + 20u);
    cro_target_FieldRo_resume_03aca0(word_0);
}

extern "C" void cro_target_FieldRo_resume_03c3c0(unsigned, unsigned);
// File 0x03c3bc, text +0x03c23c. Test at 0x03c3b8.
extern "C" void field_ro_conditional_update_at_03c3bc(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_5 + 12u);
    cro_target_FieldRo_resume_03c3c0(word_0, word_1);
}

// File 0x03d728, text +0x03d5a8. Test at 0x03d724.
extern "C" void field_ro_conditional_update_at_03d728(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x03e470, text +0x03e2f0. Test at 0x03e46c.
extern "C" void field_ro_conditional_update_at_03e470(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        word_5 = 1u;
}

extern "C" void cro_target_FieldRo_resume_03ec3c(unsigned, unsigned);
// File 0x03ec38, text +0x03eab8. Test at 0x03ec34.
extern "C" void field_ro_conditional_update_at_03ec38(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_5 + 4u);
    cro_target_FieldRo_resume_03ec3c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_040c70(unsigned, unsigned);
// File 0x040c6c, text +0x040aec. Test at 0x040c68.
extern "C" void field_ro_conditional_update_at_040c6c(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_5 + 4u);
    cro_target_FieldRo_resume_040c70(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0412b8(unsigned, unsigned);
// File 0x0412b4, text +0x041134. Test at 0x0412b0.
extern "C" void field_ro_conditional_update_at_0412b4(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_5 + 12u);
    cro_target_FieldRo_resume_0412b8(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_041fe8(unsigned, unsigned);
// File 0x041fe4, text +0x041e64. Test at 0x041fe0.
extern "C" void field_ro_conditional_update_at_041fe4(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_5 + 4u);
    cro_target_FieldRo_resume_041fe8(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_042504(unsigned, unsigned);
// File 0x042500, text +0x042380. Test at 0x0424fc.
extern "C" void field_ro_conditional_update_at_042500(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_5 + 4u);
    cro_target_FieldRo_resume_042504(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_043594(unsigned, unsigned);
// File 0x043590, text +0x043410. Test at 0x04358c.
extern "C" void field_ro_conditional_update_at_043590(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_5 + 4u);
    cro_target_FieldRo_resume_043594(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_043d5c(unsigned, unsigned);
// File 0x043d58, text +0x043bd8. Test at 0x043d54.
extern "C" void field_ro_conditional_update_at_043d58(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_5 + 12u);
    cro_target_FieldRo_resume_043d5c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_04492c(unsigned, unsigned);
// File 0x044928, text +0x0447a8. Test at 0x044924.
extern "C" void field_ro_conditional_update_at_044928(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_5 + 12u);
    cro_target_FieldRo_resume_04492c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0462d0(unsigned, unsigned);
// File 0x0462cc, text +0x04614c. Test at 0x0462c8.
extern "C" void field_ro_conditional_update_at_0462cc(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_5 + 4u);
    cro_target_FieldRo_resume_0462d0(word_0, word_1);
}

// File 0x046f58, text +0x046dd8. Test at 0x046f50.
extern "C" void field_ro_conditional_update_at_046f58(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0) = word_2;
}

extern "C" void cro_target_FieldRo_resume_047050(unsigned);
// File 0x04704c, text +0x046ecc. Test at 0x047048.
extern "C" void field_ro_conditional_update_at_04704c(unsigned word_0)
{
    if (static_cast<int>(word_0) <= static_cast<int>(0u))
        word_0 = 0u;
    cro_target_FieldRo_resume_047050(word_0);
}

extern "C" void cro_target_FieldRo_resume_047948(unsigned, unsigned);
// File 0x047944, text +0x0477c4. Test at 0x047940.
extern "C" void field_ro_conditional_update_at_047944(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_4 + 28u);
    cro_target_FieldRo_resume_047948(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_04861c(unsigned, unsigned);
// File 0x048618, text +0x048498. Test at 0x048610.
extern "C" void field_ro_conditional_update_at_048618(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = word_0;
    cro_target_FieldRo_resume_04861c(word_0, word_1);
}

// File 0x04861c, text +0x04849c. Test at 0x048610.
extern "C" void field_ro_conditional_update_at_04861c(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0) = word_2;
}

extern "C" void cro_target_FieldRo_resume_048624(unsigned, unsigned);
// File 0x048620, text +0x0484a0. Test at 0x048610.
extern "C" void field_ro_conditional_update_at_048620(unsigned word_0, unsigned word_1)
{
    if (word_0 == 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_048624(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_048cb4(unsigned, unsigned);
// File 0x048cb0, text +0x048b30. Test at 0x048ca8.
extern "C" void field_ro_conditional_update_at_048cb0(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = word_0;
    cro_target_FieldRo_resume_048cb4(word_0, word_1);
}

// File 0x048cb4, text +0x048b34. Test at 0x048ca8.
extern "C" void field_ro_conditional_update_at_048cb4(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0) = word_2;
}

extern "C" void cro_target_FieldRo_resume_048cbc(unsigned, unsigned);
// File 0x048cb8, text +0x048b38. Test at 0x048ca8.
extern "C" void field_ro_conditional_update_at_048cb8(unsigned word_0, unsigned word_1)
{
    if (word_0 == 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_048cbc(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_04b5dc(unsigned);
// File 0x04b5d8, text +0x04b458. Test at 0x04b5d4.
extern "C" void field_ro_conditional_update_at_04b5d8(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 16u);
    cro_target_FieldRo_resume_04b5dc(word_0);
}

extern "C" void cro_target_FieldRo_resume_04be44(unsigned);
// File 0x04be40, text +0x04bcc0. Test at 0x04be3c.
extern "C" void field_ro_conditional_update_at_04be40(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 16u);
    cro_target_FieldRo_resume_04be44(word_0);
}

extern "C" void cro_target_FieldRo_resume_04c2f4(unsigned);
// File 0x04c2f0, text +0x04c170. Test at 0x04c2ec.
extern "C" void field_ro_conditional_update_at_04c2f0(unsigned word_0)
{
    if (word_0 == 2u)
        word_0 = 1u;
    cro_target_FieldRo_resume_04c2f4(word_0);
}

extern "C" void cro_target_FieldRo_resume_04cc00(unsigned, unsigned);
// File 0x04cbfc, text +0x04ca7c. Test at 0x04cbf8.
extern "C" void field_ro_conditional_update_at_04cbfc(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_2 + 108u);
    cro_target_FieldRo_resume_04cc00(word_0, word_1);
}

// File 0x04d1e4, text +0x04d064. Test at 0x04d1e0.
extern "C" void field_ro_conditional_update_at_04d1e4(unsigned word_0, unsigned, unsigned word_2, unsigned word_3)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_2 + 32u) = word_3;
}

// File 0x04d1e8, text +0x04d068. Test at 0x04d1e0.
extern "C" void field_ro_conditional_update_at_04d1e8(unsigned word_0, unsigned, unsigned, unsigned word_3)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_5 + 60u) = word_3;
}

// File 0x04d730, text +0x04d5b0. Test at 0x04d72c.
extern "C" void field_ro_conditional_update_at_04d730(unsigned, unsigned word_1)
{
    if (word_1 != 0u)
        word_11 = 0u;
}

extern "C" void cro_target_FieldRo_resume_04d9bc(unsigned);
// File 0x04d9b8, text +0x04d838. Test at 0x04d9b4.
extern "C" void field_ro_conditional_update_at_04d9b8(unsigned word_0, unsigned word_1)
{
    if (word_10 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_1 + 808u);
    cro_target_FieldRo_resume_04d9bc(word_0);
}

extern "C" void cro_target_FieldRo_resume_04d9d4(unsigned);
// File 0x04d9d0, text +0x04d850. Test at 0x04d9cc.
extern "C" void field_ro_conditional_update_at_04d9d0(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        word_0 = *reinterpret_cast<unsigned *>(word_5 + 28u);
    cro_target_FieldRo_resume_04d9d4(word_0);
}

extern "C" void cro_target_FieldRo_resume_04db60(unsigned);
// File 0x04db5c, text +0x04d9dc. Test at 0x04db58.
extern "C" void field_ro_conditional_update_at_04db5c(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = word_0 - 1u;
    cro_target_FieldRo_resume_04db60(word_0);
}

// File 0x04dd78, text +0x04dbf8. Test at 0x04dd74.
extern "C" void field_ro_conditional_update_at_04dd78(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        word_4 = 7u;
}

// File 0x04ddac, text +0x04dc2c. Test at 0x04dda8.
extern "C" void field_ro_conditional_update_at_04ddac(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        word_4 = 6u;
}

// File 0x04ddb0, text +0x04dc30. Test at 0x04dda8.
extern "C" void field_ro_conditional_update_at_04ddb0(unsigned word_0)
{
    if (static_cast<int>(word_0) <= static_cast<int>(0u))
        word_4 = 4u;
}

// File 0x04de2c, text +0x04dcac. Test at 0x04de28.
extern "C" void field_ro_conditional_update_at_04de2c(unsigned, unsigned word_1)
{
    if (static_cast<int>(word_1) < static_cast<int>(0u))
        word_4 = 9u;
}

// File 0x04de4c, text +0x04dccc. Test at 0x04de48.
extern "C" void field_ro_conditional_update_at_04de4c(unsigned, unsigned word_1)
{
    if (static_cast<int>(word_1) > static_cast<int>(0u))
        word_4 = 10u;
}

// File 0x04de6c, text +0x04dcec. Test at 0x04de68.
extern "C" void field_ro_conditional_update_at_04de6c(unsigned, unsigned word_1)
{
    if (static_cast<int>(word_1) > static_cast<int>(0u))
        word_4 = 11u;
}

extern "C" void cro_target_FieldRo_resume_04de7c(unsigned, unsigned);
// File 0x04de78, text +0x04dcf8. Test at 0x04de74.
extern "C" void field_ro_conditional_update_at_04de78(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_0);
    cro_target_FieldRo_resume_04de7c(word_0, word_1);
}

// File 0x04df10, text +0x04dd90. Test at 0x04df0c.
extern "C" void field_ro_conditional_update_at_04df10(unsigned, unsigned word_1)
{
    if (static_cast<int>(word_1) > static_cast<int>(0u))
        word_4 = 13u;
}

// File 0x04df30, text +0x04ddb0. Test at 0x04df2c.
extern "C" void field_ro_conditional_update_at_04df30(unsigned word_0)
{
    if (word_0 != 0u)
        word_4 = 14u;
}

// File 0x04dfe8, text +0x04de68. Test at 0x04dfe4.
extern "C" void field_ro_conditional_update_at_04dfe8(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        word_4 = 5u;
}

// File 0x04e02c, text +0x04deac. Test at 0x04e028.
extern "C" void field_ro_conditional_update_at_04e02c(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        word_4 = 6u;
}

// File 0x04e074, text +0x04def4. Test at 0x04e070.
extern "C" void field_ro_conditional_update_at_04e074(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        word_4 = 12u;
}

// File 0x04e0dc, text +0x04df5c. Test at 0x04e0d8.
extern "C" void field_ro_conditional_update_at_04e0dc(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        word_4 = 10u;
}

// File 0x04e120, text +0x04dfa0. Test at 0x04e11c.
extern "C" void field_ro_conditional_update_at_04e120(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        word_4 = 11u;
}

// File 0x04e228, text +0x04e0a8. Test at 0x04e224.
extern "C" void field_ro_conditional_update_at_04e228()
{
    if (word_10 == 0u)
        word_4 = 21u;
}

// File 0x04e258, text +0x04e0d8. Test at 0x04e254.
extern "C" void field_ro_conditional_update_at_04e258()
{
    if (word_10 == 0u)
        word_4 = 18u;
}

// File 0x04e488, text +0x04e308. Test at 0x04e484.
extern "C" void field_ro_conditional_update_at_04e488()
{
    if (word_4 == 0u)
        word_4 = 7u;
}

// File 0x04e4b8, text +0x04e338. Test at 0x04e4b4.
extern "C" void field_ro_conditional_update_at_04e4b8()
{
    if (word_4 == 0u)
        word_4 = 13u;
}

// File 0x04e558, text +0x04e3d8. Test at 0x04e554.
extern "C" void field_ro_conditional_update_at_04e558(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        word_4 = 5u;
}

// File 0x04e598, text +0x04e418. Test at 0x04e594.
extern "C" void field_ro_conditional_update_at_04e598(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        word_4 = 6u;
}

// File 0x04e5e4, text +0x04e464. Test at 0x04e5e0.
extern "C" void field_ro_conditional_update_at_04e5e4(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        word_4 = 12u;
}

// File 0x04e660, text +0x04e4e0. Test at 0x04e65c.
extern "C" void field_ro_conditional_update_at_04e660(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        word_4 = 10u;
}

// File 0x04e6ac, text +0x04e52c. Test at 0x04e6a8.
extern "C" void field_ro_conditional_update_at_04e6ac(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        word_4 = 11u;
}

// File 0x04e748, text +0x04e5c8. Test at 0x04e744.
extern "C" void field_ro_conditional_update_at_04e748(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = *reinterpret_cast<unsigned char *>(word_5 + 80u);
}

// File 0x04e820, text +0x04e6a0. Test at 0x04e810.
extern "C" void field_ro_conditional_update_at_04e820(unsigned word_0)
{
    if (word_4 == 0u)
        word_10 = *reinterpret_cast<unsigned *>(word_0 + 252u);
}

extern "C" void cro_target_FieldRo_resume_04e8d0(unsigned);
// File 0x04e8cc, text +0x04e74c. Test at 0x04e8c8.
extern "C" void field_ro_conditional_update_at_04e8cc(unsigned word_0)
{
    if (word_0 == word_10)
        word_0 = 1u;
    cro_target_FieldRo_resume_04e8d0(word_0);
}

extern "C" void cro_target_FieldRo_resume_04ecf4(unsigned);
// File 0x04ecf0, text +0x04eb70. Test at 0x04ecec.
extern "C" void field_ro_conditional_update_at_04ecf0(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = 22u;
    cro_target_FieldRo_resume_04ecf4(word_0);
}

extern "C" void cro_target_FieldRo_resume_04ed00(unsigned);
// File 0x04ecfc, text +0x04eb7c. Test at 0x04ecf8.
extern "C" void field_ro_conditional_update_at_04ecfc(unsigned word_0)
{
    if (word_0 == 1u)
        word_0 = 23u;
    cro_target_FieldRo_resume_04ed00(word_0);
}

extern "C" void cro_target_FieldRo_resume_04ef00(unsigned);
// File 0x04eefc, text +0x04ed7c. Test at 0x04eef8.
extern "C" void field_ro_conditional_update_at_04eefc(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = word_0 - 1u;
    cro_target_FieldRo_resume_04ef00(word_0);
}

extern "C" void cro_target_FieldRo_resume_04f45c(unsigned);
// File 0x04f458, text +0x04f2d8. Test at 0x04f454.
extern "C" void field_ro_conditional_update_at_04f458(unsigned word_0)
{
    if (word_0 != 6u)
        word_0 = word_5;
    cro_target_FieldRo_resume_04f45c(word_0);
}

extern "C" void cro_target_FieldRo_resume_04f5cc(unsigned);
// File 0x04f5c8, text +0x04f448. Test at 0x04f5c4.
extern "C" void field_ro_conditional_update_at_04f5c8(unsigned word_0)
{
    if (word_0 != 6u)
        word_0 = word_5;
    cro_target_FieldRo_resume_04f5cc(word_0);
}

// File 0x04fb1c, text +0x04f99c. Test at 0x04fb14.
extern "C" void field_ro_conditional_update_at_04fb1c(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_0 == 8u)
        *reinterpret_cast<unsigned *>(word_4 + 8u) = word_2;
}

extern "C" void cro_target_FieldRo_resume_050298(unsigned, unsigned, unsigned);
// File 0x050294, text +0x050114. Test at 0x050290.
extern "C" void field_ro_conditional_update_at_050294(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_3 != 0u)
        word_2 = *reinterpret_cast<unsigned *>(word_3 + 4u);
    cro_target_FieldRo_resume_050298(word_0, word_1, word_2);
}

// File 0x050a48, text +0x0508c8. Test at 0x050a44.
extern "C" void field_ro_conditional_update_at_050a48(unsigned word_0)
{
    if (word_0 == 30u)
        word_4 = 27u;
}

// File 0x050a60, text +0x0508e0. Test at 0x050a5c.
extern "C" void field_ro_conditional_update_at_050a60(unsigned word_0)
{
    if (word_0 == 4u)
        word_4 = 26u;
}

// File 0x050a6c, text +0x0508ec. Test at 0x050a68.
extern "C" void field_ro_conditional_update_at_050a6c(unsigned word_0)
{
    if (word_0 == 22u)
        word_4 = 25u;
}

// File 0x050a7c, text +0x0508fc. Test at 0x050a78.
extern "C" void field_ro_conditional_update_at_050a7c(unsigned word_0)
{
    if (word_0 == 31u)
        word_4 = 23u;
}

// File 0x050a88, text +0x050908. Test at 0x050a84.
extern "C" void field_ro_conditional_update_at_050a88(unsigned word_0)
{
    if (word_0 == 32u)
        word_4 = 24u;
}

// File 0x051574, text +0x0513f4. Test at 0x051570.
extern "C" void field_ro_conditional_update_at_051574(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

extern "C" void cro_target_FieldRo_resume_0516b8(unsigned);
// File 0x0516b4, text +0x051534. Test at 0x0516b0.
extern "C" void field_ro_conditional_update_at_0516b4(unsigned word_0)
{
    if (word_0 == 3u)
        word_0 = 1u;
    cro_target_FieldRo_resume_0516b8(word_0);
}

// File 0x051ae0, text +0x051960. Test at 0x051adc.
extern "C" void field_ro_conditional_update_at_051ae0(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x0536b0, text +0x053530. Test at 0x0536ac.
extern "C" void field_ro_conditional_update_at_0536b0(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_053864(unsigned, unsigned, unsigned, unsigned);
// File 0x053860, text +0x0536e0. Test at 0x05385c.
extern "C" void field_ro_conditional_update_at_053860(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != 0u)
        word_3 = *reinterpret_cast<unsigned *>(word_4 + 64u);
    cro_target_FieldRo_resume_053864(word_0, word_1, word_2, word_3);
}

extern "C" void cro_target_FieldRo_resume_053884(unsigned);
// File 0x053880, text +0x053700. Test at 0x05387c.
extern "C" void field_ro_conditional_update_at_053880(unsigned word_0, unsigned, unsigned word_2)
{
    if (static_cast<int>(word_2) >= static_cast<int>(0u))
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 20u);
    cro_target_FieldRo_resume_053884(word_0);
}

extern "C" void cro_target_FieldRo_resume_0538f4(unsigned, unsigned, unsigned, unsigned);
// File 0x0538f0, text +0x053770. Test at 0x0538ec.
extern "C" void field_ro_conditional_update_at_0538f0(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != 0u)
        word_3 = *reinterpret_cast<unsigned *>(word_4 + 64u);
    cro_target_FieldRo_resume_0538f4(word_0, word_1, word_2, word_3);
}

extern "C" void cro_target_FieldRo_resume_053914(unsigned);
// File 0x053910, text +0x053790. Test at 0x05390c.
extern "C" void field_ro_conditional_update_at_053910(unsigned word_0, unsigned, unsigned word_2)
{
    if (static_cast<int>(word_2) >= static_cast<int>(0u))
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 20u);
    cro_target_FieldRo_resume_053914(word_0);
}

extern "C" void cro_target_FieldRo_resume_053998(unsigned);
// File 0x053994, text +0x053814. Test at 0x053990.
extern "C" void field_ro_conditional_update_at_053994(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_2 <= word_0)
        word_0 = 0u;
    cro_target_FieldRo_resume_053998(word_0);
}

extern "C" void cro_target_FieldRo_resume_053a20(unsigned, unsigned);
// File 0x053a1c, text +0x05389c. Test at 0x053a14.
extern "C" void field_ro_conditional_update_at_053a1c(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 >= word_2)
        word_1 = 0u;
    cro_target_FieldRo_resume_053a20(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_053a48(unsigned, unsigned);
// File 0x053a44, text +0x0538c4. Test at 0x053a40.
extern "C" void field_ro_conditional_update_at_053a44(unsigned word_0, unsigned word_1)
{
    if (word_0 == 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_4 + 20u);
    cro_target_FieldRo_resume_053a48(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_053a84(unsigned);
// File 0x053a80, text +0x053900. Test at 0x053a7c.
extern "C" void field_ro_conditional_update_at_053a80(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = word_4;
    cro_target_FieldRo_resume_053a84(word_0);
}

extern "C" void cro_target_FieldRo_resume_053ae0(unsigned);
// File 0x053adc, text +0x05395c. Test at 0x053ad8.
extern "C" void field_ro_conditional_update_at_053adc(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_053ae0(word_0);
}

extern "C" void cro_target_FieldRo_resume_053b28(unsigned);
// File 0x053b24, text +0x0539a4. Test at 0x053b1c.
extern "C" void field_ro_conditional_update_at_053b24(unsigned word_0, unsigned, unsigned, unsigned word_3)
{
    if (word_0 == word_3)
        word_0 = word_3;
    cro_target_FieldRo_resume_053b28(word_0);
}

extern "C" void cro_target_FieldRo_resume_053c20(unsigned);
// File 0x053c1c, text +0x053a9c. Test at 0x053c18.
extern "C" void field_ro_conditional_update_at_053c1c(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_2 <= word_0)
        word_0 = 0u;
    cro_target_FieldRo_resume_053c20(word_0);
}

extern "C" void cro_target_FieldRo_resume_053cac(unsigned, unsigned);
// File 0x053ca8, text +0x053b28. Test at 0x053ca0.
extern "C" void field_ro_conditional_update_at_053ca8(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 >= word_2)
        word_1 = 0u;
    cro_target_FieldRo_resume_053cac(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_05418c(unsigned);
// File 0x054188, text +0x054008. Test at 0x054184.
extern "C" void field_ro_conditional_update_at_054188(unsigned word_0, unsigned word_1)
{
    if (word_0 < word_1)
        word_0 = *reinterpret_cast<unsigned short *>(word_4);
    cro_target_FieldRo_resume_05418c(word_0);
}

extern "C" void cro_target_FieldRo_resume_0541a0(unsigned);
// File 0x05419c, text +0x05401c. Test at 0x054198.
extern "C" void field_ro_conditional_update_at_05419c(unsigned word_0, unsigned word_1)
{
    if (word_0 < word_1)
        word_0 = *reinterpret_cast<unsigned short *>(word_4 + 4u);
    cro_target_FieldRo_resume_0541a0(word_0);
}

extern "C" void cro_target_FieldRo_resume_0541b4(unsigned);
// File 0x0541b0, text +0x054030. Test at 0x0541ac.
extern "C" void field_ro_conditional_update_at_0541b0(unsigned word_0, unsigned word_1)
{
    if (word_0 < word_1)
        word_0 = *reinterpret_cast<unsigned short *>(word_4 + 8u);
    cro_target_FieldRo_resume_0541b4(word_0);
}

// File 0x0544cc, text +0x05434c. Test at 0x0544c4.
extern "C" void field_ro_conditional_update_at_0544cc(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned char *>(word_4 + 7u) = word_5;
}

// File 0x0544f0, text +0x054370. Test at 0x0544ec.
extern "C" void field_ro_conditional_update_at_0544f0(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned char *>(word_4 + 5u) = word_5;
}

extern "C" void cro_target_FieldRo_resume_054648(unsigned, unsigned, unsigned, unsigned);
// File 0x054644, text +0x0544c4. Test at 0x054640.
extern "C" void field_ro_conditional_update_at_054644(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == 0u)
        word_3 = *reinterpret_cast<unsigned *>(word_0 + 20u);
    cro_target_FieldRo_resume_054648(word_0, word_1, word_2, word_3);
}

extern "C" void cro_target_FieldRo_resume_054b5c(unsigned);
// File 0x054b58, text +0x0549d8. Test at 0x054b54.
extern "C" void field_ro_conditional_update_at_054b58(unsigned word_0, unsigned word_1)
{
    if (static_cast<int>(word_4) > static_cast<int>(word_1))
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 20u);
    cro_target_FieldRo_resume_054b5c(word_0);
}

extern "C" void cro_target_FieldRo_resume_054bec(unsigned);
// File 0x054be8, text +0x054a68. Test at 0x054be4.
extern "C" void field_ro_conditional_update_at_054be8(unsigned word_0)
{
    if (word_0 == 2u)
        word_0 = 0u;
    cro_target_FieldRo_resume_054bec(word_0);
}

extern "C" void cro_target_FieldRo_resume_054c74(unsigned, unsigned);
// File 0x054c70, text +0x054af0. Test at 0x054c6c.
extern "C" void field_ro_conditional_update_at_054c70(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (static_cast<int>(word_1) >= static_cast<int>(word_2))
        word_1 = word_2;
    cro_target_FieldRo_resume_054c74(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_054c80(unsigned, unsigned);
// File 0x054c7c, text +0x054afc. Test at 0x054c78.
extern "C" void field_ro_conditional_update_at_054c7c(unsigned word_0, unsigned word_1)
{
    if (static_cast<int>(word_1) <= static_cast<int>(0u))
        word_1 = 0u;
    cro_target_FieldRo_resume_054c80(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_054c98(unsigned, unsigned, unsigned);
// File 0x054c94, text +0x054b14. Test at 0x054c90.
extern "C" void field_ro_conditional_update_at_054c94(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (static_cast<int>(word_2) >= static_cast<int>(word_0))
        word_2 = word_0;
    cro_target_FieldRo_resume_054c98(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_054ca4(unsigned, unsigned, unsigned);
// File 0x054ca0, text +0x054b20. Test at 0x054c9c.
extern "C" void field_ro_conditional_update_at_054ca0(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (static_cast<int>(word_2) <= static_cast<int>(0u))
        word_2 = 0u;
    cro_target_FieldRo_resume_054ca4(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_055298(unsigned, unsigned, unsigned, unsigned);
// File 0x055294, text +0x055114. Test at 0x055290.
extern "C" void field_ro_conditional_update_at_055294(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == word_1)
        word_3 = *reinterpret_cast<unsigned *>(word_4 + 28u);
    cro_target_FieldRo_resume_055298(word_0, word_1, word_2, word_3);
}

extern "C" void cro_target_FieldRo_resume_055328(unsigned, unsigned);
// File 0x055324, text +0x0551a4. Test at 0x055320.
extern "C" void field_ro_conditional_update_at_055324(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_4 + 64u);
    cro_target_FieldRo_resume_055328(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_055350(unsigned, unsigned);
// File 0x05534c, text +0x0551cc. Test at 0x055348.
extern "C" void field_ro_conditional_update_at_05534c(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = 1u;
    cro_target_FieldRo_resume_055350(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0553d8(unsigned, unsigned);
// File 0x0553d4, text +0x055254. Test at 0x0553d0.
extern "C" void field_ro_conditional_update_at_0553d4(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_4 + 64u);
    cro_target_FieldRo_resume_0553d8(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_055400(unsigned, unsigned);
// File 0x0553fc, text +0x05527c. Test at 0x0553f8.
extern "C" void field_ro_conditional_update_at_0553fc(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_055400(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_055488(unsigned);
// File 0x055484, text +0x055304. Test at 0x055480.
extern "C" void field_ro_conditional_update_at_055484(unsigned word_0, unsigned word_1)
{
    if (static_cast<int>(word_0) >= static_cast<int>(word_1))
        word_0 = word_1;
    cro_target_FieldRo_resume_055488(word_0);
}

extern "C" void cro_target_FieldRo_resume_055494(unsigned);
// File 0x055490, text +0x055310. Test at 0x05548c.
extern "C" void field_ro_conditional_update_at_055490(unsigned word_0)
{
    if (static_cast<int>(word_0) <= static_cast<int>(0u))
        word_0 = 0u;
    cro_target_FieldRo_resume_055494(word_0);
}

extern "C" void cro_target_FieldRo_resume_0554b8(unsigned, unsigned);
// File 0x0554b4, text +0x055334. Test at 0x0554b0.
extern "C" void field_ro_conditional_update_at_0554b4(unsigned word_0, unsigned word_1)
{
    if (static_cast<int>(word_1) <= static_cast<int>(0u))
        word_1 = 0u;
    cro_target_FieldRo_resume_0554b8(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_055770(unsigned);
// File 0x05576c, text +0x0555ec. Test at 0x055768.
extern "C" void field_ro_conditional_update_at_05576c(unsigned word_0)
{
    if (word_0 > word_5)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 20u);
    cro_target_FieldRo_resume_055770(word_0);
}

extern "C" void cro_target_FieldRo_resume_05579c(unsigned);
// File 0x055798, text +0x055618. Test at 0x055794.
extern "C" void field_ro_conditional_update_at_055798(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_2 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 36u);
    cro_target_FieldRo_resume_05579c(word_0);
}

extern "C" void cro_target_FieldRo_resume_0557a0(unsigned, unsigned);
// File 0x05579c, text +0x05561c. Test at 0x055794.
extern "C" void field_ro_conditional_update_at_05579c(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 != 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_0557a0(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0558d8(unsigned, unsigned);
// File 0x0558d4, text +0x055754. Test at 0x0558d0.
extern "C" void field_ro_conditional_update_at_0558d4(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned char *>(word_0);
    cro_target_FieldRo_resume_0558d8(word_0, word_1);
}

// File 0x055900, text +0x055780. Test at 0x0558fc.
extern "C" void field_ro_conditional_update_at_055900(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_0559f0(unsigned, unsigned);
// File 0x0559ec, text +0x05586c. Test at 0x0559e8.
extern "C" void field_ro_conditional_update_at_0559ec(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_4 + 4u);
    cro_target_FieldRo_resume_0559f0(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_055a40(unsigned);
// File 0x055a3c, text +0x0558bc. Test at 0x055a38.
extern "C" void field_ro_conditional_update_at_055a3c(unsigned word_0, unsigned word_1, unsigned, unsigned word_3)
{
    if (word_3 != word_1)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_055a40(word_0);
}

extern "C" void cro_target_FieldRo_resume_055a5c(unsigned);
// File 0x055a58, text +0x0558d8. Test at 0x055a54.
extern "C" void field_ro_conditional_update_at_055a58(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_055a5c(word_0);
}

extern "C" void cro_target_FieldRo_resume_055aa0(unsigned);
// File 0x055a9c, text +0x05591c. Test at 0x055a98.
extern "C" void field_ro_conditional_update_at_055a9c(unsigned word_0, unsigned word_1, unsigned, unsigned word_3)
{
    if (word_3 != word_1)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_055aa0(word_0);
}

// File 0x055cc8, text +0x055b48. Test at 0x055cc4.
extern "C" void field_ro_conditional_update_at_055cc8(unsigned word_0)
{
    if (word_0 != 0u)
        word_5 = 0u;
}

// File 0x055d50, text +0x055bd0. Test at 0x055d4c.
extern "C" void field_ro_conditional_update_at_055d50(unsigned word_0)
{
    if (word_0 != 0u)
        word_5 = 0u;
}

extern "C" void cro_target_FieldRo_resume_055f2c(unsigned, unsigned);
// File 0x055f28, text +0x055da8. Test at 0x055f24.
extern "C" void field_ro_conditional_update_at_055f28(unsigned word_0, unsigned word_1)
{
    if (word_1 != 1u)
        word_1 = 1u;
    cro_target_FieldRo_resume_055f2c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_055ff0(unsigned);
// File 0x055fec, text +0x055e6c. Test at 0x055fe8.
extern "C" void field_ro_conditional_update_at_055fec(unsigned word_0)
{
    if (word_0 != 2u)
        word_0 = 1u;
    cro_target_FieldRo_resume_055ff0(word_0);
}

// File 0x056250, text +0x0560d0. Test at 0x05624c.
extern "C" void field_ro_conditional_update_at_056250(unsigned, unsigned word_1)
{
    if (word_4 == word_1)
        word_4 = word_1;
}

extern "C" void cro_target_FieldRo_resume_056418(unsigned, unsigned);
// File 0x056414, text +0x056294. Test at 0x056410.
extern "C" void field_ro_conditional_update_at_056414(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_4 + 64u);
    cro_target_FieldRo_resume_056418(word_0, word_1);
}

// File 0x056418, text +0x056298. Test at 0x056410.
extern "C" void field_ro_conditional_update_at_056418(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned char *>(word_0 + 312u) = word_1;
}

extern "C" void cro_target_FieldRo_resume_0564d8(unsigned);
// File 0x0564d4, text +0x056354. Test at 0x0564d0.
extern "C" void field_ro_conditional_update_at_0564d4(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 116u);
    cro_target_FieldRo_resume_0564d8(word_0);
}

extern "C" void cro_target_FieldRo_resume_0574bc(unsigned);
// File 0x0574b8, text +0x057338. Test at 0x0574b4.
extern "C" void field_ro_conditional_update_at_0574b8(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_5 + 208u);
    cro_target_FieldRo_resume_0574bc(word_0);
}

extern "C" void cro_target_FieldRo_resume_0574d8(unsigned, unsigned);
// File 0x0574d4, text +0x057354. Test at 0x0574d0.
extern "C" void field_ro_conditional_update_at_0574d4(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = word_4;
    cro_target_FieldRo_resume_0574d8(word_0, word_1);
}

// File 0x058564, text +0x0583e4. Test at 0x05855c.
extern "C" void field_ro_conditional_update_at_058564(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0) = word_1;
}

extern "C" void cro_target_FieldRo_resume_05930c(unsigned);
// File 0x059308, text +0x059188. Test at 0x059304.
extern "C" void field_ro_conditional_update_at_059308(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 == 0u)
        word_0 = word_1;
    cro_target_FieldRo_resume_05930c(word_0);
}

extern "C" void cro_target_FieldRo_resume_059360(unsigned);
// File 0x05935c, text +0x0591dc. Test at 0x059358.
extern "C" void field_ro_conditional_update_at_05935c(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 == 0u)
        word_0 = word_1;
    cro_target_FieldRo_resume_059360(word_0);
}

extern "C" void cro_target_FieldRo_resume_0596b8(unsigned, unsigned);
// File 0x0596b4, text +0x059534. Test at 0x0596b0.
extern "C" void field_ro_conditional_update_at_0596b4(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_1 = word_1 - 1u;
    cro_target_FieldRo_resume_0596b8(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_05a548(unsigned);
// File 0x05a544, text +0x05a3c4. Test at 0x05a540.
extern "C" void field_ro_conditional_update_at_05a544(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = word_0 - 1u;
    cro_target_FieldRo_resume_05a548(word_0);
}

// File 0x05a7e8, text +0x05a668. Test at 0x05a7e4.
extern "C" void field_ro_conditional_update_at_05a7e8(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = word_4 + 48u;
}

extern "C" void cro_target_FieldRo_resume_05b13c(unsigned);
// File 0x05b138, text +0x05afb8. Test at 0x05b134.
extern "C" void field_ro_conditional_update_at_05b138(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_05b13c(word_0);
}

// File 0x05b304, text +0x05b184. Test at 0x05b2f8.
extern "C" void field_ro_conditional_update_at_05b304(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_4 + 20u) = word_11;
}

extern "C" void cro_target_FieldRo_resume_05b3e4(unsigned);
// File 0x05b3e0, text +0x05b260. Test at 0x05b3dc.
extern "C" void field_ro_conditional_update_at_05b3e0(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = word_0 - 1u;
    cro_target_FieldRo_resume_05b3e4(word_0);
}

extern "C" void cro_target_FieldRo_resume_05bb68(unsigned);
// File 0x05bb64, text +0x05b9e4. Test at 0x05bb60.
extern "C" void field_ro_conditional_update_at_05bb64(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = word_0 - 1u;
    cro_target_FieldRo_resume_05bb68(word_0);
}

extern "C" void cro_target_FieldRo_resume_05be18(unsigned, unsigned);
// File 0x05be14, text +0x05bc94. Test at 0x05be10.
extern "C" void field_ro_conditional_update_at_05be14(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned char *>(word_0 + 16u);
    cro_target_FieldRo_resume_05be18(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_05be30(unsigned, unsigned);
// File 0x05be2c, text +0x05bcac. Test at 0x05be28.
extern "C" void field_ro_conditional_update_at_05be2c(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned char *>(word_0 + 16u);
    cro_target_FieldRo_resume_05be30(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_05bed8(unsigned, unsigned, unsigned);
// File 0x05bed4, text +0x05bd54. Test at 0x05bed0.
extern "C" void field_ro_conditional_update_at_05bed4(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 != 0u)
        word_2 = *reinterpret_cast<unsigned char *>(word_1 + 16u);
    cro_target_FieldRo_resume_05bed8(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_05bef0(unsigned, unsigned);
// File 0x05beec, text +0x05bd6c. Test at 0x05bee8.
extern "C" void field_ro_conditional_update_at_05beec(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned char *>(word_0 + 16u);
    cro_target_FieldRo_resume_05bef0(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_05bf58(unsigned, unsigned, unsigned);
// File 0x05bf54, text +0x05bdd4. Test at 0x05bf50.
extern "C" void field_ro_conditional_update_at_05bf54(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 != 0u)
        word_2 = *reinterpret_cast<unsigned char *>(word_1 + 16u);
    cro_target_FieldRo_resume_05bf58(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_05bf70(unsigned, unsigned);
// File 0x05bf6c, text +0x05bdec. Test at 0x05bf68.
extern "C" void field_ro_conditional_update_at_05bf6c(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned char *>(word_0 + 16u);
    cro_target_FieldRo_resume_05bf70(word_0, word_1);
}

// File 0x05c1e8, text +0x05c068. Test at 0x05c1e4.
extern "C" void field_ro_conditional_update_at_05c1e8()
{
    if (word_5 == 0u)
        word_5 = *reinterpret_cast<unsigned *>(word_4 + 8u);
}

// File 0x05c2e0, text +0x05c160. Test at 0x05c2dc.
extern "C" void field_ro_conditional_update_at_05c2e0(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0) = word_10;
}

// File 0x05db74, text +0x05d9f4. Test at 0x05db70.
extern "C" void field_ro_conditional_update_at_05db74(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 != 0u)
        *reinterpret_cast<unsigned char *>(word_0 + 5u) = word_1;
}
#endif
