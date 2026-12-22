#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
extern "C" {
void cro_target_FieldRo_resume_0031b8();
void cro_target_FieldRo_resume_01504c();
void cro_target_FieldRo_resume_01f998();
void cro_target_FieldRo_resume_0214a8();
void cro_target_FieldRo_resume_0224b8();
void cro_target_FieldRo_resume_022fc8();
void cro_target_FieldRo_resume_0235ec();
void cro_target_FieldRo_resume_024d08();
void cro_target_FieldRo_resume_0265b0();
void cro_target_FieldRo_resume_029fe0();
void cro_target_FieldRo_resume_029ff4();
void cro_target_FieldRo_resume_02a1a4();
void cro_target_FieldRo_resume_02a9c8();
void cro_target_FieldRo_resume_02b2c8();
void cro_target_FieldRo_resume_02d3fc();
void cro_target_FieldRo_resume_02d670();
void cro_target_FieldRo_resume_03214c();
void cro_target_FieldRo_resume_032360();
void cro_target_FieldRo_resume_035744();
void cro_target_FieldRo_resume_0386f8();
void cro_target_FieldRo_resume_0392a8();
void cro_target_FieldRo_resume_044ec4();
void cro_target_FieldRo_resume_04d5d0();
void cro_target_FieldRo_resume_04db84();
void cro_target_FieldRo_resume_04dba8();
void cro_target_FieldRo_resume_04dbb4();
void cro_target_FieldRo_resume_04dbf8();
void cro_target_FieldRo_resume_04dc1c();
void cro_target_FieldRo_resume_04dc28();
void cro_target_FieldRo_resume_04def4();
void cro_target_FieldRo_resume_04e5c0();
void cro_target_FieldRo_resume_04e5cc();
void cro_target_FieldRo_resume_04e608();
void cro_target_FieldRo_resume_04e614();
void cro_target_FieldRo_resume_04e63c();
void cro_target_FieldRo_resume_04e648();
void cro_target_FieldRo_resume_04e688();
void cro_target_FieldRo_resume_04e694();
void cro_target_FieldRo_resume_04eb34();
void cro_target_FieldRo_resume_04eb8c();
void cro_target_FieldRo_resume_04ec08();
void cro_target_FieldRo_resume_04ec2c();
void cro_target_FieldRo_resume_04ec38();
void cro_target_FieldRo_resume_04ec58();
void cro_target_FieldRo_resume_04ec64();
void cro_target_FieldRo_resume_04ec94();
void cro_target_FieldRo_resume_04eca0();
void cro_target_FieldRo_resume_04ecac();
void cro_target_FieldRo_resume_04ecb8();
void cro_target_FieldRo_resume_04ecc4();
void cro_target_FieldRo_resume_04eda4();
void cro_target_FieldRo_resume_04edc8();
void cro_target_FieldRo_resume_04edd4();
void cro_target_FieldRo_resume_04f454();
void cro_target_FieldRo_resume_04f478();
void cro_target_FieldRo_resume_04f484();
void cro_target_FieldRo_resume_04f5c4();
void cro_target_FieldRo_resume_04f5e8();
void cro_target_FieldRo_resume_04f5f4();
void cro_target_FieldRo_resume_04f730();
void cro_target_FieldRo_resume_04f73c();
void cro_target_FieldRo_resume_04f884();
void cro_target_FieldRo_resume_04f8f0();
void cro_target_FieldRo_resume_04f908();
void cro_target_FieldRo_resume_04f914();
void cro_target_FieldRo_resume_04f940();
void cro_target_FieldRo_resume_050228();
void cro_target_FieldRo_resume_0518d8();
void cro_target_FieldRo_resume_05315c();
void cro_target_FieldRo_resume_0562b8();
void cro_target_FieldRo_resume_05da0c();
void cro_target_FieldRo_resume_05e5cc();
void cro_target_FieldRo_resume_05ebbc();
void cro_target_FieldRo_resume_05f014();
void cro_target_FieldRo_resume_05f5bc();
void cro_target_FieldRo_resume_0625a8();
void cro_target_FieldRo_resume_0630f8();
void cro_target_FieldRo_resume_0635c0();
void cro_target_FieldRo_resume_064d74();
void cro_target_FieldRo_resume_065d54();
void cro_target_FieldRo_resume_06e080();
void cro_target_FieldRo_resume_074a58();
void cro_target_FieldRo_resume_074a78();
void cro_target_FieldRo_resume_07a67c();
void cro_target_FieldRo_resume_07c06c();
void cro_target_FieldRo_resume_07d390();
void cro_target_FieldRo_resume_083ac0();
void cro_target_FieldRo_resume_083b10();
void cro_target_FieldRo_resume_083cd0();
void cro_target_FieldRo_resume_083d1c();
void cro_target_FieldRo_resume_0854b0();
void cro_target_FieldRo_resume_085614();
void cro_target_FieldRo_resume_08bb60();
void cro_target_FieldRo_resume_08d004();
void cro_target_FieldRo_resume_08d010();
void cro_target_FieldRo_resume_08d01c();
}

