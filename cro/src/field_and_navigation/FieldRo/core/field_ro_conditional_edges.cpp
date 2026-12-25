#ifdef NON_MATCHING
// Each conditional branch resumes at a local label in the enclosing
// function. Only the branch is placed. The earlier comparison and the
// fall-through path remain at the original site.

// File 0x005a94, text +0x005914.
extern "C" void cro_target_FieldRo_countresume_005aa4(unsigned);
extern "C" void cro_target_FieldRo_fallthrough_005a98(unsigned);
extern "C" void field_ro_resume_005aa4_from_005a94(unsigned remaining)
{
    --remaining;
    if (static_cast<int>(remaining) < 0)
        cro_target_FieldRo_fallthrough_005a98(remaining);
    else
        cro_target_FieldRo_countresume_005aa4(remaining);
}

// File 0x01a410, text +0x01a290.
extern "C" void cro_target_FieldRo_resume_01a428();
extern "C" void cro_target_FieldRo_fallthrough_01a414();
extern "C" void field_ro_resume_01a428_from_01a410(unsigned first, unsigned second)
{
    if (first >= second)
        cro_target_FieldRo_fallthrough_01a414();
    else
        cro_target_FieldRo_resume_01a428();
}

// File 0x01ab78, text +0x01a9f8.
extern "C" void cro_target_FieldRo_resume_01abac();
extern "C" void cro_target_FieldRo_fallthrough_01ab7c();
extern "C" void field_ro_resume_01abac_from_01ab78(unsigned first, unsigned second)
{
    if (first <= second)
        cro_target_FieldRo_fallthrough_01ab7c();
    else
        cro_target_FieldRo_resume_01abac();
}

// File 0x01b378, text +0x01b1f8.
extern "C" void cro_target_FieldRo_resume_01b38c();
extern "C" void cro_target_FieldRo_fallthrough_01b37c();
extern "C" void field_ro_resume_01b38c_from_01b378(int first, int second)
{
    if (first != second)
        cro_target_FieldRo_fallthrough_01b37c();
    else
        cro_target_FieldRo_resume_01b38c();
}

// File 0x01bbd8, text +0x01ba58.
extern "C" void cro_target_FieldRo_resume_01bb34();
extern "C" void cro_target_FieldRo_fallthrough_01bbdc();
extern "C" void field_ro_resume_01bb34_from_01bbd8(int first, int second)
{
    if (static_cast<int>(first) >= static_cast<int>(second))
        cro_target_FieldRo_fallthrough_01bbdc();
    else
        cro_target_FieldRo_resume_01bb34();
}

// File 0x01c01c, text +0x01be9c.
extern "C" void cro_target_FieldRo_resume_01c070();
extern "C" void cro_target_FieldRo_fallthrough_01c020();
extern "C" void field_ro_resume_01c070_from_01c01c(int first, int second)
{
    if (static_cast<int>(first) >= static_cast<int>(second))
        cro_target_FieldRo_fallthrough_01c020();
    else
        cro_target_FieldRo_resume_01c070();
}

// File 0x01f7c0, text +0x01f640.
extern "C" void cro_target_FieldRo_resume_01f7d0();
extern "C" void cro_target_FieldRo_fallthrough_01f7c4();
extern "C" void field_ro_resume_01f7d0_from_01f7c0(int first, int second)
{
    if (static_cast<int>(first) > static_cast<int>(second))
        cro_target_FieldRo_fallthrough_01f7c4();
    else
        cro_target_FieldRo_resume_01f7d0();
}

// File 0x0210f0, text +0x020f70.
extern "C" void cro_target_FieldRo_resume_021158();
extern "C" void cro_target_FieldRo_fallthrough_0210f4();
extern "C" void field_ro_resume_021158_from_0210f0(unsigned first, unsigned second)
{
    if (first <= second)
        cro_target_FieldRo_fallthrough_0210f4();
    else
        cro_target_FieldRo_resume_021158();
}

