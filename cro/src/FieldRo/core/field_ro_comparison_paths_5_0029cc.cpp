#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified FieldRo destination.
// The untaken path falls through to the next original instruction.
__global_reg(2) unsigned value_5;
extern "C" {
void cro_target_FieldRo_resume_00270c();
void cro_target_FieldRo_resume_0029d4();
void cro_target_FieldRo_resume_002a14();
void cro_target_FieldRo_resume_002ab4();
void cro_target_FieldRo_resume_002aec();
void cro_target_FieldRo_resume_002c40();
void cro_target_FieldRo_resume_002f1c();
void cro_target_FieldRo_resume_002fcc();
void cro_target_FieldRo_resume_005fac();
void cro_target_FieldRo_resume_005fb8();
void cro_target_FieldRo_resume_006904();
void cro_target_FieldRo_resume_006954();
void cro_target_FieldRo_resume_006c2c();
void cro_target_FieldRo_resume_006c7c();
void cro_target_FieldRo_resume_006cac();
void cro_target_FieldRo_resume_006cec();
void cro_target_FieldRo_resume_006ff8();
void cro_target_FieldRo_resume_007998();
void cro_target_FieldRo_resume_007a34();
void cro_target_FieldRo_resume_007a4c();
void cro_target_FieldRo_resume_007a5c();
void cro_target_FieldRo_resume_007d08();
void cro_target_FieldRo_resume_007d20();
void cro_target_FieldRo_resume_007d30();
void cro_target_FieldRo_resume_007ed4();
void cro_target_FieldRo_resume_007ee8();
void cro_target_FieldRo_resume_0081ec();
void cro_target_FieldRo_resume_008230();
void cro_target_FieldRo_resume_008254();
void cro_target_FieldRo_resume_008298();
void cro_target_FieldRo_resume_00a878();
void cro_target_FieldRo_resume_00a880();
void cro_target_FieldRo_resume_00a888();
void cro_target_FieldRo_resume_00a890();
void cro_target_FieldRo_resume_00a898();
void cro_target_FieldRo_resume_00a8a0();
void cro_target_FieldRo_resume_00a90c();
void cro_target_FieldRo_resume_00a93c();
void cro_target_FieldRo_resume_00a96c();
void cro_target_FieldRo_resume_00a99c();
void cro_target_FieldRo_resume_00a9cc();
void cro_target_FieldRo_resume_00a9fc();
void cro_target_FieldRo_resume_00b3ac();
void cro_target_FieldRo_resume_00b3c8();
void cro_target_FieldRo_resume_00c59c();
void cro_target_FieldRo_resume_00c5b0();
void cro_target_FieldRo_resume_00d154();
void cro_target_FieldRo_resume_00d188();
void cro_target_FieldRo_resume_00d378();
void cro_target_FieldRo_resume_00d3a8();
void cro_target_FieldRo_resume_00e614();
void cro_target_FieldRo_resume_00e628();
void cro_target_FieldRo_resume_00f97c();
void cro_target_FieldRo_resume_00f9f0();
void cro_target_FieldRo_resume_0103b0();
void cro_target_FieldRo_resume_0103c0();
void cro_target_FieldRo_resume_010c4c();
void cro_target_FieldRo_resume_010db8();
void cro_target_FieldRo_resume_0111ec();
void cro_target_FieldRo_resume_011214();
void cro_target_FieldRo_resume_01203c();
void cro_target_FieldRo_resume_012250();
void cro_target_FieldRo_resume_0125bc();
void cro_target_FieldRo_resume_0125e0();
void cro_target_FieldRo_resume_015178();
void cro_target_FieldRo_resume_0151c8();
void cro_target_FieldRo_resume_015214();
void cro_target_FieldRo_resume_017550();
void cro_target_FieldRo_resume_017560();
void cro_target_FieldRo_resume_017848();
void cro_target_FieldRo_resume_01786c();
void cro_target_FieldRo_resume_0179b0();
void cro_target_FieldRo_resume_0179d8();
void cro_target_FieldRo_resume_017a78();
void cro_target_FieldRo_resume_017aa8();
void cro_target_FieldRo_resume_017e14();
void cro_target_FieldRo_resume_017e74();
void cro_target_FieldRo_resume_017e88();
void cro_target_FieldRo_resume_017f54();
void cro_target_FieldRo_resume_017f68();
void cro_target_FieldRo_resume_017fa4();
void cro_target_FieldRo_resume_019254();
void cro_target_FieldRo_resume_0192ac();
void cro_target_FieldRo_resume_0195ec();
void cro_target_FieldRo_resume_0195f8();
void cro_target_FieldRo_resume_019730();
void cro_target_FieldRo_resume_019744();
void cro_target_FieldRo_resume_0197a4();
void cro_target_FieldRo_resume_0197b8();
void cro_target_FieldRo_resume_01b2bc();
void cro_target_FieldRo_resume_01b2d0();
void cro_target_FieldRo_resume_01bc38();
void cro_target_FieldRo_resume_01c0fc();
void cro_target_FieldRo_resume_01c410();
void cro_target_FieldRo_resume_01c484();
void cro_target_FieldRo_resume_01c6ec();
void cro_target_FieldRo_resume_01c74c();
void cro_target_FieldRo_resume_01c768();
void cro_target_FieldRo_resume_01c7e4();
void cro_target_FieldRo_resume_01ca18();
void cro_target_FieldRo_resume_01cc2c();
void cro_target_FieldRo_resume_01d3ec();
void cro_target_FieldRo_resume_01d490();
void cro_target_FieldRo_resume_01efc4();
void cro_target_FieldRo_resume_01f130();
void cro_target_FieldRo_resume_01f614();
void cro_target_FieldRo_resume_01f668();
void cro_target_FieldRo_resume_01fa7c();
void cro_target_FieldRo_resume_01fae4();
void cro_target_FieldRo_resume_01fb00();
void cro_target_FieldRo_resume_01fb0c();
void cro_target_FieldRo_resume_02210c();
void cro_target_FieldRo_resume_022138();
void cro_target_FieldRo_resume_0223d0();
void cro_target_FieldRo_resume_0224a4();
void cro_target_FieldRo_resume_02258c();
void cro_target_FieldRo_resume_022598();
void cro_target_FieldRo_resume_022730();
void cro_target_FieldRo_resume_022738();
void cro_target_FieldRo_resume_022b24();
void cro_target_FieldRo_resume_022b50();
void cro_target_FieldRo_resume_022f1c();
void cro_target_FieldRo_resume_022f7c();
void cro_target_FieldRo_resume_023010();
void cro_target_FieldRo_resume_023068();
void cro_target_FieldRo_resume_023264();
void cro_target_FieldRo_resume_0233bc();
void cro_target_FieldRo_resume_0233e4();
void cro_target_FieldRo_resume_023460();
void cro_target_FieldRo_resume_025878();
void cro_target_FieldRo_resume_02589c();
void cro_target_FieldRo_resume_0260c0();
void cro_target_FieldRo_resume_026108();
void cro_target_FieldRo_resume_026604();
void cro_target_FieldRo_resume_02660c();
void cro_target_FieldRo_resume_026740();
void cro_target_FieldRo_resume_026760();
void cro_target_FieldRo_resume_026b38();
void cro_target_FieldRo_resume_026b58();
void cro_target_FieldRo_resume_026c28();
void cro_target_FieldRo_resume_026c54();
void cro_target_FieldRo_resume_027df4();
void cro_target_FieldRo_resume_027e38();
void cro_target_FieldRo_resume_0286a8();
void cro_target_FieldRo_resume_0286d0();
void cro_target_FieldRo_resume_02874c();
void cro_target_FieldRo_resume_0287f0();
void cro_target_FieldRo_resume_028ab8();
void cro_target_FieldRo_resume_028afc();
void cro_target_FieldRo_resume_028dfc();
void cro_target_FieldRo_resume_028e9c();
void cro_target_FieldRo_resume_029588();
void cro_target_FieldRo_resume_0295b8();
void cro_target_FieldRo_resume_029628();
void cro_target_FieldRo_resume_029634();
void cro_target_FieldRo_resume_029684();
void cro_target_FieldRo_resume_0296b0();
void cro_target_FieldRo_resume_0296d8();
void cro_target_FieldRo_resume_02971c();
void cro_target_FieldRo_resume_029720();
void cro_target_FieldRo_resume_029764();
void cro_target_FieldRo_resume_029768();
void cro_target_FieldRo_resume_0297a4();
void cro_target_FieldRo_resume_0297a8();
void cro_target_FieldRo_resume_0297ec();
void cro_target_FieldRo_resume_0297f0();
void cro_target_FieldRo_resume_029834();
void cro_target_FieldRo_resume_029838();
void cro_target_FieldRo_resume_02987c();
void cro_target_FieldRo_resume_029880();
void cro_target_FieldRo_resume_0298c4();
void cro_target_FieldRo_resume_0298c8();
void cro_target_FieldRo_resume_029904();
void cro_target_FieldRo_resume_029908();
void cro_target_FieldRo_resume_029980();
void cro_target_FieldRo_resume_029984();
void cro_target_FieldRo_resume_0299d0();
void cro_target_FieldRo_resume_0299d4();
void cro_target_FieldRo_resume_029a20();
void cro_target_FieldRo_resume_029a24();
void cro_target_FieldRo_resume_029a6c();
void cro_target_FieldRo_resume_029a70();
void cro_target_FieldRo_resume_029ab8();
void cro_target_FieldRo_resume_029abc();
void cro_target_FieldRo_resume_029b1c();
void cro_target_FieldRo_resume_029b20();
void cro_target_FieldRo_resume_029b68();
void cro_target_FieldRo_resume_02c2ac();
void cro_target_FieldRo_resume_02c34c();
void cro_target_FieldRo_resume_02d1ac();
void cro_target_FieldRo_resume_02d1d0();
void cro_target_FieldRo_resume_02d41c();
void cro_target_FieldRo_resume_02d49c();
void cro_target_FieldRo_resume_02f1d0();
void cro_target_FieldRo_resume_02f1fc();
void cro_target_FieldRo_resume_02fc58();
void cro_target_FieldRo_resume_02fce4();
void cro_target_FieldRo_resume_02ffb8();
void cro_target_FieldRo_resume_02fff0();
void cro_target_FieldRo_resume_030028();
void cro_target_FieldRo_resume_030078();
void cro_target_FieldRo_resume_030128();
void cro_target_FieldRo_resume_037da0();
void cro_target_FieldRo_resume_037e1c();
void cro_target_FieldRo_resume_038700();
void cro_target_FieldRo_resume_038724();
void cro_target_FieldRo_resume_0387e4();
void cro_target_FieldRo_resume_038850();
void cro_target_FieldRo_resume_0389d0();
void cro_target_FieldRo_resume_038aa4();
void cro_target_FieldRo_resume_038d90();
void cro_target_FieldRo_resume_038df0();
void cro_target_FieldRo_resume_038e48();
void cro_target_FieldRo_resume_038e80();
void cro_target_FieldRo_resume_03c888();
void cro_target_FieldRo_resume_03c8bc();
void cro_target_FieldRo_resume_03cb68();
void cro_target_FieldRo_resume_03cb70();
void cro_target_FieldRo_resume_03cbc0();
void cro_target_FieldRo_resume_03cbe4();
void cro_target_FieldRo_resume_03d734();
void cro_target_FieldRo_resume_03d790();
void cro_target_FieldRo_resume_03f30c();
void cro_target_FieldRo_resume_03f344();
void cro_target_FieldRo_resume_03f8f8();
void cro_target_FieldRo_resume_03f918();
void cro_target_FieldRo_resume_03f950();
void cro_target_FieldRo_resume_03f97c();
void cro_target_FieldRo_resume_03f98c();
void cro_target_FieldRo_resume_03f9d4();
void cro_target_FieldRo_resume_03f9f0();
void cro_target_FieldRo_resume_03fa00();
void cro_target_FieldRo_resume_0443b4();
void cro_target_FieldRo_resume_0443c4();
void cro_target_FieldRo_resume_0455bc();
void cro_target_FieldRo_resume_0456b0();
void cro_target_FieldRo_resume_047adc();
void cro_target_FieldRo_resume_047afc();
void cro_target_FieldRo_resume_047b34();
void cro_target_FieldRo_resume_047b60();
void cro_target_FieldRo_resume_047b70();
void cro_target_FieldRo_resume_047bb8();
void cro_target_FieldRo_resume_047bd4();
void cro_target_FieldRo_resume_047be4();
void cro_target_FieldRo_resume_048b2c();
void cro_target_FieldRo_resume_048b6c();
void cro_target_FieldRo_resume_04919c();
void cro_target_FieldRo_resume_0491bc();
void cro_target_FieldRo_resume_0491f4();
void cro_target_FieldRo_resume_049220();
void cro_target_FieldRo_resume_049230();
void cro_target_FieldRo_resume_049278();
void cro_target_FieldRo_resume_049294();
void cro_target_FieldRo_resume_0492a4();
void cro_target_FieldRo_resume_049d9c();
void cro_target_FieldRo_resume_049dbc();
void cro_target_FieldRo_resume_049df4();
void cro_target_FieldRo_resume_049e20();
void cro_target_FieldRo_resume_049e30();
void cro_target_FieldRo_resume_049e78();
void cro_target_FieldRo_resume_049e94();
void cro_target_FieldRo_resume_049ea4();
void cro_target_FieldRo_resume_04a99c();
void cro_target_FieldRo_resume_04a9bc();
void cro_target_FieldRo_resume_04a9f4();
void cro_target_FieldRo_resume_04aa20();
void cro_target_FieldRo_resume_04aa30();
void cro_target_FieldRo_resume_04aa78();
void cro_target_FieldRo_resume_04aa94();
void cro_target_FieldRo_resume_04aaa4();
void cro_target_FieldRo_resume_04c85c();
void cro_target_FieldRo_resume_04c874();
void cro_target_FieldRo_resume_04e968();
void cro_target_FieldRo_resume_04e970();
void cro_target_FieldRo_resume_04e978();
void cro_target_FieldRo_resume_04e980();
void cro_target_FieldRo_resume_04e988();
void cro_target_FieldRo_resume_04e990();
void cro_target_FieldRo_resume_04e9a8();
void cro_target_FieldRo_resume_04e9bc();
void cro_target_FieldRo_resume_04e9d0();
void cro_target_FieldRo_resume_04e9e4();
void cro_target_FieldRo_resume_04e9f4();
void cro_target_FieldRo_resume_04ea04();
void cro_target_FieldRo_resume_04ea38();
void cro_target_FieldRo_resume_04ea40();
void cro_target_FieldRo_resume_04ea48();
void cro_target_FieldRo_resume_04ea50();
void cro_target_FieldRo_resume_04ea58();
void cro_target_FieldRo_resume_04ea60();
void cro_target_FieldRo_resume_04ea6c();
void cro_target_FieldRo_resume_04ea8c();
void cro_target_FieldRo_resume_04eaa0();
void cro_target_FieldRo_resume_04eab4();
void cro_target_FieldRo_resume_04eac8();
void cro_target_FieldRo_resume_04eadc();
void cro_target_FieldRo_resume_05061c();
void cro_target_FieldRo_resume_050628();
void cro_target_FieldRo_resume_0515b8();
void cro_target_FieldRo_resume_051620();
void cro_target_FieldRo_resume_051ddc();
void cro_target_FieldRo_resume_051dfc();
void cro_target_FieldRo_resume_05466c();
void cro_target_FieldRo_resume_054714();
void cro_target_FieldRo_resume_055308();
void cro_target_FieldRo_resume_055318();
void cro_target_FieldRo_resume_055320();
void cro_target_FieldRo_resume_055354();
void cro_target_FieldRo_resume_055368();
void cro_target_FieldRo_resume_0553b8();
void cro_target_FieldRo_resume_0553c8();
void cro_target_FieldRo_resume_0553d0();
void cro_target_FieldRo_resume_055404();
void cro_target_FieldRo_resume_055418();
void cro_target_FieldRo_resume_05556c();
void cro_target_FieldRo_resume_0555a0();
void cro_target_FieldRo_resume_05560c();
void cro_target_FieldRo_resume_055640();
void cro_target_FieldRo_resume_055668();
void cro_target_FieldRo_resume_0556e0();
void cro_target_FieldRo_resume_055858();
void cro_target_FieldRo_resume_055864();
void cro_target_FieldRo_resume_055878();
void cro_target_FieldRo_resume_055ab0();
void cro_target_FieldRo_resume_055af4();
void cro_target_FieldRo_resume_055b30();
void cro_target_FieldRo_resume_055b44();
void cro_target_FieldRo_resume_055b80();
void cro_target_FieldRo_resume_055bc4();
void cro_target_FieldRo_resume_055c3c();
void cro_target_FieldRo_resume_055cd0();
void cro_target_FieldRo_resume_055d30();
void cro_target_FieldRo_resume_055d58();
void cro_target_FieldRo_resume_055d8c();
void cro_target_FieldRo_resume_055df4();
void cro_target_FieldRo_resume_055e20();
void cro_target_FieldRo_resume_055e24();
void cro_target_FieldRo_resume_055e40();
void cro_target_FieldRo_resume_05636c();
void cro_target_FieldRo_resume_0563a8();
void cro_target_FieldRo_resume_056404();
void cro_target_FieldRo_resume_056430();
void cro_target_FieldRo_resume_056548();
void cro_target_FieldRo_resume_0565c4();
void cro_target_FieldRo_resume_0566b4();
void cro_target_FieldRo_resume_0566f0();
void cro_target_FieldRo_resume_056d60();
void cro_target_FieldRo_resume_056de4();
void cro_target_FieldRo_resume_058194();
void cro_target_FieldRo_resume_0581a8();
void cro_target_FieldRo_resume_05e53c();
void cro_target_FieldRo_resume_05e580();
void cro_target_FieldRo_resume_05e6dc();
void cro_target_FieldRo_resume_05e6fc();
void cro_target_FieldRo_resume_05eb28();
void cro_target_FieldRo_resume_05eb64();
void cro_target_FieldRo_resume_05ec04();
void cro_target_FieldRo_resume_05ec24();
void cro_target_FieldRo_resume_05ef8c();
void cro_target_FieldRo_resume_05efd0();
void cro_target_FieldRo_resume_05f12c();
void cro_target_FieldRo_resume_05f14c();
void cro_target_FieldRo_resume_05f500();
void cro_target_FieldRo_resume_05f548();
void cro_target_FieldRo_resume_05f618();
void cro_target_FieldRo_resume_05f638();
void cro_target_FieldRo_resume_05fba0();
void cro_target_FieldRo_resume_05fbc0();
void cro_target_FieldRo_resume_05fbec();
void cro_target_FieldRo_resume_05fc0c();
void cro_target_FieldRo_resume_05fc28();
void cro_target_FieldRo_resume_05fc4c();
void cro_target_FieldRo_resume_05fcb0();
void cro_target_FieldRo_resume_05fcbc();
void cro_target_FieldRo_resume_05fd08();
void cro_target_FieldRo_resume_05fd2c();
void cro_target_FieldRo_resume_05fd98();
void cro_target_FieldRo_resume_05fdc4();
void cro_target_FieldRo_resume_061064();
void cro_target_FieldRo_resume_0610e8();
void cro_target_FieldRo_resume_0614c8();
void cro_target_FieldRo_resume_061534();
void cro_target_FieldRo_resume_062608();
void cro_target_FieldRo_resume_062610();
void cro_target_FieldRo_resume_062618();
void cro_target_FieldRo_resume_06262c();
void cro_target_FieldRo_resume_062634();
void cro_target_FieldRo_resume_062800();
void cro_target_FieldRo_resume_062874();
void cro_target_FieldRo_resume_062ff8();
void cro_target_FieldRo_resume_0630a8();
void cro_target_FieldRo_resume_0638b8();
void cro_target_FieldRo_resume_063950();
void cro_target_FieldRo_resume_065cc4();
void cro_target_FieldRo_resume_065ce4();
void cro_target_FieldRo_resume_065cf0();
void cro_target_FieldRo_resume_065dcc();
void cro_target_FieldRo_resume_068070();
void cro_target_FieldRo_resume_0680ac();
void cro_target_FieldRo_resume_0680d8();
void cro_target_FieldRo_resume_0681e8();
void cro_target_FieldRo_resume_068620();
void cro_target_FieldRo_resume_068634();
void cro_target_FieldRo_resume_0687f8();
void cro_target_FieldRo_resume_068820();
void cro_target_FieldRo_resume_068a00();
void cro_target_FieldRo_resume_068a14();
void cro_target_FieldRo_resume_068ca4();
void cro_target_FieldRo_resume_068cc0();
void cro_target_FieldRo_resume_068d94();
void cro_target_FieldRo_resume_068dec();
void cro_target_FieldRo_resume_068fc4();
void cro_target_FieldRo_resume_068fd0();
void cro_target_FieldRo_resume_069074();
void cro_target_FieldRo_resume_06922c();
void cro_target_FieldRo_resume_069fe4();
void cro_target_FieldRo_resume_06a008();
void cro_target_FieldRo_resume_06d760();
void cro_target_FieldRo_resume_06db18();
void cro_target_FieldRo_resume_06e0b0();
void cro_target_FieldRo_resume_06e0c8();
void cro_target_FieldRo_resume_06eac8();
void cro_target_FieldRo_resume_06eb08();
void cro_target_FieldRo_resume_06fcb8();
void cro_target_FieldRo_resume_06fe38();
void cro_target_FieldRo_resume_070d5c();
void cro_target_FieldRo_resume_070d9c();
void cro_target_FieldRo_resume_0715a0();
void cro_target_FieldRo_resume_071600();
void cro_target_FieldRo_resume_071bc8();
void cro_target_FieldRo_resume_071be8();
void cro_target_FieldRo_resume_071c78();
void cro_target_FieldRo_resume_071ca8();
void cro_target_FieldRo_resume_071e20();
void cro_target_FieldRo_resume_071e4c();
void cro_target_FieldRo_resume_071e84();
void cro_target_FieldRo_resume_071ec4();
void cro_target_FieldRo_resume_071ee8();
void cro_target_FieldRo_resume_071f60();
void cro_target_FieldRo_resume_071f94();
void cro_target_FieldRo_resume_071ff8();
void cro_target_FieldRo_resume_072008();
void cro_target_FieldRo_resume_07203c();
void cro_target_FieldRo_resume_0722c4();
void cro_target_FieldRo_resume_072664();
void cro_target_FieldRo_resume_072bd0();
void cro_target_FieldRo_resume_072e84();
void cro_target_FieldRo_resume_073d54();
void cro_target_FieldRo_resume_073d64();
void cro_target_FieldRo_resume_074734();
void cro_target_FieldRo_resume_074764();
void cro_target_FieldRo_resume_075a68();
void cro_target_FieldRo_resume_075a90();
void cro_target_FieldRo_resume_075ab0();
void cro_target_FieldRo_resume_075ac0();
void cro_target_FieldRo_resume_075b10();
void cro_target_FieldRo_resume_075b38();
void cro_target_FieldRo_resume_075b60();
void cro_target_FieldRo_resume_075f3c();
void cro_target_FieldRo_resume_075f50();
void cro_target_FieldRo_resume_077574();
void cro_target_FieldRo_resume_0775b4();
void cro_target_FieldRo_resume_077634();
void cro_target_FieldRo_resume_07764c();
void cro_target_FieldRo_resume_0780f0();
void cro_target_FieldRo_resume_078118();
void cro_target_FieldRo_resume_07939c();
void cro_target_FieldRo_resume_0793d0();
void cro_target_FieldRo_resume_07b8e8();
void cro_target_FieldRo_resume_07ba98();
void cro_target_FieldRo_resume_07cbe0();
void cro_target_FieldRo_resume_07cc3c();
void cro_target_FieldRo_resume_07cd70();
void cro_target_FieldRo_resume_07cd9c();
void cro_target_FieldRo_resume_07ce24();
void cro_target_FieldRo_resume_07ced8();
void cro_target_FieldRo_resume_07cf58();
void cro_target_FieldRo_resume_07d238();
void cro_target_FieldRo_resume_07d2cc();
void cro_target_FieldRo_resume_07d340();
void cro_target_FieldRo_resume_07d3b4();
void cro_target_FieldRo_resume_07d3d8();
void cro_target_FieldRo_resume_07d468();
void cro_target_FieldRo_resume_07d48c();
void cro_target_FieldRo_resume_07de88();
void cro_target_FieldRo_resume_07def8();
void cro_target_FieldRo_resume_07ec10();
void cro_target_FieldRo_resume_07ec40();
void cro_target_FieldRo_resume_07ecc8();
void cro_target_FieldRo_resume_07ed18();
void cro_target_FieldRo_resume_07edb4();
void cro_target_FieldRo_resume_07edf8();
void cro_target_FieldRo_resume_082970();
void cro_target_FieldRo_resume_082b38();
void cro_target_FieldRo_resume_0833b8();
void cro_target_FieldRo_resume_0833e4();
void cro_target_FieldRo_resume_08344c();
void cro_target_FieldRo_resume_0834dc();
void cro_target_FieldRo_resume_087a24();
void cro_target_FieldRo_resume_087a6c();
void cro_target_FieldRo_resume_08a7c8();
void cro_target_FieldRo_resume_08a7e0();
void cro_target_FieldRo_resume_08a7f8();
void cro_target_FieldRo_resume_08a810();
void cro_target_FieldRo_resume_08a844();
void cro_target_FieldRo_resume_08a960();
void cro_target_FieldRo_resume_08a9e4();
void cro_target_FieldRo_resume_08c948();
void cro_target_FieldRo_resume_08c96c();
void cro_target_FieldRo_resume_08d400();
void cro_target_FieldRo_resume_08d40c();
void cro_target_FieldRo_resume_08d514();
void cro_target_FieldRo_resume_08d550();
void cro_target_FieldRo_resume_08e0f4();
void cro_target_FieldRo_resume_08e13c();
void cro_target_FieldRo_resume_08e43c();
void cro_target_FieldRo_resume_08e484();
}

