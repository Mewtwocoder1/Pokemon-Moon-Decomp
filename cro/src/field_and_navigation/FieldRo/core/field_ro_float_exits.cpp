#ifdef NON_MATCHING
// Compare live components and return to the offset in the function name.
// The relocation for the other path identifies the original fallthrough.
// Only the comparison, flags and conditional branch are placed.
extern "C" {
void cro_target_FieldRo_resume_002c20();
void cro_target_FieldRo_resume_0038a8();
void cro_target_FieldRo_resume_0038b4();
void cro_target_FieldRo_resume_00394c();
void cro_target_FieldRo_resume_003af8();
void cro_target_FieldRo_resume_003b04();
void cro_target_FieldRo_resume_003f40();
void cro_target_FieldRo_resume_004098();
void cro_target_FieldRo_resume_0040a4();
void cro_target_FieldRo_resume_0042c8();
void cro_target_FieldRo_resume_0043bc();
void cro_target_FieldRo_resume_0044f4();
void cro_target_FieldRo_resume_004c2c();
void cro_target_FieldRo_resume_007398();
void cro_target_FieldRo_resume_0085a4();
void cro_target_FieldRo_resume_0085e4();
void cro_target_FieldRo_resume_0095f4();
void cro_target_FieldRo_resume_009dd4();
void cro_target_FieldRo_resume_009e10();
void cro_target_FieldRo_resume_012298();
void cro_target_FieldRo_resume_013024();
void cro_target_FieldRo_resume_01a078();
void cro_target_FieldRo_resume_01d07c();
void cro_target_FieldRo_resume_01d0ec();
void cro_target_FieldRo_resume_020764();
void cro_target_FieldRo_resume_020a74();
void cro_target_FieldRo_resume_020a80();
void cro_target_FieldRo_resume_020d68();
void cro_target_FieldRo_resume_020ecc();
void cro_target_FieldRo_resume_020ee8();
void cro_target_FieldRo_resume_02139c();
void cro_target_FieldRo_resume_02ae1c();
void cro_target_FieldRo_resume_0346b0();
void cro_target_FieldRo_resume_0346d8();
void cro_target_FieldRo_resume_034a20();
void cro_target_FieldRo_resume_034b6c();
void cro_target_FieldRo_resume_034b94();
void cro_target_FieldRo_resume_0357b8();
void cro_target_FieldRo_resume_0358c4();
void cro_target_FieldRo_resume_035bac();
void cro_target_FieldRo_resume_035ee0();
void cro_target_FieldRo_resume_036cd8();
void cro_target_FieldRo_resume_037e1c();
void cro_target_FieldRo_resume_038760();
void cro_target_FieldRo_resume_04c82c();
void cro_target_FieldRo_resume_04d940();
void cro_target_FieldRo_resume_04f804();
void cro_target_FieldRo_resume_04f828();
void cro_target_FieldRo_resume_04fc10();
void cro_target_FieldRo_resume_050158();
void cro_target_FieldRo_resume_050194();
void cro_target_FieldRo_resume_054af8();
void cro_target_FieldRo_resume_0589d4();
void cro_target_FieldRo_resume_05a53c();
void cro_target_FieldRo_resume_05aa98();
void cro_target_FieldRo_resume_05aaf0();
void cro_target_FieldRo_resume_05ab44();
void cro_target_FieldRo_resume_05aba0();
void cro_target_FieldRo_resume_05abfc();
void cro_target_FieldRo_resume_05ac58();
void cro_target_FieldRo_resume_05acf4();
void cro_target_FieldRo_resume_05ad78();
void cro_target_FieldRo_resume_05adf8();
void cro_target_FieldRo_resume_05ae7c();
void cro_target_FieldRo_resume_05af00();
void cro_target_FieldRo_resume_05af80();
void cro_target_FieldRo_resume_05b000();
void cro_target_FieldRo_resume_05b084();
void cro_target_FieldRo_resume_05bb5c();
void cro_target_FieldRo_resume_05c7a0();
void cro_target_FieldRo_resume_065d98();
void cro_target_FieldRo_resume_067210();
void cro_target_FieldRo_resume_06734c();
void cro_target_FieldRo_resume_0674c8();
void cro_target_FieldRo_resume_067508();
void cro_target_FieldRo_resume_068ee4();
void cro_target_FieldRo_resume_06d458();
void cro_target_FieldRo_resume_06d494();
void cro_target_FieldRo_resume_070270();
void cro_target_FieldRo_resume_0788d0();
void cro_target_FieldRo_resume_07f680();
void cro_target_FieldRo_resume_08455c();
void cro_target_FieldRo_resume_086774();
void cro_target_FieldRo_resume_086788();
void cro_target_FieldRo_resume_086798();
void cro_target_FieldRo_resume_0867ac();
void cro_target_FieldRo_resume_0868e0();
void cro_target_FieldRo_resume_089048();
void cro_target_FieldRo_resume_089464();
void cro_target_FieldRo_resume_089e20();
void cro_target_FieldRo_resume_089e50();
}