// File 0x0216e0, text +0x021560.
extern "C" void cro_target_FieldRo_resume_0216f8();
extern "C" void cro_target_FieldRo_fallthrough_0216e4();
extern "C" void field_ro_resume_0216f8_from_0216e0(int first, int second)
{
    if (static_cast<int>(first) > static_cast<int>(second))
        cro_target_FieldRo_fallthrough_0216e4();
    else
        cro_target_FieldRo_resume_0216f8();
}

// File 0x02263c, text +0x0224bc.
extern "C" void cro_target_FieldRo_resume_02268c();
extern "C" void cro_target_FieldRo_fallthrough_022640();
extern "C" void field_ro_resume_02268c_from_02263c(int first, int second)
{
    if (static_cast<int>(first) > static_cast<int>(second))
        cro_target_FieldRo_fallthrough_022640();
    else
        cro_target_FieldRo_resume_02268c();
}

// File 0x0226fc, text +0x02257c.
extern "C" void cro_target_FieldRo_resume_022744();
extern "C" void cro_target_FieldRo_fallthrough_022700();
extern "C" void field_ro_resume_022744_from_0226fc(int first, int second)
{
    if (static_cast<int>(first) > static_cast<int>(second))
        cro_target_FieldRo_fallthrough_022700();
    else
        cro_target_FieldRo_resume_022744();
}

// File 0x023504, text +0x023384.
extern "C" void cro_target_FieldRo_resume_023560();
extern "C" void cro_target_FieldRo_fallthrough_023508();
extern "C" void field_ro_resume_023560_from_023504(int first, int second)
{
    if (static_cast<int>(first) >= static_cast<int>(second))
        cro_target_FieldRo_fallthrough_023508();
    else
        cro_target_FieldRo_resume_023560();
}

// File 0x0238cc, text +0x02374c.
extern "C" void cro_target_FieldRo_resume_0238e0();
extern "C" void cro_target_FieldRo_fallthrough_0238d0();
extern "C" void field_ro_resume_0238e0_from_0238cc(int first, int second)
{
    if (static_cast<int>(first) <= static_cast<int>(second))
        cro_target_FieldRo_fallthrough_0238d0();
    else
        cro_target_FieldRo_resume_0238e0();
}

// File 0x035698, text +0x035518.
extern "C" void cro_target_FieldRo_resume_03569c();
extern "C" void cro_target_FieldRo_fallthrough_03569c();
extern "C" void field_ro_resume_03569c_from_035698(int first, int second)
{
    if (first != second)
        cro_target_FieldRo_fallthrough_03569c();
    else
        cro_target_FieldRo_resume_03569c();
}

// File 0x0416d8, text +0x041558.
extern "C" void cro_target_FieldRo_resume_0416f8();
extern "C" void cro_target_FieldRo_fallthrough_0416dc();
extern "C" void field_ro_resume_0416f8_from_0416d8(int first, int second)
{
    if (static_cast<int>(first) > static_cast<int>(second))
        cro_target_FieldRo_fallthrough_0416dc();
    else
        cro_target_FieldRo_resume_0416f8();
}

// File 0x0481f4, text +0x048074.
extern "C" void cro_target_FieldRo_resume_048240();
extern "C" void cro_target_FieldRo_fallthrough_0481f8();
extern "C" void field_ro_resume_048240_from_0481f4(int first, int second)
{
    if (static_cast<int>(first) >= static_cast<int>(second))
        cro_target_FieldRo_fallthrough_0481f8();
    else
        cro_target_FieldRo_resume_048240();
}

// File 0x0498b4, text +0x049734.
extern "C" void cro_target_FieldRo_resume_049900();
extern "C" void cro_target_FieldRo_fallthrough_0498b8();
extern "C" void field_ro_resume_049900_from_0498b4(int first, int second)
{
    if (static_cast<int>(first) >= static_cast<int>(second))
        cro_target_FieldRo_fallthrough_0498b8();
    else
        cro_target_FieldRo_resume_049900();
}

// File 0x04a4b4, text +0x04a334.
extern "C" void cro_target_FieldRo_resume_04a500();
extern "C" void cro_target_FieldRo_fallthrough_04a4b8();
extern "C" void field_ro_resume_04a500_from_04a4b4(int first, int second)
{
    if (static_cast<int>(first) >= static_cast<int>(second))
        cro_target_FieldRo_fallthrough_04a4b8();
    else
        cro_target_FieldRo_resume_04a500();
}