// File 0x0031a8, text +0x003028.
extern "C" void field_ro_compound_guard_at_0031a8_return_to_0032e0(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_0 + 0u) != 0u)
        return cro_target_FieldRo_resume_0031b8();
}

// File 0x015040, text +0x014ec0.
extern "C" void field_ro_compound_guard_at_015040_return_to_01505c(unsigned value_0)
{
    if (value_0 != 2u && value_0 != 18u)
        return cro_target_FieldRo_resume_01504c();
}

// File 0x01f98c, text +0x01f80c.
extern "C" void field_ro_compound_guard_at_01f98c_return_to_01fa4c(unsigned value_0)
{
    if (!(value_0 != 0u && value_0 != 31u))
        return cro_target_FieldRo_resume_01f998();
}

// File 0x02149c, text +0x02131c.
extern "C" void field_ro_compound_guard_at_02149c_return_to_021570(unsigned value_0)
{
    if (value_0 != 1u && value_0 != 2u)
        return cro_target_FieldRo_resume_0214a8();
}

// File 0x0224a8, text +0x022328.
extern "C" void field_ro_compound_guard_at_0224a8_return_to_0224f8(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_0 + 220u) != 0u)
        return cro_target_FieldRo_resume_0224b8();
}

// File 0x022fb8, text +0x022e38.
extern "C" void field_ro_compound_guard_at_022fb8_return_to_022ffc(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_0 + 76u) != 0u)
        return cro_target_FieldRo_resume_022fc8();
}

// File 0x0235e0, text +0x023460.
extern "C" void field_ro_compound_guard_at_0235e0_return_to_0237a4(unsigned value_0)
{
    if (!(value_0 != 111u && value_0 != 139u))
        return cro_target_FieldRo_resume_0235ec();
}

// File 0x024cf8, text +0x024b78.
extern "C" void field_ro_compound_guard_at_024cf8_return_to_024dc8(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_0 + 44u) != 0u)
        return cro_target_FieldRo_resume_024d08();
}

// File 0x026598, text +0x026418.
extern "C" void field_ro_compound_guard_at_026598_return_to_026604(unsigned, unsigned value_1)
{
    if (!(value_1 != 0u && value_1 != 31u))
        return cro_target_FieldRo_resume_0265b0();
}

// File 0x029fd0, text +0x029e50.
extern "C" void field_ro_compound_guard_at_029fd0_return_to_02a050(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_0 + 48u) != 0u)
        return cro_target_FieldRo_resume_029fe0();
}

// File 0x029fe8, text +0x029e68.
extern "C" void field_ro_compound_guard_at_029fe8_return_to_02a050(unsigned value_0)
{
    if (value_0 != 2u && value_0 != 3u)
        return cro_target_FieldRo_resume_029ff4();
}