// File 0x002c14, text +0x002a94.
extern "C" void field_ro_float_exit_at_002c14_return_to_002c2c(float, float, float, float, float, float value_5, float, float value_7)
{
    if (value_5 > value_7)
        return;
    return cro_target_FieldRo_resume_002c20();
}

// File 0x00389c, text +0x00371c.
extern "C" void field_ro_float_exit_at_00389c_return_to_003970(float value_0, float, float, float, float, float, float value_6)
{
    if (value_0 > value_6)
        return;
    return cro_target_FieldRo_resume_0038a8();
}

// File 0x0038a8, text +0x003728.
extern "C" void field_ro_float_exit_at_0038a8_return_to_003970(float, float, float value_2, float, float, float, float, float value_7)
{
    if (value_7 < value_2)
        return;
    return cro_target_FieldRo_resume_0038b4();
}

// File 0x003940, text +0x0037c0.
extern "C" void field_ro_float_exit_at_003940_return_to_003970(float, float, float value_2, float value_3)
{
    if (value_2 > value_3)
        return;
    return cro_target_FieldRo_resume_00394c();
}

// File 0x003aec, text +0x00396c.
extern "C" void field_ro_float_exit_at_003aec_return_to_003bc8(float, float value_1, float, float, float, float, float value_6)
{
    if (value_1 > value_6)
        return;
    return cro_target_FieldRo_resume_003af8();
}

// File 0x003af8, text +0x003978.
extern "C" void field_ro_float_exit_at_003af8_return_to_003bc8(float value_0, float, float, float, float, float, float, float value_7)
{
    if (value_7 < value_0)
        return;
    return cro_target_FieldRo_resume_003b04();
}

// File 0x003f34, text +0x003db4.
extern "C" void field_ro_float_exit_at_003f34_return_to_003fac(float value_0, float, float, float, float, float value_5)
{
    if (value_0 < value_5)
        return;
    return cro_target_FieldRo_resume_003f40();
}

// File 0x00408c, text +0x003f0c.
extern "C" void field_ro_float_exit_at_00408c_return_to_004160(float value_0, float, float, float, float, float, float value_6)
{
    if (value_0 > value_6)
        return;
    return cro_target_FieldRo_resume_004098();
}

// File 0x004098, text +0x003f18.
extern "C" void field_ro_float_exit_at_004098_return_to_004160(float, float value_1, float, float, float, float, float, float value_7)
{
    if (value_7 < value_1)
        return;
    return cro_target_FieldRo_resume_0040a4();
}

// File 0x0042bc, text +0x00413c.
extern "C" void field_ro_float_exit_at_0042bc_return_to_0043c8(float value_0, float, float, float value_3)
{
    if (value_0 > value_3)
        return;
    return cro_target_FieldRo_resume_0042c8();
}

// File 0x0043ac, text +0x00422c.
extern "C" void field_ro_float_exit_at_0043ac_return_to_0043c8(float value_0, float value_1)
{
    if (value_1 < value_0)
        return;
    return cro_target_FieldRo_resume_0043bc();
}

// File 0x0044e4, text +0x004364.
extern "C" void field_ro_float_exit_at_0044e4_return_to_004500(float value_0, float, float, float, float, float, float value_6)
{
    if (value_0 < value_6)
        return;
    return cro_target_FieldRo_resume_0044f4();
}