// File 0x0029cc, text +0x00284c.
extern "C" void field_ro_compare_at_0029cc(unsigned, unsigned value_1)
{
    if (value_1 <= value_5) return cro_target_FieldRo_resume_0029d4();
    return cro_target_FieldRo_resume_00270c();
}

// File 0x002aac, text +0x00292c.
extern "C" void field_ro_compare_at_002aac(unsigned, unsigned value_1)
{
    if (value_1 <= value_5) return cro_target_FieldRo_resume_002ab4();
    return cro_target_FieldRo_resume_002a14();
}

// File 0x002c38, text +0x002ab8.
extern "C" void field_ro_compare_at_002c38(unsigned, unsigned value_1)
{
    if (value_1 <= value_5) return cro_target_FieldRo_resume_002c40();
    return cro_target_FieldRo_resume_002aec();
}

// File 0x002fc4, text +0x002e44.
extern "C" void field_ro_compare_at_002fc4(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_002fcc();
    return cro_target_FieldRo_resume_002f1c();
}

// File 0x005fa4, text +0x005e24.
extern "C" void field_ro_compare_at_005fa4()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_005fac();
    return cro_target_FieldRo_resume_005fb8();
}

// File 0x00694c, text +0x0067cc.
extern "C" void field_ro_compare_at_00694c()
{
    if (value_5 >= 32u) return cro_target_FieldRo_resume_006954();
    return cro_target_FieldRo_resume_006904();
}