// File 0x04b0b4, text +0x04af34.
extern "C" void cro_target_FieldRo_resume_04b100();
extern "C" void cro_target_FieldRo_fallthrough_04b0b8();
extern "C" void field_ro_resume_04b100_from_04b0b4(int first, int second)
{
    if (static_cast<int>(first) >= static_cast<int>(second))
        cro_target_FieldRo_fallthrough_04b0b8();
    else
        cro_target_FieldRo_resume_04b100();
}

// File 0x04f6b0, text +0x04f530.
extern "C" void cro_target_FieldRo_resume_04f660();
extern "C" void cro_target_FieldRo_fallthrough_04f6b4();
extern "C" void field_ro_resume_04f660_from_04f6b0(int first, int second)
{
    if (static_cast<int>(first) <= static_cast<int>(second))
        cro_target_FieldRo_fallthrough_04f6b4();
    else
        cro_target_FieldRo_resume_04f660();
}

// File 0x05840c, text +0x05828c.
extern "C" void cro_target_FieldRo_resume_058474();
extern "C" void cro_target_FieldRo_fallthrough_058410();
extern "C" void field_ro_resume_058474_from_05840c(int first, int second)
{
    if (static_cast<int>(first) >= static_cast<int>(second))
        cro_target_FieldRo_fallthrough_058410();
    else
        cro_target_FieldRo_resume_058474();
}

// File 0x05842c, text +0x0582ac.
extern "C" void cro_target_FieldRo_resume_058474();
extern "C" void cro_target_FieldRo_fallthrough_058430();
extern "C" void field_ro_resume_058474_from_05842c(int first, int second)
{
    if (static_cast<int>(first) >= static_cast<int>(second))
        cro_target_FieldRo_fallthrough_058430();
    else
        cro_target_FieldRo_resume_058474();
}

// File 0x05befc, text +0x05bd7c.
extern "C" void cro_target_FieldRo_resume_05bf00();
extern "C" void cro_target_FieldRo_fallthrough_05bf00();
extern "C" void field_ro_resume_05bf00_from_05befc(int first, int second)
{
    if (first != second)
        cro_target_FieldRo_fallthrough_05bf00();
    else
        cro_target_FieldRo_resume_05bf00();
}

// File 0x05bf7c, text +0x05bdfc.
extern "C" void cro_target_FieldRo_resume_05bf80();
extern "C" void cro_target_FieldRo_fallthrough_05bf80();
extern "C" void field_ro_resume_05bf80_from_05bf7c(int first, int second)
{
    if (first != second)
        cro_target_FieldRo_fallthrough_05bf80();
    else
        cro_target_FieldRo_resume_05bf80();
}

// File 0x05df70, text +0x05ddf0.
extern "C" void cro_target_FieldRo_resume_05dfa0();
extern "C" void cro_target_FieldRo_fallthrough_05df74();
extern "C" void field_ro_resume_05dfa0_from_05df70(int first, int second)
{
    if (first == second)
        cro_target_FieldRo_fallthrough_05df74();
    else
        cro_target_FieldRo_resume_05dfa0();
}

// File 0x067430, text +0x0672b0.
extern "C" void cro_target_FieldRo_resume_067450();
extern "C" void cro_target_FieldRo_fallthrough_067434();
extern "C" void field_ro_resume_067450_from_067430(unsigned first, unsigned second)
{
    if (first <= second)
        cro_target_FieldRo_fallthrough_067434();
    else
        cro_target_FieldRo_resume_067450();
}

// File 0x06b69c, text +0x06b51c.
extern "C" void cro_target_FieldRo_resume_06b6b0();
extern "C" void cro_target_FieldRo_fallthrough_06b6a0();
extern "C" void field_ro_resume_06b6b0_from_06b69c(int first, int second)
{
    if (first != second)
        cro_target_FieldRo_fallthrough_06b6a0();
    else
        cro_target_FieldRo_resume_06b6b0();
}

