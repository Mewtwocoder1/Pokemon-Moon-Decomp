#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified FieldRo destination.
// The untaken path falls through to the next original instruction.
__global_reg(1) unsigned value_4;
extern "C" {
void cro_target_FieldRo_resume_002740();
void cro_target_FieldRo_resume_002750();
void cro_target_FieldRo_resume_002a48();
void cro_target_FieldRo_resume_002a58();
void cro_target_FieldRo_resume_002b20();
void cro_target_FieldRo_resume_002b30();
void cro_target_FieldRo_resume_002f54();
void cro_target_FieldRo_resume_002f80();
void cro_target_FieldRo_resume_00458c();
void cro_target_FieldRo_resume_00459c();
void cro_target_FieldRo_resume_0045f8();
void cro_target_FieldRo_resume_004640();
void cro_target_FieldRo_resume_005d58();
void cro_target_FieldRo_resume_005d6c();
void cro_target_FieldRo_resume_005ec4();
void cro_target_FieldRo_resume_005ed8();
void cro_target_FieldRo_resume_005fcc();
void cro_target_FieldRo_resume_005fdc();
void cro_target_FieldRo_resume_006108();
void cro_target_FieldRo_resume_00611c();
void cro_target_FieldRo_resume_006de0();
void cro_target_FieldRo_resume_006e08();
void cro_target_FieldRo_resume_006e94();
void cro_target_FieldRo_resume_006fb8();
void cro_target_FieldRo_resume_007888();
void cro_target_FieldRo_resume_007978();
void cro_target_FieldRo_resume_007bb0();
void cro_target_FieldRo_resume_007bc4();
void cro_target_FieldRo_resume_007f10();
void cro_target_FieldRo_resume_007f54();
void cro_target_FieldRo_resume_008114();
void cro_target_FieldRo_resume_00815c();
void cro_target_FieldRo_resume_00a314();
void cro_target_FieldRo_resume_00a3e0();
void cro_target_FieldRo_resume_00b99c();
void cro_target_FieldRo_resume_00ba50();
void cro_target_FieldRo_resume_00d400();
void cro_target_FieldRo_resume_00d428();
void cro_target_FieldRo_resume_00e9a8();
void cro_target_FieldRo_resume_00ea98();
void cro_target_FieldRo_resume_00eaa8();
void cro_target_FieldRo_resume_00eb88();
void cro_target_FieldRo_resume_00eb8c();
void cro_target_FieldRo_resume_00ec6c();
void cro_target_FieldRo_resume_00f2f8();
void cro_target_FieldRo_resume_00f308();
void cro_target_FieldRo_resume_00f388();
void cro_target_FieldRo_resume_00f3d0();
void cro_target_FieldRo_resume_00f508();
void cro_target_FieldRo_resume_00f77c();
void cro_target_FieldRo_resume_010014();
void cro_target_FieldRo_resume_01008c();
void cro_target_FieldRo_resume_0100e8();
void cro_target_FieldRo_resume_010114();
void cro_target_FieldRo_resume_01029c();
void cro_target_FieldRo_resume_0102bc();
void cro_target_FieldRo_resume_010c54();
void cro_target_FieldRo_resume_010ddc();
void cro_target_FieldRo_resume_011080();
void cro_target_FieldRo_resume_0110bc();
void cro_target_FieldRo_resume_0111d0();
void cro_target_FieldRo_resume_011214();
void cro_target_FieldRo_resume_013308();
void cro_target_FieldRo_resume_013328();
void cro_target_FieldRo_resume_013430();
void cro_target_FieldRo_resume_013440();
void cro_target_FieldRo_resume_01353c();
void cro_target_FieldRo_resume_01355c();
void cro_target_FieldRo_resume_013634();
void cro_target_FieldRo_resume_013644();
void cro_target_FieldRo_resume_01373c();
void cro_target_FieldRo_resume_01375c();
void cro_target_FieldRo_resume_013848();
void cro_target_FieldRo_resume_013858();
void cro_target_FieldRo_resume_015530();
void cro_target_FieldRo_resume_015590();
void cro_target_FieldRo_resume_017b34();
void cro_target_FieldRo_resume_017b60();
void cro_target_FieldRo_resume_017be8();
void cro_target_FieldRo_resume_017c14();
void cro_target_FieldRo_resume_017e4c();
void cro_target_FieldRo_resume_017e90();
void cro_target_FieldRo_resume_017ea4();
void cro_target_FieldRo_resume_017ed0();
void cro_target_FieldRo_resume_017ee4();
void cro_target_FieldRo_resume_017f70();
void cro_target_FieldRo_resume_017f84();
void cro_target_FieldRo_resume_017f98();
void cro_target_FieldRo_resume_017fac();
void cro_target_FieldRo_resume_017fc0();
void cro_target_FieldRo_resume_01815c();
void cro_target_FieldRo_resume_0181a4();
void cro_target_FieldRo_resume_018220();
void cro_target_FieldRo_resume_018244();
void cro_target_FieldRo_resume_018258();
void cro_target_FieldRo_resume_018318();
void cro_target_FieldRo_resume_01832c();
void cro_target_FieldRo_resume_018358();
void cro_target_FieldRo_resume_01836c();
void cro_target_FieldRo_resume_01840c();
void cro_target_FieldRo_resume_018430();
void cro_target_FieldRo_resume_018484();
void cro_target_FieldRo_resume_018854();
void cro_target_FieldRo_resume_0188d8();
void cro_target_FieldRo_resume_018b24();
void cro_target_FieldRo_resume_018bfc();
void cro_target_FieldRo_resume_018e4c();
void cro_target_FieldRo_resume_018f5c();
void cro_target_FieldRo_resume_01934c();
void cro_target_FieldRo_resume_01935c();
void cro_target_FieldRo_resume_019498();
void cro_target_FieldRo_resume_0194a8();
void cro_target_FieldRo_resume_019508();
void cro_target_FieldRo_resume_01951c();
void cro_target_FieldRo_resume_0195e0();
void cro_target_FieldRo_resume_0195f0();
void cro_target_FieldRo_resume_019698();
void cro_target_FieldRo_resume_0196a8();
void cro_target_FieldRo_resume_019714();
void cro_target_FieldRo_resume_019728();
void cro_target_FieldRo_resume_0198a8();
void cro_target_FieldRo_resume_0198bc();
void cro_target_FieldRo_resume_019a3c();
void cro_target_FieldRo_resume_019a50();
void cro_target_FieldRo_resume_01a378();
void cro_target_FieldRo_resume_01a38c();
void cro_target_FieldRo_resume_01a518();
void cro_target_FieldRo_resume_01a530();
void cro_target_FieldRo_resume_01a970();
void cro_target_FieldRo_resume_01a984();
void cro_target_FieldRo_resume_01aa78();
void cro_target_FieldRo_resume_01aa8c();
void cro_target_FieldRo_resume_01ac18();
void cro_target_FieldRo_resume_01ac2c();
void cro_target_FieldRo_resume_01b024();
void cro_target_FieldRo_resume_01b034();
void cro_target_FieldRo_resume_01bbe0();
void cro_target_FieldRo_resume_01c108();
void cro_target_FieldRo_resume_01c4c0();
void cro_target_FieldRo_resume_01c534();
void cro_target_FieldRo_resume_01c5fc();
void cro_target_FieldRo_resume_01c62c();
void cro_target_FieldRo_resume_01c630();
void cro_target_FieldRo_resume_01c660();
void cro_target_FieldRo_resume_01c858();
void cro_target_FieldRo_resume_01c870();
void cro_target_FieldRo_resume_01cb1c();
void cro_target_FieldRo_resume_01cc20();
void cro_target_FieldRo_resume_01ccbc();
void cro_target_FieldRo_resume_01cd30();
void cro_target_FieldRo_resume_01cd48();
void cro_target_FieldRo_resume_01cd68();
void cro_target_FieldRo_resume_01cde4();
void cro_target_FieldRo_resume_01ce9c();
void cro_target_FieldRo_resume_01cedc();
void cro_target_FieldRo_resume_01cf0c();
void cro_target_FieldRo_resume_01d458();
void cro_target_FieldRo_resume_01d480();
void cro_target_FieldRo_resume_01d8fc();
void cro_target_FieldRo_resume_01da20();
void cro_target_FieldRo_resume_01dacc();
void cro_target_FieldRo_resume_01daf0();
void cro_target_FieldRo_resume_01e360();
void cro_target_FieldRo_resume_01e408();
void cro_target_FieldRo_resume_01e6c0();
void cro_target_FieldRo_resume_01e6e0();
void cro_target_FieldRo_resume_01e728();
void cro_target_FieldRo_resume_01e764();
void cro_target_FieldRo_resume_01ef78();
void cro_target_FieldRo_resume_01ef98();
void cro_target_FieldRo_resume_01f150();
void cro_target_FieldRo_resume_01f178();
void cro_target_FieldRo_resume_01f1ac();
void cro_target_FieldRo_resume_01f228();
void cro_target_FieldRo_resume_01f6c4();
void cro_target_FieldRo_resume_01f6dc();
void cro_target_FieldRo_resume_01f798();
void cro_target_FieldRo_resume_01f7f8();
void cro_target_FieldRo_resume_01f824();
void cro_target_FieldRo_resume_01f850();
void cro_target_FieldRo_resume_01fbf0();
void cro_target_FieldRo_resume_01fd88();
void cro_target_FieldRo_resume_01fdac();
void cro_target_FieldRo_resume_01fde8();
void cro_target_FieldRo_resume_01fdec();
void cro_target_FieldRo_resume_01fe1c();
void cro_target_FieldRo_resume_020114();
void cro_target_FieldRo_resume_020194();
void cro_target_FieldRo_resume_0201e8();
void cro_target_FieldRo_resume_0201f8();
void cro_target_FieldRo_resume_02025c();
void cro_target_FieldRo_resume_020274();
void cro_target_FieldRo_resume_020298();
void cro_target_FieldRo_resume_0204b0();
void cro_target_FieldRo_resume_0207d0();
void cro_target_FieldRo_resume_0208bc();
void cro_target_FieldRo_resume_0208c4();
void cro_target_FieldRo_resume_0215b8();
void cro_target_FieldRo_resume_021710();
void cro_target_FieldRo_resume_021d18();
void cro_target_FieldRo_resume_021d68();
void cro_target_FieldRo_resume_023254();
void cro_target_FieldRo_resume_023460();
void cro_target_FieldRo_resume_026390();
void cro_target_FieldRo_resume_0263c4();
void cro_target_FieldRo_resume_0265c8();
void cro_target_FieldRo_resume_02660c();
void cro_target_FieldRo_resume_026624();
void cro_target_FieldRo_resume_02669c();
void cro_target_FieldRo_resume_0266d4();
void cro_target_FieldRo_resume_026774();
void cro_target_FieldRo_resume_026a6c();
void cro_target_FieldRo_resume_026ae0();
void cro_target_FieldRo_resume_026b14();
void cro_target_FieldRo_resume_026b64();
void cro_target_FieldRo_resume_026f2c();
void cro_target_FieldRo_resume_026f94();
void cro_target_FieldRo_resume_026fa8();
void cro_target_FieldRo_resume_026fe8();
void cro_target_FieldRo_resume_027664();
void cro_target_FieldRo_resume_0276a8();
void cro_target_FieldRo_resume_027ab0();
void cro_target_FieldRo_resume_027b14();
void cro_target_FieldRo_resume_027de4();
void cro_target_FieldRo_resume_027e44();
void cro_target_FieldRo_resume_028094();
void cro_target_FieldRo_resume_0281ac();
void cro_target_FieldRo_resume_028524();
void cro_target_FieldRo_resume_028578();
void cro_target_FieldRo_resume_0285bc();
void cro_target_FieldRo_resume_028698();
void cro_target_FieldRo_resume_0286dc();
void cro_target_FieldRo_resume_02873c();
void cro_target_FieldRo_resume_028800();
void cro_target_FieldRo_resume_028aa8();
void cro_target_FieldRo_resume_028b08();
void cro_target_FieldRo_resume_028cd8();
void cro_target_FieldRo_resume_028d18();
void cro_target_FieldRo_resume_028dec();
void cro_target_FieldRo_resume_028eac();
void cro_target_FieldRo_resume_02920c();
void cro_target_FieldRo_resume_02924c();
void cro_target_FieldRo_resume_0292d0();
void cro_target_FieldRo_resume_02933c();
void cro_target_FieldRo_resume_02943c();
void cro_target_FieldRo_resume_0294b0();
void cro_target_FieldRo_resume_029578();
void cro_target_FieldRo_resume_0295c4();
void cro_target_FieldRo_resume_029600();
void cro_target_FieldRo_resume_029640();
void cro_target_FieldRo_resume_029674();
void cro_target_FieldRo_resume_0296bc();
void cro_target_FieldRo_resume_02a1cc();
void cro_target_FieldRo_resume_02ab18();
void cro_target_FieldRo_resume_02d4ac();
void cro_target_FieldRo_resume_02d4dc();
void cro_target_FieldRo_resume_02f26c();
void cro_target_FieldRo_resume_02f298();
void cro_target_FieldRo_resume_0354c0();
void cro_target_FieldRo_resume_0354e4();
void cro_target_FieldRo_resume_035620();
void cro_target_FieldRo_resume_035664();
void cro_target_FieldRo_resume_0363b0();
void cro_target_FieldRo_resume_0363f4();
void cro_target_FieldRo_resume_0365f4();
void cro_target_FieldRo_resume_036610();
void cro_target_FieldRo_resume_036698();
void cro_target_FieldRo_resume_036790();
void cro_target_FieldRo_resume_0368a8();
void cro_target_FieldRo_resume_036988();
void cro_target_FieldRo_resume_0369e4();
void cro_target_FieldRo_resume_036a18();
void cro_target_FieldRo_resume_036a64();
void cro_target_FieldRo_resume_036a98();
void cro_target_FieldRo_resume_037ed8();
void cro_target_FieldRo_resume_037fc4();
void cro_target_FieldRo_resume_03abb4();
void cro_target_FieldRo_resume_03ac64();
void cro_target_FieldRo_resume_03be98();
void cro_target_FieldRo_resume_03bebc();
void cro_target_FieldRo_resume_03bed8();
void cro_target_FieldRo_resume_03bee8();
void cro_target_FieldRo_resume_03c9d4();
void cro_target_FieldRo_resume_03ca20();
void cro_target_FieldRo_resume_03dfd4();
void cro_target_FieldRo_resume_03e028();
void cro_target_FieldRo_resume_03e638();
void cro_target_FieldRo_resume_03e658();
void cro_target_FieldRo_resume_03e6c0();
void cro_target_FieldRo_resume_03e6d0();
void cro_target_FieldRo_resume_03f3ac();
void cro_target_FieldRo_resume_03f3e4();
void cro_target_FieldRo_resume_03f43c();
void cro_target_FieldRo_resume_03f4ec();
void cro_target_FieldRo_resume_043868();
void cro_target_FieldRo_resume_04388c();
void cro_target_FieldRo_resume_044c90();
void cro_target_FieldRo_resume_044cb0();
void cro_target_FieldRo_resume_044d3c();
void cro_target_FieldRo_resume_044d4c();
void cro_target_FieldRo_resume_045864();
void cro_target_FieldRo_resume_0458a0();
void cro_target_FieldRo_resume_04b9d8();
void cro_target_FieldRo_resume_04b9e8();
void cro_target_FieldRo_resume_04d864();
void cro_target_FieldRo_resume_04d898();
void cro_target_FieldRo_resume_04d980();
void cro_target_FieldRo_resume_04dd3c();
void cro_target_FieldRo_resume_04dd44();
void cro_target_FieldRo_resume_04dd48();
void cro_target_FieldRo_resume_04dd80();
void cro_target_FieldRo_resume_04de08();
void cro_target_FieldRo_resume_04de10();
void cro_target_FieldRo_resume_04de34();
void cro_target_FieldRo_resume_04ded0();
void cro_target_FieldRo_resume_04e6e0();
void cro_target_FieldRo_resume_04e6f4();
void cro_target_FieldRo_resume_050300();
void cro_target_FieldRo_resume_05033c();
void cro_target_FieldRo_resume_0509c4();
void cro_target_FieldRo_resume_050a2c();
void cro_target_FieldRo_resume_050be4();
void cro_target_FieldRo_resume_050c9c();
void cro_target_FieldRo_resume_051210();
void cro_target_FieldRo_resume_051238();
void cro_target_FieldRo_resume_0514fc();
void cro_target_FieldRo_resume_05150c();
void cro_target_FieldRo_resume_051588();
void cro_target_FieldRo_resume_051598();
void cro_target_FieldRo_resume_0515f0();
void cro_target_FieldRo_resume_051600();
void cro_target_FieldRo_resume_051650();
void cro_target_FieldRo_resume_051674();
void cro_target_FieldRo_resume_0521fc();
void cro_target_FieldRo_resume_0522d8();
void cro_target_FieldRo_resume_052308();
void cro_target_FieldRo_resume_05237c();
void cro_target_FieldRo_resume_052520();
void cro_target_FieldRo_resume_0525a8();
void cro_target_FieldRo_resume_052718();
void cro_target_FieldRo_resume_052934();
void cro_target_FieldRo_resume_052b18();
void cro_target_FieldRo_resume_052b9c();
void cro_target_FieldRo_resume_0534a0();
void cro_target_FieldRo_resume_053524();
void cro_target_FieldRo_resume_053b70();
void cro_target_FieldRo_resume_053c90();
void cro_target_FieldRo_resume_053ce0();
void cro_target_FieldRo_resume_053cfc();
void cro_target_FieldRo_resume_053e74();
void cro_target_FieldRo_resume_053e98();
void cro_target_FieldRo_resume_054a60();
void cro_target_FieldRo_resume_054a80();
void cro_target_FieldRo_resume_05584c();
void cro_target_FieldRo_resume_055864();
void cro_target_FieldRo_resume_055fc0();
void cro_target_FieldRo_resume_055fcc();
void cro_target_FieldRo_resume_055fd8();
void cro_target_FieldRo_resume_055ff4();
void cro_target_FieldRo_resume_056058();
void cro_target_FieldRo_resume_056084();
void cro_target_FieldRo_resume_0560a4();
void cro_target_FieldRo_resume_0560d0();
void cro_target_FieldRo_resume_05610c();
void cro_target_FieldRo_resume_056164();
void cro_target_FieldRo_resume_0572f4();
void cro_target_FieldRo_resume_057314();
void cro_target_FieldRo_resume_05734c();
void cro_target_FieldRo_resume_057378();
void cro_target_FieldRo_resume_057388();
void cro_target_FieldRo_resume_0573a4();
void cro_target_FieldRo_resume_0573dc();
void cro_target_FieldRo_resume_057408();
void cro_target_FieldRo_resume_057418();
void cro_target_FieldRo_resume_057428();
void cro_target_FieldRo_resume_057444();
void cro_target_FieldRo_resume_05744c();
void cro_target_FieldRo_resume_057480();
void cro_target_FieldRo_resume_0574e8();
void cro_target_FieldRo_resume_0596ec();
void cro_target_FieldRo_resume_059ce4();
void cro_target_FieldRo_resume_05be48();
void cro_target_FieldRo_resume_05be84();
void cro_target_FieldRo_resume_05bfb0();
void cro_target_FieldRo_resume_05bff0();
void cro_target_FieldRo_resume_05c0c4();
void cro_target_FieldRo_resume_05c0f0();
void cro_target_FieldRo_resume_061050();
void cro_target_FieldRo_resume_0610f4();
void cro_target_FieldRo_resume_06127c();
void cro_target_FieldRo_resume_061330();
void cro_target_FieldRo_resume_0625c0();
void cro_target_FieldRo_resume_062600();
void cro_target_FieldRo_resume_0626e0();
void cro_target_FieldRo_resume_0626f0();
void cro_target_FieldRo_resume_062784();
void cro_target_FieldRo_resume_0627c8();
void cro_target_FieldRo_resume_062968();
void cro_target_FieldRo_resume_062994();
void cro_target_FieldRo_resume_0643b8();
void cro_target_FieldRo_resume_0643ec();
void cro_target_FieldRo_resume_06442c();
void cro_target_FieldRo_resume_064458();
void cro_target_FieldRo_resume_06469c();
void cro_target_FieldRo_resume_0647b4();
void cro_target_FieldRo_resume_0650f0();
void cro_target_FieldRo_resume_0650fc();
void cro_target_FieldRo_resume_065974();
void cro_target_FieldRo_resume_0659d8();
void cro_target_FieldRo_resume_065a04();
void cro_target_FieldRo_resume_065a44();
void cro_target_FieldRo_resume_065a50();
void cro_target_FieldRo_resume_065a90();
void cro_target_FieldRo_resume_066bd0();
void cro_target_FieldRo_resume_066c44();
void cro_target_FieldRo_resume_0674ac();
void cro_target_FieldRo_resume_0674d8();
void cro_target_FieldRo_resume_0677cc();
void cro_target_FieldRo_resume_067810();
void cro_target_FieldRo_resume_06783c();
void cro_target_FieldRo_resume_067890();
void cro_target_FieldRo_resume_0678e0();
void cro_target_FieldRo_resume_0678f4();
void cro_target_FieldRo_resume_067ce4();
void cro_target_FieldRo_resume_067d18();
void cro_target_FieldRo_resume_067d20();
void cro_target_FieldRo_resume_067d4c();
void cro_target_FieldRo_resume_067e44();
void cro_target_FieldRo_resume_067e58();
void cro_target_FieldRo_resume_0693ac();
void cro_target_FieldRo_resume_0693d4();
void cro_target_FieldRo_resume_069440();
void cro_target_FieldRo_resume_069474();
void cro_target_FieldRo_resume_069e28();
void cro_target_FieldRo_resume_069edc();
void cro_target_FieldRo_resume_06a0a8();
void cro_target_FieldRo_resume_06a108();
void cro_target_FieldRo_resume_06a85c();
void cro_target_FieldRo_resume_06a8a0();
void cro_target_FieldRo_resume_06a8a4();
void cro_target_FieldRo_resume_06a8ec();
void cro_target_FieldRo_resume_06a90c();
void cro_target_FieldRo_resume_06a998();
void cro_target_FieldRo_resume_06aa04();
void cro_target_FieldRo_resume_06aa40();
void cro_target_FieldRo_resume_06b39c();
void cro_target_FieldRo_resume_06b3dc();
void cro_target_FieldRo_resume_06b4c4();
void cro_target_FieldRo_resume_06b568();
void cro_target_FieldRo_resume_06dae8();
void cro_target_FieldRo_resume_06db10();
void cro_target_FieldRo_resume_06e05c();
void cro_target_FieldRo_resume_06e0c8();
void cro_target_FieldRo_resume_06e3cc();
void cro_target_FieldRo_resume_06e3dc();
void cro_target_FieldRo_resume_06fc24();
void cro_target_FieldRo_resume_06fc90();
void cro_target_FieldRo_resume_06fcec();
void cro_target_FieldRo_resume_06fcfc();
void cro_target_FieldRo_resume_07269c();
void cro_target_FieldRo_resume_0727cc();
void cro_target_FieldRo_resume_072a9c();
void cro_target_FieldRo_resume_072aa8();
void cro_target_FieldRo_resume_074488();
void cro_target_FieldRo_resume_074580();
void cro_target_FieldRo_resume_074720();
void cro_target_FieldRo_resume_074770();
void cro_target_FieldRo_resume_0747a0();
void cro_target_FieldRo_resume_0747d4();
void cro_target_FieldRo_resume_07481c();
void cro_target_FieldRo_resume_074880();
void cro_target_FieldRo_resume_074be0();
void cro_target_FieldRo_resume_074d40();
void cro_target_FieldRo_resume_074dc4();
void cro_target_FieldRo_resume_074df8();
void cro_target_FieldRo_resume_074f10();
void cro_target_FieldRo_resume_074f40();
void cro_target_FieldRo_resume_075154();
void cro_target_FieldRo_resume_075184();
void cro_target_FieldRo_resume_076624();
void cro_target_FieldRo_resume_07669c();
void cro_target_FieldRo_resume_077210();
void cro_target_FieldRo_resume_07723c();
void cro_target_FieldRo_resume_077744();
void cro_target_FieldRo_resume_077780();
void cro_target_FieldRo_resume_0778b4();
void cro_target_FieldRo_resume_0778d0();
void cro_target_FieldRo_resume_077f7c();
void cro_target_FieldRo_resume_077fbc();
void cro_target_FieldRo_resume_0781f4();
void cro_target_FieldRo_resume_078230();
void cro_target_FieldRo_resume_078358();
void cro_target_FieldRo_resume_078374();
void cro_target_FieldRo_resume_078f7c();
void cro_target_FieldRo_resume_078fec();
void cro_target_FieldRo_resume_07a410();
void cro_target_FieldRo_resume_07a454();
void cro_target_FieldRo_resume_07a4a0();
void cro_target_FieldRo_resume_07a4e4();
void cro_target_FieldRo_resume_07a530();
void cro_target_FieldRo_resume_07a574();
void cro_target_FieldRo_resume_07a5c4();
void cro_target_FieldRo_resume_07a608();
void cro_target_FieldRo_resume_07a630();
void cro_target_FieldRo_resume_07a650();
void cro_target_FieldRo_resume_07a668();
void cro_target_FieldRo_resume_07a9cc();
void cro_target_FieldRo_resume_07b2a4();
void cro_target_FieldRo_resume_07b3ac();
void cro_target_FieldRo_resume_07d744();
void cro_target_FieldRo_resume_07d780();
void cro_target_FieldRo_resume_07d7e8();
void cro_target_FieldRo_resume_07d80c();
void cro_target_FieldRo_resume_07daa8();
void cro_target_FieldRo_resume_07db2c();
void cro_target_FieldRo_resume_07f068();
void cro_target_FieldRo_resume_07f078();
void cro_target_FieldRo_resume_083130();
void cro_target_FieldRo_resume_08316c();
void cro_target_FieldRo_resume_083214();
void cro_target_FieldRo_resume_083250();
void cro_target_FieldRo_resume_0837fc();
void cro_target_FieldRo_resume_08388c();
void cro_target_FieldRo_resume_084264();
void cro_target_FieldRo_resume_0842b0();
void cro_target_FieldRo_resume_0846c0();
void cro_target_FieldRo_resume_0846d0();
void cro_target_FieldRo_resume_0848a0();
void cro_target_FieldRo_resume_0848b0();
void cro_target_FieldRo_resume_08490c();
void cro_target_FieldRo_resume_084920();
void cro_target_FieldRo_resume_084aac();
void cro_target_FieldRo_resume_084abc();
void cro_target_FieldRo_resume_084b18();
void cro_target_FieldRo_resume_084b2c();
void cro_target_FieldRo_resume_084ddc();
void cro_target_FieldRo_resume_084e20();
void cro_target_FieldRo_resume_084e24();
void cro_target_FieldRo_resume_084e6c();
void cro_target_FieldRo_resume_085030();
void cro_target_FieldRo_resume_085044();
void cro_target_FieldRo_resume_085cec();
void cro_target_FieldRo_resume_085cf8();
void cro_target_FieldRo_resume_085d94();
void cro_target_FieldRo_resume_086c78();
void cro_target_FieldRo_resume_086f10();
void cro_target_FieldRo_resume_087348();
void cro_target_FieldRo_resume_0874a0();
void cro_target_FieldRo_resume_087a0c();
void cro_target_FieldRo_resume_087a84();
void cro_target_FieldRo_resume_08b45c();
void cro_target_FieldRo_resume_08b49c();
void cro_target_FieldRo_resume_08ce88();
void cro_target_FieldRo_resume_08cf04();
}