// File 0x004c20, text +0x004aa0.
extern "C" void field_ro_float_exit_at_004c20_return_to_004c44(float, float, float, float value_3, float value_4)
{
    if (value_4 > value_3)
        return;
    return cro_target_FieldRo_resume_004c2c();
}

// File 0x00738c, text +0x00720c.
extern "C" void field_ro_float_exit_at_00738c_return_to_007450(float, float value_1, float, float value_3)
{
    if (value_3 > value_1)
        return;
    return cro_target_FieldRo_resume_007398();
}

// File 0x008598, text +0x008418.
extern "C" void field_ro_float_exit_at_008598_return_to_0085b4(float value_0, float value_1)
{
    if (value_0 <= value_1)
        return;
    return cro_target_FieldRo_resume_0085a4();
}

// File 0x0085d8, text +0x008458.
extern "C" void field_ro_float_exit_at_0085d8_return_to_0085f4(float value_0, float value_1)
{
    if (value_1 >= value_0)
        return;
    return cro_target_FieldRo_resume_0085e4();
}

// File 0x0095e8, text +0x009468.
extern "C" void field_ro_float_exit_at_0095e8_return_to_009604(float value_0, float value_1)
{
    if (value_1 <= value_0)
        return;
    return cro_target_FieldRo_resume_0095f4();
}

// File 0x009dc8, text +0x009c48.
extern "C" void field_ro_float_exit_at_009dc8_return_to_009de4(float value_0, float value_1)
{
    if (value_0 <= value_1)
        return;
    return cro_target_FieldRo_resume_009dd4();
}

// File 0x009e04, text +0x009c84.
extern "C" void field_ro_float_exit_at_009e04_return_to_009e20(float value_0, float value_1)
{
    if (value_1 >= value_0)
        return;
    return cro_target_FieldRo_resume_009e10();
}

// File 0x01228c, text +0x01210c.
extern "C" void field_ro_float_exit_at_01228c_return_to_012384(float, float, float, float value_3, float value_4)
{
    if (value_4 > value_3)
        return;
    return cro_target_FieldRo_resume_012298();
}

// File 0x013018, text +0x012e98.
extern "C" void field_ro_float_exit_at_013018_return_to_013038(float value_0, float value_1)
{
    if (value_1 <= value_0)
        return;
    return cro_target_FieldRo_resume_013024();
}

// File 0x01a06c, text +0x019eec.
extern "C" void field_ro_float_exit_at_01a06c_return_to_01a12c(float, float, float value_2, float value_3)
{
    if (value_3 > value_2)
        return;
    return cro_target_FieldRo_resume_01a078();
}

// File 0x01d06c, text +0x01ceec.
extern "C" void field_ro_float_exit_at_01d06c_return_to_01d088(float, float value_1, float, float, float, float, float value_6)
{
    if (value_1 < value_6)
        return;
    return cro_target_FieldRo_resume_01d07c();
}

// File 0x01d0e0, text +0x01cf60.
extern "C" void field_ro_float_exit_at_01d0e0_return_to_01d100(float, float value_1, float, float, float, float value_5)
{
    if (value_1 >= value_5)
        return;
    return cro_target_FieldRo_resume_01d0ec();
}

// File 0x020754, text +0x0205d4.
extern "C" void field_ro_float_exit_at_020754_return_to_02074c(float, float value_1, float value_2)
{
    if (value_1 <= value_2)
        return;
    return cro_target_FieldRo_resume_020764();
}

// File 0x020a68, text +0x0208e8.
extern "C" void field_ro_float_exit_at_020a68_return_to_020bf4(float value_0, float, float value_2)
{
    if (value_2 < value_0)
        return;
    return cro_target_FieldRo_resume_020a74();
}

// File 0x020a74, text +0x0208f4.
extern "C" void field_ro_float_exit_at_020a74_return_to_020bf4(float value_0, float value_1)
{
    if (value_1 > value_0)
        return;
    return cro_target_FieldRo_resume_020a80();
}

// File 0x020d58, text +0x020bd8.
extern "C" void field_ro_float_exit_at_020d58_return_to_020e5c(float value_0, float value_1)
{
    if (value_0 > value_1)
        return;
    return cro_target_FieldRo_resume_020d68();
}