// File 0x006c74, text +0x006af4.
extern "C" void field_ro_compare_at_006c74(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_006c7c();
    return cro_target_FieldRo_resume_006c2c();
}

// File 0x006ce4, text +0x006b64.
extern "C" void field_ro_compare_at_006ce4(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_006cec();
    return cro_target_FieldRo_resume_006cac();
}

// File 0x007990, text +0x007810.
extern "C" void field_ro_compare_at_007990(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_007998();
    return cro_target_FieldRo_resume_006ff8();
}

// File 0x007a44, text +0x0078c4.
extern "C" void field_ro_compare_at_007a44(unsigned, unsigned, unsigned value_2)
{
    if (value_2 <= value_5) return cro_target_FieldRo_resume_007a4c();
    return cro_target_FieldRo_resume_007a34();
}

// File 0x007a54, text +0x0078d4.
extern "C" void field_ro_compare_at_007a54()
{
    if (static_cast<int>(value_5) >= 0) return cro_target_FieldRo_resume_007a5c();
    return cro_target_FieldRo_resume_007a4c();
}

// File 0x007d18, text +0x007b98.
extern "C" void field_ro_compare_at_007d18(unsigned, unsigned value_1)
{
    if (value_1 <= value_5) return cro_target_FieldRo_resume_007d20();
    return cro_target_FieldRo_resume_007d08();
}

// File 0x007d28, text +0x007ba8.
extern "C" void field_ro_compare_at_007d28()
{
    if (static_cast<int>(value_5) >= 0) return cro_target_FieldRo_resume_007d30();
    return cro_target_FieldRo_resume_007d20();
}

// File 0x007ec8, text +0x007d48.
extern "C" void field_ro_compare_at_007ec8()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_007ed4();
    return cro_target_FieldRo_resume_007ee8();
}

// File 0x008228, text +0x0080a8.
extern "C" void field_ro_compare_at_008228(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_008230();
    return cro_target_FieldRo_resume_0081ec();
}

// File 0x008290, text +0x008110.
extern "C" void field_ro_compare_at_008290(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_008298();
    return cro_target_FieldRo_resume_008254();
}

// File 0x00a870, text +0x00a6f0.
extern "C" void field_ro_compare_at_00a870()
{
    if (value_5 != 4u) return cro_target_FieldRo_resume_00a878();
    return cro_target_FieldRo_resume_00a90c();
}

// File 0x00a878, text +0x00a6f8.
extern "C" void field_ro_compare_at_00a878()
{
    if (value_5 != 5u) return cro_target_FieldRo_resume_00a880();
    return cro_target_FieldRo_resume_00a93c();
}

// File 0x00a880, text +0x00a700.
extern "C" void field_ro_compare_at_00a880()
{
    if (value_5 != 6u) return cro_target_FieldRo_resume_00a888();
    return cro_target_FieldRo_resume_00a96c();
}

// File 0x00a888, text +0x00a708.
extern "C" void field_ro_compare_at_00a888()
{
    if (value_5 != 7u) return cro_target_FieldRo_resume_00a890();
    return cro_target_FieldRo_resume_00a99c();
}

// File 0x00a890, text +0x00a710.
extern "C" void field_ro_compare_at_00a890()
{
    if (value_5 != 8u) return cro_target_FieldRo_resume_00a898();
    return cro_target_FieldRo_resume_00a9cc();
}

// File 0x00a898, text +0x00a718.
extern "C" void field_ro_compare_at_00a898()
{
    if (value_5 != 9u) return cro_target_FieldRo_resume_00a8a0();
    return cro_target_FieldRo_resume_00a9fc();
}

// File 0x00b3a4, text +0x00b224.
extern "C" void field_ro_compare_at_00b3a4()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_00b3ac();
    return cro_target_FieldRo_resume_00b3c8();
}

// File 0x00c594, text +0x00c414.
extern "C" void field_ro_compare_at_00c594()
{
    if (value_5 >= 8u) return cro_target_FieldRo_resume_00c59c();
    return cro_target_FieldRo_resume_00c5b0();
}

// File 0x00d14c, text +0x00cfcc.
extern "C" void field_ro_compare_at_00d14c()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_00d154();
    return cro_target_FieldRo_resume_00d188();
}

// File 0x00d370, text +0x00d1f0.
extern "C" void field_ro_compare_at_00d370()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_00d378();
    return cro_target_FieldRo_resume_00d3a8();
}

// File 0x00e60c, text +0x00e48c.
extern "C" void field_ro_compare_at_00e60c()
{
    if (value_5 >= 6u) return cro_target_FieldRo_resume_00e614();
    return cro_target_FieldRo_resume_00e628();
}

// File 0x00f974, text +0x00f7f4.
extern "C" void field_ro_compare_at_00f974()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_00f97c();
    return cro_target_FieldRo_resume_00f9f0();
}

// File 0x0103a4, text +0x010224.
extern "C" void field_ro_compare_at_0103a4()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_0103b0();
    return cro_target_FieldRo_resume_0103c0();
}

// File 0x010c44, text +0x010ac4.
extern "C" void field_ro_compare_at_010c44()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_010c4c();
    return cro_target_FieldRo_resume_010db8();
}

// File 0x0111e4, text +0x011064.
extern "C" void field_ro_compare_at_0111e4()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_0111ec();
    return cro_target_FieldRo_resume_011214();
}