// File 0x002738, text +0x0025b8.
extern "C" void field_ro_compare_at_002738(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_002740();
    return cro_target_FieldRo_resume_002750();
}

// File 0x002a40, text +0x0028c0.
extern "C" void field_ro_compare_at_002a40(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_002a48();
    return cro_target_FieldRo_resume_002a58();
}

// File 0x002b18, text +0x002998.
extern "C" void field_ro_compare_at_002b18(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_002b20();
    return cro_target_FieldRo_resume_002b30();
}

// File 0x002f4c, text +0x002dcc.
extern "C" void field_ro_compare_at_002f4c(unsigned, unsigned value_1)
{
    if (value_4 == value_1) return cro_target_FieldRo_resume_002f54();
    return cro_target_FieldRo_resume_002f80();
}

// File 0x004584, text +0x004404.
extern "C" void field_ro_compare_at_004584(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_00458c();
    return cro_target_FieldRo_resume_00459c();
}

// File 0x0045f0, text +0x004470.
extern "C" void field_ro_compare_at_0045f0(unsigned, unsigned value_1)
{
    if (value_4 == value_1) return cro_target_FieldRo_resume_0045f8();
    return cro_target_FieldRo_resume_004640();
}

// File 0x005d50, text +0x005bd0.
extern "C" void field_ro_compare_at_005d50()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_005d58();
    return cro_target_FieldRo_resume_005d6c();
}