// File 0x02a198, text +0x02a018.
extern "C" void field_ro_compound_guard_at_02a198_return_to_02ab18(unsigned, unsigned value_1)
{
    if (!(value_1 != 2u && value_1 != 3u))
        return cro_target_FieldRo_resume_02a1a4();
}

// File 0x02a9b8, text +0x02a838.
extern "C" void field_ro_compound_guard_at_02a9b8_return_to_02a9ec(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_0 + 12u) != 0u)
        return cro_target_FieldRo_resume_02a9c8();
}

// File 0x02b2bc, text +0x02b13c.
extern "C" void field_ro_compound_guard_at_02b2bc_return_to_02b320(unsigned, unsigned value_1)
{
    if (!(value_1 != 1u && value_1 != 15u))
        return cro_target_FieldRo_resume_02b2c8();
}

// File 0x02d3ec, text +0x02d26c.
extern "C" void field_ro_compound_guard_at_02d3ec_return_to_02d49c(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_0 + 76u) != 0u)
        return cro_target_FieldRo_resume_02d3fc();
}

// File 0x02d660, text +0x02d4e0.
extern "C" void field_ro_compound_guard_at_02d660_return_to_02d694(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_0 + 48u) != 0u)
        return cro_target_FieldRo_resume_02d670();
}

// File 0x032140, text +0x031fc0.
extern "C" void field_ro_compound_guard_at_032140_return_to_0321dc(unsigned, unsigned value_1, unsigned value_2)
{
    if (value_1 == 3u && value_2 == 1u)
        return cro_target_FieldRo_resume_03214c();
}

// File 0x032350, text +0x0321d0.
extern "C" void field_ro_compound_guard_at_032350_return_to_03236c(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_0 + 0u) != 0u)
        return cro_target_FieldRo_resume_032360();
}

// File 0x035738, text +0x0355b8.
extern "C" void field_ro_compound_guard_at_035738_return_to_035958(unsigned value_0, unsigned, unsigned value_2)
{
    if (value_2 == 3u && value_0 == 0u)
        return cro_target_FieldRo_resume_035744();
}

// File 0x0386ec, text +0x03856c.
extern "C" void field_ro_compound_guard_at_0386ec_return_to_03871c(unsigned value_0)
{
    if (!(value_0 != 1u && value_0 != 2u))
        return cro_target_FieldRo_resume_0386f8();
}

// File 0x03929c, text +0x03911c.
extern "C" void field_ro_compound_guard_at_03929c_return_to_0392e0(unsigned, unsigned value_1)
{
    if (value_1 != 110u && value_1 != 111u)
        return cro_target_FieldRo_resume_0392a8();
}

// File 0x044eb8, text +0x044d38.
extern "C" void field_ro_compound_guard_at_044eb8_return_to_044e8c(unsigned value_0)
{
    if (!(value_0 != 97u && value_0 != 119u))
        return cro_target_FieldRo_resume_044ec4();
}

// File 0x04d5c0, text +0x04d440.
extern "C" void field_ro_compound_guard_at_04d5c0_return_to_04d604(unsigned value_0, unsigned value_1)
{
    if (!(value_1 != 0u && *reinterpret_cast<const unsigned *>(value_0 + 44u) != 0u))
        return cro_target_FieldRo_resume_04d5d0();
}

// File 0x04db78, text +0x04d9f8.
extern "C" void field_ro_compound_guard_at_04db78_return_to_04dbc0(unsigned value_0)
{
    if (value_0 != 4u && value_0 != 5u)
        return cro_target_FieldRo_resume_04db84();
}

// File 0x04db9c, text +0x04da1c.
extern "C" void field_ro_compound_guard_at_04db9c_return_to_04dbc0(unsigned value_0)
{
    if (value_0 != 9u && value_0 != 10u)
        return cro_target_FieldRo_resume_04dba8();
}