// File 0x020ec0, text +0x020d40.
extern "C" void field_ro_float_exit_at_020ec0_return_to_020ef4(float, float value_1, float value_2)
{
    if (value_2 > value_1)
        return;
    return cro_target_FieldRo_resume_020ecc();
}

// File 0x020edc, text +0x020d5c.
extern "C" void field_ro_float_exit_at_020edc_return_to_020ef4(float, float, float value_2, float value_3)
{
    if (value_3 < value_2)
        return;
    return cro_target_FieldRo_resume_020ee8();
}

// File 0x02138c, text +0x02120c.
extern "C" void field_ro_float_exit_at_02138c_return_to_0213b0(float value_0, float value_1)
{
    if (value_0 >= value_1)
        return;
    return cro_target_FieldRo_resume_02139c();
}

// File 0x02ae10, text +0x02ac90.
extern "C" void field_ro_float_exit_at_02ae10_return_to_02ae7c(float value_0, float, float, float value_3)
{
    if (value_3 > value_0)
        return;
    return cro_target_FieldRo_resume_02ae1c();
}

// File 0x0346a0, text +0x034520.
extern "C" void field_ro_float_exit_at_0346a0_return_to_0346bc(float value_0, float, float, float value_3)
{
    if (value_0 >= value_3)
        return;
    return cro_target_FieldRo_resume_0346b0();
}

// File 0x0346c8, text +0x034548.
extern "C" void field_ro_float_exit_at_0346c8_return_to_0346e4(float value_0, float value_1)
{
    if (value_1 >= value_0)
        return;
    return cro_target_FieldRo_resume_0346d8();
}

// File 0x034a10, text +0x034890.
extern "C" void field_ro_float_exit_at_034a10_return_to_034a2c(float value_0, float, float value_2)
{
    if (value_0 >= value_2)
        return;
    return cro_target_FieldRo_resume_034a20();
}

// File 0x034b5c, text +0x0349dc.
extern "C" void field_ro_float_exit_at_034b5c_return_to_034b78(float value_0, float, float, float value_3)
{
    if (value_0 >= value_3)
        return;
    return cro_target_FieldRo_resume_034b6c();
}

// File 0x034b84, text +0x034a04.
extern "C" void field_ro_float_exit_at_034b84_return_to_034ba0(float value_0, float value_1)
{
    if (value_1 >= value_0)
        return;
    return cro_target_FieldRo_resume_034b94();
}

// File 0x0357a4, text +0x035624.
extern "C" void field_ro_float_exit_at_0357a4_return_to_035810(float value_0, float, float value_2)
{
    if (value_2 <= value_0)
        return;
    return cro_target_FieldRo_resume_0357b8();
}

// File 0x0358b0, text +0x035730.
extern "C" void field_ro_float_exit_at_0358b0_return_to_03591c(float value_0, float, float value_2)
{
    if (value_2 <= value_0)
        return;
    return cro_target_FieldRo_resume_0358c4();
}

// File 0x035b98, text +0x035a18.
extern "C" void field_ro_float_exit_at_035b98_return_to_035c08(float value_0, float value_1)
{
    if (value_1 <= value_0)
        return;
    return cro_target_FieldRo_resume_035bac();
}

// File 0x035ed0, text +0x035d50.
extern "C" void field_ro_float_exit_at_035ed0_return_to_035eec(float value_0, float value_1)
{
    if (value_0 >= value_1)
        return;
    return cro_target_FieldRo_resume_035ee0();
}

// File 0x036ccc, text +0x036b4c.
extern "C" void field_ro_float_exit_at_036ccc_return_to_036d8c(float, float, float, float value_3, float value_4)
{
    if (value_4 > value_3)
        return;
    return cro_target_FieldRo_resume_036cd8();
}

// File 0x037e10, text +0x037c90.
extern "C" void field_ro_float_exit_at_037e10_return_to_037e28(float, float value_1, float value_2)
{
    if (value_1 < value_2)
        return;
    return cro_target_FieldRo_resume_037e1c();
}

// File 0x03874c, text +0x0385cc.
extern "C" void field_ro_float_exit_at_03874c_return_to_0387bc(float value_0, float value_1)
{
    if (value_0 <= value_1)
        return;
    return cro_target_FieldRo_resume_038760();
}