// File 0x005ebc, text +0x005d3c.
extern "C" void field_ro_compare_at_005ebc()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_005ec4();
    return cro_target_FieldRo_resume_005ed8();
}

// File 0x005fc0, text +0x005e40.
extern "C" void field_ro_compare_at_005fc0()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_005fcc();
    return cro_target_FieldRo_resume_005fdc();
}

// File 0x0060fc, text +0x005f7c.
extern "C" void field_ro_compare_at_0060fc()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_006108();
    return cro_target_FieldRo_resume_00611c();
}

// File 0x006e00, text +0x006c80.
extern "C" void field_ro_compare_at_006e00()
{
    if (value_4 >= 3u) return cro_target_FieldRo_resume_006e08();
    return cro_target_FieldRo_resume_006de0();
}

// File 0x006e88, text +0x006d08.
extern "C" void field_ro_compare_at_006e88(unsigned value_0)
{
    if (value_0 > value_4) return cro_target_FieldRo_resume_006e94();
    return cro_target_FieldRo_resume_006fb8();
}

// File 0x006fac, text +0x006e2c.
extern "C" void field_ro_compare_at_006fac(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_006fb8();
    return cro_target_FieldRo_resume_006e94();
}

// File 0x00787c, text +0x0076fc.
extern "C" void field_ro_compare_at_00787c(unsigned value_0)
{
    if (value_0 > value_4) return cro_target_FieldRo_resume_007888();
    return cro_target_FieldRo_resume_007978();
}

// File 0x007ba4, text +0x007a24.
extern "C" void field_ro_compare_at_007ba4()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_007bb0();
    return cro_target_FieldRo_resume_007bc4();
}

// File 0x007f4c, text +0x007dcc.
extern "C" void field_ro_compare_at_007f4c(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_007f54();
    return cro_target_FieldRo_resume_007f10();
}

// File 0x008154, text +0x007fd4.
extern "C" void field_ro_compare_at_008154(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_00815c();
    return cro_target_FieldRo_resume_008114();
}

// File 0x00a30c, text +0x00a18c.
extern "C" void field_ro_compare_at_00a30c()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_00a314();
    return cro_target_FieldRo_resume_00a3e0();
}

// File 0x00ba48, text +0x00b8c8.
extern "C" void field_ro_compare_at_00ba48()
{
    if (static_cast<int>(value_4) >= 32) return cro_target_FieldRo_resume_00ba50();
    return cro_target_FieldRo_resume_00b99c();
}

// File 0x00d41c, text +0x00d29c.
extern "C" void field_ro_compare_at_00d41c(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_00d428();
    return cro_target_FieldRo_resume_00d400();
}

// File 0x00ea90, text +0x00e910.
extern "C" void field_ro_compare_at_00ea90()
{
    if (value_4 >= 30u) return cro_target_FieldRo_resume_00ea98();
    return cro_target_FieldRo_resume_00e9a8();
}

// File 0x00eb80, text +0x00ea00.
extern "C" void field_ro_compare_at_00eb80()
{
    if (static_cast<int>(value_4) >= 18) return cro_target_FieldRo_resume_00eb88();
    return cro_target_FieldRo_resume_00eaa8();
}

// File 0x00ec64, text +0x00eae4.
extern "C" void field_ro_compare_at_00ec64()
{
    if (static_cast<int>(value_4) >= 18) return cro_target_FieldRo_resume_00ec6c();
    return cro_target_FieldRo_resume_00eb8c();
}

// File 0x00f2f0, text +0x00f170.
extern "C" void field_ro_compare_at_00f2f0()
{
    if ((value_4 & 2u) != 0) return cro_target_FieldRo_resume_00f2f8();
    return cro_target_FieldRo_resume_00f308();
}

// File 0x00f3c8, text +0x00f248.
extern "C" void field_ro_compare_at_00f3c8()
{
    if (value_4 >= 7u) return cro_target_FieldRo_resume_00f3d0();
    return cro_target_FieldRo_resume_00f388();
}

// File 0x00f500, text +0x00f380.
extern "C" void field_ro_compare_at_00f500()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_00f508();
    return cro_target_FieldRo_resume_00f77c();
}

// File 0x010008, text +0x00fe88.
extern "C" void field_ro_compare_at_010008()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_010014();
    return cro_target_FieldRo_resume_010114();
}

// File 0x010080, text +0x00ff00.
extern "C" void field_ro_compare_at_010080()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_01008c();
    return cro_target_FieldRo_resume_010114();
}

// File 0x01010c, text +0x00ff8c.
extern "C" void field_ro_compare_at_01010c()
{
    if (value_4 >= 6u) return cro_target_FieldRo_resume_010114();
    return cro_target_FieldRo_resume_0100e8();
}

// File 0x0102b4, text +0x010134.
extern "C" void field_ro_compare_at_0102b4()
{
    if (static_cast<int>(value_4) >= 2) return cro_target_FieldRo_resume_0102bc();
    return cro_target_FieldRo_resume_01029c();
}