// File 0x04dba8, text +0x04da28.
extern "C" void field_ro_compound_guard_at_04dba8_return_to_04dbc0(unsigned value_0)
{
    if (value_0 != 11u && value_0 != 12u)
        return cro_target_FieldRo_resume_04dbb4();
}

// File 0x04dbec, text +0x04da6c.
extern "C" void field_ro_compound_guard_at_04dbec_return_to_04dc28(unsigned value_0)
{
    if (value_0 != 4u && value_0 != 5u)
        return cro_target_FieldRo_resume_04dbf8();
}

// File 0x04dc10, text +0x04da90.
extern "C" void field_ro_compound_guard_at_04dc10_return_to_04dc28(unsigned value_0)
{
    if (value_0 != 9u && value_0 != 10u)
        return cro_target_FieldRo_resume_04dc1c();
}

// File 0x04dc1c, text +0x04da9c.
extern "C" void field_ro_compound_guard_at_04dc1c_return_to_04dc3c(unsigned value_0)
{
    if (!(value_0 != 11u && value_0 != 12u))
        return cro_target_FieldRo_resume_04dc28();
}

// File 0x04dee8, text +0x04dd68.
extern "C" void field_ro_compound_guard_at_04dee8_return_to_04df04(unsigned, unsigned value_1)
{
    if (value_1 != 9u && value_1 != 10u)
        return cro_target_FieldRo_resume_04def4();
}

// File 0x04e5b4, text +0x04e434.
extern "C" void field_ro_compound_guard_at_04e5b4_return_to_04e5cc(unsigned value_0)
{
    if (value_0 != 9u && value_0 != 10u)
        return cro_target_FieldRo_resume_04e5c0();
}

// File 0x04e5c0, text +0x04e440.
extern "C" void field_ro_compound_guard_at_04e5c0_return_to_04e5ec(unsigned value_0)
{
    if (!(value_0 != 11u && value_0 != 12u))
        return cro_target_FieldRo_resume_04e5cc();
}

// File 0x04e5fc, text +0x04e47c.
extern "C" void field_ro_compound_guard_at_04e5fc_return_to_04e614(unsigned value_0)
{
    if (value_0 != 9u && value_0 != 10u)
        return cro_target_FieldRo_resume_04e608();
}

// File 0x04e608, text +0x04e488.
extern "C" void field_ro_compound_guard_at_04e608_return_to_04e620(unsigned value_0)
{
    if (!(value_0 != 11u && value_0 != 12u))
        return cro_target_FieldRo_resume_04e614();
}

// File 0x04e630, text +0x04e4b0.
extern "C" void field_ro_compound_guard_at_04e630_return_to_04e648(unsigned value_0)
{
    if (value_0 != 9u && value_0 != 10u)
        return cro_target_FieldRo_resume_04e63c();
}

// File 0x04e63c, text +0x04e4bc.
extern "C" void field_ro_compound_guard_at_04e63c_return_to_04e66c(unsigned value_0)
{
    if (!(value_0 != 11u && value_0 != 12u))
        return cro_target_FieldRo_resume_04e648();
}

// File 0x04e67c, text +0x04e4fc.
extern "C" void field_ro_compound_guard_at_04e67c_return_to_04e694(unsigned value_0)
{
    if (value_0 != 9u && value_0 != 10u)
        return cro_target_FieldRo_resume_04e688();
}

// File 0x04e688, text +0x04e508.
extern "C" void field_ro_compound_guard_at_04e688_return_to_04e6b8(unsigned value_0)
{
    if (!(value_0 != 11u && value_0 != 12u))
        return cro_target_FieldRo_resume_04e694();
}

// File 0x04eb28, text +0x04e9a8.
extern "C" void field_ro_compound_guard_at_04eb28_return_to_04eb3c(unsigned value_0)
{
    if (value_0 != 4u && value_0 != 5u)
        return cro_target_FieldRo_resume_04eb34();
}