// File 0x04c820, text +0x04c6a0.
extern "C" void field_ro_float_exit_at_04c820_return_to_04c874(float, float value_1, float value_2)
{
    if (value_2 > value_1)
        return;
    return cro_target_FieldRo_resume_04c82c();
}

// File 0x04d934, text +0x04d7b4.
extern "C" void field_ro_float_exit_at_04d934_return_to_04d950(float value_0, float value_1)
{
    if (value_1 >= value_0)
        return;
    return cro_target_FieldRo_resume_04d940();
}

// File 0x04f7f4, text +0x04f674.
extern "C" void field_ro_float_exit_at_04f7f4_return_to_04f810(float value_0, float value_1)
{
    if (value_0 >= value_1)
        return;
    return cro_target_FieldRo_resume_04f804();
}

// File 0x04f818, text +0x04f698.
extern "C" void field_ro_float_exit_at_04f818_return_to_04f834(float value_0, float value_1)
{
    if (value_0 >= value_1)
        return;
    return cro_target_FieldRo_resume_04f828();
}

// File 0x04fbfc, text +0x04fa7c.
extern "C" void field_ro_float_exit_at_04fbfc_return_to_04fc44(float value_0, float value_1)
{
    if (value_0 < value_1)
        return;
    return cro_target_FieldRo_resume_04fc10();
}

// File 0x05014c, text +0x04ffcc.
extern "C" void field_ro_float_exit_at_05014c_return_to_050148(float value_0, float, float, float value_3)
{
    if (value_0 < value_3)
        return;
    return cro_target_FieldRo_resume_050158();
}

// File 0x050188, text +0x050008.
extern "C" void field_ro_float_exit_at_050188_return_to_050184(float, float value_1, float, float value_3)
{
    if (value_1 < value_3)
        return;
    return cro_target_FieldRo_resume_050194();
}

// File 0x054aec, text +0x05496c.
extern "C" void field_ro_float_exit_at_054aec_return_to_054b64(float value_0, float value_1)
{
    if (value_1 <= value_0)
        return;
    return cro_target_FieldRo_resume_054af8();
}

// File 0x0589c8, text +0x058848.
extern "C" void field_ro_float_exit_at_0589c8_return_to_0589ec(float, float, float, float value_3, float value_4)
{
    if (value_4 > value_3)
        return;
    return cro_target_FieldRo_resume_0589d4();
}

// File 0x05a528, text +0x05a3a8.
extern "C" void field_ro_float_exit_at_05a528_return_to_05a598(float value_0, float, float value_2)
{
    if (value_2 <= value_0)
        return;
    return cro_target_FieldRo_resume_05a53c();
}

// File 0x05aa8c, text +0x05a90c.
extern "C" void field_ro_float_exit_at_05aa8c_return_to_05b10c(float value_0, float value_1)
{
    if (value_1 < value_0)
        return;
    return cro_target_FieldRo_resume_05aa98();
}

// File 0x05aae4, text +0x05a964.
extern "C" void field_ro_float_exit_at_05aae4_return_to_05b10c(float value_0, float value_1)
{
    if (value_1 < value_0)
        return;
    return cro_target_FieldRo_resume_05aaf0();
}

// File 0x05ab38, text +0x05a9b8.
extern "C" void field_ro_float_exit_at_05ab38_return_to_05b10c(float value_0, float value_1)
{
    if (value_1 < value_0)
        return;
    return cro_target_FieldRo_resume_05ab44();
}

// File 0x05ab94, text +0x05aa14.
extern "C" void field_ro_float_exit_at_05ab94_return_to_05b10c(float value_0, float value_1)
{
    if (value_0 < value_1)
        return;
    return cro_target_FieldRo_resume_05aba0();
}

// File 0x05abf0, text +0x05aa70.
extern "C" void field_ro_float_exit_at_05abf0_return_to_05b10c(float value_0, float value_1)
{
    if (value_0 < value_1)
        return;
    return cro_target_FieldRo_resume_05abfc();
}