// File 0x012034, text +0x011eb4.
extern "C" void field_ro_compare_at_012034()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_01203c();
    return cro_target_FieldRo_resume_012250();
}

// File 0x0125b4, text +0x012434.
extern "C" void field_ro_compare_at_0125b4()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_0125bc();
    return cro_target_FieldRo_resume_0125e0();
}

// File 0x01516c, text +0x014fec.
extern "C" void field_ro_compare_at_01516c()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_015178();
    return cro_target_FieldRo_resume_015214();
}

// File 0x0151bc, text +0x01503c.
extern "C" void field_ro_compare_at_0151bc()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_0151c8();
    return cro_target_FieldRo_resume_015214();
}

// File 0x017548, text +0x0173c8.
extern "C" void field_ro_compare_at_017548()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_017550();
    return cro_target_FieldRo_resume_017560();
}

// File 0x017864, text +0x0176e4.
extern "C" void field_ro_compare_at_017864(unsigned value_0)
{
    if (static_cast<int>(value_0) <= static_cast<int>(value_5)) return cro_target_FieldRo_resume_01786c();
    return cro_target_FieldRo_resume_017848();
}

// File 0x0179a4, text +0x017824.
extern "C" void field_ro_compare_at_0179a4()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_0179b0();
    return cro_target_FieldRo_resume_0179d8();
}

// File 0x017a70, text +0x0178f0.
extern "C" void field_ro_compare_at_017a70()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_017a78();
    return cro_target_FieldRo_resume_017aa8();
}

// File 0x017e6c, text +0x017cec.
extern "C" void field_ro_compare_at_017e6c()
{
    if (value_5 >= 3u) return cro_target_FieldRo_resume_017e74();
    return cro_target_FieldRo_resume_017e88();
}

// File 0x017f4c, text +0x017dcc.
extern "C" void field_ro_compare_at_017f4c()
{
    if (value_5 >= 3u) return cro_target_FieldRo_resume_017f54();
    return cro_target_FieldRo_resume_017f68();
}

// File 0x017f9c, text +0x017e1c.
extern "C" void field_ro_compare_at_017f9c()
{
    if (value_5 >= 3u) return cro_target_FieldRo_resume_017fa4();
    return cro_target_FieldRo_resume_017e14();
}

// File 0x01924c, text +0x0190cc.
extern "C" void field_ro_compare_at_01924c(unsigned value_0)
{
    if (value_5 != value_0) return cro_target_FieldRo_resume_019254();
    return cro_target_FieldRo_resume_0192ac();
}

// File 0x0192a4, text +0x019124.
extern "C" void field_ro_compare_at_0192a4(unsigned value_0)
{
    if (value_5 == value_0) return cro_target_FieldRo_resume_0192ac();
    return cro_target_FieldRo_resume_019254();
}

// File 0x0195f0, text +0x019470.
extern "C" void field_ro_compare_at_0195f0()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_0195f8();
    return cro_target_FieldRo_resume_0195ec();
}

// File 0x019728, text +0x0195a8.
extern "C" void field_ro_compare_at_019728()
{
    if (value_5 >= 8u) return cro_target_FieldRo_resume_019730();
    return cro_target_FieldRo_resume_019744();
}

// File 0x01979c, text +0x01961c.
extern "C" void field_ro_compare_at_01979c()
{
    if (value_5 >= 8u) return cro_target_FieldRo_resume_0197a4();
    return cro_target_FieldRo_resume_0197b8();
}

// File 0x01b2b4, text +0x01b134.
extern "C" void field_ro_compare_at_01b2b4(unsigned, unsigned value_1)
{
    if (value_5 != value_1) return cro_target_FieldRo_resume_01b2bc();
    return cro_target_FieldRo_resume_01b2d0();
}

// File 0x01bc30, text +0x01bab0.
extern "C" void field_ro_compare_at_01bc30()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_01bc38();
    return cro_target_FieldRo_resume_01c0fc();
}

// File 0x01c478, text +0x01c2f8.
extern "C" void field_ro_compare_at_01c478(unsigned value_0)
{
    if (static_cast<int>(value_0) <= static_cast<int>(value_5)) return cro_target_FieldRo_resume_01c484();
    return cro_target_FieldRo_resume_01c410();
}

// File 0x01c744, text +0x01c5c4.
extern "C" void field_ro_compare_at_01c744()
{
    if (static_cast<int>(value_5) >= 24) return cro_target_FieldRo_resume_01c74c();
    return cro_target_FieldRo_resume_01c6ec();
}

// File 0x01c7dc, text +0x01c65c.
extern "C" void field_ro_compare_at_01c7dc()
{
    if (static_cast<int>(value_5) >= 4) return cro_target_FieldRo_resume_01c7e4();
    return cro_target_FieldRo_resume_01c768();
}

// File 0x01cc24, text +0x01caa4.
extern "C" void field_ro_compare_at_01cc24()
{
    if (value_5 >= 3u) return cro_target_FieldRo_resume_01cc2c();
    return cro_target_FieldRo_resume_01ca18();
}

// File 0x01d3e4, text +0x01d264.
extern "C" void field_ro_compare_at_01d3e4()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_01d3ec();
    return cro_target_FieldRo_resume_01d490();
}

// File 0x01efbc, text +0x01ee3c.
extern "C" void field_ro_compare_at_01efbc(unsigned value_0)
{
    if (value_0 > value_5) return cro_target_FieldRo_resume_01efc4();
    return cro_target_FieldRo_resume_01f130();
}

// File 0x01f660, text +0x01f4e0.
extern "C" void field_ro_compare_at_01f660()
{
    if (value_5 >= 10u) return cro_target_FieldRo_resume_01f668();
    return cro_target_FieldRo_resume_01f614();
}

// File 0x01fa74, text +0x01f8f4.
extern "C" void field_ro_compare_at_01fa74(unsigned value_0)
{
    if (value_0 != value_5) return cro_target_FieldRo_resume_01fa7c();
    return cro_target_FieldRo_resume_01fae4();
}

// File 0x01faf8, text +0x01f978.
extern "C" void field_ro_compare_at_01faf8()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_01fb00();
    return cro_target_FieldRo_resume_01fb0c();
}

// File 0x022130, text +0x021fb0.
extern "C" void field_ro_compare_at_022130()
{
    if (static_cast<int>(value_5) >= 4) return cro_target_FieldRo_resume_022138();
    return cro_target_FieldRo_resume_02210c();
}

// File 0x0223c8, text +0x022248.
extern "C" void field_ro_compare_at_0223c8()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_0223d0();
    return cro_target_FieldRo_resume_0224a4();
}

// File 0x022584, text +0x022404.
extern "C" void field_ro_compare_at_022584()
{
    if (value_5 != 1u) return cro_target_FieldRo_resume_02258c();
    return cro_target_FieldRo_resume_022598();
}

// File 0x022724, text +0x0225a4.
extern "C" void field_ro_compare_at_022724()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_022730();
    return cro_target_FieldRo_resume_022738();
}

// File 0x022b48, text +0x0229c8.
extern "C" void field_ro_compare_at_022b48()
{
    if (static_cast<int>(value_5) >= 4) return cro_target_FieldRo_resume_022b50();
    return cro_target_FieldRo_resume_022b24();
}

// File 0x022f74, text +0x022df4.
extern "C" void field_ro_compare_at_022f74()
{
    if (value_5 >= 4u) return cro_target_FieldRo_resume_022f7c();
    return cro_target_FieldRo_resume_022f1c();
}

// File 0x023060, text +0x022ee0.
extern "C" void field_ro_compare_at_023060()
{
    if (static_cast<int>(value_5) >= 4) return cro_target_FieldRo_resume_023068();
    return cro_target_FieldRo_resume_023010();
}

// File 0x02325c, text +0x0230dc.
extern "C" void field_ro_compare_at_02325c()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_023264();
    return cro_target_FieldRo_resume_023460();
}

// File 0x0233b4, text +0x023234.
extern "C" void field_ro_compare_at_0233b4()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_0233bc();
    return cro_target_FieldRo_resume_0233e4();
}

// File 0x025894, text +0x025714.
extern "C" void field_ro_compare_at_025894()
{
    if (static_cast<int>(value_5) >= 2) return cro_target_FieldRo_resume_02589c();
    return cro_target_FieldRo_resume_025878();
}

// File 0x026100, text +0x025f80.
extern "C" void field_ro_compare_at_026100(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_026108();
    return cro_target_FieldRo_resume_0260c0();
}

// File 0x0265fc, text +0x02647c.
extern "C" void field_ro_compare_at_0265fc(unsigned value_0)
{
    if (value_0 != value_5) return cro_target_FieldRo_resume_026604();
    return cro_target_FieldRo_resume_02660c();
}

// File 0x026738, text +0x0265b8.
extern "C" void field_ro_compare_at_026738()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_026740();
    return cro_target_FieldRo_resume_026760();
}

// File 0x026b30, text +0x0269b0.
extern "C" void field_ro_compare_at_026b30(unsigned value_0)
{
    if (value_0 == value_5) return cro_target_FieldRo_resume_026b38();
    return cro_target_FieldRo_resume_026b58();
}

// File 0x026c20, text +0x026aa0.
extern "C" void field_ro_compare_at_026c20(unsigned, unsigned, unsigned value_2)
{
    if (value_2 == value_5) return cro_target_FieldRo_resume_026c28();
    return cro_target_FieldRo_resume_026c54();
}

// File 0x027dec, text +0x027c6c.
extern "C" void field_ro_compare_at_027dec()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_027df4();
    return cro_target_FieldRo_resume_027e38();
}

// File 0x0286a0, text +0x028520.
extern "C" void field_ro_compare_at_0286a0()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_0286a8();
    return cro_target_FieldRo_resume_0286d0();
}

// File 0x028744, text +0x0285c4.
extern "C" void field_ro_compare_at_028744()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_02874c();
    return cro_target_FieldRo_resume_0287f0();
}

// File 0x028ab0, text +0x028930.
extern "C" void field_ro_compare_at_028ab0()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_028ab8();
    return cro_target_FieldRo_resume_028afc();
}

// File 0x028df4, text +0x028c74.
extern "C" void field_ro_compare_at_028df4()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_028dfc();
    return cro_target_FieldRo_resume_028e9c();
}

// File 0x029580, text +0x029400.
extern "C" void field_ro_compare_at_029580()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_029588();
    return cro_target_FieldRo_resume_0295b8();
}

// File 0x029620, text +0x0294a0.
extern "C" void field_ro_compare_at_029620(unsigned, unsigned value_1)
{
    if (value_1 == value_5) return cro_target_FieldRo_resume_029628();
    return cro_target_FieldRo_resume_029634();
}

// File 0x02967c, text +0x0294fc.
extern "C" void field_ro_compare_at_02967c()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_029684();
    return cro_target_FieldRo_resume_0296b0();
}