// File 0x04eb80, text +0x04ea00.
extern "C" void field_ro_compound_guard_at_04eb80_return_to_04ebb0(unsigned value_0)
{
    if (value_0 != 1u && value_0 != 5u)
        return cro_target_FieldRo_resume_04eb8c();
}

// File 0x04ebfc, text +0x04ea7c.
extern "C" void field_ro_compound_guard_at_04ebfc_return_to_04ec44(unsigned value_0)
{
    if (value_0 != 4u && value_0 != 5u)
        return cro_target_FieldRo_resume_04ec08();
}

// File 0x04ec20, text +0x04eaa0.
extern "C" void field_ro_compound_guard_at_04ec20_return_to_04ec44(unsigned value_0)
{
    if (value_0 != 9u && value_0 != 10u)
        return cro_target_FieldRo_resume_04ec2c();
}

// File 0x04ec2c, text +0x04eaac.
extern "C" void field_ro_compound_guard_at_04ec2c_return_to_04ec44(unsigned value_0)
{
    if (value_0 != 11u && value_0 != 12u)
        return cro_target_FieldRo_resume_04ec38();
}

// File 0x04ec4c, text +0x04eacc.
extern "C" void field_ro_compound_guard_at_04ec4c_return_to_04ed08(unsigned value_0)
{
    if (value_0 != 22u && value_0 != 23u)
        return cro_target_FieldRo_resume_04ec58();
}

// File 0x04ec58, text +0x04ead8.
extern "C" void field_ro_compound_guard_at_04ec58_return_to_04ed08(unsigned value_0)
{
    if (value_0 != 24u && value_0 != 25u)
        return cro_target_FieldRo_resume_04ec64();
}

// File 0x04ec88, text +0x04eb08.
extern "C" void field_ro_compound_guard_at_04ec88_return_to_04ed14(unsigned value_0)
{
    if (value_0 != 153u && value_0 != 154u)
        return cro_target_FieldRo_resume_04ec94();
}

// File 0x04ec94, text +0x04eb14.
extern "C" void field_ro_compound_guard_at_04ec94_return_to_04ed14(unsigned value_0)
{
    if (value_0 != 155u && value_0 != 156u)
        return cro_target_FieldRo_resume_04eca0();
}

// File 0x04eca0, text +0x04eb20.
extern "C" void field_ro_compound_guard_at_04eca0_return_to_04ed14(unsigned value_0)
{
    if (value_0 != 157u && value_0 != 158u)
        return cro_target_FieldRo_resume_04ecac();
}

// File 0x04ecac, text +0x04eb2c.
extern "C" void field_ro_compound_guard_at_04ecac_return_to_04ed14(unsigned value_0)
{
    if (value_0 != 159u && value_0 != 160u)
        return cro_target_FieldRo_resume_04ecb8();
}

// File 0x04ecb8, text +0x04eb38.
extern "C" void field_ro_compound_guard_at_04ecb8_return_to_04ed14(unsigned value_0)
{
    if (value_0 != 86u && value_0 != 87u)
        return cro_target_FieldRo_resume_04ecc4();
}

// File 0x04ed98, text +0x04ec18.
extern "C" void field_ro_compound_guard_at_04ed98_return_to_04edd4(unsigned value_0)
{
    if (value_0 != 4u && value_0 != 5u)
        return cro_target_FieldRo_resume_04eda4();
}

// File 0x04edbc, text +0x04ec3c.
extern "C" void field_ro_compound_guard_at_04edbc_return_to_04edd4(unsigned value_0)
{
    if (value_0 != 9u && value_0 != 10u)
        return cro_target_FieldRo_resume_04edc8();
}

// File 0x04edc8, text +0x04ec48.
extern "C" void field_ro_compound_guard_at_04edc8_return_to_04eedc(unsigned value_0)
{
    if (!(value_0 != 11u && value_0 != 12u))
        return cro_target_FieldRo_resume_04edd4();
}