// File 0x010c4c, text +0x010acc.
extern "C" void field_ro_compare_at_010c4c()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_010c54();
    return cro_target_FieldRo_resume_010ddc();
}

// File 0x011078, text +0x010ef8.
extern "C" void field_ro_compare_at_011078()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_011080();
    return cro_target_FieldRo_resume_0110bc();
}

// File 0x0111c8, text +0x011048.
extern "C" void field_ro_compare_at_0111c8()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_0111d0();
    return cro_target_FieldRo_resume_011214();
}

// File 0x013320, text +0x0131a0.
extern "C" void field_ro_compare_at_013320()
{
    if (static_cast<int>(value_4) >= 2) return cro_target_FieldRo_resume_013328();
    return cro_target_FieldRo_resume_013308();
}

// File 0x013424, text +0x0132a4.
extern "C" void field_ro_compare_at_013424()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_013430();
    return cro_target_FieldRo_resume_013440();
}

// File 0x013554, text +0x0133d4.
extern "C" void field_ro_compare_at_013554()
{
    if (static_cast<int>(value_4) >= 2) return cro_target_FieldRo_resume_01355c();
    return cro_target_FieldRo_resume_01353c();
}

// File 0x013628, text +0x0134a8.
extern "C" void field_ro_compare_at_013628()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_013634();
    return cro_target_FieldRo_resume_013644();
}

// File 0x013754, text +0x0135d4.
extern "C" void field_ro_compare_at_013754()
{
    if (static_cast<int>(value_4) >= 2) return cro_target_FieldRo_resume_01375c();
    return cro_target_FieldRo_resume_01373c();
}

// File 0x01383c, text +0x0136bc.
extern "C" void field_ro_compare_at_01383c()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_013848();
    return cro_target_FieldRo_resume_013858();
}

// File 0x015528, text +0x0153a8.
extern "C" void field_ro_compare_at_015528()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_015530();
    return cro_target_FieldRo_resume_015590();
}

// File 0x017b58, text +0x0179d8.
extern "C" void field_ro_compare_at_017b58(unsigned value_0)
{
    if (static_cast<int>(value_0) <= static_cast<int>(value_4)) return cro_target_FieldRo_resume_017b60();
    return cro_target_FieldRo_resume_017b34();
}

// File 0x017c0c, text +0x017a8c.
extern "C" void field_ro_compare_at_017c0c(unsigned value_0)
{
    if (static_cast<int>(value_0) <= static_cast<int>(value_4)) return cro_target_FieldRo_resume_017c14();
    return cro_target_FieldRo_resume_017be8();
}

// File 0x017e88, text +0x017d08.
extern "C" void field_ro_compare_at_017e88()
{
    if (value_4 >= 8u) return cro_target_FieldRo_resume_017e90();
    return cro_target_FieldRo_resume_017ea4();
}

// File 0x017ec8, text +0x017d48.
extern "C" void field_ro_compare_at_017ec8()
{
    if (value_4 >= 8u) return cro_target_FieldRo_resume_017ed0();
    return cro_target_FieldRo_resume_017ee4();
}

// File 0x017f68, text +0x017de8.
extern "C" void field_ro_compare_at_017f68()
{
    if (value_4 >= 8u) return cro_target_FieldRo_resume_017f70();
    return cro_target_FieldRo_resume_017f84();
}

// File 0x017f90, text +0x017e10.
extern "C" void field_ro_compare_at_017f90()
{
    if (value_4 >= 8u) return cro_target_FieldRo_resume_017f98();
    return cro_target_FieldRo_resume_017e4c();
}

// File 0x017fb8, text +0x017e38.
extern "C" void field_ro_compare_at_017fb8()
{
    if (value_4 >= 3u) return cro_target_FieldRo_resume_017fc0();
    return cro_target_FieldRo_resume_017fac();
}

// File 0x01819c, text +0x01801c.
extern "C" void field_ro_compare_at_01819c()
{
    if (static_cast<int>(value_4) >= 3) return cro_target_FieldRo_resume_0181a4();
    return cro_target_FieldRo_resume_01815c();
}

// File 0x01823c, text +0x0180bc.
extern "C" void field_ro_compare_at_01823c()
{
    if (value_4 >= 8u) return cro_target_FieldRo_resume_018244();
    return cro_target_FieldRo_resume_018258();
}

// File 0x018310, text +0x018190.
extern "C" void field_ro_compare_at_018310()
{
    if (value_4 >= 8u) return cro_target_FieldRo_resume_018318();
    return cro_target_FieldRo_resume_01832c();
}

// File 0x018350, text +0x0181d0.
extern "C" void field_ro_compare_at_018350()
{
    if (value_4 >= 8u) return cro_target_FieldRo_resume_018358();
    return cro_target_FieldRo_resume_01836c();
}

// File 0x018404, text +0x018284.
extern "C" void field_ro_compare_at_018404()
{
    if (static_cast<int>(value_4) >= 8) return cro_target_FieldRo_resume_01840c();
    return cro_target_FieldRo_resume_018220();
}

// File 0x018428, text +0x0182a8.
extern "C" void field_ro_compare_at_018428(unsigned value_0)
{
    if (value_4 != value_0) return cro_target_FieldRo_resume_018430();
    return cro_target_FieldRo_resume_018484();
}

// File 0x01847c, text +0x0182fc.
extern "C" void field_ro_compare_at_01847c(unsigned value_0)
{
    if (value_4 == value_0) return cro_target_FieldRo_resume_018484();
    return cro_target_FieldRo_resume_018430();
}

// File 0x0188d0, text +0x018750.
extern "C" void field_ro_compare_at_0188d0()
{
    if (value_4 >= 6u) return cro_target_FieldRo_resume_0188d8();
    return cro_target_FieldRo_resume_018854();
}

// File 0x018bf4, text +0x018a74.
extern "C" void field_ro_compare_at_018bf4()
{
    if (static_cast<int>(value_4) >= 3) return cro_target_FieldRo_resume_018bfc();
    return cro_target_FieldRo_resume_018b24();
}

// File 0x018f54, text +0x018dd4.
extern "C" void field_ro_compare_at_018f54()
{
    if (static_cast<int>(value_4) >= 8) return cro_target_FieldRo_resume_018f5c();
    return cro_target_FieldRo_resume_018e4c();
}

// File 0x019344, text +0x0191c4.
extern "C" void field_ro_compare_at_019344(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_01934c();
    return cro_target_FieldRo_resume_01935c();
}

// File 0x019490, text +0x019310.
extern "C" void field_ro_compare_at_019490(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_019498();
    return cro_target_FieldRo_resume_0194a8();
}

// File 0x019500, text +0x019380.
extern "C" void field_ro_compare_at_019500()
{
    if (value_4 >= 3u) return cro_target_FieldRo_resume_019508();
    return cro_target_FieldRo_resume_01951c();
}

// File 0x0195d8, text +0x019458.
extern "C" void field_ro_compare_at_0195d8(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_0195e0();
    return cro_target_FieldRo_resume_0195f0();
}

// File 0x019690, text +0x019510.
extern "C" void field_ro_compare_at_019690(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_019698();
    return cro_target_FieldRo_resume_0196a8();
}

// File 0x01970c, text +0x01958c.
extern "C" void field_ro_compare_at_01970c()
{
    if (value_4 >= 3u) return cro_target_FieldRo_resume_019714();
    return cro_target_FieldRo_resume_019728();
}

// File 0x0198a0, text +0x019720.
extern "C" void field_ro_compare_at_0198a0(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_0198a8();
    return cro_target_FieldRo_resume_0198bc();
}

// File 0x019a34, text +0x0198b4.
extern "C" void field_ro_compare_at_019a34(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_019a3c();
    return cro_target_FieldRo_resume_019a50();
}

// File 0x01a370, text +0x01a1f0.
extern "C" void field_ro_compare_at_01a370(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_01a378();
    return cro_target_FieldRo_resume_01a38c();
}

// File 0x01a510, text +0x01a390.
extern "C" void field_ro_compare_at_01a510(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_01a518();
    return cro_target_FieldRo_resume_01a530();
}

// File 0x01a968, text +0x01a7e8.
extern "C" void field_ro_compare_at_01a968(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_01a970();
    return cro_target_FieldRo_resume_01a984();
}

// File 0x01aa70, text +0x01a8f0.
extern "C" void field_ro_compare_at_01aa70(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_01aa78();
    return cro_target_FieldRo_resume_01aa8c();
}

// File 0x01ac10, text +0x01aa90.
extern "C" void field_ro_compare_at_01ac10(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_01ac18();
    return cro_target_FieldRo_resume_01ac2c();
}

// File 0x01b01c, text +0x01ae9c.
extern "C" void field_ro_compare_at_01b01c(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_01b024();
    return cro_target_FieldRo_resume_01b034();
}

// File 0x01c100, text +0x01bf80.
extern "C" void field_ro_compare_at_01c100()
{
    if (value_4 >= 24u) return cro_target_FieldRo_resume_01c108();
    return cro_target_FieldRo_resume_01bbe0();
}

// File 0x01c52c, text +0x01c3ac.
extern "C" void field_ro_compare_at_01c52c()
{
    if (value_4 >= 4u) return cro_target_FieldRo_resume_01c534();
    return cro_target_FieldRo_resume_01c4c0();
}

// File 0x01c624, text +0x01c4a4.
extern "C" void field_ro_compare_at_01c624()
{
    if (value_4 >= 24u) return cro_target_FieldRo_resume_01c62c();
    return cro_target_FieldRo_resume_01c5fc();
}

// File 0x01c658, text +0x01c4d8.
extern "C" void field_ro_compare_at_01c658()
{
    if (value_4 >= 4u) return cro_target_FieldRo_resume_01c660();
    return cro_target_FieldRo_resume_01c630();
}

// File 0x01c868, text +0x01c6e8.
extern "C" void field_ro_compare_at_01c868()
{
    if (static_cast<int>(value_4) >= 4) return cro_target_FieldRo_resume_01c870();
    return cro_target_FieldRo_resume_01c858();
}

// File 0x01cc18, text +0x01ca98.
extern "C" void field_ro_compare_at_01cc18()
{
    if (static_cast<int>(value_4) >= 8) return cro_target_FieldRo_resume_01cc20();
    return cro_target_FieldRo_resume_01cb1c();
}

// File 0x01cd28, text +0x01cba8.
extern "C" void field_ro_compare_at_01cd28(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_01cd30();
    return cro_target_FieldRo_resume_01ccbc();
}

// File 0x01cd60, text +0x01cbe0.
extern "C" void field_ro_compare_at_01cd60(unsigned, unsigned value_1)
{
    if (value_1 <= value_4) return cro_target_FieldRo_resume_01cd68();
    return cro_target_FieldRo_resume_01cd48();
}

// File 0x01ced4, text +0x01cd54.
extern "C" void field_ro_compare_at_01ced4()
{
    if (static_cast<int>(value_4) >= 8) return cro_target_FieldRo_resume_01cedc();
    return cro_target_FieldRo_resume_01ce9c();
}

// File 0x01cf04, text +0x01cd84.
extern "C" void field_ro_compare_at_01cf04(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_01cf0c();
    return cro_target_FieldRo_resume_01cde4();
}

// File 0x01d474, text +0x01d2f4.
extern "C" void field_ro_compare_at_01d474(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_01d480();
    return cro_target_FieldRo_resume_01d458();
}