// File 0x029714, text +0x029594.
extern "C" void field_ro_compare_at_029714()
{
    if (value_5 >= 32u) return cro_target_FieldRo_resume_02971c();
    return cro_target_FieldRo_resume_0296d8();
}

// File 0x02975c, text +0x0295dc.
extern "C" void field_ro_compare_at_02975c()
{
    if (value_5 >= 24u) return cro_target_FieldRo_resume_029764();
    return cro_target_FieldRo_resume_029720();
}

// File 0x02979c, text +0x02961c.
extern "C" void field_ro_compare_at_02979c()
{
    if (value_5 >= 32u) return cro_target_FieldRo_resume_0297a4();
    return cro_target_FieldRo_resume_029768();
}

// File 0x0297e4, text +0x029664.
extern "C" void field_ro_compare_at_0297e4()
{
    if (value_5 >= 16u) return cro_target_FieldRo_resume_0297ec();
    return cro_target_FieldRo_resume_0297a8();
}

// File 0x02982c, text +0x0296ac.
extern "C" void field_ro_compare_at_02982c()
{
    if (value_5 >= 24u) return cro_target_FieldRo_resume_029834();
    return cro_target_FieldRo_resume_0297f0();
}

// File 0x029874, text +0x0296f4.
extern "C" void field_ro_compare_at_029874()
{
    if (value_5 >= 24u) return cro_target_FieldRo_resume_02987c();
    return cro_target_FieldRo_resume_029838();
}

// File 0x0298bc, text +0x02973c.
extern "C" void field_ro_compare_at_0298bc()
{
    if (value_5 >= 16u) return cro_target_FieldRo_resume_0298c4();
    return cro_target_FieldRo_resume_029880();
}

// File 0x0298fc, text +0x02977c.
extern "C" void field_ro_compare_at_0298fc()
{
    if (value_5 >= 16u) return cro_target_FieldRo_resume_029904();
    return cro_target_FieldRo_resume_0298c8();
}

// File 0x029978, text +0x0297f8.
extern "C" void field_ro_compare_at_029978()
{
    if (value_5 >= 16u) return cro_target_FieldRo_resume_029980();
    return cro_target_FieldRo_resume_029908();
}

// File 0x0299c8, text +0x029848.
extern "C" void field_ro_compare_at_0299c8()
{
    if (value_5 >= 16u) return cro_target_FieldRo_resume_0299d0();
    return cro_target_FieldRo_resume_029984();
}

// File 0x029a18, text +0x029898.
extern "C" void field_ro_compare_at_029a18()
{
    if (value_5 >= 3u) return cro_target_FieldRo_resume_029a20();
    return cro_target_FieldRo_resume_0299d4();
}

// File 0x029a64, text +0x0298e4.
extern "C" void field_ro_compare_at_029a64()
{
    if (value_5 >= 4u) return cro_target_FieldRo_resume_029a6c();
    return cro_target_FieldRo_resume_029a24();
}

// File 0x029ab0, text +0x029930.
extern "C" void field_ro_compare_at_029ab0()
{
    if (value_5 >= 6u) return cro_target_FieldRo_resume_029ab8();
    return cro_target_FieldRo_resume_029a70();
}

// File 0x029b14, text +0x029994.
extern "C" void field_ro_compare_at_029b14()
{
    if (value_5 >= 10u) return cro_target_FieldRo_resume_029b1c();
    return cro_target_FieldRo_resume_029abc();
}

// File 0x029b60, text +0x0299e0.
extern "C" void field_ro_compare_at_029b60()
{
    if (value_5 >= 10u) return cro_target_FieldRo_resume_029b68();
    return cro_target_FieldRo_resume_029b20();
}

// File 0x02c344, text +0x02c1c4.
extern "C" void field_ro_compare_at_02c344()
{
    if (value_5 >= 10u) return cro_target_FieldRo_resume_02c34c();
    return cro_target_FieldRo_resume_02c2ac();
}

// File 0x02d1c8, text +0x02d048.
extern "C" void field_ro_compare_at_02d1c8()
{
    if (static_cast<int>(value_5) >= 2) return cro_target_FieldRo_resume_02d1d0();
    return cro_target_FieldRo_resume_02d1ac();
}

// File 0x02d414, text +0x02d294.
extern "C" void field_ro_compare_at_02d414()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_02d41c();
    return cro_target_FieldRo_resume_02d49c();
}

// File 0x02f1c8, text +0x02f048.
extern "C" void field_ro_compare_at_02f1c8()
{
    if ((value_5 & 255u) != 0) return cro_target_FieldRo_resume_02f1d0();
    return cro_target_FieldRo_resume_02f1fc();
}

// File 0x02fcd8, text +0x02fb58.
extern "C" void field_ro_compare_at_02fcd8(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_02fce4();
    return cro_target_FieldRo_resume_02fc58();
}

// File 0x02ffb0, text +0x02fe30.
extern "C" void field_ro_compare_at_02ffb0()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_02ffb8();
    return cro_target_FieldRo_resume_030128();
}

// File 0x02ffe8, text +0x02fe68.
extern "C" void field_ro_compare_at_02ffe8()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_02fff0();
    return cro_target_FieldRo_resume_030128();
}

// File 0x030020, text +0x02fea0.
extern "C" void field_ro_compare_at_030020()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_030028();
    return cro_target_FieldRo_resume_030078();
}

// File 0x037d98, text +0x037c18.
extern "C" void field_ro_compare_at_037d98()
{
    if (static_cast<int>(value_5) >= 0) return cro_target_FieldRo_resume_037da0();
    return cro_target_FieldRo_resume_037e1c();
}

// File 0x0386f8, text +0x038578.
extern "C" void field_ro_compare_at_0386f8()
{
    if (value_5 != 1u) return cro_target_FieldRo_resume_038700();
    return cro_target_FieldRo_resume_038724();
}

// File 0x0387dc, text +0x03865c.
extern "C" void field_ro_compare_at_0387dc()
{
    if (value_5 != 1u) return cro_target_FieldRo_resume_0387e4();
    return cro_target_FieldRo_resume_038850();
}

// File 0x0389c8, text +0x038848.
extern "C" void field_ro_compare_at_0389c8()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_0389d0();
    return cro_target_FieldRo_resume_038aa4();
}

// File 0x038d88, text +0x038c08.
extern "C" void field_ro_compare_at_038d88(unsigned value_0)
{
    if (static_cast<int>(value_0) < static_cast<int>(value_5)) return cro_target_FieldRo_resume_038d90();
    return cro_target_FieldRo_resume_038df0();
}

// File 0x038e40, text +0x038cc0.
extern "C" void field_ro_compare_at_038e40(unsigned value_0)
{
    if (static_cast<int>(value_0) >= static_cast<int>(value_5)) return cro_target_FieldRo_resume_038e48();
    return cro_target_FieldRo_resume_038e80();
}

// File 0x03c880, text +0x03c700.
extern "C" void field_ro_compare_at_03c880()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_03c888();
    return cro_target_FieldRo_resume_03c8bc();
}

// File 0x03cb60, text +0x03c9e0.
extern "C" void field_ro_compare_at_03cb60()
{
    if (value_5 != 1u) return cro_target_FieldRo_resume_03cb68();
    return cro_target_FieldRo_resume_03cbc0();
}

// File 0x03cb68, text +0x03c9e8.
extern "C" void field_ro_compare_at_03cb68()
{
    if (value_5 != 2u) return cro_target_FieldRo_resume_03cb70();
    return cro_target_FieldRo_resume_03cbe4();
}

// File 0x03d788, text +0x03d608.
extern "C" void field_ro_compare_at_03d788()
{
    if (value_5 >= 44u) return cro_target_FieldRo_resume_03d790();
    return cro_target_FieldRo_resume_03d734();
}

// File 0x03f33c, text +0x03f1bc.
extern "C" void field_ro_compare_at_03f33c()
{
    if (value_5 >= 2u) return cro_target_FieldRo_resume_03f344();
    return cro_target_FieldRo_resume_03f30c();
}

// File 0x03f8f0, text +0x03f770.
extern "C" void field_ro_compare_at_03f8f0(unsigned, unsigned value_1)
{
    if (value_5 == value_1) return cro_target_FieldRo_resume_03f8f8();
    return cro_target_FieldRo_resume_03f918();
}

// File 0x03f948, text +0x03f7c8.
extern "C" void field_ro_compare_at_03f948(unsigned, unsigned value_1)
{
    if (value_5 == value_1) return cro_target_FieldRo_resume_03f950();
    return cro_target_FieldRo_resume_03f9d4();
}

// File 0x03f974, text +0x03f7f4.
extern "C" void field_ro_compare_at_03f974(unsigned, unsigned value_1)
{
    if (value_5 != value_1) return cro_target_FieldRo_resume_03f97c();
    return cro_target_FieldRo_resume_03f98c();
}

// File 0x03f9e8, text +0x03f868.
extern "C" void field_ro_compare_at_03f9e8(unsigned, unsigned value_1)
{
    if (value_5 != value_1) return cro_target_FieldRo_resume_03f9f0();
    return cro_target_FieldRo_resume_03fa00();
}

// File 0x0443ac, text +0x04422c.
extern "C" void field_ro_compare_at_0443ac(unsigned, unsigned value_1)
{
    if (value_5 != value_1) return cro_target_FieldRo_resume_0443b4();
    return cro_target_FieldRo_resume_0443c4();
}

// File 0x0456a8, text +0x045528.
extern "C" void field_ro_compare_at_0456a8()
{
    if (value_5 >= 5u) return cro_target_FieldRo_resume_0456b0();
    return cro_target_FieldRo_resume_0455bc();
}

// File 0x047ad4, text +0x047954.
extern "C" void field_ro_compare_at_047ad4(unsigned, unsigned value_1)
{
    if (value_5 == value_1) return cro_target_FieldRo_resume_047adc();
    return cro_target_FieldRo_resume_047afc();
}

// File 0x047b2c, text +0x0479ac.
extern "C" void field_ro_compare_at_047b2c(unsigned, unsigned value_1)
{
    if (value_5 == value_1) return cro_target_FieldRo_resume_047b34();
    return cro_target_FieldRo_resume_047bb8();
}

// File 0x047b58, text +0x0479d8.
extern "C" void field_ro_compare_at_047b58(unsigned, unsigned value_1)
{
    if (value_5 != value_1) return cro_target_FieldRo_resume_047b60();
    return cro_target_FieldRo_resume_047b70();
}

// File 0x047bcc, text +0x047a4c.
extern "C" void field_ro_compare_at_047bcc(unsigned, unsigned value_1)
{
    if (value_5 != value_1) return cro_target_FieldRo_resume_047bd4();
    return cro_target_FieldRo_resume_047be4();
}

// File 0x048b24, text +0x0489a4.
extern "C" void field_ro_compare_at_048b24()
{
    if (value_5 != 2u) return cro_target_FieldRo_resume_048b2c();
    return cro_target_FieldRo_resume_048b6c();
}