// File 0x04f448, text +0x04f2c8.
extern "C" void field_ro_compound_guard_at_04f448_return_to_04f484(unsigned value_0)
{
    if (value_0 != 4u && value_0 != 5u)
        return cro_target_FieldRo_resume_04f454();
}

// File 0x04f46c, text +0x04f2ec.
extern "C" void field_ro_compound_guard_at_04f46c_return_to_04f484(unsigned value_0)
{
    if (value_0 != 9u && value_0 != 10u)
        return cro_target_FieldRo_resume_04f478();
}

// File 0x04f478, text +0x04f2f8.
extern "C" void field_ro_compound_guard_at_04f478_return_to_04f570(unsigned value_0)
{
    if (!(value_0 != 11u && value_0 != 12u))
        return cro_target_FieldRo_resume_04f484();
}

// File 0x04f5b8, text +0x04f438.
extern "C" void field_ro_compound_guard_at_04f5b8_return_to_04f5f4(unsigned value_0)
{
    if (value_0 != 4u && value_0 != 5u)
        return cro_target_FieldRo_resume_04f5c4();
}

// File 0x04f5dc, text +0x04f45c.
extern "C" void field_ro_compound_guard_at_04f5dc_return_to_04f5f4(unsigned value_0)
{
    if (value_0 != 9u && value_0 != 10u)
        return cro_target_FieldRo_resume_04f5e8();
}

// File 0x04f5e8, text +0x04f468.
extern "C" void field_ro_compound_guard_at_04f5e8_return_to_04f618(unsigned value_0)
{
    if (!(value_0 != 11u && value_0 != 12u))
        return cro_target_FieldRo_resume_04f5f4();
}

// File 0x04f724, text +0x04f5a4.
extern "C" void field_ro_compound_guard_at_04f724_return_to_04f780(unsigned value_0)
{
    if (value_0 != 16u && value_0 != 17u)
        return cro_target_FieldRo_resume_04f730();
}

// File 0x04f730, text +0x04f5b0.
extern "C" void field_ro_compound_guard_at_04f730_return_to_04f780(unsigned value_0)
{
    if (value_0 != 18u && value_0 != 19u)
        return cro_target_FieldRo_resume_04f73c();
}

// File 0x04f878, text +0x04f6f8.
extern "C" void field_ro_compound_guard_at_04f878_return_to_04f894(unsigned value_0)
{
    if (value_0 != 12u && value_0 != 13u)
        return cro_target_FieldRo_resume_04f884();
}

// File 0x04f8dc, text +0x04f75c.
extern "C" void field_ro_compound_guard_at_04f8dc_return_to_04f914(unsigned value_0)
{
    if (value_0 != 8u && value_0 != 13u)
        return cro_target_FieldRo_resume_04f8f0();
}

// File 0x04f8fc, text +0x04f77c.
extern "C" void field_ro_compound_guard_at_04f8fc_return_to_04f914(unsigned value_0)
{
    if (value_0 != 9u && value_0 != 10u)
        return cro_target_FieldRo_resume_04f908();
}

// File 0x04f908, text +0x04f788.
extern "C" void field_ro_compound_guard_at_04f908_return_to_04f920(unsigned value_0)
{
    if (!(value_0 != 11u && value_0 != 12u))
        return cro_target_FieldRo_resume_04f914();
}

// File 0x04f934, text +0x04f7b4.
extern "C" void field_ro_compound_guard_at_04f934_return_to_04f968(unsigned value_0)
{
    if (value_0 != 1u && value_0 != 5u)
        return cro_target_FieldRo_resume_04f940();
}

// File 0x05021c, text +0x05009c.
extern "C" void field_ro_compound_guard_at_05021c_return_to_050274(unsigned, unsigned value_1)
{
    if (value_1 != 1u && value_1 != 2u)
        return cro_target_FieldRo_resume_050228();
}