// File 0x07074c, text +0x0705cc.
extern "C" void cro_target_FieldRo_resume_07076c();
extern "C" void cro_target_FieldRo_fallthrough_070750();
extern "C" void field_ro_resume_07076c_from_07074c(unsigned first, unsigned second)
{
    if (first <= second)
        cro_target_FieldRo_fallthrough_070750();
    else
        cro_target_FieldRo_resume_07076c();
}

// File 0x070938, text +0x0707b8.
extern "C" void cro_target_FieldRo_resume_070990();
extern "C" void cro_target_FieldRo_fallthrough_07093c();
extern "C" void field_ro_resume_070990_from_070938(int first, int second)
{
    if (static_cast<int>(first) >= static_cast<int>(second))
        cro_target_FieldRo_fallthrough_07093c();
    else
        cro_target_FieldRo_resume_070990();
}

// File 0x072310, text +0x072190.
extern "C" void cro_target_FieldRo_resume_072328();
extern "C" void cro_target_FieldRo_fallthrough_072314();
extern "C" void field_ro_resume_072328_from_072310(int first, int second)
{
    if (first != second)
        cro_target_FieldRo_fallthrough_072314();
    else
        cro_target_FieldRo_resume_072328();
}

// File 0x0725dc, text +0x07245c.
extern "C" void cro_target_FieldRo_resume_072618();
extern "C" void cro_target_FieldRo_fallthrough_0725e0();
extern "C" void field_ro_resume_072618_from_0725dc(int first, int second)
{
    if (static_cast<int>(first) >= static_cast<int>(second))
        cro_target_FieldRo_fallthrough_0725e0();
    else
        cro_target_FieldRo_resume_072618();
}

// File 0x074820, text +0x0746a0.
extern "C" void cro_target_FieldRo_resume_074838();
extern "C" void cro_target_FieldRo_fallthrough_074824();
extern "C" void field_ro_resume_074838_from_074820(unsigned first, unsigned second)
{
    if (first >= second)
        cro_target_FieldRo_fallthrough_074824();
    else
        cro_target_FieldRo_resume_074838();
}

// File 0x075a4c, text +0x0758cc.
extern "C" void cro_target_FieldRo_resume_0759a8();
extern "C" void cro_target_FieldRo_fallthrough_075a50();
extern "C" void field_ro_resume_0759a8_from_075a4c(int first, int second)
{
    if (static_cast<int>(first) >= static_cast<int>(second))
        cro_target_FieldRo_fallthrough_075a50();
    else
        cro_target_FieldRo_resume_0759a8();
}

// File 0x0780e4, text +0x077f64.
extern "C" void cro_target_FieldRo_resume_0780fc();
extern "C" void cro_target_FieldRo_fallthrough_0780e8();
extern "C" void field_ro_resume_0780fc_from_0780e4(int first, int second)
{
    if (first != second)
        cro_target_FieldRo_fallthrough_0780e8();
    else
        cro_target_FieldRo_resume_0780fc();
}

// File 0x07a634, text +0x07a4b4.
extern "C" void cro_target_FieldRo_resume_07a6f0();
extern "C" void cro_target_FieldRo_fallthrough_07a638();
extern "C" void field_ro_resume_07a6f0_from_07a634(unsigned first, unsigned second)
{
    if (first < second)
        cro_target_FieldRo_fallthrough_07a638();
    else
        cro_target_FieldRo_resume_07a6f0();
}

// File 0x07b338, text +0x07b1b8.
extern "C" void cro_target_FieldRo_resume_07b348();
extern "C" void cro_target_FieldRo_fallthrough_07b33c();
extern "C" void field_ro_resume_07b348_from_07b338(int first, int second)
{
    if (first == second)
        cro_target_FieldRo_fallthrough_07b33c();
    else
        cro_target_FieldRo_resume_07b348();
}

// File 0x07c43c, text +0x07c2bc.
extern "C" void cro_target_FieldRo_resume_07c44c();
extern "C" void cro_target_FieldRo_fallthrough_07c440();
extern "C" void field_ro_resume_07c44c_from_07c43c(unsigned first, unsigned second)
{
    if (first < second)
        cro_target_FieldRo_fallthrough_07c440();
    else
        cro_target_FieldRo_resume_07c44c();
}