// File 0x049194, text +0x049014.
extern "C" void field_ro_compare_at_049194(unsigned, unsigned value_1)
{
    if (value_5 == value_1) return cro_target_FieldRo_resume_04919c();
    return cro_target_FieldRo_resume_0491bc();
}

// File 0x0491ec, text +0x04906c.
extern "C" void field_ro_compare_at_0491ec(unsigned, unsigned value_1)
{
    if (value_5 == value_1) return cro_target_FieldRo_resume_0491f4();
    return cro_target_FieldRo_resume_049278();
}

// File 0x049218, text +0x049098.
extern "C" void field_ro_compare_at_049218(unsigned, unsigned value_1)
{
    if (value_5 != value_1) return cro_target_FieldRo_resume_049220();
    return cro_target_FieldRo_resume_049230();
}

// File 0x04928c, text +0x04910c.
extern "C" void field_ro_compare_at_04928c(unsigned, unsigned value_1)
{
    if (value_5 != value_1) return cro_target_FieldRo_resume_049294();
    return cro_target_FieldRo_resume_0492a4();
}

// File 0x049d94, text +0x049c14.
extern "C" void field_ro_compare_at_049d94(unsigned, unsigned value_1)
{
    if (value_5 == value_1) return cro_target_FieldRo_resume_049d9c();
    return cro_target_FieldRo_resume_049dbc();
}

// File 0x049dec, text +0x049c6c.
extern "C" void field_ro_compare_at_049dec(unsigned, unsigned value_1)
{
    if (value_5 == value_1) return cro_target_FieldRo_resume_049df4();
    return cro_target_FieldRo_resume_049e78();
}

// File 0x049e18, text +0x049c98.
extern "C" void field_ro_compare_at_049e18(unsigned, unsigned value_1)
{
    if (value_5 != value_1) return cro_target_FieldRo_resume_049e20();
    return cro_target_FieldRo_resume_049e30();
}

// File 0x049e8c, text +0x049d0c.
extern "C" void field_ro_compare_at_049e8c(unsigned, unsigned value_1)
{
    if (value_5 != value_1) return cro_target_FieldRo_resume_049e94();
    return cro_target_FieldRo_resume_049ea4();
}

// File 0x04a994, text +0x04a814.
extern "C" void field_ro_compare_at_04a994(unsigned, unsigned value_1)
{
    if (value_5 == value_1) return cro_target_FieldRo_resume_04a99c();
    return cro_target_FieldRo_resume_04a9bc();
}

// File 0x04a9ec, text +0x04a86c.
extern "C" void field_ro_compare_at_04a9ec(unsigned, unsigned value_1)
{
    if (value_5 == value_1) return cro_target_FieldRo_resume_04a9f4();
    return cro_target_FieldRo_resume_04aa78();
}

// File 0x04aa18, text +0x04a898.
extern "C" void field_ro_compare_at_04aa18(unsigned, unsigned value_1)
{
    if (value_5 != value_1) return cro_target_FieldRo_resume_04aa20();
    return cro_target_FieldRo_resume_04aa30();
}

// File 0x04aa8c, text +0x04a90c.
extern "C" void field_ro_compare_at_04aa8c(unsigned, unsigned value_1)
{
    if (value_5 != value_1) return cro_target_FieldRo_resume_04aa94();
    return cro_target_FieldRo_resume_04aaa4();
}

// File 0x04c854, text +0x04c6d4.
extern "C" void field_ro_compare_at_04c854()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_04c85c();
    return cro_target_FieldRo_resume_04c874();
}

// File 0x04e960, text +0x04e7e0.
extern "C" void field_ro_compare_at_04e960()
{
    if (value_5 != 10u) return cro_target_FieldRo_resume_04e968();
    return cro_target_FieldRo_resume_04e9a8();
}

// File 0x04e968, text +0x04e7e8.
extern "C" void field_ro_compare_at_04e968()
{
    if (value_5 != 11u) return cro_target_FieldRo_resume_04e970();
    return cro_target_FieldRo_resume_04e9bc();
}

// File 0x04e970, text +0x04e7f0.
extern "C" void field_ro_compare_at_04e970()
{
    if (value_5 != 12u) return cro_target_FieldRo_resume_04e978();
    return cro_target_FieldRo_resume_04e9d0();
}

// File 0x04e978, text +0x04e7f8.
extern "C" void field_ro_compare_at_04e978()
{
    if (value_5 != 4u) return cro_target_FieldRo_resume_04e980();
    return cro_target_FieldRo_resume_04e9e4();
}

// File 0x04e980, text +0x04e800.
extern "C" void field_ro_compare_at_04e980()
{
    if (value_5 != 5u) return cro_target_FieldRo_resume_04e988();
    return cro_target_FieldRo_resume_04e9f4();
}

// File 0x04e988, text +0x04e808.
extern "C" void field_ro_compare_at_04e988()
{
    if (value_5 != 6u) return cro_target_FieldRo_resume_04e990();
    return cro_target_FieldRo_resume_04ea04();
}

// File 0x04ea30, text +0x04e8b0.
extern "C" void field_ro_compare_at_04ea30()
{
    if (value_5 != 4u) return cro_target_FieldRo_resume_04ea38();
    return cro_target_FieldRo_resume_04ea6c();
}

// File 0x04ea38, text +0x04e8b8.
extern "C" void field_ro_compare_at_04ea38()
{
    if (value_5 != 5u) return cro_target_FieldRo_resume_04ea40();
    return cro_target_FieldRo_resume_04ea8c();
}

// File 0x04ea40, text +0x04e8c0.
extern "C" void field_ro_compare_at_04ea40()
{
    if (value_5 != 6u) return cro_target_FieldRo_resume_04ea48();
    return cro_target_FieldRo_resume_04eaa0();
}

// File 0x04ea48, text +0x04e8c8.
extern "C" void field_ro_compare_at_04ea48()
{
    if (value_5 != 9u) return cro_target_FieldRo_resume_04ea50();
    return cro_target_FieldRo_resume_04eab4();
}

// File 0x04ea50, text +0x04e8d0.
extern "C" void field_ro_compare_at_04ea50()
{
    if (value_5 != 10u) return cro_target_FieldRo_resume_04ea58();
    return cro_target_FieldRo_resume_04eac8();
}

// File 0x04ea58, text +0x04e8d8.
extern "C" void field_ro_compare_at_04ea58()
{
    if (value_5 != 11u) return cro_target_FieldRo_resume_04ea60();
    return cro_target_FieldRo_resume_04eadc();
}

// File 0x050614, text +0x050494.
extern "C" void field_ro_compare_at_050614()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_05061c();
    return cro_target_FieldRo_resume_050628();
}

// File 0x0515b0, text +0x051430.
extern "C" void field_ro_compare_at_0515b0()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_0515b8();
    return cro_target_FieldRo_resume_051620();
}

// File 0x051dd4, text +0x051c54.
extern "C" void field_ro_compare_at_051dd4()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_051ddc();
    return cro_target_FieldRo_resume_051dfc();
}

// File 0x054664, text +0x0544e4.
extern "C" void field_ro_compare_at_054664(unsigned value_0)
{
    if (value_0 != value_5) return cro_target_FieldRo_resume_05466c();
    return cro_target_FieldRo_resume_054714();
}

// File 0x055300, text +0x055180.
extern "C" void field_ro_compare_at_055300(unsigned value_0)
{
    if (static_cast<int>(value_0) > static_cast<int>(value_5)) return cro_target_FieldRo_resume_055308();
    return cro_target_FieldRo_resume_055368();
}

// File 0x055310, text +0x055190.
extern "C" void field_ro_compare_at_055310(unsigned, unsigned value_1)
{
    if (static_cast<int>(value_5) < static_cast<int>(value_1)) return cro_target_FieldRo_resume_055318();
    return cro_target_FieldRo_resume_055354();
}

// File 0x055318, text +0x055198.
extern "C" void field_ro_compare_at_055318()
{
    if (static_cast<int>(value_5) >= 0) return cro_target_FieldRo_resume_055320();
    return cro_target_FieldRo_resume_055354();
}

// File 0x055360, text +0x0551e0.
extern "C" void field_ro_compare_at_055360(unsigned value_0)
{
    if (static_cast<int>(value_0) <= static_cast<int>(value_5)) return cro_target_FieldRo_resume_055368();
    return cro_target_FieldRo_resume_055308();
}

// File 0x0553b0, text +0x055230.
extern "C" void field_ro_compare_at_0553b0(unsigned value_0)
{
    if (static_cast<int>(value_0) > static_cast<int>(value_5)) return cro_target_FieldRo_resume_0553b8();
    return cro_target_FieldRo_resume_055418();
}

// File 0x0553c0, text +0x055240.
extern "C" void field_ro_compare_at_0553c0(unsigned, unsigned value_1)
{
    if (static_cast<int>(value_5) < static_cast<int>(value_1)) return cro_target_FieldRo_resume_0553c8();
    return cro_target_FieldRo_resume_055404();
}

// File 0x0553c8, text +0x055248.
extern "C" void field_ro_compare_at_0553c8()
{
    if (static_cast<int>(value_5) >= 0) return cro_target_FieldRo_resume_0553d0();
    return cro_target_FieldRo_resume_055404();
}

// File 0x055410, text +0x055290.
extern "C" void field_ro_compare_at_055410(unsigned value_0)
{
    if (static_cast<int>(value_0) <= static_cast<int>(value_5)) return cro_target_FieldRo_resume_055418();
    return cro_target_FieldRo_resume_0553b8();
}

// File 0x055598, text +0x055418.
extern "C" void field_ro_compare_at_055598(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_0555a0();
    return cro_target_FieldRo_resume_05556c();
}

// File 0x055638, text +0x0554b8.
extern "C" void field_ro_compare_at_055638(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_055640();
    return cro_target_FieldRo_resume_05560c();
}

// File 0x055660, text +0x0554e0.
extern "C" void field_ro_compare_at_055660()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_055668();
    return cro_target_FieldRo_resume_0556e0();
}

// File 0x055850, text +0x0556d0.
extern "C" void field_ro_compare_at_055850(unsigned, unsigned value_1)
{
    if (value_5 == value_1) return cro_target_FieldRo_resume_055858();
    return cro_target_FieldRo_resume_055864();
}

// File 0x05585c, text +0x0556dc.
extern "C" void field_ro_compare_at_05585c(unsigned, unsigned, unsigned value_2)
{
    if (value_5 != value_2) return cro_target_FieldRo_resume_055864();
    return cro_target_FieldRo_resume_055878();
}

// File 0x055aa8, text +0x055928.
extern "C" void field_ro_compare_at_055aa8()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_055ab0();
    return cro_target_FieldRo_resume_055b80();
}

// File 0x055aec, text +0x05596c.
extern "C" void field_ro_compare_at_055aec(unsigned, unsigned value_1)
{
    if (value_1 == value_5) return cro_target_FieldRo_resume_055af4();
    return cro_target_FieldRo_resume_055b30();
}

// File 0x055b3c, text +0x0559bc.
extern "C" void field_ro_compare_at_055b3c()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_055b44();
    return cro_target_FieldRo_resume_055b80();
}