// File 0x05ac4c, text +0x05aacc.
extern "C" void field_ro_float_exit_at_05ac4c_return_to_05b10c(float value_0, float value_1)
{
    if (value_0 < value_1)
        return;
    return cro_target_FieldRo_resume_05ac58();
}

// File 0x05ace8, text +0x05ab68.
extern "C" void field_ro_float_exit_at_05ace8_return_to_05b10c(float value_0, float value_1)
{
    if (value_1 < value_0)
        return;
    return cro_target_FieldRo_resume_05acf4();
}

// File 0x05ad6c, text +0x05abec.
extern "C" void field_ro_float_exit_at_05ad6c_return_to_05b10c(float value_0, float value_1)
{
    if (value_1 < value_0)
        return;
    return cro_target_FieldRo_resume_05ad78();
}

// File 0x05adec, text +0x05ac6c.
extern "C" void field_ro_float_exit_at_05adec_return_to_05b10c(float value_0, float value_1)
{
    if (value_1 < value_0)
        return;
    return cro_target_FieldRo_resume_05adf8();
}

// File 0x05ae70, text +0x05acf0.
extern "C" void field_ro_float_exit_at_05ae70_return_to_05b10c(float value_0, float value_1)
{
    if (value_1 < value_0)
        return;
    return cro_target_FieldRo_resume_05ae7c();
}

// File 0x05aef4, text +0x05ad74.
extern "C" void field_ro_float_exit_at_05aef4_return_to_05b10c(float value_0, float value_1)
{
    if (value_1 < value_0)
        return;
    return cro_target_FieldRo_resume_05af00();
}

// File 0x05af74, text +0x05adf4.
extern "C" void field_ro_float_exit_at_05af74_return_to_05b10c(float value_0, float value_1)
{
    if (value_1 < value_0)
        return;
    return cro_target_FieldRo_resume_05af80();
}

// File 0x05aff4, text +0x05ae74.
extern "C" void field_ro_float_exit_at_05aff4_return_to_05b10c(float value_0, float value_1)
{
    if (value_1 < value_0)
        return;
    return cro_target_FieldRo_resume_05b000();
}

// File 0x05b078, text +0x05aef8.
extern "C" void field_ro_float_exit_at_05b078_return_to_05b10c(float value_0, float value_1)
{
    if (value_1 < value_0)
        return;
    return cro_target_FieldRo_resume_05b084();
}

// File 0x05bb48, text +0x05b9c8.
extern "C" void field_ro_float_exit_at_05bb48_return_to_05bbb8(float value_0, float, float value_2)
{
    if (value_2 <= value_0)
        return;
    return cro_target_FieldRo_resume_05bb5c();
}

// File 0x05c794, text +0x05c614.
extern "C" void field_ro_float_exit_at_05c794_return_to_05c7b8(float, float, float, float value_3, float value_4)
{
    if (value_4 > value_3)
        return;
    return cro_target_FieldRo_resume_05c7a0();
}

// File 0x065d8c, text +0x065c0c.
extern "C" void field_ro_float_exit_at_065d8c_return_to_065dcc(float value_0, float, float value_2)
{
    if (value_0 <= value_2)
        return;
    return cro_target_FieldRo_resume_065d98();
}

// File 0x067204, text +0x067084.
extern "C" void field_ro_float_exit_at_067204_return_to_067220(float, float, float value_2, float value_3)
{
    if (value_2 >= value_3)
        return;
    return cro_target_FieldRo_resume_067210();
}

// File 0x06733c, text +0x0671bc.
extern "C" void field_ro_float_exit_at_06733c_return_to_067358(float value_0, float value_1)
{
    if (value_0 < value_1)
        return;
    return cro_target_FieldRo_resume_06734c();
}

// File 0x0674bc, text +0x06733c.
extern "C" void field_ro_float_exit_at_0674bc_return_to_0674d8(float value_0, float value_1)
{
    if (value_0 <= value_1)
        return;
    return cro_target_FieldRo_resume_0674c8();
}

// File 0x0674fc, text +0x06737c.
extern "C" void field_ro_float_exit_at_0674fc_return_to_067518(float value_0, float value_1)
{
    if (value_1 >= value_0)
        return;
    return cro_target_FieldRo_resume_067508();
}