// File 0x01da18, text +0x01d898.
extern "C" void field_ro_compare_at_01da18()
{
    if (value_4 >= 16u) return cro_target_FieldRo_resume_01da20();
    return cro_target_FieldRo_resume_01d8fc();
}

// File 0x01dac4, text +0x01d944.
extern "C" void field_ro_compare_at_01dac4()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_01dacc();
    return cro_target_FieldRo_resume_01daf0();
}

// File 0x01e400, text +0x01e280.
extern "C" void field_ro_compare_at_01e400(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_01e408();
    return cro_target_FieldRo_resume_01e360();
}

// File 0x01e6d8, text +0x01e558.
extern "C" void field_ro_compare_at_01e6d8()
{
    if (value_4 >= 3u) return cro_target_FieldRo_resume_01e6e0();
    return cro_target_FieldRo_resume_01e6c0();
}

// File 0x01e75c, text +0x01e5dc.
extern "C" void field_ro_compare_at_01e75c()
{
    if (value_4 >= 3u) return cro_target_FieldRo_resume_01e764();
    return cro_target_FieldRo_resume_01e728();
}

// File 0x01ef90, text +0x01ee10.
extern "C" void field_ro_compare_at_01ef90()
{
    if (value_4 >= 16u) return cro_target_FieldRo_resume_01ef98();
    return cro_target_FieldRo_resume_01ef78();
}

// File 0x01f170, text +0x01eff0.
extern "C" void field_ro_compare_at_01f170()
{
    if (value_4 >= 16u) return cro_target_FieldRo_resume_01f178();
    return cro_target_FieldRo_resume_01f150();
}

// File 0x01f220, text +0x01f0a0.
extern "C" void field_ro_compare_at_01f220()
{
    if (value_4 >= 16u) return cro_target_FieldRo_resume_01f228();
    return cro_target_FieldRo_resume_01f1ac();
}

// File 0x01f6d4, text +0x01f554.
extern "C" void field_ro_compare_at_01f6d4()
{
    if (value_4 >= 10u) return cro_target_FieldRo_resume_01f6dc();
    return cro_target_FieldRo_resume_01f6c4();
}

// File 0x01f7f0, text +0x01f670.
extern "C" void field_ro_compare_at_01f7f0(unsigned value_0)
{
    if (value_4 != value_0) return cro_target_FieldRo_resume_01f7f8();
    return cro_target_FieldRo_resume_01f824();
}

// File 0x01f848, text +0x01f6c8.
extern "C" void field_ro_compare_at_01f848(unsigned value_0)
{
    if (value_4 == value_0) return cro_target_FieldRo_resume_01f850();
    return cro_target_FieldRo_resume_01f798();
}

// File 0x01fd80, text +0x01fc00.
extern "C" void field_ro_compare_at_01fd80()
{
    if (value_4 >= 10u) return cro_target_FieldRo_resume_01fd88();
    return cro_target_FieldRo_resume_01fbf0();
}

// File 0x01fde0, text +0x01fc60.
extern "C" void field_ro_compare_at_01fde0()
{
    if (value_4 >= 10u) return cro_target_FieldRo_resume_01fde8();
    return cro_target_FieldRo_resume_01fdac();
}

// File 0x01fe14, text +0x01fc94.
extern "C" void field_ro_compare_at_01fe14()
{
    if (value_4 >= 10u) return cro_target_FieldRo_resume_01fe1c();
    return cro_target_FieldRo_resume_01fdec();
}

// File 0x02010c, text +0x01ff8c.
extern "C" void field_ro_compare_at_02010c()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_020114();
    return cro_target_FieldRo_resume_020194();
}

// File 0x0201e0, text +0x020060.
extern "C" void field_ro_compare_at_0201e0(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_0201e8();
    return cro_target_FieldRo_resume_02025c();
}

// File 0x020254, text +0x0200d4.
extern "C" void field_ro_compare_at_020254(unsigned value_0)
{
    if (value_4 == value_0) return cro_target_FieldRo_resume_02025c();
    return cro_target_FieldRo_resume_0201f8();
}

// File 0x02026c, text +0x0200ec.
extern "C" void field_ro_compare_at_02026c(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_020274();
    return cro_target_FieldRo_resume_0204b0();
}

// File 0x0204a8, text +0x020328.
extern "C" void field_ro_compare_at_0204a8(unsigned value_0)
{
    if (value_4 == value_0) return cro_target_FieldRo_resume_0204b0();
    return cro_target_FieldRo_resume_020298();
}

// File 0x0207c8, text +0x020648.
extern "C" void field_ro_compare_at_0207c8(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_0207d0();
    return cro_target_FieldRo_resume_0208c4();
}

// File 0x0208b4, text +0x020734.
extern "C" void field_ro_compare_at_0208b4(unsigned value_0)
{
    if (value_4 == value_0) return cro_target_FieldRo_resume_0208bc();
    return cro_target_FieldRo_resume_0207d0();
}

// File 0x021704, text +0x021584.
extern "C" void field_ro_compare_at_021704(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_021710();
    return cro_target_FieldRo_resume_0215b8();
}

// File 0x021d60, text +0x021be0.
extern "C" void field_ro_compare_at_021d60()
{
    if (value_4 >= 32u) return cro_target_FieldRo_resume_021d68();
    return cro_target_FieldRo_resume_021d18();
}

// File 0x023458, text +0x0232d8.
extern "C" void field_ro_compare_at_023458()
{
    if (value_4 >= 4u) return cro_target_FieldRo_resume_023460();
    return cro_target_FieldRo_resume_023254();
}

// File 0x0263bc, text +0x02623c.
extern "C" void field_ro_compare_at_0263bc(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_0263c4();
    return cro_target_FieldRo_resume_026390();
}

// File 0x0265c0, text +0x026440.
extern "C" void field_ro_compare_at_0265c0()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_0265c8();
    return cro_target_FieldRo_resume_02660c();
}

// File 0x026694, text +0x026514.
extern "C" void field_ro_compare_at_026694()
{
    if (value_4 >= 32u) return cro_target_FieldRo_resume_02669c();
    return cro_target_FieldRo_resume_026624();
}

// File 0x02676c, text +0x0265ec.
extern "C" void field_ro_compare_at_02676c()
{
    if (value_4 >= 4u) return cro_target_FieldRo_resume_026774();
    return cro_target_FieldRo_resume_0266d4();
}

// File 0x026ad8, text +0x026958.
extern "C" void field_ro_compare_at_026ad8()
{
    if (value_4 >= 32u) return cro_target_FieldRo_resume_026ae0();
    return cro_target_FieldRo_resume_026a6c();
}

// File 0x026b5c, text +0x0269dc.
extern "C" void field_ro_compare_at_026b5c()
{
    if (value_4 >= 4u) return cro_target_FieldRo_resume_026b64();
    return cro_target_FieldRo_resume_026b14();
}

// File 0x026f8c, text +0x026e0c.
extern "C" void field_ro_compare_at_026f8c()
{
    if (value_4 >= 3u) return cro_target_FieldRo_resume_026f94();
    return cro_target_FieldRo_resume_026f2c();
}

// File 0x026fe0, text +0x026e60.
extern "C" void field_ro_compare_at_026fe0()
{
    if (value_4 >= 4u) return cro_target_FieldRo_resume_026fe8();
    return cro_target_FieldRo_resume_026fa8();
}

// File 0x0276a0, text +0x027520.
extern "C" void field_ro_compare_at_0276a0()
{
    if (value_4 >= 24u) return cro_target_FieldRo_resume_0276a8();
    return cro_target_FieldRo_resume_027664();
}

// File 0x027b0c, text +0x02798c.
extern "C" void field_ro_compare_at_027b0c()
{
    if (value_4 >= 3u) return cro_target_FieldRo_resume_027b14();
    return cro_target_FieldRo_resume_027ab0();
}

// File 0x027e3c, text +0x027cbc.
extern "C" void field_ro_compare_at_027e3c()
{
    if (value_4 >= 6u) return cro_target_FieldRo_resume_027e44();
    return cro_target_FieldRo_resume_027de4();
}

// File 0x0281a4, text +0x028024.
extern "C" void field_ro_compare_at_0281a4()
{
    if (value_4 >= 16u) return cro_target_FieldRo_resume_0281ac();
    return cro_target_FieldRo_resume_028094();
}

// File 0x02851c, text +0x02839c.
extern "C" void field_ro_compare_at_02851c()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_028524();
    return cro_target_FieldRo_resume_0285bc();
}

// File 0x0285b4, text +0x028434.
extern "C" void field_ro_compare_at_0285b4()
{
    if (value_4 >= 24u) return cro_target_FieldRo_resume_0285bc();
    return cro_target_FieldRo_resume_028578();
}

// File 0x0286d4, text +0x028554.
extern "C" void field_ro_compare_at_0286d4()
{
    if (value_4 >= 4u) return cro_target_FieldRo_resume_0286dc();
    return cro_target_FieldRo_resume_028698();
}

// File 0x0287f8, text +0x028678.
extern "C" void field_ro_compare_at_0287f8(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_028800();
    return cro_target_FieldRo_resume_02873c();
}

// File 0x028b00, text +0x028980.
extern "C" void field_ro_compare_at_028b00()
{
    if (value_4 >= 6u) return cro_target_FieldRo_resume_028b08();
    return cro_target_FieldRo_resume_028aa8();
}

// File 0x028d10, text +0x028b90.
extern "C" void field_ro_compare_at_028d10()
{
    if (value_4 >= 24u) return cro_target_FieldRo_resume_028d18();
    return cro_target_FieldRo_resume_028cd8();
}

// File 0x028ea4, text +0x028d24.
extern "C" void field_ro_compare_at_028ea4(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_028eac();
    return cro_target_FieldRo_resume_028dec();
}

// File 0x029244, text +0x0290c4.
extern "C" void field_ro_compare_at_029244()
{
    if (value_4 >= 24u) return cro_target_FieldRo_resume_02924c();
    return cro_target_FieldRo_resume_02920c();
}

// File 0x029334, text +0x0291b4.
extern "C" void field_ro_compare_at_029334()
{
    if (value_4 >= 16u) return cro_target_FieldRo_resume_02933c();
    return cro_target_FieldRo_resume_0292d0();
}

// File 0x0294a8, text +0x029328.
extern "C" void field_ro_compare_at_0294a8()
{
    if (value_4 >= 16u) return cro_target_FieldRo_resume_0294b0();
    return cro_target_FieldRo_resume_02943c();
}

// File 0x0295bc, text +0x02943c.
extern "C" void field_ro_compare_at_0295bc()
{
    if (value_4 >= 16u) return cro_target_FieldRo_resume_0295c4();
    return cro_target_FieldRo_resume_029578();
}

// File 0x029638, text +0x0294b8.
extern "C" void field_ro_compare_at_029638()
{
    if (value_4 >= 24u) return cro_target_FieldRo_resume_029640();
    return cro_target_FieldRo_resume_029600();
}

// File 0x0296b4, text +0x029534.
extern "C" void field_ro_compare_at_0296b4()
{
    if (value_4 >= 10u) return cro_target_FieldRo_resume_0296bc();
    return cro_target_FieldRo_resume_029674();
}

// File 0x02a1c4, text +0x02a044.
extern "C" void field_ro_compare_at_02a1c4()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_02a1cc();
    return cro_target_FieldRo_resume_02ab18();
}