// File 0x055bbc, text +0x055a3c.
extern "C" void field_ro_compare_at_055bbc()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_055bc4();
    return cro_target_FieldRo_resume_055c3c();
}

// File 0x055d28, text +0x055ba8.
extern "C" void field_ro_compare_at_055d28()
{
    if (value_5 >= 5u) return cro_target_FieldRo_resume_055d30();
    return cro_target_FieldRo_resume_055cd0();
}

// File 0x055d84, text +0x055c04.
extern "C" void field_ro_compare_at_055d84()
{
    if (value_5 >= 4u) return cro_target_FieldRo_resume_055d8c();
    return cro_target_FieldRo_resume_055d58();
}

// File 0x055e18, text +0x055c98.
extern "C" void field_ro_compare_at_055e18()
{
    if (value_5 >= 3u) return cro_target_FieldRo_resume_055e20();
    return cro_target_FieldRo_resume_055df4();
}

// File 0x055e38, text +0x055cb8.
extern "C" void field_ro_compare_at_055e38()
{
    if (value_5 >= 3u) return cro_target_FieldRo_resume_055e40();
    return cro_target_FieldRo_resume_055e24();
}

// File 0x05639c, text +0x05621c.
extern "C" void field_ro_compare_at_05639c(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_0563a8();
    return cro_target_FieldRo_resume_05636c();
}

// File 0x056424, text +0x0562a4.
extern "C" void field_ro_compare_at_056424(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_056430();
    return cro_target_FieldRo_resume_056404();
}

// File 0x0565bc, text +0x05643c.
extern "C" void field_ro_compare_at_0565bc()
{
    if (value_5 >= 5u) return cro_target_FieldRo_resume_0565c4();
    return cro_target_FieldRo_resume_056548();
}

// File 0x0566e4, text +0x056564.
extern "C" void field_ro_compare_at_0566e4(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_0566f0();
    return cro_target_FieldRo_resume_0566b4();
}

// File 0x056d58, text +0x056bd8.
extern "C" void field_ro_compare_at_056d58()
{
    if (value_5 != 1u) return cro_target_FieldRo_resume_056d60();
    return cro_target_FieldRo_resume_056de4();
}

// File 0x05818c, text +0x05800c.
extern "C" void field_ro_compare_at_05818c()
{
    if (static_cast<int>(value_5) >= 56) return cro_target_FieldRo_resume_058194();
    return cro_target_FieldRo_resume_0581a8();
}

// File 0x05e534, text +0x05e3b4.
extern "C" void field_ro_compare_at_05e534()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_05e53c();
    return cro_target_FieldRo_resume_05e580();
}

// File 0x05e6f4, text +0x05e574.
extern "C" void field_ro_compare_at_05e6f4()
{
    if (static_cast<int>(value_5) >= 2) return cro_target_FieldRo_resume_05e6fc();
    return cro_target_FieldRo_resume_05e6dc();
}

// File 0x05eb20, text +0x05e9a0.
extern "C" void field_ro_compare_at_05eb20()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_05eb28();
    return cro_target_FieldRo_resume_05eb64();
}

// File 0x05ec1c, text +0x05ea9c.
extern "C" void field_ro_compare_at_05ec1c()
{
    if (static_cast<int>(value_5) >= 2) return cro_target_FieldRo_resume_05ec24();
    return cro_target_FieldRo_resume_05ec04();
}

// File 0x05ef84, text +0x05ee04.
extern "C" void field_ro_compare_at_05ef84()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_05ef8c();
    return cro_target_FieldRo_resume_05efd0();
}

// File 0x05f144, text +0x05efc4.
extern "C" void field_ro_compare_at_05f144()
{
    if (static_cast<int>(value_5) >= 2) return cro_target_FieldRo_resume_05f14c();
    return cro_target_FieldRo_resume_05f12c();
}

// File 0x05f4f8, text +0x05f378.
extern "C" void field_ro_compare_at_05f4f8()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_05f500();
    return cro_target_FieldRo_resume_05f548();
}

// File 0x05f630, text +0x05f4b0.
extern "C" void field_ro_compare_at_05f630()
{
    if (static_cast<int>(value_5) >= 2) return cro_target_FieldRo_resume_05f638();
    return cro_target_FieldRo_resume_05f618();
}

// File 0x05fb98, text +0x05fa18.
extern "C" void field_ro_compare_at_05fb98()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_05fba0();
    return cro_target_FieldRo_resume_05fc0c();
}

// File 0x05fbe4, text +0x05fa64.
extern "C" void field_ro_compare_at_05fbe4(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_05fbec();
    return cro_target_FieldRo_resume_05fbc0();
}

// File 0x05fc44, text +0x05fac4.
extern "C" void field_ro_compare_at_05fc44(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_05fc4c();
    return cro_target_FieldRo_resume_05fc28();
}

// File 0x05fca8, text +0x05fb28.
extern "C" void field_ro_compare_at_05fca8()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_05fcb0();
    return cro_target_FieldRo_resume_05fcbc();
}

// File 0x05fd24, text +0x05fba4.
extern "C" void field_ro_compare_at_05fd24(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_05fd2c();
    return cro_target_FieldRo_resume_05fd08();
}

// File 0x05fdbc, text +0x05fc3c.
extern "C" void field_ro_compare_at_05fdbc(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_05fdc4();
    return cro_target_FieldRo_resume_05fd98();
}

// File 0x06105c, text +0x060edc.
extern "C" void field_ro_compare_at_06105c()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_061064();
    return cro_target_FieldRo_resume_0610e8();
}

// File 0x06152c, text +0x0613ac.
extern "C" void field_ro_compare_at_06152c(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_061534();
    return cro_target_FieldRo_resume_0614c8();
}

// File 0x062600, text +0x062480.
extern "C" void field_ro_compare_at_062600()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_062608();
    return cro_target_FieldRo_resume_06262c();
}

// File 0x062608, text +0x062488.
extern "C" void field_ro_compare_at_062608()
{
    if (value_5 != 1u) return cro_target_FieldRo_resume_062610();
    return cro_target_FieldRo_resume_062634();
}

// File 0x062610, text +0x062490.
extern "C" void field_ro_compare_at_062610()
{
    if (value_5 >= 2u) return cro_target_FieldRo_resume_062618();
    return cro_target_FieldRo_resume_06262c();
}

// File 0x062868, text +0x0626e8.
extern "C" void field_ro_compare_at_062868(unsigned value_0)
{
    if (static_cast<int>(value_0) <= static_cast<int>(value_5)) return cro_target_FieldRo_resume_062874();
    return cro_target_FieldRo_resume_062800();
}

// File 0x062ff0, text +0x062e70.
extern "C" void field_ro_compare_at_062ff0()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_062ff8();
    return cro_target_FieldRo_resume_0630a8();
}

// File 0x0638b0, text +0x063730.
extern "C" void field_ro_compare_at_0638b0()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_0638b8();
    return cro_target_FieldRo_resume_063950();
}

// File 0x065cdc, text +0x065b5c.
extern "C" void field_ro_compare_at_065cdc()
{
    if (value_5 >= 10u) return cro_target_FieldRo_resume_065ce4();
    return cro_target_FieldRo_resume_065cc4();
}

// File 0x065ce8, text +0x065b68.
extern "C" void field_ro_compare_at_065ce8()
{
    if (value_5 != 10u) return cro_target_FieldRo_resume_065cf0();
    return cro_target_FieldRo_resume_065dcc();
}

// File 0x0680a4, text +0x067f24.
extern "C" void field_ro_compare_at_0680a4()
{
    if (value_5 >= 4u) return cro_target_FieldRo_resume_0680ac();
    return cro_target_FieldRo_resume_068070();
}

// File 0x0681e0, text +0x068060.
extern "C" void field_ro_compare_at_0681e0()
{
    if (static_cast<int>(value_5) >= 24) return cro_target_FieldRo_resume_0681e8();
    return cro_target_FieldRo_resume_0680d8();
}

// File 0x068618, text +0x068498.
extern "C" void field_ro_compare_at_068618()
{
    if (value_5 >= 8u) return cro_target_FieldRo_resume_068620();
    return cro_target_FieldRo_resume_068634();
}

// File 0x0687f0, text +0x068670.
extern "C" void field_ro_compare_at_0687f0(unsigned, unsigned value_1)
{
    if (static_cast<int>(value_1) > static_cast<int>(value_5)) return cro_target_FieldRo_resume_0687f8();
    return cro_target_FieldRo_resume_068820();
}

// File 0x0689f8, text +0x068878.
extern "C" void field_ro_compare_at_0689f8()
{
    if (value_5 >= 8u) return cro_target_FieldRo_resume_068a00();
    return cro_target_FieldRo_resume_068a14();
}

// File 0x068c9c, text +0x068b1c.
extern "C" void field_ro_compare_at_068c9c()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_068ca4();
    return cro_target_FieldRo_resume_068cc0();
}

// File 0x068d8c, text +0x068c0c.
extern "C" void field_ro_compare_at_068d8c()
{
    if (value_5 != 5u) return cro_target_FieldRo_resume_068d94();
    return cro_target_FieldRo_resume_068dec();
}

// File 0x068fbc, text +0x068e3c.
extern "C" void field_ro_compare_at_068fbc()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_068fc4();
    return cro_target_FieldRo_resume_068fd0();
}

// File 0x06906c, text +0x068eec.
extern "C" void field_ro_compare_at_06906c()
{
    if (value_5 != 3u) return cro_target_FieldRo_resume_069074();
    return cro_target_FieldRo_resume_06922c();
}

// File 0x069fdc, text +0x069e5c.
extern "C" void field_ro_compare_at_069fdc()
{
    if (static_cast<int>(value_5) >= 0) return cro_target_FieldRo_resume_069fe4();
    return cro_target_FieldRo_resume_06a008();
}

// File 0x06db10, text +0x06d990.
extern "C" void field_ro_compare_at_06db10()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_06db18();
    return cro_target_FieldRo_resume_06d760();
}

// File 0x06e0a8, text +0x06df28.
extern "C" void field_ro_compare_at_06e0a8(unsigned value_0)
{
    if (value_0 != value_5) return cro_target_FieldRo_resume_06e0b0();
    return cro_target_FieldRo_resume_06e0c8();
}

// File 0x06eac0, text +0x06e940.
extern "C" void field_ro_compare_at_06eac0()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_06eac8();
    return cro_target_FieldRo_resume_06eb08();
}

// File 0x06fe30, text +0x06fcb0.
extern "C" void field_ro_compare_at_06fe30(unsigned, unsigned value_1)
{
    if (value_1 <= value_5) return cro_target_FieldRo_resume_06fe38();
    return cro_target_FieldRo_resume_06fcb8();
}

// File 0x070d54, text +0x070bd4.
extern "C" void field_ro_compare_at_070d54(unsigned, unsigned, unsigned, unsigned value_3)
{
    if (value_3 != value_5) return cro_target_FieldRo_resume_070d5c();
    return cro_target_FieldRo_resume_070d9c();
}