// File 0x0518cc, text +0x05174c.
extern "C" void field_ro_compound_guard_at_0518cc_return_to_051908(unsigned, unsigned value_1)
{
    if (value_1 != 2u && value_1 != 3u)
        return cro_target_FieldRo_resume_0518d8();
}

// File 0x053150, text +0x052fd0.
extern "C" void field_ro_compound_guard_at_053150_return_to_05317c(unsigned value_0)
{
    if (value_0 != 2u && value_0 != 3u)
        return cro_target_FieldRo_resume_05315c();
}

// File 0x0562a8, text +0x056128.
extern "C" void field_ro_compound_guard_at_0562a8_return_to_0562c4(unsigned value_0, unsigned value_1)
{
    if (value_1 != 0u && value_0 != 0u)
        return cro_target_FieldRo_resume_0562b8();
}

// File 0x05da00, text +0x05d880.
extern "C" void field_ro_compound_guard_at_05da00_return_to_05da44(unsigned, unsigned value_1)
{
    if (value_1 != 0u && value_1 != 4u)
        return cro_target_FieldRo_resume_05da0c();
}

// File 0x05e5bc, text +0x05e43c.
extern "C" void field_ro_compound_guard_at_05e5bc_return_to_05e5e0(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_0 + 8u) != 0u)
        return cro_target_FieldRo_resume_05e5cc();
}

// File 0x05ebac, text +0x05ea2c.
extern "C" void field_ro_compound_guard_at_05ebac_return_to_05ebd0(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_0 + 8u) != 0u)
        return cro_target_FieldRo_resume_05ebbc();
}

// File 0x05f004, text +0x05ee84.
extern "C" void field_ro_compound_guard_at_05f004_return_to_05f028(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_0 + 8u) != 0u)
        return cro_target_FieldRo_resume_05f014();
}

// File 0x05f5ac, text +0x05f42c.
extern "C" void field_ro_compound_guard_at_05f5ac_return_to_05f5d0(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_0 + 8u) != 0u)
        return cro_target_FieldRo_resume_05f5bc();
}

// File 0x062588, text +0x062408.
extern "C" void field_ro_compound_guard_at_062588_return_to_0625d4(unsigned, unsigned value_1)
{
    if (!(value_1 != 0u && value_1 != 31u))
        return cro_target_FieldRo_resume_0625a8();
}

// File 0x0630e8, text +0x062f68.
extern "C" void field_ro_compound_guard_at_0630e8_return_to_06310c(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_0 + 8u) != 0u)
        return cro_target_FieldRo_resume_0630f8();
}

// File 0x0635b4, text +0x063434.
extern "C" void field_ro_compound_guard_at_0635b4_return_to_063720(unsigned value_0)
{
    if (!(value_0 != 5u && value_0 != 6u))
        return cro_target_FieldRo_resume_0635c0();
}

// File 0x064d68, text +0x064be8.
extern "C" void field_ro_compound_guard_at_064d68_return_to_064d44(unsigned value_0)
{
    if (!(value_0 != 145u && value_0 != 174u))
        return cro_target_FieldRo_resume_064d74();
}

// File 0x065d44, text +0x065bc4.
extern "C" void field_ro_compound_guard_at_065d44_return_to_065dcc(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_0 + 12u) != 0u)
        return cro_target_FieldRo_resume_065d54();
}

// File 0x06e074, text +0x06def4.
extern "C" void field_ro_compound_guard_at_06e074_return_to_06e0c8(unsigned value_0)
{
    if (!(value_0 != 0u && value_0 != 1u))
        return cro_target_FieldRo_resume_06e080();
}

// File 0x074a48, text +0x0748c8.
extern "C" void field_ro_compound_guard_at_074a48_return_to_074a78(unsigned value_0)
{
    if (value_0 != 1u && value_0 != 2u)
        return cro_target_FieldRo_resume_074a58();
}