// File 0x02d4d4, text +0x02d354.
extern "C" void field_ro_compare_at_02d4d4()
{
    if (value_4 >= 4u) return cro_target_FieldRo_resume_02d4dc();
    return cro_target_FieldRo_resume_02d4ac();
}

// File 0x02f290, text +0x02f110.
extern "C" void field_ro_compare_at_02f290()
{
    if (value_4 >= 2u) return cro_target_FieldRo_resume_02f298();
    return cro_target_FieldRo_resume_02f26c();
}

// File 0x0354dc, text +0x03535c.
extern "C" void field_ro_compare_at_0354dc()
{
    if (value_4 >= 4u) return cro_target_FieldRo_resume_0354e4();
    return cro_target_FieldRo_resume_0354c0();
}

// File 0x03565c, text +0x0354dc.
extern "C" void field_ro_compare_at_03565c(unsigned, unsigned value_1)
{
    if (value_1 <= value_4) return cro_target_FieldRo_resume_035664();
    return cro_target_FieldRo_resume_035620();
}

// File 0x0363a8, text +0x036228.
extern "C" void field_ro_compare_at_0363a8()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_0363b0();
    return cro_target_FieldRo_resume_0363f4();
}

// File 0x036608, text +0x036488.
extern "C" void field_ro_compare_at_036608()
{
    if (value_4 >= 3u) return cro_target_FieldRo_resume_036610();
    return cro_target_FieldRo_resume_0365f4();
}

// File 0x036788, text +0x036608.
extern "C" void field_ro_compare_at_036788(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_036790();
    return cro_target_FieldRo_resume_036698();
}

// File 0x036980, text +0x036800.
extern "C" void field_ro_compare_at_036980(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_036988();
    return cro_target_FieldRo_resume_0368a8();
}

// File 0x036a10, text +0x036890.
extern "C" void field_ro_compare_at_036a10(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_036a18();
    return cro_target_FieldRo_resume_0369e4();
}

// File 0x036a90, text +0x036910.
extern "C" void field_ro_compare_at_036a90(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_036a98();
    return cro_target_FieldRo_resume_036a64();
}

// File 0x037fbc, text +0x037e3c.
extern "C" void field_ro_compare_at_037fbc()
{
    if (value_4 >= 16u) return cro_target_FieldRo_resume_037fc4();
    return cro_target_FieldRo_resume_037ed8();
}

// File 0x03ac5c, text +0x03aadc.
extern "C" void field_ro_compare_at_03ac5c()
{
    if (static_cast<int>(value_4) >= 3) return cro_target_FieldRo_resume_03ac64();
    return cro_target_FieldRo_resume_03abb4();
}

// File 0x03be90, text +0x03bd10.
extern "C" void field_ro_compare_at_03be90(unsigned, unsigned value_1)
{
    if (value_4 == value_1) return cro_target_FieldRo_resume_03be98();
    return cro_target_FieldRo_resume_03bebc();
}

// File 0x03bed0, text +0x03bd50.
extern "C" void field_ro_compare_at_03bed0(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_03bed8();
    return cro_target_FieldRo_resume_03bee8();
}

// File 0x03ca18, text +0x03c898.
extern "C" void field_ro_compare_at_03ca18()
{
    if (value_4 >= 3u) return cro_target_FieldRo_resume_03ca20();
    return cro_target_FieldRo_resume_03c9d4();
}

// File 0x03e020, text +0x03dea0.
extern "C" void field_ro_compare_at_03e020()
{
    if (value_4 >= 44u) return cro_target_FieldRo_resume_03e028();
    return cro_target_FieldRo_resume_03dfd4();
}

// File 0x03e630, text +0x03e4b0.
extern "C" void field_ro_compare_at_03e630(unsigned, unsigned value_1)
{
    if (value_4 == value_1) return cro_target_FieldRo_resume_03e638();
    return cro_target_FieldRo_resume_03e658();
}

// File 0x03e6b8, text +0x03e538.
extern "C" void field_ro_compare_at_03e6b8(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_03e6c0();
    return cro_target_FieldRo_resume_03e6d0();
}

// File 0x03f3dc, text +0x03f25c.
extern "C" void field_ro_compare_at_03f3dc()
{
    if (value_4 >= 2u) return cro_target_FieldRo_resume_03f3e4();
    return cro_target_FieldRo_resume_03f3ac();
}

// File 0x03f4e4, text +0x03f364.
extern "C" void field_ro_compare_at_03f4e4()
{
    if (value_4 >= 2u) return cro_target_FieldRo_resume_03f4ec();
    return cro_target_FieldRo_resume_03f43c();
}

// File 0x043860, text +0x0436e0.
extern "C" void field_ro_compare_at_043860()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_043868();
    return cro_target_FieldRo_resume_04388c();
}

// File 0x044c88, text +0x044b08.
extern "C" void field_ro_compare_at_044c88(unsigned, unsigned value_1)
{
    if (value_4 == value_1) return cro_target_FieldRo_resume_044c90();
    return cro_target_FieldRo_resume_044cb0();
}

// File 0x044d34, text +0x044bb4.
extern "C" void field_ro_compare_at_044d34(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_044d3c();
    return cro_target_FieldRo_resume_044d4c();
}

// File 0x045898, text +0x045718.
extern "C" void field_ro_compare_at_045898()
{
    if (value_4 >= 5u) return cro_target_FieldRo_resume_0458a0();
    return cro_target_FieldRo_resume_045864();
}

// File 0x04b9d0, text +0x04b850.
extern "C" void field_ro_compare_at_04b9d0(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_04b9d8();
    return cro_target_FieldRo_resume_04b9e8();
}

// File 0x04d85c, text +0x04d6dc.
extern "C" void field_ro_compare_at_04d85c()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_04d864();
    return cro_target_FieldRo_resume_04d980();
}

// File 0x04d890, text +0x04d710.
extern "C" void field_ro_compare_at_04d890()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_04d898();
    return cro_target_FieldRo_resume_04d980();
}

// File 0x04dd34, text +0x04dbb4.
extern "C" void field_ro_compare_at_04dd34()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_04dd3c();
    return cro_target_FieldRo_resume_04dd48();
}

// File 0x04dd3c, text +0x04dbbc.
extern "C" void field_ro_compare_at_04dd3c()
{
    if (value_4 != 4u) return cro_target_FieldRo_resume_04dd44();
    return cro_target_FieldRo_resume_04dd80();
}

// File 0x04de00, text +0x04dc80.
extern "C" void field_ro_compare_at_04de00()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_04de08();
    return cro_target_FieldRo_resume_04ded0();
}

// File 0x04de08, text +0x04dc88.
extern "C" void field_ro_compare_at_04de08()
{
    if (value_4 != 9u) return cro_target_FieldRo_resume_04de10();
    return cro_target_FieldRo_resume_04de34();
}

// File 0x04e6d8, text +0x04e558.
extern "C" void field_ro_compare_at_04e6d8()
{
    if (value_4 != 1u) return cro_target_FieldRo_resume_04e6e0();
    return cro_target_FieldRo_resume_04e6f4();
}

// File 0x0502f8, text +0x050178.
extern "C" void field_ro_compare_at_0502f8()
{
    if (value_4 != 1u) return cro_target_FieldRo_resume_050300();
    return cro_target_FieldRo_resume_05033c();
}

// File 0x050a24, text +0x0508a4.
extern "C" void field_ro_compare_at_050a24()
{
    if (value_4 >= 6u) return cro_target_FieldRo_resume_050a2c();
    return cro_target_FieldRo_resume_0509c4();
}

// File 0x050c90, text +0x050b10.
extern "C" void field_ro_compare_at_050c90(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_050c9c();
    return cro_target_FieldRo_resume_050be4();
}

// File 0x05122c, text +0x0510ac.
extern "C" void field_ro_compare_at_05122c(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_051238();
    return cro_target_FieldRo_resume_051210();
}

// File 0x0514f4, text +0x051374.
extern "C" void field_ro_compare_at_0514f4(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_0514fc();
    return cro_target_FieldRo_resume_05150c();
}

// File 0x051580, text +0x051400.
extern "C" void field_ro_compare_at_051580(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_051588();
    return cro_target_FieldRo_resume_051598();
}

// File 0x0515e8, text +0x051468.
extern "C" void field_ro_compare_at_0515e8(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_0515f0();
    return cro_target_FieldRo_resume_051600();
}

// File 0x051648, text +0x0514c8.
extern "C" void field_ro_compare_at_051648()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_051650();
    return cro_target_FieldRo_resume_051674();
}

// File 0x0522d0, text +0x052150.
extern "C" void field_ro_compare_at_0522d0()
{
    if (value_4 >= 6u) return cro_target_FieldRo_resume_0522d8();
    return cro_target_FieldRo_resume_0521fc();
}

// File 0x052374, text +0x0521f4.
extern "C" void field_ro_compare_at_052374()
{
    if (value_4 >= 4u) return cro_target_FieldRo_resume_05237c();
    return cro_target_FieldRo_resume_052308();
}

// File 0x0525a0, text +0x052420.
extern "C" void field_ro_compare_at_0525a0()
{
    if (value_4 >= 16u) return cro_target_FieldRo_resume_0525a8();
    return cro_target_FieldRo_resume_052520();
}

// File 0x05292c, text +0x0527ac.
extern "C" void field_ro_compare_at_05292c()
{
    if (value_4 >= 4u) return cro_target_FieldRo_resume_052934();
    return cro_target_FieldRo_resume_052718();
}

// File 0x052b94, text +0x052a14.
extern "C" void field_ro_compare_at_052b94()
{
    if (value_4 >= 16u) return cro_target_FieldRo_resume_052b9c();
    return cro_target_FieldRo_resume_052b18();
}

// File 0x053498, text +0x053318.
extern "C" void field_ro_compare_at_053498()
{
    if (value_4 < 32u) return cro_target_FieldRo_resume_0534a0();
    return cro_target_FieldRo_resume_053524();
}

// File 0x05351c, text +0x05339c.
extern "C" void field_ro_compare_at_05351c()
{
    if (value_4 >= 32u) return cro_target_FieldRo_resume_053524();
    return cro_target_FieldRo_resume_0534a0();
}

// File 0x053c88, text +0x053b08.
extern "C" void field_ro_compare_at_053c88()
{
    if (value_4 >= 10u) return cro_target_FieldRo_resume_053c90();
    return cro_target_FieldRo_resume_053b70();
}

// File 0x053cf4, text +0x053b74.
extern "C" void field_ro_compare_at_053cf4()
{
    if (value_4 >= 10u) return cro_target_FieldRo_resume_053cfc();
    return cro_target_FieldRo_resume_053ce0();
}

// File 0x053e90, text +0x053d10.
extern "C" void field_ro_compare_at_053e90()
{
    if (value_4 >= 10u) return cro_target_FieldRo_resume_053e98();
    return cro_target_FieldRo_resume_053e74();
}

// File 0x054a58, text +0x0548d8.
extern "C" void field_ro_compare_at_054a58()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_054a60();
    return cro_target_FieldRo_resume_054a80();
}

// File 0x055844, text +0x0556c4.
extern "C" void field_ro_compare_at_055844()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_05584c();
    return cro_target_FieldRo_resume_055864();
}

// File 0x055fb8, text +0x055e38.
extern "C" void field_ro_compare_at_055fb8()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_055fc0();
    return cro_target_FieldRo_resume_055ff4();
}

// File 0x055fc4, text +0x055e44.
extern "C" void field_ro_compare_at_055fc4(unsigned, unsigned value_1)
{
    if (value_4 == value_1) return cro_target_FieldRo_resume_055fcc();
    return cro_target_FieldRo_resume_055ff4();
}