// File 0x071598, text +0x071418.
extern "C" void field_ro_compare_at_071598()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_0715a0();
    return cro_target_FieldRo_resume_071600();
}

// File 0x071be0, text +0x071a60.
extern "C" void field_ro_compare_at_071be0()
{
    if (value_5 >= 3u) return cro_target_FieldRo_resume_071be8();
    return cro_target_FieldRo_resume_071bc8();
}

// File 0x071c9c, text +0x071b1c.
extern "C" void field_ro_compare_at_071c9c(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_071ca8();
    return cro_target_FieldRo_resume_071c78();
}

// File 0x071e40, text +0x071cc0.
extern "C" void field_ro_compare_at_071e40(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_071e4c();
    return cro_target_FieldRo_resume_071e20();
}

// File 0x071eb8, text +0x071d38.
extern "C" void field_ro_compare_at_071eb8(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_071ec4();
    return cro_target_FieldRo_resume_071e84();
}

// File 0x071ee0, text +0x071d60.
extern "C" void field_ro_compare_at_071ee0()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_071ee8();
    return cro_target_FieldRo_resume_071f60();
}

// File 0x071ff0, text +0x071e70.
extern "C" void field_ro_compare_at_071ff0()
{
    if (value_5 >= 5u) return cro_target_FieldRo_resume_071ff8();
    return cro_target_FieldRo_resume_071f94();
}

// File 0x072034, text +0x071eb4.
extern "C" void field_ro_compare_at_072034()
{
    if (value_5 >= 4u) return cro_target_FieldRo_resume_07203c();
    return cro_target_FieldRo_resume_072008();
}

// File 0x072658, text +0x0724d8.
extern "C" void field_ro_compare_at_072658(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_072664();
    return cro_target_FieldRo_resume_0722c4();
}

// File 0x072bc8, text +0x072a48.
extern "C" void field_ro_compare_at_072bc8()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_072bd0();
    return cro_target_FieldRo_resume_072e84();
}

// File 0x073d4c, text +0x073bcc.
extern "C" void field_ro_compare_at_073d4c(unsigned, unsigned value_1)
{
    if (value_5 != value_1) return cro_target_FieldRo_resume_073d54();
    return cro_target_FieldRo_resume_073d64();
}

// File 0x07472c, text +0x0745ac.
extern "C" void field_ro_compare_at_07472c()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_074734();
    return cro_target_FieldRo_resume_074764();
}

// File 0x075a88, text +0x075908.
extern "C" void field_ro_compare_at_075a88(unsigned, unsigned value_1)
{
    if (static_cast<int>(value_1) <= static_cast<int>(value_5)) return cro_target_FieldRo_resume_075a90();
    return cro_target_FieldRo_resume_075ac0();
}

// File 0x075aa8, text +0x075928.
extern "C" void field_ro_compare_at_075aa8(unsigned, unsigned, unsigned, unsigned value_3)
{
    if (static_cast<int>(value_5) <= static_cast<int>(value_3)) return cro_target_FieldRo_resume_075ab0();
    return cro_target_FieldRo_resume_075ac0();
}

// File 0x075b08, text +0x075988.
extern "C" void field_ro_compare_at_075b08(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_075b10();
    return cro_target_FieldRo_resume_075a68();
}

// File 0x075b58, text +0x0759d8.
extern "C" void field_ro_compare_at_075b58(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_075b60();
    return cro_target_FieldRo_resume_075b38();
}

// File 0x075f34, text +0x075db4.
extern "C" void field_ro_compare_at_075f34(unsigned value_0)
{
    if (value_0 != value_5) return cro_target_FieldRo_resume_075f3c();
    return cro_target_FieldRo_resume_075f50();
}

// File 0x0775ac, text +0x07742c.
extern "C" void field_ro_compare_at_0775ac()
{
    if (static_cast<int>(value_5) >= 8) return cro_target_FieldRo_resume_0775b4();
    return cro_target_FieldRo_resume_077574();
}

// File 0x07762c, text +0x0774ac.
extern "C" void field_ro_compare_at_07762c()
{
    if (value_5 != 1u) return cro_target_FieldRo_resume_077634();
    return cro_target_FieldRo_resume_07764c();
}

// File 0x0780e8, text +0x077f68.
extern "C" void field_ro_compare_at_0780e8()
{
    if (value_5 != 5u) return cro_target_FieldRo_resume_0780f0();
    return cro_target_FieldRo_resume_078118();
}

// File 0x079394, text +0x079214.
extern "C" void field_ro_compare_at_079394()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_07939c();
    return cro_target_FieldRo_resume_0793d0();
}

// File 0x07b8e0, text +0x07b760.
extern "C" void field_ro_compare_at_07b8e0()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_07b8e8();
    return cro_target_FieldRo_resume_07ba98();
}

// File 0x07cc30, text +0x07cab0.
extern "C" void field_ro_compare_at_07cc30(unsigned value_0)
{
    if (static_cast<int>(value_0) <= static_cast<int>(value_5)) return cro_target_FieldRo_resume_07cc3c();
    return cro_target_FieldRo_resume_07cbe0();
}

// File 0x07cd94, text +0x07cc14.
extern "C" void field_ro_compare_at_07cd94()
{
    if (static_cast<int>(value_5) >= 2) return cro_target_FieldRo_resume_07cd9c();
    return cro_target_FieldRo_resume_07cd70();
}

// File 0x07ce1c, text +0x07cc9c.
extern "C" void field_ro_compare_at_07ce1c(unsigned value_0)
{
    if ((value_0 & value_5) != 0) return cro_target_FieldRo_resume_07ce24();
    return cro_target_FieldRo_resume_07d3d8();
}

// File 0x07ced0, text +0x07cd50.
extern "C" void field_ro_compare_at_07ced0()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_07ced8();
    return cro_target_FieldRo_resume_07cf58();
}

// File 0x07d230, text +0x07d0b0.
extern "C" void field_ro_compare_at_07d230()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_07d238();
    return cro_target_FieldRo_resume_07d2cc();
}

// File 0x07d3ac, text +0x07d22c.
extern "C" void field_ro_compare_at_07d3ac()
{
    if (value_5 >= 32u) return cro_target_FieldRo_resume_07d3b4();
    return cro_target_FieldRo_resume_07d340();
}

// File 0x07d484, text +0x07d304.
extern "C" void field_ro_compare_at_07d484()
{
    if (value_5 >= 5u) return cro_target_FieldRo_resume_07d48c();
    return cro_target_FieldRo_resume_07d468();
}

// File 0x07de80, text +0x07dd00.
extern "C" void field_ro_compare_at_07de80(unsigned value_0)
{
    if (value_5 != value_0) return cro_target_FieldRo_resume_07de88();
    return cro_target_FieldRo_resume_07def8();
}

// File 0x07def0, text +0x07dd70.
extern "C" void field_ro_compare_at_07def0(unsigned value_0)
{
    if (value_5 == value_0) return cro_target_FieldRo_resume_07def8();
    return cro_target_FieldRo_resume_07de88();
}

// File 0x07ec08, text +0x07ea88.
extern "C" void field_ro_compare_at_07ec08()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_07ec10();
    return cro_target_FieldRo_resume_07edf8();
}

// File 0x07ec38, text +0x07eab8.
extern "C" void field_ro_compare_at_07ec38()
{
    if (value_5 != 1u) return cro_target_FieldRo_resume_07ec40();
    return cro_target_FieldRo_resume_07ecc8();
}

// File 0x07ed10, text +0x07eb90.
extern "C" void field_ro_compare_at_07ed10()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_07ed18();
    return cro_target_FieldRo_resume_07edb4();
}

// File 0x082b30, text +0x0829b0.
extern "C" void field_ro_compare_at_082b30(unsigned value_0)
{
    if (value_0 <= value_5) return cro_target_FieldRo_resume_082b38();
    return cro_target_FieldRo_resume_082970();
}

// File 0x0833b0, text +0x083230.
extern "C" void field_ro_compare_at_0833b0(unsigned value_0)
{
    if (value_0 != value_5) return cro_target_FieldRo_resume_0833b8();
    return cro_target_FieldRo_resume_0833e4();
}

// File 0x083440, text +0x0832c0.
extern "C" void field_ro_compare_at_083440()
{
    if (value_5 != 5u) return cro_target_FieldRo_resume_08344c();
    return cro_target_FieldRo_resume_0834dc();
}

// File 0x087a1c, text +0x08789c.
extern "C" void field_ro_compare_at_087a1c(unsigned, unsigned value_1)
{
    if (value_1 == value_5) return cro_target_FieldRo_resume_087a24();
    return cro_target_FieldRo_resume_087a6c();
}

// File 0x08a7c0, text +0x08a640.
extern "C" void field_ro_compare_at_08a7c0(unsigned, unsigned, unsigned value_2)
{
    if (value_2 != value_5) return cro_target_FieldRo_resume_08a7c8();
    return cro_target_FieldRo_resume_08a844();
}

// File 0x08a7d8, text +0x08a658.
extern "C" void field_ro_compare_at_08a7d8(unsigned, unsigned, unsigned value_2)
{
    if (value_2 != value_5) return cro_target_FieldRo_resume_08a7e0();
    return cro_target_FieldRo_resume_08a844();
}

// File 0x08a7f0, text +0x08a670.
extern "C" void field_ro_compare_at_08a7f0(unsigned, unsigned, unsigned value_2)
{
    if (value_2 != value_5) return cro_target_FieldRo_resume_08a7f8();
    return cro_target_FieldRo_resume_08a844();
}

// File 0x08a808, text +0x08a688.
extern "C" void field_ro_compare_at_08a808(unsigned, unsigned, unsigned value_2)
{
    if (value_2 != value_5) return cro_target_FieldRo_resume_08a810();
    return cro_target_FieldRo_resume_08a844();
}

// File 0x08a958, text +0x08a7d8.
extern "C" void field_ro_compare_at_08a958()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_08a960();
    return cro_target_FieldRo_resume_08a9e4();
}

// File 0x08c940, text +0x08c7c0.
extern "C" void field_ro_compare_at_08c940()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_08c948();
    return cro_target_FieldRo_resume_08c96c();
}

// File 0x08d3f8, text +0x08d278.
extern "C" void field_ro_compare_at_08d3f8()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_08d400();
    return cro_target_FieldRo_resume_08d40c();
}

// File 0x08d50c, text +0x08d38c.
extern "C" void field_ro_compare_at_08d50c()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_08d514();
    return cro_target_FieldRo_resume_08d550();
}

// File 0x08e0ec, text +0x08df6c.
extern "C" void field_ro_compare_at_08e0ec()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_08e0f4();
    return cro_target_FieldRo_resume_08e13c();
}

// File 0x08e434, text +0x08e2b4.
extern "C" void field_ro_compare_at_08e434()
{
    if (value_5 != 0u) return cro_target_FieldRo_resume_08e43c();
    return cro_target_FieldRo_resume_08e484();
}
#endif