// File 0x074a60, text +0x0748e0.
extern "C" void field_ro_compound_guard_at_074a60_return_to_074a7c(unsigned value_0, unsigned value_1)
{
    if (value_1 != 1u && *reinterpret_cast<const unsigned *>(value_0 + 20u) != 1u)
        return cro_target_FieldRo_resume_074a78();
}

// File 0x07a66c, text +0x07a4ec.
extern "C" void field_ro_compound_guard_at_07a66c_return_to_07a9c0(unsigned value_0, unsigned value_1)
{
    if (value_1 != 0u && *reinterpret_cast<const unsigned *>(value_0 + 188u) != 0u)
        return cro_target_FieldRo_resume_07a67c();
}

// File 0x07c060, text +0x07bee0.
extern "C" void field_ro_compound_guard_at_07c060_return_to_07c080(unsigned value_0)
{
    if (!(value_0 != 3u && value_0 != 4u))
        return cro_target_FieldRo_resume_07c06c();
}

// File 0x07d380, text +0x07d200.
extern "C" void field_ro_compound_guard_at_07d380_return_to_07d3a8(unsigned value_0, unsigned value_1)
{
    if (value_1 != 0u && *reinterpret_cast<const unsigned *>(value_0 + 188u) != 0u)
        return cro_target_FieldRo_resume_07d390();
}

// File 0x083ab4, text +0x083934.
extern "C" void field_ro_compound_guard_at_083ab4_return_to_083b24(unsigned value_0)
{
    if (!(value_0 != 2u && value_0 != 0u))
        return cro_target_FieldRo_resume_083ac0();
}

// File 0x083b04, text +0x083984.
extern "C" void field_ro_compound_guard_at_083b04_return_to_083b48(unsigned value_0)
{
    if (value_0 != 2u && value_0 != 3u)
        return cro_target_FieldRo_resume_083b10();
}

// File 0x083cc4, text +0x083b44.
extern "C" void field_ro_compound_guard_at_083cc4_return_to_083da0(unsigned value_0)
{
    if (!(value_0 != 2u && value_0 != 0u))
        return cro_target_FieldRo_resume_083cd0();
}

// File 0x083d10, text +0x083b90.
extern "C" void field_ro_compound_guard_at_083d10_return_to_083d5c(unsigned value_0)
{
    if (value_0 != 2u && value_0 != 3u)
        return cro_target_FieldRo_resume_083d1c();
}

// File 0x0854a4, text +0x085324.
extern "C" void field_ro_compound_guard_at_0854a4_return_to_085574(unsigned value_0)
{
    if (!(value_0 != 1u && value_0 != 2u))
        return cro_target_FieldRo_resume_0854b0();
}

// File 0x085608, text +0x085488.
extern "C" void field_ro_compound_guard_at_085608_return_to_085628(unsigned value_0)
{
    if (value_0 != 1u && value_0 != 2u)
        return cro_target_FieldRo_resume_085614();
}

// File 0x08bb50, text +0x08b9d0.
extern "C" void field_ro_compound_guard_at_08bb50_return_to_08bb80(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_0 + 220u) != 0u)
        return cro_target_FieldRo_resume_08bb60();
}

// File 0x08cff0, text +0x08ce70.
extern "C" void field_ro_compound_guard_at_08cff0_return_to_08d028(unsigned value_0)
{
    if (value_0 != 8u && value_0 != 1u)
        return cro_target_FieldRo_resume_08d004();
}

// File 0x08d004, text +0x08ce84.
extern "C" void field_ro_compound_guard_at_08d004_return_to_08d028(unsigned value_0)
{
    if (value_0 != 2u && value_0 != 9u)
        return cro_target_FieldRo_resume_08d010();
}

// File 0x08d010, text +0x08ce90.
extern "C" void field_ro_compound_guard_at_08d010_return_to_08d028(unsigned value_0)
{
    if (value_0 != 10u && value_0 != 12u)
        return cro_target_FieldRo_resume_08d01c();
}
#endif