// File 0x055fd0, text +0x055e50.
extern "C" void field_ro_compare_at_055fd0(unsigned, unsigned, unsigned value_2)
{
    if (value_4 == value_2) return cro_target_FieldRo_resume_055fd8();
    return cro_target_FieldRo_resume_055ff4();
}

// File 0x05607c, text +0x055efc.
extern "C" void field_ro_compare_at_05607c()
{
    if (value_4 >= 4u) return cro_target_FieldRo_resume_056084();
    return cro_target_FieldRo_resume_056058();
}

// File 0x0560c8, text +0x055f48.
extern "C" void field_ro_compare_at_0560c8()
{
    if (static_cast<int>(value_4) >= 5) return cro_target_FieldRo_resume_0560d0();
    return cro_target_FieldRo_resume_0560a4();
}

// File 0x05615c, text +0x055fdc.
extern "C" void field_ro_compare_at_05615c()
{
    if (static_cast<int>(value_4) >= 5) return cro_target_FieldRo_resume_056164();
    return cro_target_FieldRo_resume_05610c();
}

// File 0x0572ec, text +0x05716c.
extern "C" void field_ro_compare_at_0572ec(unsigned, unsigned value_1)
{
    if (value_4 == value_1) return cro_target_FieldRo_resume_0572f4();
    return cro_target_FieldRo_resume_057314();
}

// File 0x057344, text +0x0571c4.
extern "C" void field_ro_compare_at_057344(unsigned, unsigned value_1)
{
    if (value_4 == value_1) return cro_target_FieldRo_resume_05734c();
    return cro_target_FieldRo_resume_0573a4();
}

// File 0x057370, text +0x0571f0.
extern "C" void field_ro_compare_at_057370(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_057378();
    return cro_target_FieldRo_resume_057388();
}

// File 0x0573d4, text +0x057254.
extern "C" void field_ro_compare_at_0573d4(unsigned, unsigned value_1)
{
    if (value_4 == value_1) return cro_target_FieldRo_resume_0573dc();
    return cro_target_FieldRo_resume_057428();
}

// File 0x057400, text +0x057280.
extern "C" void field_ro_compare_at_057400(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_057408();
    return cro_target_FieldRo_resume_057418();
}

// File 0x05743c, text +0x0572bc.
extern "C" void field_ro_compare_at_05743c(unsigned, unsigned value_1)
{
    if (value_4 == value_1) return cro_target_FieldRo_resume_057444();
    return cro_target_FieldRo_resume_05744c();
}

// File 0x057478, text +0x0572f8.
extern "C" void field_ro_compare_at_057478()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_057480();
    return cro_target_FieldRo_resume_0574e8();
}

// File 0x059cdc, text +0x059b5c.
extern "C" void field_ro_compare_at_059cdc()
{
    if (value_4 >= 3u) return cro_target_FieldRo_resume_059ce4();
    return cro_target_FieldRo_resume_0596ec();
}

// File 0x05be7c, text +0x05bcfc.
extern "C" void field_ro_compare_at_05be7c(unsigned, unsigned value_1)
{
    if (value_1 <= value_4) return cro_target_FieldRo_resume_05be84();
    return cro_target_FieldRo_resume_05be48();
}

// File 0x05bfe8, text +0x05be68.
extern "C" void field_ro_compare_at_05bfe8(unsigned, unsigned value_1)
{
    if (value_1 <= value_4) return cro_target_FieldRo_resume_05bff0();
    return cro_target_FieldRo_resume_05bfb0();
}

// File 0x05c0e8, text +0x05bf68.
extern "C" void field_ro_compare_at_05c0e8()
{
    if (value_4 >= 3u) return cro_target_FieldRo_resume_05c0f0();
    return cro_target_FieldRo_resume_05c0c4();
}

// File 0x0610ec, text +0x060f6c.
extern "C" void field_ro_compare_at_0610ec()
{
    if (value_4 >= 10u) return cro_target_FieldRo_resume_0610f4();
    return cro_target_FieldRo_resume_061050();
}

// File 0x061328, text +0x0611a8.
extern "C" void field_ro_compare_at_061328()
{
    if (value_4 >= 10u) return cro_target_FieldRo_resume_061330();
    return cro_target_FieldRo_resume_06127c();
}

// File 0x0625b8, text +0x062438.
extern "C" void field_ro_compare_at_0625b8()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_0625c0();
    return cro_target_FieldRo_resume_062600();
}

// File 0x0626d4, text +0x062554.
extern "C" void field_ro_compare_at_0626d4()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_0626e0();
    return cro_target_FieldRo_resume_0626f0();
}

// File 0x0627c0, text +0x062640.
extern "C" void field_ro_compare_at_0627c0()
{
    if (value_4 >= 3u) return cro_target_FieldRo_resume_0627c8();
    return cro_target_FieldRo_resume_062784();
}

// File 0x06298c, text +0x06280c.
extern "C" void field_ro_compare_at_06298c(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_062994();
    return cro_target_FieldRo_resume_062968();
}

// File 0x0643e4, text +0x064264.
extern "C" void field_ro_compare_at_0643e4(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_0643ec();
    return cro_target_FieldRo_resume_0643b8();
}

// File 0x064450, text +0x0642d0.
extern "C" void field_ro_compare_at_064450(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_064458();
    return cro_target_FieldRo_resume_06442c();
}

// File 0x064694, text +0x064514.
extern "C" void field_ro_compare_at_064694()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_06469c();
    return cro_target_FieldRo_resume_0647b4();
}

// File 0x0650e8, text +0x064f68.
extern "C" void field_ro_compare_at_0650e8(unsigned, unsigned value_1)
{
    if (value_4 < value_1) return cro_target_FieldRo_resume_0650f0();
    return cro_target_FieldRo_resume_0650fc();
}

// File 0x06596c, text +0x0657ec.
extern "C" void field_ro_compare_at_06596c(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_065974();
    return cro_target_FieldRo_resume_0659d8();
}

// File 0x0659d0, text +0x065850.
extern "C" void field_ro_compare_at_0659d0(unsigned value_0)
{
    if (value_4 == value_0) return cro_target_FieldRo_resume_0659d8();
    return cro_target_FieldRo_resume_065974();
}

// File 0x0659fc, text +0x06587c.
extern "C" void field_ro_compare_at_0659fc()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_065a04();
    return cro_target_FieldRo_resume_065a44();
}

// File 0x065a48, text +0x0658c8.
extern "C" void field_ro_compare_at_065a48()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_065a50();
    return cro_target_FieldRo_resume_065a90();
}

// File 0x066c3c, text +0x066abc.
extern "C" void field_ro_compare_at_066c3c(unsigned value_0)
{
    if (value_4 == value_0) return cro_target_FieldRo_resume_066c44();
    return cro_target_FieldRo_resume_066bd0();
}

// File 0x0674d0, text +0x067350.
extern "C" void field_ro_compare_at_0674d0(unsigned, unsigned, unsigned value_2)
{
    if (value_4 <= value_2) return cro_target_FieldRo_resume_0674d8();
    return cro_target_FieldRo_resume_0674ac();
}

// File 0x067808, text +0x067688.
extern "C" void field_ro_compare_at_067808()
{
    if (static_cast<int>(value_4) >= 8) return cro_target_FieldRo_resume_067810();
    return cro_target_FieldRo_resume_0677cc();
}

// File 0x067888, text +0x067708.
extern "C" void field_ro_compare_at_067888()
{
    if (value_4 >= 3u) return cro_target_FieldRo_resume_067890();
    return cro_target_FieldRo_resume_06783c();
}

// File 0x0678ec, text +0x06776c.
extern "C" void field_ro_compare_at_0678ec()
{
    if (value_4 >= 3u) return cro_target_FieldRo_resume_0678f4();
    return cro_target_FieldRo_resume_0678e0();
}

// File 0x067d10, text +0x067b90.
extern "C" void field_ro_compare_at_067d10()
{
    if (static_cast<int>(value_4) >= 24) return cro_target_FieldRo_resume_067d18();
    return cro_target_FieldRo_resume_067ce4();
}

// File 0x067d44, text +0x067bc4.
extern "C" void field_ro_compare_at_067d44()
{
    if (static_cast<int>(value_4) >= 4) return cro_target_FieldRo_resume_067d4c();
    return cro_target_FieldRo_resume_067d20();
}

// File 0x067e50, text +0x067cd0.
extern "C" void field_ro_compare_at_067e50()
{
    if (value_4 >= 3u) return cro_target_FieldRo_resume_067e58();
    return cro_target_FieldRo_resume_067e44();
}

// File 0x0693cc, text +0x06924c.
extern "C" void field_ro_compare_at_0693cc(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_0693d4();
    return cro_target_FieldRo_resume_0693ac();
}

// File 0x06946c, text +0x0692ec.
extern "C" void field_ro_compare_at_06946c(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_069474();
    return cro_target_FieldRo_resume_069440();
}

// File 0x069e20, text +0x069ca0.
extern "C" void field_ro_compare_at_069e20()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_069e28();
    return cro_target_FieldRo_resume_069edc();
}

// File 0x06a100, text +0x069f80.
extern "C" void field_ro_compare_at_06a100()
{
    if (value_4 >= 4u) return cro_target_FieldRo_resume_06a108();
    return cro_target_FieldRo_resume_06a0a8();
}

// File 0x06a898, text +0x06a718.
extern "C" void field_ro_compare_at_06a898()
{
    if (static_cast<int>(value_4) >= 24) return cro_target_FieldRo_resume_06a8a0();
    return cro_target_FieldRo_resume_06a85c();
}

// File 0x06a8e4, text +0x06a764.
extern "C" void field_ro_compare_at_06a8e4()
{
    if (value_4 >= 4u) return cro_target_FieldRo_resume_06a8ec();
    return cro_target_FieldRo_resume_06a8a4();
}

// File 0x06a990, text +0x06a810.
extern "C" void field_ro_compare_at_06a990()
{
    if (value_4 >= 10u) return cro_target_FieldRo_resume_06a998();
    return cro_target_FieldRo_resume_06a90c();
}

// File 0x06aa38, text +0x06a8b8.
extern "C" void field_ro_compare_at_06aa38(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_06aa40();
    return cro_target_FieldRo_resume_06aa04();
}

// File 0x06b3d4, text +0x06b254.
extern "C" void field_ro_compare_at_06b3d4()
{
    if (value_4 >= 4u) return cro_target_FieldRo_resume_06b3dc();
    return cro_target_FieldRo_resume_06b39c();
}

// File 0x06b560, text +0x06b3e0.
extern "C" void field_ro_compare_at_06b560()
{
    if (value_4 >= 32u) return cro_target_FieldRo_resume_06b568();
    return cro_target_FieldRo_resume_06b4c4();
}

// File 0x06db04, text +0x06d984.
extern "C" void field_ro_compare_at_06db04(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_06db10();
    return cro_target_FieldRo_resume_06dae8();
}

// File 0x06e054, text +0x06ded4.
extern "C" void field_ro_compare_at_06e054()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_06e05c();
    return cro_target_FieldRo_resume_06e0c8();
}

// File 0x06e3c4, text +0x06e244.
extern "C" void field_ro_compare_at_06e3c4()
{
    if (static_cast<int>(value_4) <= 0) return cro_target_FieldRo_resume_06e3cc();
    return cro_target_FieldRo_resume_06e3dc();
}