// File 0x068ed8, text +0x068d58.
extern "C" void field_ro_float_exit_at_068ed8_return_to_068ef4(float value_0, float value_1)
{
    if (value_0 <= value_1)
        return;
    return cro_target_FieldRo_resume_068ee4();
}

// File 0x06d44c, text +0x06d2cc.
extern "C" void field_ro_float_exit_at_06d44c_return_to_06d448(float, float value_1, float, float value_3)
{
    if (value_1 < value_3)
        return;
    return cro_target_FieldRo_resume_06d458();
}

// File 0x06d488, text +0x06d308.
extern "C" void field_ro_float_exit_at_06d488_return_to_06d484(float, float, float value_2, float value_3)
{
    if (value_2 < value_3)
        return;
    return cro_target_FieldRo_resume_06d494();
}

// File 0x070264, text +0x0700e4.
extern "C" void field_ro_float_exit_at_070264_return_to_070284(float, float value_1, float value_2)
{
    if (value_1 <= value_2)
        return;
    return cro_target_FieldRo_resume_070270();
}

// File 0x0788c0, text +0x078740.
extern "C" void field_ro_float_exit_at_0788c0_return_to_0788f0(float value_0, float value_1)
{
    if (value_0 > value_1)
        return;
    return cro_target_FieldRo_resume_0788d0();
}

// File 0x07f674, text +0x07f4f4.
extern "C" void field_ro_float_exit_at_07f674_return_to_07f768(float, float, float, float value_3, float value_4)
{
    if (value_4 > value_3)
        return;
    return cro_target_FieldRo_resume_07f680();
}

// File 0x08454c, text +0x0843cc.
extern "C" void field_ro_float_exit_at_08454c_return_to_084568(float, float, float value_2, float value_3)
{
    if (value_3 <= value_2)
        return;
    return cro_target_FieldRo_resume_08455c();
}

// File 0x086768, text +0x0865e8.
extern "C" void field_ro_float_exit_at_086768_return_to_086804(float value_0, float, float value_2)
{
    if (value_0 < value_2)
        return;
    return cro_target_FieldRo_resume_086774();
}

// File 0x08677c, text +0x0865fc.
extern "C" void field_ro_float_exit_at_08677c_return_to_086804(float, float, float value_2, float value_3)
{
    if (value_2 > value_3)
        return;
    return cro_target_FieldRo_resume_086788();
}

// File 0x08678c, text +0x08660c.
extern "C" void field_ro_float_exit_at_08678c_return_to_086804(float, float value_1, float value_2)
{
    if (value_1 < value_2)
        return;
    return cro_target_FieldRo_resume_086798();
}

// File 0x0867a0, text +0x086620.
extern "C" void field_ro_float_exit_at_0867a0_return_to_086804(float, float, float value_2, float value_3)
{
    if (value_2 > value_3)
        return;
    return cro_target_FieldRo_resume_0867ac();
}

// File 0x0868d4, text +0x086754.
extern "C" void field_ro_float_exit_at_0868d4_return_to_086948(float, float, float, float, float value_4, float, float, float value_7)
{
    if (value_4 < value_7)
        return;
    return cro_target_FieldRo_resume_0868e0();
}

// File 0x08903c, text +0x088ebc.
extern "C" void field_ro_float_exit_at_08903c_return_to_0890c8(float value_0, float value_1)
{
    if (value_0 <= value_1)
        return;
    return cro_target_FieldRo_resume_089048();
}

// File 0x089458, text +0x0892d8.
extern "C" void field_ro_float_exit_at_089458_return_to_089474(float value_0, float, float, float, float value_4)
{
    if (value_4 <= value_0)
        return;
    return cro_target_FieldRo_resume_089464();
}

// File 0x089e14, text +0x089c94.
extern "C" void field_ro_float_exit_at_089e14_return_to_089d70(float value_0, float value_1)
{
    if (value_0 > value_1)
        return;
    return cro_target_FieldRo_resume_089e20();
}

// File 0x089e44, text +0x089cc4.
extern "C" void field_ro_float_exit_at_089e44_return_to_089d70(float value_0, float value_1)
{
    if (value_0 > value_1)
        return;
    return cro_target_FieldRo_resume_089e50();
}
#endif