// File 0x07c458, text +0x07c2d8.
extern "C" void cro_target_FieldRo_resume_07c464();
extern "C" void cro_target_FieldRo_fallthrough_07c45c();
extern "C" void field_ro_resume_07c464_from_07c458(unsigned first, unsigned second)
{
    if (first < second)
        cro_target_FieldRo_fallthrough_07c45c();
    else
        cro_target_FieldRo_resume_07c464();
}

// File 0x07cc68, text +0x07cae8.
extern "C" void cro_target_FieldRo_resume_07cc7c();
extern "C" void cro_target_FieldRo_fallthrough_07cc6c();
extern "C" void field_ro_resume_07cc7c_from_07cc68(unsigned first, unsigned second)
{
    if (first < second)
        cro_target_FieldRo_fallthrough_07cc6c();
    else
        cro_target_FieldRo_resume_07cc7c();
}

// File 0x07cc88, text +0x07cb08.
extern "C" void cro_target_FieldRo_resume_07d3d8();
extern "C" void cro_target_FieldRo_fallthrough_07cc8c();
extern "C" void field_ro_resume_07d3d8_from_07cc88(unsigned first, unsigned second)
{
    if (first < second)
        cro_target_FieldRo_fallthrough_07cc8c();
    else
        cro_target_FieldRo_resume_07d3d8();
}

// File 0x07d2d8, text +0x07d158.
extern "C" void cro_target_FieldRo_resume_07d2ec();
extern "C" void cro_target_FieldRo_fallthrough_07d2dc();
extern "C" void field_ro_resume_07d2ec_from_07d2d8(unsigned first, unsigned second)
{
    if (first < second)
        cro_target_FieldRo_fallthrough_07d2dc();
    else
        cro_target_FieldRo_resume_07d2ec();
}

// File 0x07d2f8, text +0x07d178.
extern "C" void cro_target_FieldRo_resume_07d3d8();
extern "C" void cro_target_FieldRo_fallthrough_07d2fc();
extern "C" void field_ro_resume_07d3d8_from_07d2f8(unsigned first, unsigned second)
{
    if (first < second)
        cro_target_FieldRo_fallthrough_07d2fc();
    else
        cro_target_FieldRo_resume_07d3d8();
}

// File 0x081944, text +0x0817c4.
extern "C" void cro_target_FieldRo_resume_081988();
extern "C" void cro_target_FieldRo_fallthrough_081948();
extern "C" void field_ro_resume_081988_from_081944(int first, int second)
{
    if (static_cast<int>(first) < static_cast<int>(second))
        cro_target_FieldRo_fallthrough_081948();
    else
        cro_target_FieldRo_resume_081988();
}

// File 0x088998, text +0x088818.
extern "C" void cro_target_FieldRo_resume_088a78();
extern "C" void cro_target_FieldRo_fallthrough_08899c();
extern "C" void field_ro_resume_088a78_from_088998(int first, int second)
{
    if (first != second)
        cro_target_FieldRo_fallthrough_08899c();
    else
        cro_target_FieldRo_resume_088a78();
}

// File 0x088b3c, text +0x0889bc.
extern "C" void cro_target_FieldRo_resume_088b4c();
extern "C" void cro_target_FieldRo_fallthrough_088b40();
extern "C" void field_ro_resume_088b4c_from_088b3c(int first, int second)
{
    if (first != second)
        cro_target_FieldRo_fallthrough_088b40();
    else
        cro_target_FieldRo_resume_088b4c();
}

// File 0x088cf8, text +0x088b78.
extern "C" void cro_target_FieldRo_resume_088d80();
extern "C" void cro_target_FieldRo_fallthrough_088cfc();
extern "C" void field_ro_resume_088d80_from_088cf8(int first, int second)
{
    if (first != second)
        cro_target_FieldRo_fallthrough_088cfc();
    else
        cro_target_FieldRo_resume_088d80();
}
#endif