// File 0x06fc88, text +0x06fb08.
extern "C" void field_ro_compare_at_06fc88()
{
    if (value_4 >= 32u) return cro_target_FieldRo_resume_06fc90();
    return cro_target_FieldRo_resume_06fc24();
}

// File 0x06fce4, text +0x06fb64.
extern "C" void field_ro_compare_at_06fce4(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_06fcec();
    return cro_target_FieldRo_resume_06fcfc();
}

// File 0x0727c0, text +0x072640.
extern "C" void field_ro_compare_at_0727c0(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_0727cc();
    return cro_target_FieldRo_resume_07269c();
}

// File 0x072a94, text +0x072914.
extern "C" void field_ro_compare_at_072a94()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_072a9c();
    return cro_target_FieldRo_resume_072aa8();
}

// File 0x074480, text +0x074300.
extern "C" void field_ro_compare_at_074480()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_074488();
    return cro_target_FieldRo_resume_074580();
}

// File 0x074768, text +0x0745e8.
extern "C" void field_ro_compare_at_074768()
{
    if (value_4 >= 4u) return cro_target_FieldRo_resume_074770();
    return cro_target_FieldRo_resume_074720();
}

// File 0x074798, text +0x074618.
extern "C" void field_ro_compare_at_074798()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_0747a0();
    return cro_target_FieldRo_resume_0747d4();
}

// File 0x074878, text +0x0746f8.
extern "C" void field_ro_compare_at_074878()
{
    if (static_cast<int>(value_4) >= 5) return cro_target_FieldRo_resume_074880();
    return cro_target_FieldRo_resume_07481c();
}

// File 0x074d38, text +0x074bb8.
extern "C" void field_ro_compare_at_074d38(unsigned, unsigned value_1)
{
    if (value_1 <= value_4) return cro_target_FieldRo_resume_074d40();
    return cro_target_FieldRo_resume_074be0();
}

// File 0x074df0, text +0x074c70.
extern "C" void field_ro_compare_at_074df0(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_074df8();
    return cro_target_FieldRo_resume_074dc4();
}

// File 0x074f38, text +0x074db8.
extern "C" void field_ro_compare_at_074f38(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_074f40();
    return cro_target_FieldRo_resume_074f10();
}

// File 0x07517c, text +0x074ffc.
extern "C" void field_ro_compare_at_07517c(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_075184();
    return cro_target_FieldRo_resume_075154();
}

// File 0x07661c, text +0x07649c.
extern "C" void field_ro_compare_at_07661c()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_076624();
    return cro_target_FieldRo_resume_07669c();
}

// File 0x077234, text +0x0770b4.
extern "C" void field_ro_compare_at_077234()
{
    if (value_4 >= 2u) return cro_target_FieldRo_resume_07723c();
    return cro_target_FieldRo_resume_077210();
}

// File 0x077778, text +0x0775f8.
extern "C" void field_ro_compare_at_077778()
{
    if (static_cast<int>(value_4) >= 8) return cro_target_FieldRo_resume_077780();
    return cro_target_FieldRo_resume_077744();
}

// File 0x0778c8, text +0x077748.
extern "C" void field_ro_compare_at_0778c8()
{
    if (static_cast<int>(value_4) >= 8) return cro_target_FieldRo_resume_0778d0();
    return cro_target_FieldRo_resume_0778b4();
}

// File 0x077fb4, text +0x077e34.
extern "C" void field_ro_compare_at_077fb4()
{
    if (static_cast<int>(value_4) >= 8) return cro_target_FieldRo_resume_077fbc();
    return cro_target_FieldRo_resume_077f7c();
}

// File 0x078228, text +0x0780a8.
extern "C" void field_ro_compare_at_078228()
{
    if (static_cast<int>(value_4) >= 8) return cro_target_FieldRo_resume_078230();
    return cro_target_FieldRo_resume_0781f4();
}

// File 0x07836c, text +0x0781ec.
extern "C" void field_ro_compare_at_07836c()
{
    if (static_cast<int>(value_4) >= 8) return cro_target_FieldRo_resume_078374();
    return cro_target_FieldRo_resume_078358();
}

// File 0x078fe4, text +0x078e64.
extern "C" void field_ro_compare_at_078fe4(unsigned value_0)
{
    if (value_4 == value_0) return cro_target_FieldRo_resume_078fec();
    return cro_target_FieldRo_resume_078f7c();
}

// File 0x07a44c, text +0x07a2cc.
extern "C" void field_ro_compare_at_07a44c()
{
    if (value_4 >= 2u) return cro_target_FieldRo_resume_07a454();
    return cro_target_FieldRo_resume_07a410();
}

// File 0x07a4dc, text +0x07a35c.
extern "C" void field_ro_compare_at_07a4dc()
{
    if (value_4 >= 2u) return cro_target_FieldRo_resume_07a4e4();
    return cro_target_FieldRo_resume_07a4a0();
}

// File 0x07a56c, text +0x07a3ec.
extern "C" void field_ro_compare_at_07a56c()
{
    if (value_4 >= 2u) return cro_target_FieldRo_resume_07a574();
    return cro_target_FieldRo_resume_07a530();
}

// File 0x07a600, text +0x07a480.
extern "C" void field_ro_compare_at_07a600()
{
    if (value_4 >= 2u) return cro_target_FieldRo_resume_07a608();
    return cro_target_FieldRo_resume_07a5c4();
}

// File 0x07a648, text +0x07a4c8.
extern "C" void field_ro_compare_at_07a648()
{
    if (value_4 >= 32u) return cro_target_FieldRo_resume_07a650();
    return cro_target_FieldRo_resume_07a668();
}

// File 0x07a9c4, text +0x07a844.
extern "C" void field_ro_compare_at_07a9c4()
{
    if (value_4 >= 32u) return cro_target_FieldRo_resume_07a9cc();
    return cro_target_FieldRo_resume_07a630();
}

// File 0x07b3a4, text +0x07b224.
extern "C" void field_ro_compare_at_07b3a4()
{
    if (static_cast<int>(value_4) >= 2) return cro_target_FieldRo_resume_07b3ac();
    return cro_target_FieldRo_resume_07b2a4();
}

// File 0x07d778, text +0x07d5f8.
extern "C" void field_ro_compare_at_07d778()
{
    if (static_cast<int>(value_4) >= 3) return cro_target_FieldRo_resume_07d780();
    return cro_target_FieldRo_resume_07d744();
}

// File 0x07d804, text +0x07d684.
extern "C" void field_ro_compare_at_07d804()
{
    if (value_4 >= 5u) return cro_target_FieldRo_resume_07d80c();
    return cro_target_FieldRo_resume_07d7e8();
}

// File 0x07db24, text +0x07d9a4.
extern "C" void field_ro_compare_at_07db24()
{
    if (value_4 >= 5u) return cro_target_FieldRo_resume_07db2c();
    return cro_target_FieldRo_resume_07daa8();
}

// File 0x07f060, text +0x07eee0.
extern "C" void field_ro_compare_at_07f060()
{
    if (static_cast<int>(value_4) >= 1000) return cro_target_FieldRo_resume_07f068();
    return cro_target_FieldRo_resume_07f078();
}

// File 0x083164, text +0x082fe4.
extern "C" void field_ro_compare_at_083164()
{
    if (value_4 >= 6u) return cro_target_FieldRo_resume_08316c();
    return cro_target_FieldRo_resume_083130();
}

// File 0x083248, text +0x0830c8.
extern "C" void field_ro_compare_at_083248()
{
    if (value_4 >= 6u) return cro_target_FieldRo_resume_083250();
    return cro_target_FieldRo_resume_083214();
}

// File 0x0837f4, text +0x083674.
extern "C" void field_ro_compare_at_0837f4()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_0837fc();
    return cro_target_FieldRo_resume_08388c();
}

// File 0x0842a8, text +0x084128.
extern "C" void field_ro_compare_at_0842a8(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_0842b0();
    return cro_target_FieldRo_resume_084264();
}

// File 0x0846b8, text +0x084538.
extern "C" void field_ro_compare_at_0846b8(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_0846c0();
    return cro_target_FieldRo_resume_0846d0();
}

// File 0x084898, text +0x084718.
extern "C" void field_ro_compare_at_084898(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_0848a0();
    return cro_target_FieldRo_resume_0848b0();
}

// File 0x084904, text +0x084784.
extern "C" void field_ro_compare_at_084904()
{
    if (value_4 >= 8u) return cro_target_FieldRo_resume_08490c();
    return cro_target_FieldRo_resume_084920();
}

// File 0x084aa4, text +0x084924.
extern "C" void field_ro_compare_at_084aa4(unsigned, unsigned value_1)
{
    if (value_4 != value_1) return cro_target_FieldRo_resume_084aac();
    return cro_target_FieldRo_resume_084abc();
}

// File 0x084b10, text +0x084990.
extern "C" void field_ro_compare_at_084b10()
{
    if (value_4 >= 8u) return cro_target_FieldRo_resume_084b18();
    return cro_target_FieldRo_resume_084b2c();
}

// File 0x084e18, text +0x084c98.
extern "C" void field_ro_compare_at_084e18()
{
    if (static_cast<int>(value_4) >= 24) return cro_target_FieldRo_resume_084e20();
    return cro_target_FieldRo_resume_084ddc();
}

// File 0x084e64, text +0x084ce4.
extern "C" void field_ro_compare_at_084e64()
{
    if (value_4 >= 4u) return cro_target_FieldRo_resume_084e6c();
    return cro_target_FieldRo_resume_084e24();
}

// File 0x085028, text +0x084ea8.
extern "C" void field_ro_compare_at_085028(unsigned, unsigned, unsigned, unsigned value_3)
{
    if (value_3 == value_4) return cro_target_FieldRo_resume_085030();
    return cro_target_FieldRo_resume_085044();
}

// File 0x085cf0, text +0x085b70.
extern "C" void field_ro_compare_at_085cf0(unsigned value_0)
{
    if (value_4 < value_0) return cro_target_FieldRo_resume_085cf8();
    return cro_target_FieldRo_resume_085d94();
}

// File 0x085d8c, text +0x085c0c.
extern "C" void field_ro_compare_at_085d8c()
{
    if (value_4 >= 3u) return cro_target_FieldRo_resume_085d94();
    return cro_target_FieldRo_resume_085cec();
}

// File 0x086c70, text +0x086af0.
extern "C" void field_ro_compare_at_086c70()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_086c78();
    return cro_target_FieldRo_resume_086f10();
}

// File 0x087498, text +0x087318.
extern "C" void field_ro_compare_at_087498()
{
    if (value_4 >= 4u) return cro_target_FieldRo_resume_0874a0();
    return cro_target_FieldRo_resume_087348();
}

// File 0x087a78, text +0x0878f8.
extern "C" void field_ro_compare_at_087a78(unsigned value_0)
{
    if (value_0 <= value_4) return cro_target_FieldRo_resume_087a84();
    return cro_target_FieldRo_resume_087a0c();
}

// File 0x08b454, text +0x08b2d4.
extern "C" void field_ro_compare_at_08b454()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_08b45c();
    return cro_target_FieldRo_resume_08b49c();
}

// File 0x08ce80, text +0x08cd00.
extern "C" void field_ro_compare_at_08ce80()
{
    if (value_4 != 0u) return cro_target_FieldRo_resume_08ce88();
    return cro_target_FieldRo_resume_08cf04();
}
#endif
