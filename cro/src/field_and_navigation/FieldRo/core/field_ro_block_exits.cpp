#ifdef NON_MATCHING
// Unconditional transfers between blocks of the enclosing FieldRo routine.
// Each function names a local destination. The arguments and return value
// are live in the surrounding routine, so the transfer must be a tail
// branch with no frame or register changes. Repeated sites share a section
// and have independent relocations in the branch manifest.
extern "C" {
void cro_target_FieldRo_resume_0029c4();
void cro_target_FieldRo_resume_002aa4();
void cro_target_FieldRo_resume_002c30();
void cro_target_FieldRo_resume_002fbc();
void cro_target_FieldRo_resume_0036e4();
void cro_target_FieldRo_resume_003834();
void cro_target_FieldRo_resume_003a10();
void cro_target_FieldRo_resume_0047c8();
void cro_target_FieldRo_resume_0047f4();
void cro_target_FieldRo_resume_004818();
void cro_target_FieldRo_resume_004858();
void cro_target_FieldRo_resume_005614();
void cro_target_FieldRo_resume_0059b0();
void cro_target_FieldRo_resume_0060a0();
void cro_target_FieldRo_resume_00656c();
void cro_target_FieldRo_resume_006598();
void cro_target_FieldRo_resume_0065e8();
void cro_target_FieldRo_resume_006bac();
void cro_target_FieldRo_resume_006bdc();
void cro_target_FieldRo_resume_006ec8();
void cro_target_FieldRo_resume_006f18();
void cro_target_FieldRo_resume_006f6c();
void cro_target_FieldRo_resume_00725c();
void cro_target_FieldRo_resume_0074a0();
void cro_target_FieldRo_resume_0074a4();
void cro_target_FieldRo_resume_007650();
void cro_target_FieldRo_resume_0077e4();
void cro_target_FieldRo_resume_0078c0();
void cro_target_FieldRo_resume_00790c();
void cro_target_FieldRo_resume_007960();
void cro_target_FieldRo_resume_007b28();
void cro_target_FieldRo_resume_007e08();
void cro_target_FieldRo_resume_0087b4();
void cro_target_FieldRo_resume_008c9c();
void cro_target_FieldRo_resume_008d24();
void cro_target_FieldRo_resume_008d30();
void cro_target_FieldRo_resume_008d8c();
void cro_target_FieldRo_resume_008f38();
void cro_target_FieldRo_resume_008f3c();
void cro_target_FieldRo_resume_008f64();
void cro_target_FieldRo_resume_0090b0();
void cro_target_FieldRo_resume_0090b4();
void cro_target_FieldRo_resume_0092a4();
void cro_target_FieldRo_resume_009338();
void cro_target_FieldRo_resume_00961c();
void cro_target_FieldRo_resume_00966c();
void cro_target_FieldRo_resume_0097a0();
void cro_target_FieldRo_resume_009978();
void cro_target_FieldRo_resume_00997c();
void cro_target_FieldRo_resume_0099a4();
void cro_target_FieldRo_resume_009c0c();
void cro_target_FieldRo_resume_009d94();
void cro_target_FieldRo_resume_009fec();
void cro_target_FieldRo_resume_00a0bc();
void cro_target_FieldRo_resume_00a118();
void cro_target_FieldRo_resume_00a3ac();
void cro_target_FieldRo_resume_00a434();
void cro_target_FieldRo_resume_00a528();
void cro_target_FieldRo_resume_00a73c();
void cro_target_FieldRo_resume_00aa20();
void cro_target_FieldRo_resume_00abb4();
void cro_target_FieldRo_resume_00ace4();
void cro_target_FieldRo_resume_00af14();
void cro_target_FieldRo_resume_00b068();
void cro_target_FieldRo_resume_00b310();
void cro_target_FieldRo_resume_00b758();
void cro_target_FieldRo_resume_00b788();
void cro_target_FieldRo_resume_00bba4();
void cro_target_FieldRo_resume_00bf54();
void cro_target_FieldRo_resume_00c044();
void cro_target_FieldRo_resume_00c3a4();
void cro_target_FieldRo_resume_00ca50();
void cro_target_FieldRo_resume_00cd18();
void cro_target_FieldRo_resume_00cd50();
void cro_target_FieldRo_resume_00cdd8();
void cro_target_FieldRo_resume_00d038();
void cro_target_FieldRo_resume_00d1f4();
void cro_target_FieldRo_resume_00d2ac();
void cro_target_FieldRo_resume_00d3c8();
void cro_target_FieldRo_resume_00d4fc();
void cro_target_FieldRo_resume_00d6bc();
void cro_target_FieldRo_resume_00dde0();
void cro_target_FieldRo_resume_00df4c();
void cro_target_FieldRo_resume_00e368();
void cro_target_FieldRo_resume_00e658();
void cro_target_FieldRo_resume_00edcc();
void cro_target_FieldRo_resume_00edf4();
void cro_target_FieldRo_resume_00ee60();
void cro_target_FieldRo_resume_00f148();
void cro_target_FieldRo_resume_00f7b0();
void cro_target_FieldRo_resume_00f908();
void cro_target_FieldRo_resume_00f9e0();
void cro_target_FieldRo_resume_00fc2c();
void cro_target_FieldRo_resume_01008c();
void cro_target_FieldRo_resume_0103e0();
void cro_target_FieldRo_resume_0106e8();
void cro_target_FieldRo_resume_010da8();
void cro_target_FieldRo_resume_011148();
void cro_target_FieldRo_resume_0111c0();
void cro_target_FieldRo_resume_011318();
void cro_target_FieldRo_resume_011688();
void cro_target_FieldRo_resume_011cb8();
void cro_target_FieldRo_resume_011cc8();
void cro_target_FieldRo_resume_011ef0();
void cro_target_FieldRo_resume_011f00();
void cro_target_FieldRo_resume_0123dc();
void cro_target_FieldRo_resume_0124f0();
void cro_target_FieldRo_resume_01250c();
void cro_target_FieldRo_resume_012620();
void cro_target_FieldRo_resume_01289c();
void cro_target_FieldRo_resume_012bcc();
void cro_target_FieldRo_resume_0133ac();
void cro_target_FieldRo_resume_013460();
void cro_target_FieldRo_resume_0135b0();
void cro_target_FieldRo_resume_01365c();
void cro_target_FieldRo_resume_0137c4();
void cro_target_FieldRo_resume_013874();
void cro_target_FieldRo_resume_013ce4();
void cro_target_FieldRo_resume_014568();
void cro_target_FieldRo_resume_014cec();
void cro_target_FieldRo_resume_014e54();
void cro_target_FieldRo_resume_015214();
void cro_target_FieldRo_resume_0154cc();
void cro_target_FieldRo_resume_015560();
void cro_target_FieldRo_resume_015770();
void cro_target_FieldRo_resume_015c24();
void cro_target_FieldRo_resume_015ce8();
void cro_target_FieldRo_resume_0161cc();
void cro_target_FieldRo_resume_016f9c();
void cro_target_FieldRo_resume_017184();
void cro_target_FieldRo_resume_01741c();
void cro_target_FieldRo_resume_0179d8();
void cro_target_FieldRo_resume_017e04();
void cro_target_FieldRo_resume_0188d8();
void cro_target_FieldRo_resume_018ad8();
void cro_target_FieldRo_resume_018bac();
void cro_target_FieldRo_resume_018d0c();
void cro_target_FieldRo_resume_018f28();
void cro_target_FieldRo_resume_018f88();
void cro_target_FieldRo_resume_0192bc();
void cro_target_FieldRo_resume_019c84();
void cro_target_FieldRo_resume_019ecc();
void cro_target_FieldRo_resume_019fd8();
void cro_target_FieldRo_resume_01a174();
void cro_target_FieldRo_resume_01a640();
void cro_target_FieldRo_resume_01b2d8();
void cro_target_FieldRo_resume_01bac4();
void cro_target_FieldRo_resume_01c03c();
void cro_target_FieldRo_resume_01c0fc();
void cro_target_FieldRo_resume_01c88c();
void cro_target_FieldRo_resume_01cd7c();
void cro_target_FieldRo_resume_01cf94();
void cro_target_FieldRo_resume_01d008();
void cro_target_FieldRo_resume_01d010();
void cro_target_FieldRo_resume_01d14c();
void cro_target_FieldRo_resume_01d1a4();
void cro_target_FieldRo_resume_01d554();
void cro_target_FieldRo_resume_01d6a4();
void cro_target_FieldRo_resume_01d824();
void cro_target_FieldRo_resume_01da10();
void cro_target_FieldRo_resume_01da14();
void cro_target_FieldRo_resume_01de98();
void cro_target_FieldRo_resume_01e40c();
void cro_target_FieldRo_resume_01e444();
void cro_target_FieldRo_resume_01eec8();
void cro_target_FieldRo_resume_01ef6c();
void cro_target_FieldRo_resume_01f6e4();
void cro_target_FieldRo_resume_01f840();
void cro_target_FieldRo_resume_01fa08();
void cro_target_FieldRo_resume_01fa74();
void cro_target_FieldRo_resume_01fcd0();
void cro_target_FieldRo_resume_01fd7c();
void cro_target_FieldRo_resume_020130();
void cro_target_FieldRo_resume_0204a0();
void cro_target_FieldRo_resume_020734();
void cro_target_FieldRo_resume_020764();
void cro_target_FieldRo_resume_020774();
void cro_target_FieldRo_resume_020840();
void cro_target_FieldRo_resume_02090c();
void cro_target_FieldRo_resume_020bdc();
void cro_target_FieldRo_resume_02111c();
void cro_target_FieldRo_resume_0214b0();
void cro_target_FieldRo_resume_02157c();
void cro_target_FieldRo_resume_0216d0();
void cro_target_FieldRo_resume_02197c();
void cro_target_FieldRo_resume_021b28();
void cro_target_FieldRo_resume_021cbc();
void cro_target_FieldRo_resume_021cec();
void cro_target_FieldRo_resume_022014();
void cro_target_FieldRo_resume_0224f0();
void cro_target_FieldRo_resume_02258c();
void cro_target_FieldRo_resume_022598();
void cro_target_FieldRo_resume_02268c();
void cro_target_FieldRo_resume_022aa0();
void cro_target_FieldRo_resume_022ca8();
void cro_target_FieldRo_resume_022f7c();
void cro_target_FieldRo_resume_022fac();
void cro_target_FieldRo_resume_02338c();
void cro_target_FieldRo_resume_023454();
void cro_target_FieldRo_resume_023918();
void cro_target_FieldRo_resume_023bb0();
void cro_target_FieldRo_resume_023f1c();
void cro_target_FieldRo_resume_024bd0();
void cro_target_FieldRo_resume_024c44();
void cro_target_FieldRo_resume_024d5c();
void cro_target_FieldRo_resume_025144();
void cro_target_FieldRo_resume_026308();
void cro_target_FieldRo_resume_02630c();
void cro_target_FieldRo_resume_026318();
void cro_target_FieldRo_resume_02634c();
void cro_target_FieldRo_resume_026604();
void cro_target_FieldRo_resume_0281a0();
void cro_target_FieldRo_resume_028218();
void cro_target_FieldRo_resume_028288();
void cro_target_FieldRo_resume_0294a4();
void cro_target_FieldRo_resume_029954();
void cro_target_FieldRo_resume_02a574();
void cro_target_FieldRo_resume_02a6f8();
void cro_target_FieldRo_resume_02a968();
void cro_target_FieldRo_resume_02ab14();
void cro_target_FieldRo_resume_02ab18();
void cro_target_FieldRo_resume_02aef4();
void cro_target_FieldRo_resume_02b104();
void cro_target_FieldRo_resume_02b1ec();
void cro_target_FieldRo_resume_02b264();
void cro_target_FieldRo_resume_02b840();
void cro_target_FieldRo_resume_02bb40();
void cro_target_FieldRo_resume_02bcf0();
void cro_target_FieldRo_resume_02c00c();
void cro_target_FieldRo_resume_02c0c4();
void cro_target_FieldRo_resume_02c11c();
void cro_target_FieldRo_resume_02c1bc();
void cro_target_FieldRo_resume_02c750();
void cro_target_FieldRo_resume_02d504();
void cro_target_FieldRo_resume_02d5d8();
void cro_target_FieldRo_resume_02d5e8();
void cro_target_FieldRo_resume_02dd18();
void cro_target_FieldRo_resume_02e4b4();
void cro_target_FieldRo_resume_02e628();
void cro_target_FieldRo_resume_02e800();
void cro_target_FieldRo_resume_02f1a8();
void cro_target_FieldRo_resume_02f208();
void cro_target_FieldRo_resume_02f458();
void cro_target_FieldRo_resume_02f760();
void cro_target_FieldRo_resume_02f924();
void cro_target_FieldRo_resume_02fad0();
void cro_target_FieldRo_resume_02fc88();
void cro_target_FieldRo_resume_02fecc();
void cro_target_FieldRo_resume_02ff70();
void cro_target_FieldRo_resume_030078();
void cro_target_FieldRo_resume_030088();
void cro_target_FieldRo_resume_030128();
void cro_target_FieldRo_resume_0304f4();
void cro_target_FieldRo_resume_0308d8();
void cro_target_FieldRo_resume_030948();
void cro_target_FieldRo_resume_030964();
void cro_target_FieldRo_resume_0309b4();
void cro_target_FieldRo_resume_031770();
void cro_target_FieldRo_resume_031824();
void cro_target_FieldRo_resume_03182c();
void cro_target_FieldRo_resume_031884();
void cro_target_FieldRo_resume_0319d4();
void cro_target_FieldRo_resume_031c0c();
void cro_target_FieldRo_resume_031d4c();
void cro_target_FieldRo_resume_032254();
void cro_target_FieldRo_resume_0322ec();
void cro_target_FieldRo_resume_032314();
void cro_target_FieldRo_resume_032638();
void cro_target_FieldRo_resume_032748();
void cro_target_FieldRo_resume_032790();
void cro_target_FieldRo_resume_032f28();
void cro_target_FieldRo_resume_0330d8();
void cro_target_FieldRo_resume_03312c();
void cro_target_FieldRo_resume_033498();
void cro_target_FieldRo_resume_033758();
void cro_target_FieldRo_resume_033a60();
void cro_target_FieldRo_resume_0343d4();
void cro_target_FieldRo_resume_035654();
void cro_target_FieldRo_resume_0356f8();
void cro_target_FieldRo_resume_035a10();
void cro_target_FieldRo_resume_035a2c();
void cro_target_FieldRo_resume_035fcc();
void cro_target_FieldRo_resume_036020();
void cro_target_FieldRo_resume_036100();
void cro_target_FieldRo_resume_036304();
void cro_target_FieldRo_resume_036b80();
void cro_target_FieldRo_resume_036dd4();
void cro_target_FieldRo_resume_037fb0();
void cro_target_FieldRo_resume_037fb8();
void cro_target_FieldRo_resume_0381d4();
void cro_target_FieldRo_resume_0386b8();
void cro_target_FieldRo_resume_0387d0();
void cro_target_FieldRo_resume_038844();
void cro_target_FieldRo_resume_0388b4();
void cro_target_FieldRo_resume_0388e8();
void cro_target_FieldRo_resume_03897c();
void cro_target_FieldRo_resume_0389ac();
void cro_target_FieldRo_resume_038a58();
void cro_target_FieldRo_resume_038d84();
void cro_target_FieldRo_resume_038df0();
void cro_target_FieldRo_resume_03917c();
void cro_target_FieldRo_resume_039338();
void cro_target_FieldRo_resume_039348();
void cro_target_FieldRo_resume_039350();
void cro_target_FieldRo_resume_039820();
void cro_target_FieldRo_resume_039aa8();
void cro_target_FieldRo_resume_039c64();
void cro_target_FieldRo_resume_039db8();
void cro_target_FieldRo_resume_03a358();
void cro_target_FieldRo_resume_03bfb0();
void cro_target_FieldRo_resume_03c988();
void cro_target_FieldRo_resume_03ce80();
void cro_target_FieldRo_resume_03d784();
void cro_target_FieldRo_resume_03df40();
void cro_target_FieldRo_resume_03e01c();
void cro_target_FieldRo_resume_03e678();
void cro_target_FieldRo_resume_03e76c();
void cro_target_FieldRo_resume_03e918();
void cro_target_FieldRo_resume_03ec00();
void cro_target_FieldRo_resume_03f0c0();
void cro_target_FieldRo_resume_03f190();
void cro_target_FieldRo_resume_03f200();
void cro_target_FieldRo_resume_03f268();
void cro_target_FieldRo_resume_03f2bc();
void cro_target_FieldRo_resume_03f988();
void cro_target_FieldRo_resume_03f9fc();
void cro_target_FieldRo_resume_03fa8c();
void cro_target_FieldRo_resume_040d58();
void cro_target_FieldRo_resume_0418b0();
void cro_target_FieldRo_resume_041908();
void cro_target_FieldRo_resume_0426c4();
void cro_target_FieldRo_resume_0427d0();
void cro_target_FieldRo_resume_0434a0();
void cro_target_FieldRo_resume_044624();
void cro_target_FieldRo_resume_04467c();
void cro_target_FieldRo_resume_044da0();
void cro_target_FieldRo_resume_044ed0();
void cro_target_FieldRo_resume_045004();
void cro_target_FieldRo_resume_045058();
void cro_target_FieldRo_resume_0451d8();
void cro_target_FieldRo_resume_046744();
void cro_target_FieldRo_resume_046c3c();
void cro_target_FieldRo_resume_047304();
void cro_target_FieldRo_resume_047b6c();
void cro_target_FieldRo_resume_047be0();
void cro_target_FieldRo_resume_047c70();
void cro_target_FieldRo_resume_048330();
void cro_target_FieldRo_resume_048378();
void cro_target_FieldRo_resume_04922c();
void cro_target_FieldRo_resume_0492a0();
void cro_target_FieldRo_resume_049330();
void cro_target_FieldRo_resume_0499f0();
void cro_target_FieldRo_resume_049a38();
void cro_target_FieldRo_resume_049e2c();
void cro_target_FieldRo_resume_049ea0();
void cro_target_FieldRo_resume_049f30();
void cro_target_FieldRo_resume_04a5f0();
void cro_target_FieldRo_resume_04a638();
void cro_target_FieldRo_resume_04aa2c();
void cro_target_FieldRo_resume_04aaa0();
void cro_target_FieldRo_resume_04ab30();
void cro_target_FieldRo_resume_04b1f0();
void cro_target_FieldRo_resume_04b238();
void cro_target_FieldRo_resume_04bb14();
void cro_target_FieldRo_resume_04bb6c();
void cro_target_FieldRo_resume_04c0c0();
void cro_target_FieldRo_resume_04cae8();
void cro_target_FieldRo_resume_04d890();
void cro_target_FieldRo_resume_04d980();
void cro_target_FieldRo_resume_04db38();
void cro_target_FieldRo_resume_04ddb4();
void cro_target_FieldRo_resume_04de84();
void cro_target_FieldRo_resume_04df34();
void cro_target_FieldRo_resume_04e128();
void cro_target_FieldRo_resume_04e300();
void cro_target_FieldRo_resume_04e5a0();
void cro_target_FieldRo_resume_04e6b8();
void cro_target_FieldRo_resume_04e70c();
void cro_target_FieldRo_resume_04ea30();
void cro_target_FieldRo_resume_04ea60();
void cro_target_FieldRo_resume_04ea6c();
void cro_target_FieldRo_resume_04ea8c();
void cro_target_FieldRo_resume_04eab4();
void cro_target_FieldRo_resume_04eac8();
void cro_target_FieldRo_resume_04eadc();
void cro_target_FieldRo_resume_04eb0c();
void cro_target_FieldRo_resume_04eb78();
void cro_target_FieldRo_resume_04ebbc();
void cro_target_FieldRo_resume_04ed04();
void cro_target_FieldRo_resume_04f0f4();
void cro_target_FieldRo_resume_04f394();
void cro_target_FieldRo_resume_04f624();
void cro_target_FieldRo_resume_04f630();
void cro_target_FieldRo_resume_04f6b8();
void cro_target_FieldRo_resume_04f79c();
void cro_target_FieldRo_resume_04f898();
void cro_target_FieldRo_resume_04f974();
void cro_target_FieldRo_resume_04fa9c();
void cro_target_FieldRo_resume_04faec();
void cro_target_FieldRo_resume_04fb84();
void cro_target_FieldRo_resume_0501e4();
void cro_target_FieldRo_resume_0503a8();
void cro_target_FieldRo_resume_050934();
void cro_target_FieldRo_resume_050a20();
void cro_target_FieldRo_resume_050a90();
void cro_target_FieldRo_resume_051800();
void cro_target_FieldRo_resume_051838();
void cro_target_FieldRo_resume_051c50();
void cro_target_FieldRo_resume_052198();
void cro_target_FieldRo_resume_05258c();
void cro_target_FieldRo_resume_052920();
void cro_target_FieldRo_resume_053260();
void cro_target_FieldRo_resume_0533cc();
void cro_target_FieldRo_resume_0533d8();
void cro_target_FieldRo_resume_0535e4();
void cro_target_FieldRo_resume_053698();
void cro_target_FieldRo_resume_0539a4();
void cro_target_FieldRo_resume_053aa8();
void cro_target_FieldRo_resume_053aac();
void cro_target_FieldRo_resume_053b10();
void cro_target_FieldRo_resume_053c30();
void cro_target_FieldRo_resume_053dec();
void cro_target_FieldRo_resume_053e20();
void cro_target_FieldRo_resume_054600();
void cro_target_FieldRo_resume_054604();
void cro_target_FieldRo_resume_0548a4();
void cro_target_FieldRo_resume_054a00();
void cro_target_FieldRo_resume_054cb8();
void cro_target_FieldRo_resume_054cbc();
void cro_target_FieldRo_resume_05515c();
void cro_target_FieldRo_resume_055674();
void cro_target_FieldRo_resume_055bd0();
void cro_target_FieldRo_resume_055c54();
void cro_target_FieldRo_resume_0561f0();
void cro_target_FieldRo_resume_056464();
void cro_target_FieldRo_resume_056710();
void cro_target_FieldRo_resume_056b44();
void cro_target_FieldRo_resume_056b9c();
void cro_target_FieldRo_resume_056ebc();
void cro_target_FieldRo_resume_05745c();
void cro_target_FieldRo_resume_057474();
void cro_target_FieldRo_resume_057478();
void cro_target_FieldRo_resume_057510();
void cro_target_FieldRo_resume_057a3c();
void cro_target_FieldRo_resume_057a90();
void cro_target_FieldRo_resume_057dec();
void cro_target_FieldRo_resume_057e40();
void cro_target_FieldRo_resume_058430();
void cro_target_FieldRo_resume_0596c0();
void cro_target_FieldRo_resume_059ae8();
void cro_target_FieldRo_resume_059b1c();
void cro_target_FieldRo_resume_059b70();
void cro_target_FieldRo_resume_059d40();
void cro_target_FieldRo_resume_05a2b0();
void cro_target_FieldRo_resume_05a3bc();
void cro_target_FieldRo_resume_05ace0();
void cro_target_FieldRo_resume_05b344();
void cro_target_FieldRo_resume_05b3ac();
void cro_target_FieldRo_resume_05b730();
void cro_target_FieldRo_resume_05b77c();
void cro_target_FieldRo_resume_05b9b4();
void cro_target_FieldRo_resume_05ba3c();
void cro_target_FieldRo_resume_05ba7c();
void cro_target_FieldRo_resume_05bb30();
void cro_target_FieldRo_resume_05be74();
void cro_target_FieldRo_resume_05bf90();
void cro_target_FieldRo_resume_05bfe0();
void cro_target_FieldRo_resume_05c1dc();
void cro_target_FieldRo_resume_05c618();
void cro_target_FieldRo_resume_05cf70();
void cro_target_FieldRo_resume_05cf84();
void cro_target_FieldRo_resume_05d21c();
void cro_target_FieldRo_resume_05db6c();
void cro_target_FieldRo_resume_05dde4();
void cro_target_FieldRo_resume_05e10c();
void cro_target_FieldRo_resume_05e300();
void cro_target_FieldRo_resume_05e89c();
void cro_target_FieldRo_resume_05e978();
void cro_target_FieldRo_resume_05e9a0();
void cro_target_FieldRo_resume_05ebec();
void cro_target_FieldRo_resume_05ec7c();
void cro_target_FieldRo_resume_05eec8();
void cro_target_FieldRo_resume_05f244();
void cro_target_FieldRo_resume_05f2a0();
void cro_target_FieldRo_resume_05f4ec();
void cro_target_FieldRo_resume_05f690();
void cro_target_FieldRo_resume_05f868();
void cro_target_FieldRo_resume_05fa68();
void cro_target_FieldRo_resume_05fae4();
void cro_target_FieldRo_resume_05fc00();
void cro_target_FieldRo_resume_05fc04();
void cro_target_FieldRo_resume_05fc64();
void cro_target_FieldRo_resume_05fd40();
void cro_target_FieldRo_resume_05fd44();
void cro_target_FieldRo_resume_05feb8();
void cro_target_FieldRo_resume_060cf0();
void cro_target_FieldRo_resume_060eb8();
void cro_target_FieldRo_resume_061330();
void cro_target_FieldRo_resume_0615f8();
void cro_target_FieldRo_resume_06184c();
void cro_target_FieldRo_resume_062878();
void cro_target_FieldRo_resume_062fb8();
void cro_target_FieldRo_resume_062fe4();
void cro_target_FieldRo_resume_0630a8();
void cro_target_FieldRo_resume_063288();
void cro_target_FieldRo_resume_0632e4();
void cro_target_FieldRo_resume_063314();
void cro_target_FieldRo_resume_06340c();
void cro_target_FieldRo_resume_063430();
void cro_target_FieldRo_resume_063444();
void cro_target_FieldRo_resume_063520();
void cro_target_FieldRo_resume_063548();
void cro_target_FieldRo_resume_063584();
void cro_target_FieldRo_resume_063598();
void cro_target_FieldRo_resume_063720();
void cro_target_FieldRo_resume_064108();
void cro_target_FieldRo_resume_06472c();
void cro_target_FieldRo_resume_064cd4();
void cro_target_FieldRo_resume_065120();
void cro_target_FieldRo_resume_0652d0();
void cro_target_FieldRo_resume_0653e4();
void cro_target_FieldRo_resume_065540();
void cro_target_FieldRo_resume_065554();
void cro_target_FieldRo_resume_065dcc();
void cro_target_FieldRo_resume_066cb4();
void cro_target_FieldRo_resume_067180();
void cro_target_FieldRo_resume_067260();
void cro_target_FieldRo_resume_0672d0();
void cro_target_FieldRo_resume_067334();
void cro_target_FieldRo_resume_0673d4();
void cro_target_FieldRo_resume_067480();
void cro_target_FieldRo_resume_0678a0();
void cro_target_FieldRo_resume_067bb4();
void cro_target_FieldRo_resume_0680d0();
void cro_target_FieldRo_resume_0680f8();
void cro_target_FieldRo_resume_0681c8();
void cro_target_FieldRo_resume_06845c();
void cro_target_FieldRo_resume_0685d8();
void cro_target_FieldRo_resume_068814();
void cro_target_FieldRo_resume_068be0();
void cro_target_FieldRo_resume_068c08();
void cro_target_FieldRo_resume_068c50();
void cro_target_FieldRo_resume_06922c();
void cro_target_FieldRo_resume_0692c0();
void cro_target_FieldRo_resume_0693c4();
void cro_target_FieldRo_resume_0693d8();
void cro_target_FieldRo_resume_0694e4();
void cro_target_FieldRo_resume_069524();
void cro_target_FieldRo_resume_069588();
void cro_target_FieldRo_resume_0698d0();
void cro_target_FieldRo_resume_069b60();
void cro_target_FieldRo_resume_069b70();
void cro_target_FieldRo_resume_069ef4();
void cro_target_FieldRo_resume_069f1c();
void cro_target_FieldRo_resume_069fac();
void cro_target_FieldRo_resume_06a024();
void cro_target_FieldRo_resume_06a108();
void cro_target_FieldRo_resume_06a628();
void cro_target_FieldRo_resume_06a8d8();
void cro_target_FieldRo_resume_06aa30();
void cro_target_FieldRo_resume_06aa44();
void cro_target_FieldRo_resume_06ac48();
void cro_target_FieldRo_resume_06ac5c();
void cro_target_FieldRo_resume_06adc8();
void cro_target_FieldRo_resume_06af98();
void cro_target_FieldRo_resume_06b8dc();
void cro_target_FieldRo_resume_06bab0();
void cro_target_FieldRo_resume_06bb50();
void cro_target_FieldRo_resume_06bfa8();
void cro_target_FieldRo_resume_06bfac();
void cro_target_FieldRo_resume_06c0a0();
void cro_target_FieldRo_resume_06c320();
void cro_target_FieldRo_resume_06c62c();
void cro_target_FieldRo_resume_06c718();
void cro_target_FieldRo_resume_06c77c();
void cro_target_FieldRo_resume_06cbcc();
void cro_target_FieldRo_resume_06cd34();
void cro_target_FieldRo_resume_06d168();
void cro_target_FieldRo_resume_06d170();
void cro_target_FieldRo_resume_06d4e4();
void cro_target_FieldRo_resume_06d7d4();
void cro_target_FieldRo_resume_06d9c0();
void cro_target_FieldRo_resume_06db18();
void cro_target_FieldRo_resume_06de20();
void cro_target_FieldRo_resume_06e3e8();
void cro_target_FieldRo_resume_06e8d4();
void cro_target_FieldRo_resume_06e97c();
void cro_target_FieldRo_resume_06ee98();
void cro_target_FieldRo_resume_06f0c8();
void cro_target_FieldRo_resume_06f298();
void cro_target_FieldRo_resume_06f400();
void cro_target_FieldRo_resume_06f408();
void cro_target_FieldRo_resume_06f440();
void cro_target_FieldRo_resume_06f4ec();
void cro_target_FieldRo_resume_06f8bc();
void cro_target_FieldRo_resume_06f944();
void cro_target_FieldRo_resume_06fb1c();
void cro_target_FieldRo_resume_06fb68();
void cro_target_FieldRo_resume_06fe28();
void cro_target_FieldRo_resume_07089c();
void cro_target_FieldRo_resume_070da8();
void cro_target_FieldRo_resume_070dd8();
void cro_target_FieldRo_resume_0713b8();
void cro_target_FieldRo_resume_0713cc();
void cro_target_FieldRo_resume_071500();
void cro_target_FieldRo_resume_0717e8();
void cro_target_FieldRo_resume_0718c0();
void cro_target_FieldRo_resume_071954();
void cro_target_FieldRo_resume_071a40();
void cro_target_FieldRo_resume_071ec4();
void cro_target_FieldRo_resume_071ef4();
void cro_target_FieldRo_resume_072328();
void cro_target_FieldRo_resume_07262c();
void cro_target_FieldRo_resume_072630();
void cro_target_FieldRo_resume_07264c();
void cro_target_FieldRo_resume_0727b4();
void cro_target_FieldRo_resume_07283c();
void cro_target_FieldRo_resume_072b44();
void cro_target_FieldRo_resume_072e90();
void cro_target_FieldRo_resume_072ef8();
void cro_target_FieldRo_resume_07312c();
void cro_target_FieldRo_resume_074580();
void cro_target_FieldRo_resume_074838();
void cro_target_FieldRo_resume_074a34();
void cro_target_FieldRo_resume_074aac();
void cro_target_FieldRo_resume_074d2c();
void cro_target_FieldRo_resume_074d30();
void cro_target_FieldRo_resume_074d44();
void cro_target_FieldRo_resume_074f30();
void cro_target_FieldRo_resume_075174();
void cro_target_FieldRo_resume_07527c();
void cro_target_FieldRo_resume_075730();
void cro_target_FieldRo_resume_075ae4();
void cro_target_FieldRo_resume_075b00();
void cro_target_FieldRo_resume_075b14();
void cro_target_FieldRo_resume_075f10();
void cro_target_FieldRo_resume_076160();
void cro_target_FieldRo_resume_076240();
void cro_target_FieldRo_resume_076314();
void cro_target_FieldRo_resume_0763f4();
void cro_target_FieldRo_resume_0764cc();
void cro_target_FieldRo_resume_076630();
void cro_target_FieldRo_resume_076764();
void cro_target_FieldRo_resume_076dd8();
void cro_target_FieldRo_resume_076dfc();
void cro_target_FieldRo_resume_076e08();
void cro_target_FieldRo_resume_077544();
void cro_target_FieldRo_resume_0775c4();
void cro_target_FieldRo_resume_07769c();
void cro_target_FieldRo_resume_0776a0();
void cro_target_FieldRo_resume_077bdc();
void cro_target_FieldRo_resume_077f4c();
void cro_target_FieldRo_resume_077fcc();
void cro_target_FieldRo_resume_078050();
void cro_target_FieldRo_resume_07814c();
void cro_target_FieldRo_resume_078694();
void cro_target_FieldRo_resume_078944();
void cro_target_FieldRo_resume_078b18();
void cro_target_FieldRo_resume_0794b0();
void cro_target_FieldRo_resume_079d38();
void cro_target_FieldRo_resume_07a638();
void cro_target_FieldRo_resume_07a878();
void cro_target_FieldRo_resume_07a9c0();
void cro_target_FieldRo_resume_07ac8c();
void cro_target_FieldRo_resume_07b1d0();
void cro_target_FieldRo_resume_07b904();
void cro_target_FieldRo_resume_07c08c();
void cro_target_FieldRo_resume_07c1c4();
void cro_target_FieldRo_resume_07c948();
void cro_target_FieldRo_resume_07cb2c();
void cro_target_FieldRo_resume_07d320();
void cro_target_FieldRo_resume_07d3a8();
void cro_target_FieldRo_resume_07d3d8();
void cro_target_FieldRo_resume_07d860();
void cro_target_FieldRo_resume_07daf4();
void cro_target_FieldRo_resume_07dd04();
void cro_target_FieldRo_resume_07ddc4();
void cro_target_FieldRo_resume_07df10();
void cro_target_FieldRo_resume_07ec64();
void cro_target_FieldRo_resume_07ecf0();
void cro_target_FieldRo_resume_07ed40();
void cro_target_FieldRo_resume_07eda0();
void cro_target_FieldRo_resume_07ee8c();
void cro_target_FieldRo_resume_07f11c();
void cro_target_FieldRo_resume_07f160();
void cro_target_FieldRo_resume_07f364();
void cro_target_FieldRo_resume_07f7bc();
void cro_target_FieldRo_resume_07f7c0();
void cro_target_FieldRo_resume_07fbd4();
void cro_target_FieldRo_resume_07fc0c();
void cro_target_FieldRo_resume_07fc10();
void cro_target_FieldRo_resume_07fdd8();
void cro_target_FieldRo_resume_07ff88();
void cro_target_FieldRo_resume_08002c();
void cro_target_FieldRo_resume_080ab4();
void cro_target_FieldRo_resume_080b7c();
void cro_target_FieldRo_resume_080c38();
void cro_target_FieldRo_resume_08115c();
void cro_target_FieldRo_resume_0813b8();
void cro_target_FieldRo_resume_081798();
void cro_target_FieldRo_resume_081944();
void cro_target_FieldRo_resume_0819a4();
void cro_target_FieldRo_resume_0819bc();
void cro_target_FieldRo_resume_081b7c();
void cro_target_FieldRo_resume_081d78();
void cro_target_FieldRo_resume_081e40();
void cro_target_FieldRo_resume_081e98();
void cro_target_FieldRo_resume_082220();
void cro_target_FieldRo_resume_082360();
void cro_target_FieldRo_resume_0823c4();
void cro_target_FieldRo_resume_082798();
void cro_target_FieldRo_resume_082870();
void cro_target_FieldRo_resume_082b2c();
void cro_target_FieldRo_resume_0833fc();
void cro_target_FieldRo_resume_08366c();
void cro_target_FieldRo_resume_0836cc();
void cro_target_FieldRo_resume_083730();
void cro_target_FieldRo_resume_083790();
void cro_target_FieldRo_resume_083b24();
void cro_target_FieldRo_resume_083da0();
void cro_target_FieldRo_resume_084298();
void cro_target_FieldRo_resume_084e58();
void cro_target_FieldRo_resume_085d88();
void cro_target_FieldRo_resume_086128();
void cro_target_FieldRo_resume_086198();
void cro_target_FieldRo_resume_0865d0();
void cro_target_FieldRo_resume_086660();
void cro_target_FieldRo_resume_086708();
void cro_target_FieldRo_resume_086958();
void cro_target_FieldRo_resume_086b60();
void cro_target_FieldRo_resume_0873d0();
void cro_target_FieldRo_resume_088220();
void cro_target_FieldRo_resume_088564();
void cro_target_FieldRo_resume_088a04();
void cro_target_FieldRo_resume_088a08();
void cro_target_FieldRo_resume_088a8c();
void cro_target_FieldRo_resume_088ab4();
void cro_target_FieldRo_resume_088ab8();
void cro_target_FieldRo_resume_088b4c();
void cro_target_FieldRo_resume_088b8c();
void cro_target_FieldRo_resume_088bb4();
void cro_target_FieldRo_resume_088da0();
void cro_target_FieldRo_resume_088db4();
void cro_target_FieldRo_resume_088dbc();
void cro_target_FieldRo_resume_089014();
void cro_target_FieldRo_resume_0890c8();
void cro_target_FieldRo_resume_089cec();
void cro_target_FieldRo_resume_089e00();
void cro_target_FieldRo_resume_089fb8();
void cro_target_FieldRo_resume_08a034();
void cro_target_FieldRo_resume_08a1d8();
void cro_target_FieldRo_resume_08a220();
void cro_target_FieldRo_resume_08a3c8();
void cro_target_FieldRo_resume_08a64c();
void cro_target_FieldRo_resume_08a744();
void cro_target_FieldRo_resume_08a798();
void cro_target_FieldRo_resume_08a79c();
void cro_target_FieldRo_resume_08b094();
void cro_target_FieldRo_resume_08b5a8();
void cro_target_FieldRo_resume_08b5bc();
void cro_target_FieldRo_resume_08ba4c();
void cro_target_FieldRo_resume_08bb4c();
void cro_target_FieldRo_resume_08bbd8();
void cro_target_FieldRo_resume_08bec4();
void cro_target_FieldRo_resume_08bfc0();
void cro_target_FieldRo_resume_08bfec();
void cro_target_FieldRo_resume_08c1ac();
void cro_target_FieldRo_resume_08c368();
void cro_target_FieldRo_resume_08c408();
void cro_target_FieldRo_resume_08c604();
void cro_target_FieldRo_resume_08c890();
void cro_target_FieldRo_resume_08d114();
void cro_target_FieldRo_resume_08d1c4();
void cro_target_FieldRo_resume_08d414();
void cro_target_FieldRo_resume_08d4c8();
void cro_target_FieldRo_resume_08d660();
void cro_target_FieldRo_resume_08d674();
void cro_target_FieldRo_resume_08dca8();
void cro_target_FieldRo_resume_08dcf8();
void cro_target_FieldRo_resume_08dd10();
void cro_target_FieldRo_resume_08e048();
void cro_target_FieldRo_resume_08e364();
void cro_target_FieldRo_resume_08e384();
void cro_target_FieldRo_resume_08e5e8();
void cro_target_FieldRo_resume_08e7bc();
void cro_target_FieldRo_resume_08e85c();
void cro_target_FieldRo_resume_0923d0();
void cro_target_FieldRo_resume_0bca1c();
void cro_target_FieldRo_resume_0c9bc0();
void cro_target_FieldRo_resume_0c9cb4();
void cro_target_FieldRo_resume_0c9d8c();
void cro_target_FieldRo_resume_0c9e0c();
}

// File 0x002708, text +0x002588.
extern "C" void field_ro_exit_to_0029c4()
{
    return cro_target_FieldRo_resume_0029c4();
}

// File 0x002a10, text +0x002890.
extern "C" void field_ro_exit_to_002aa4()
{
    return cro_target_FieldRo_resume_002aa4();
}

// File 0x002ae8, text +0x002968.
extern "C" void field_ro_exit_to_002c30()
{
    return cro_target_FieldRo_resume_002c30();
}

// File 0x002f7c, text +0x002dfc.
extern "C" void field_ro_exit_to_002fbc()
{
    return cro_target_FieldRo_resume_002fbc();
}

// File 0x0035c8, text +0x003448.
extern "C" void field_ro_exit_to_003834()
{
    return cro_target_FieldRo_resume_003834();
}

// File 0x0036d0, text +0x003550.
extern "C" void field_ro_exit_to_0036e4()
{
    return cro_target_FieldRo_resume_0036e4();
}

// File 0x0039d4, text +0x003854.
extern "C" void field_ro_exit_to_003a10()
{
    return cro_target_FieldRo_resume_003a10();
}

// File 0x00463c, text +0x0044bc.
extern "C" void field_ro_exit_to_004858()
{
    return cro_target_FieldRo_resume_004858();
}

// File 0x00469c, text +0x00451c.
extern "C" void field_ro_exit_to_0047c8()
{
    return cro_target_FieldRo_resume_0047c8();
}

// File 0x004898, text +0x004718.
extern "C" void field_ro_exit_to_0047f4()
{
    return cro_target_FieldRo_resume_0047f4();
}

// File 0x0048a4, text +0x004724.
extern "C" void field_ro_exit_to_004818()
{
    return cro_target_FieldRo_resume_004818();
}

// File 0x0055e0, text +0x005460.
extern "C" void field_ro_exit_to_005614()
{
    return cro_target_FieldRo_resume_005614();
}

// File 0x005974, text +0x0057f4.
extern "C" void field_ro_exit_to_0059b0()
{
    return cro_target_FieldRo_resume_0059b0();
}

// File 0x006064, text +0x005ee4.
extern "C" void field_ro_exit_to_0060a0()
{
    return cro_target_FieldRo_resume_0060a0();
}

// File 0x00654c, text +0x0063cc.
extern "C" void field_ro_exit_to_00656c()
{
    return cro_target_FieldRo_resume_00656c();
}

// File 0x0065b8, text +0x006438.
extern "C" void field_ro_exit_to_0065e8()
{
    return cro_target_FieldRo_resume_0065e8();
}

// File 0x0065c8, text +0x006448.
extern "C" void field_ro_exit_to_006598()
{
    return cro_target_FieldRo_resume_006598();
}

// File 0x006c7c, text +0x006afc.
extern "C" void field_ro_exit_to_006bdc()
{
    return cro_target_FieldRo_resume_006bdc();
}

// File 0x006eb4, text +0x006d34.
extern "C" void field_ro_exit_to_006ec8()
{
    return cro_target_FieldRo_resume_006ec8();
}

// File 0x006f04, text +0x006d84.
extern "C" void field_ro_exit_to_006f18()
{
    return cro_target_FieldRo_resume_006f18();
}

// File 0x006f58, text +0x006dd8.
extern "C" void field_ro_exit_to_006f6c()
{
    return cro_target_FieldRo_resume_006f6c();
}

// File 0x007234, text +0x0070b4.
extern "C" void field_ro_exit_to_00725c()
{
    return cro_target_FieldRo_resume_00725c();
}

// File 0x007370, text +0x0071f0.
extern "C" void field_ro_exit_to_0074a4()
{
    return cro_target_FieldRo_resume_0074a4();
}

// File 0x0073fc, text +0x00727c.
extern "C" void field_ro_exit_to_0074a0()
{
    return cro_target_FieldRo_resume_0074a0();
}

// File 0x007638, text +0x0074b8.
extern "C" void field_ro_exit_to_007650()
{
    return cro_target_FieldRo_resume_007650();
}

// File 0x0077d0, text +0x007650.
extern "C" void field_ro_exit_to_0077e4()
{
    return cro_target_FieldRo_resume_0077e4();
}

// File 0x0078ac, text +0x00772c.
extern "C" void field_ro_exit_to_0078c0()
{
    return cro_target_FieldRo_resume_0078c0();
}

// File 0x0078f8, text +0x007778.
extern "C" void field_ro_exit_to_00790c()
{
    return cro_target_FieldRo_resume_00790c();
}

// File 0x00794c, text +0x0077cc.
extern "C" void field_ro_exit_to_007960()
{
    return cro_target_FieldRo_resume_007960();
}

// File 0x007b18, text +0x007998.
extern "C" void field_ro_exit_to_007b28()
{
    return cro_target_FieldRo_resume_007b28();
}

// File 0x007df8, text +0x007c78.
extern "C" void field_ro_exit_to_007e08()
{
    return cro_target_FieldRo_resume_007e08();
}

// File 0x007f64, text +0x007de4.
extern "C" void field_ro_exit_to_006bac()
{
    return cro_target_FieldRo_resume_006bac();
}

// File 0x008538, text +0x0083b8.
extern "C" void field_ro_exit_to_0087b4()
{
    return cro_target_FieldRo_resume_0087b4();
}

// File 0x008bec, text +0x008a6c.
extern "C" void field_ro_exit_to_008d8c()
{
    return cro_target_FieldRo_resume_008d8c();
}

// File 0x008c20, text +0x008aa0.
extern "C" void field_ro_exit_to_008c9c()
{
    return cro_target_FieldRo_resume_008c9c();
}

// File 0x008c98, text +0x008b18.
extern "C" void field_ro_exit_to_008d30()
{
    return cro_target_FieldRo_resume_008d30();
}

// File 0x008ce8, text +0x008b68.
extern "C" void field_ro_exit_to_008d24()
{
    return cro_target_FieldRo_resume_008d24();
}

// File 0x008dc8, text +0x008c48.
extern "C" void field_ro_exit_to_008f3c()
{
    return cro_target_FieldRo_resume_008f3c();
}

// File 0x008e94, text +0x008d14.
extern "C" void field_ro_exit_to_008f38()
{
    return cro_target_FieldRo_resume_008f38();
}

// File 0x008ec0, text +0x008d40.
extern "C" void field_ro_exit_to_008f64()
{
    return cro_target_FieldRo_resume_008f64();
}

// File 0x009000, text +0x008e80.
extern "C" void field_ro_exit_to_0090b4()
{
    return cro_target_FieldRo_resume_0090b4();
}

// File 0x00905c, text +0x008edc.
extern "C" void field_ro_exit_to_0090b0()
{
    return cro_target_FieldRo_resume_0090b0();
}

// File 0x00932c, text +0x0091ac.
extern "C" void field_ro_exit_to_0092a4()
{
    return cro_target_FieldRo_resume_0092a4();
}

// File 0x0096a0, text +0x009520.
extern "C" void field_ro_exit_to_00966c()
{
    return cro_target_FieldRo_resume_00966c();
}

// File 0x0097e0, text +0x009660.
extern "C" void field_ro_exit_to_00997c()
{
    return cro_target_FieldRo_resume_00997c();
}

// File 0x009824, text +0x0096a4.
extern "C" void field_ro_exit_to_009978()
{
    return cro_target_FieldRo_resume_009978();
}

// File 0x009900, text +0x009780.
extern "C" void field_ro_exit_to_0099a4()
{
    return cro_target_FieldRo_resume_0099a4();
}

// File 0x009b5c, text +0x0099dc.
extern "C" void field_ro_exit_to_0097a0()
{
    return cro_target_FieldRo_resume_0097a0();
}

// File 0x009bcc, text +0x009a4c.
extern "C" void field_ro_exit_to_009338()
{
    return cro_target_FieldRo_resume_009338();
}

// File 0x009bd8, text +0x009a58.
extern "C" void field_ro_exit_to_00961c()
{
    return cro_target_FieldRo_resume_00961c();
}

// File 0x009c34, text +0x009ab4.
extern "C" void field_ro_exit_to_009c0c()
{
    return cro_target_FieldRo_resume_009c0c();
}

// File 0x009d58, text +0x009bd8.
extern "C" void field_ro_exit_to_009d94()
{
    return cro_target_FieldRo_resume_009d94();
}

// File 0x009d98, text +0x009c18.
extern "C" void field_ro_exit_to_009fec()
{
    return cro_target_FieldRo_resume_009fec();
}

// File 0x00a09c, text +0x009f1c.
extern "C" void field_ro_exit_to_00a0bc()
{
    return cro_target_FieldRo_resume_00a0bc();
}

// File 0x00a0d4, text +0x009f54.
extern "C" void field_ro_exit_to_00a118()
{
    return cro_target_FieldRo_resume_00a118();
}

// File 0x00a3c8, text +0x00a248.
extern "C" void field_ro_exit_to_00a434()
{
    return cro_target_FieldRo_resume_00a434();
}

// File 0x00a420, text +0x00a2a0.
extern "C" void field_ro_exit_to_00a3ac()
{
    return cro_target_FieldRo_resume_00a3ac();
}

// File 0x00a4c0, text +0x00a340.
extern "C" void field_ro_exit_to_00a528()
{
    return cro_target_FieldRo_resume_00a528();
}

// File 0x00a764, text +0x00a5e4.
extern "C" void field_ro_exit_to_00a73c()
{
    return cro_target_FieldRo_resume_00a73c();
}

// File 0x00a8a0, text +0x00a720.
extern "C" void field_ro_exit_to_00aa20()
{
    return cro_target_FieldRo_resume_00aa20();
}

// File 0x00ab94, text +0x00aa14.
extern "C" void field_ro_exit_to_00abb4()
{
    return cro_target_FieldRo_resume_00abb4();
}

// File 0x00acfc, text +0x00ab7c.
extern "C" void field_ro_exit_to_00ace4()
{
    return cro_target_FieldRo_resume_00ace4();
}

// File 0x00af00, text +0x00ad80.
extern "C" void field_ro_exit_to_00af14()
{
    return cro_target_FieldRo_resume_00af14();
}

// File 0x00b054, text +0x00aed4.
extern "C" void field_ro_exit_to_00b068()
{
    return cro_target_FieldRo_resume_00b068();
}

// File 0x00b33c, text +0x00b1bc.
extern "C" void field_ro_exit_to_00b310()
{
    return cro_target_FieldRo_resume_00b310();
}

// File 0x00b744, text +0x00b5c4.
extern "C" void field_ro_exit_to_00b758()
{
    return cro_target_FieldRo_resume_00b758();
}

// File 0x00b800, text +0x00b680.
extern "C" void field_ro_exit_to_00b788()
{
    return cro_target_FieldRo_resume_00b788();
}

// File 0x00bbc8, text +0x00ba48.
extern "C" void field_ro_exit_to_00bba4()
{
    return cro_target_FieldRo_resume_00bba4();
}

// File 0x00bdf0, text +0x00bc70.
extern "C" void field_ro_exit_to_00bf54()
{
    return cro_target_FieldRo_resume_00bf54();
}

// File 0x00c06c, text +0x00beec.
extern "C" void field_ro_exit_to_00c044()
{
    return cro_target_FieldRo_resume_00c044();
}

// File 0x00c390, text +0x00c210.
extern "C" void field_ro_exit_to_00c3a4()
{
    return cro_target_FieldRo_resume_00c3a4();
}

// File 0x00caa0, text +0x00c920.
extern "C" void field_ro_exit_to_00ca50()
{
    return cro_target_FieldRo_resume_00ca50();
}

// File 0x00cd00, text +0x00cb80.
extern "C" void field_ro_exit_to_00cd18()
{
    return cro_target_FieldRo_resume_00cd18();
}

// File 0x00cd40, text +0x00cbc0.
extern "C" void field_ro_exit_to_00cd50()
{
    return cro_target_FieldRo_resume_00cd50();
}

// File 0x00ce08, text +0x00cc88.
extern "C" void field_ro_exit_to_00cdd8()
{
    return cro_target_FieldRo_resume_00cdd8();
}

// File 0x00cf78, text +0x00cdf8.
extern "C" void field_ro_exit_to_00d038()
{
    return cro_target_FieldRo_resume_00d038();
}

// File 0x00d170, text +0x00cff0.
extern "C" void field_ro_exit_to_00d1f4()
{
    return cro_target_FieldRo_resume_00d1f4();
}

// File 0x00d2d8, text +0x00d158.
extern "C" void field_ro_exit_to_00d2ac()
{
    return cro_target_FieldRo_resume_00d2ac();
}

// File 0x00d390, text +0x00d210.
extern "C" void field_ro_exit_to_00d3c8()
{
    return cro_target_FieldRo_resume_00d3c8();
}

// File 0x00d534, text +0x00d3b4.
extern "C" void field_ro_exit_to_00d4fc()
{
    return cro_target_FieldRo_resume_00d4fc();
}

// File 0x00d6e8, text +0x00d568.
extern "C" void field_ro_exit_to_00d6bc()
{
    return cro_target_FieldRo_resume_00d6bc();
}

// File 0x00de0c, text +0x00dc8c.
extern "C" void field_ro_exit_to_00dde0()
{
    return cro_target_FieldRo_resume_00dde0();
}

// File 0x00df78, text +0x00ddf8.
extern "C" void field_ro_exit_to_00df4c()
{
    return cro_target_FieldRo_resume_00df4c();
}

// File 0x00e350, text +0x00e1d0.
extern "C" void field_ro_exit_to_00e368()
{
    return cro_target_FieldRo_resume_00e368();
}

// File 0x00e680, text +0x00e500.
extern "C" void field_ro_exit_to_00e658()
{
    return cro_target_FieldRo_resume_00e658();
}

// File 0x00ed74, text +0x00ebf4.
extern "C" void field_ro_exit_to_00edf4()
{
    return cro_target_FieldRo_resume_00edf4();
}

// File 0x00edf8, text +0x00ec78.
extern "C" void field_ro_exit_to_00ee60()
{
    return cro_target_FieldRo_resume_00ee60();
}

// File 0x00ee18, text +0x00ec98.
extern "C" void field_ro_exit_to_00edcc()
{
    return cro_target_FieldRo_resume_00edcc();
}

// File 0x00f188, text +0x00f008.
extern "C" void field_ro_exit_to_00f148()
{
    return cro_target_FieldRo_resume_00f148();
}

// File 0x00f764, text +0x00f5e4.
extern "C" void field_ro_exit_to_00f7b0()
{
    return cro_target_FieldRo_resume_00f7b0();
}

// File 0x00f930, text +0x00f7b0.
extern "C" void field_ro_exit_to_00f908()
{
    return cro_target_FieldRo_resume_00f908();
}

// File 0x00fa0c, text +0x00f88c.
extern "C" void field_ro_exit_to_00f9e0()
{
    return cro_target_FieldRo_resume_00f9e0();
}

// File 0x00fb2c, text +0x00f9ac.
extern "C" void field_ro_exit_to_00fc2c()
{
    return cro_target_FieldRo_resume_00fc2c();
}

// File 0x010014, text +0x00fe94.
extern "C" void field_ro_exit_to_01008c()
{
    return cro_target_FieldRo_resume_01008c();
}

// File 0x010298, text +0x010118.
extern "C" void field_ro_exit_to_0103e0()
{
    return cro_target_FieldRo_resume_0103e0();
}

// File 0x0106d4, text +0x010554.
extern "C" void field_ro_exit_to_0106e8()
{
    return cro_target_FieldRo_resume_0106e8();
}

// File 0x010df8, text +0x010c78.
extern "C" void field_ro_exit_to_010da8()
{
    return cro_target_FieldRo_resume_010da8();
}

// File 0x011308, text +0x011188.
extern "C" void field_ro_exit_to_011318()
{
    return cro_target_FieldRo_resume_011318();
}

// File 0x01138c, text +0x01120c.
extern "C" void field_ro_exit_to_011148()
{
    return cro_target_FieldRo_resume_011148();
}

// File 0x0113bc, text +0x01123c.
extern "C" void field_ro_exit_to_0111c0()
{
    return cro_target_FieldRo_resume_0111c0();
}

// File 0x0116d8, text +0x011558.
extern "C" void field_ro_exit_to_011688()
{
    return cro_target_FieldRo_resume_011688();
}

// File 0x011b94, text +0x011a14.
extern "C" void field_ro_exit_to_011cc8()
{
    return cro_target_FieldRo_resume_011cc8();
}

// File 0x011c04, text +0x011a84.
extern "C" void field_ro_exit_to_011cb8()
{
    return cro_target_FieldRo_resume_011cb8();
}

// File 0x011dcc, text +0x011c4c.
extern "C" void field_ro_exit_to_011f00()
{
    return cro_target_FieldRo_resume_011f00();
}

// File 0x011e3c, text +0x011cbc.
extern "C" void field_ro_exit_to_011ef0()
{
    return cro_target_FieldRo_resume_011ef0();
}

// File 0x01224c, text +0x0120cc.
extern "C" void field_ro_exit_to_0123dc()
{
    return cro_target_FieldRo_resume_0123dc();
}

// File 0x0124e0, text +0x012360.
extern "C" void field_ro_exit_to_0124f0()
{
    return cro_target_FieldRo_resume_0124f0();
}

// File 0x0124f4, text +0x012374.
extern "C" void field_ro_exit_to_01250c()
{
    return cro_target_FieldRo_resume_01250c();
}

// File 0x0125c8, text +0x012448.
extern "C" void field_ro_exit_to_012620()
{
    return cro_target_FieldRo_resume_012620();
}

// File 0x0128c0, text +0x012740.
extern "C" void field_ro_exit_to_01289c()
{
    return cro_target_FieldRo_resume_01289c();
}

// File 0x012c38, text +0x012ab8.
extern "C" void field_ro_exit_to_012bcc()
{
    return cro_target_FieldRo_resume_012bcc();
}

// File 0x0132f4, text +0x013174.
extern "C" void field_ro_exit_to_0133ac()
{
    return cro_target_FieldRo_resume_0133ac();
}

// File 0x0133b8, text +0x013238.
extern "C" void field_ro_exit_to_013460()
{
    return cro_target_FieldRo_resume_013460();
}

// File 0x013528, text +0x0133a8.
extern "C" void field_ro_exit_to_0135b0()
{
    return cro_target_FieldRo_resume_0135b0();
}

// File 0x0135bc, text +0x01343c.
extern "C" void field_ro_exit_to_01365c()
{
    return cro_target_FieldRo_resume_01365c();
}

// File 0x013728, text +0x0135a8.
extern "C" void field_ro_exit_to_0137c4()
{
    return cro_target_FieldRo_resume_0137c4();
}

// File 0x0137d0, text +0x013650.
extern "C" void field_ro_exit_to_013874()
{
    return cro_target_FieldRo_resume_013874();
}

// File 0x013c70, text +0x013af0.
extern "C" void field_ro_exit_to_013ce4()
{
    return cro_target_FieldRo_resume_013ce4();
}

// File 0x0145b8, text +0x014438.
extern "C" void field_ro_exit_to_014568()
{
    return cro_target_FieldRo_resume_014568();
}

// File 0x014d3c, text +0x014bbc.
extern "C" void field_ro_exit_to_014cec()
{
    return cro_target_FieldRo_resume_014cec();
}

// File 0x014de4, text +0x014c64.
extern "C" void field_ro_exit_to_014e54()
{
    return cro_target_FieldRo_resume_014e54();
}

// File 0x0151ac, text +0x01502c.
extern "C" void field_ro_exit_to_015214()
{
    return cro_target_FieldRo_resume_015214();
}

// File 0x015384, text +0x015204.
extern "C" void field_ro_exit_to_0154cc()
{
    return cro_target_FieldRo_resume_0154cc();
}

// File 0x0155c8, text +0x015448.
extern "C" void field_ro_exit_to_015560()
{
    return cro_target_FieldRo_resume_015560();
}

// File 0x0157b4, text +0x015634.
extern "C" void field_ro_exit_to_015770()
{
    return cro_target_FieldRo_resume_015770();
}

// File 0x015bac, text +0x015a2c.
extern "C" void field_ro_exit_to_015c24()
{
    return cro_target_FieldRo_resume_015c24();
}

// File 0x015c88, text +0x015b08.
extern "C" void field_ro_exit_to_015ce8()
{
    return cro_target_FieldRo_resume_015ce8();
}

// File 0x0161a0, text +0x016020.
extern "C" void field_ro_exit_to_0161cc()
{
    return cro_target_FieldRo_resume_0161cc();
}

// File 0x016f8c, text +0x016e0c.
extern "C" void field_ro_exit_to_016f9c()
{
    return cro_target_FieldRo_resume_016f9c();
}

// File 0x017110, text +0x016f90.
extern "C" void field_ro_exit_to_017184()
{
    return cro_target_FieldRo_resume_017184();
}

// File 0x0173c8, text +0x017248.
extern "C" void field_ro_exit_to_01741c()
{
    return cro_target_FieldRo_resume_01741c();
}

// File 0x0179c0, text +0x017840.
extern "C" void field_ro_exit_to_0179d8()
{
    return cro_target_FieldRo_resume_0179d8();
}

// File 0x017df8, text +0x017c78.
extern "C" void field_ro_exit_to_017e04()
{
    return cro_target_FieldRo_resume_017e04();
}

// File 0x018a10, text +0x018890.
extern "C" void field_ro_exit_to_0188d8()
{
    return cro_target_FieldRo_resume_0188d8();
}

// File 0x018c24, text +0x018aa4.
extern "C" void field_ro_exit_to_018bac()
{
    return cro_target_FieldRo_resume_018bac();
}

// File 0x018c48, text +0x018ac8.
extern "C" void field_ro_exit_to_018ad8()
{
    return cro_target_FieldRo_resume_018ad8();
}

// File 0x018ce4, text +0x018b64.
extern "C" void field_ro_exit_to_018d0c()
{
    return cro_target_FieldRo_resume_018d0c();
}

// File 0x018f6c, text +0x018dec.
extern "C" void field_ro_exit_to_018f88()
{
    return cro_target_FieldRo_resume_018f88();
}

// File 0x018f7c, text +0x018dfc.
extern "C" void field_ro_exit_to_018f28()
{
    return cro_target_FieldRo_resume_018f28();
}

// File 0x019304, text +0x019184.
extern "C" void field_ro_exit_to_0192bc()
{
    return cro_target_FieldRo_resume_0192bc();
}

// File 0x0193cc, text +0x01924c.
extern "C" void field_ro_exit_to_0685d8()
{
    return cro_target_FieldRo_resume_0685d8();
}

// File 0x019ce4, text +0x019b64.
extern "C" void field_ro_exit_to_019c84()
{
    return cro_target_FieldRo_resume_019c84();
}

// File 0x019e8c, text +0x019d0c.
extern "C" void field_ro_exit_to_019ecc()
{
    return cro_target_FieldRo_resume_019ecc();
}

// File 0x019fb8, text +0x019e38.
extern "C" void field_ro_exit_to_019fd8()
{
    return cro_target_FieldRo_resume_019fd8();
}

// File 0x01a050, text +0x019ed0.
extern "C" void field_ro_exit_to_01a174()
{
    return cro_target_FieldRo_resume_01a174();
}

// File 0x01a7a0, text +0x01a620.
extern "C" void field_ro_exit_to_01a640()
{
    return cro_target_FieldRo_resume_01a640();
}

// File 0x01b2cc, text +0x01b14c.
extern "C" void field_ro_exit_to_01b2d8()
{
    return cro_target_FieldRo_resume_01b2d8();
}

// File 0x01bab8, text +0x01b938.
extern "C" void field_ro_exit_to_01bac4()
{
    return cro_target_FieldRo_resume_01bac4();
}

// File 0x01c02c, text +0x01beac.
extern "C" void field_ro_exit_to_01c03c()
{
    return cro_target_FieldRo_resume_01c03c();
}

// File 0x01c098, text +0x01bf18.
extern "C" void field_ro_exit_to_01c0fc()
{
    return cro_target_FieldRo_resume_01c0fc();
}

// File 0x01c5e0, text +0x01c460.
extern "C" void field_ro_exit_to_01c88c()
{
    return cro_target_FieldRo_resume_01c88c();
}

// File 0x01cd14, text +0x01cb94.
extern "C" void field_ro_exit_to_01cd7c()
{
    return cro_target_FieldRo_resume_01cd7c();
}

// File 0x01cfe0, text +0x01ce60.
extern "C" void field_ro_exit_to_01d010()
{
    return cro_target_FieldRo_resume_01d010();
}

// File 0x01d018, text +0x01ce98.
extern "C" void field_ro_exit_to_01d008()
{
    return cro_target_FieldRo_resume_01d008();
}

// File 0x01d034, text +0x01ceb4.
extern "C" void field_ro_exit_to_01cf94()
{
    return cro_target_FieldRo_resume_01cf94();
}

// File 0x01d128, text +0x01cfa8.
extern "C" void field_ro_exit_to_01d14c()
{
    return cro_target_FieldRo_resume_01d14c();
}

// File 0x01d17c, text +0x01cffc.
extern "C" void field_ro_exit_to_01d1a4()
{
    return cro_target_FieldRo_resume_01d1a4();
}

// File 0x01d54c, text +0x01d3cc.
extern "C" void field_ro_exit_to_01d554()
{
    return cro_target_FieldRo_resume_01d554();
}

// File 0x01d5dc, text +0x01d45c.
extern "C" void field_ro_exit_to_01d6a4()
{
    return cro_target_FieldRo_resume_01d6a4();
}

// File 0x01d810, text +0x01d690.
extern "C" void field_ro_exit_to_01d824()
{
    return cro_target_FieldRo_resume_01d824();
}

// File 0x01d978, text +0x01d7f8.
extern "C" void field_ro_exit_to_01da10()
{
    return cro_target_FieldRo_resume_01da10();
}

// File 0x01d9b0, text +0x01d830.
extern "C" void field_ro_exit_to_01da14()
{
    return cro_target_FieldRo_resume_01da14();
}

// File 0x01deb0, text +0x01dd30.
extern "C" void field_ro_exit_to_01de98()
{
    return cro_target_FieldRo_resume_01de98();
}

// File 0x01e3f4, text +0x01e274.
extern "C" void field_ro_exit_to_01e40c()
{
    return cro_target_FieldRo_resume_01e40c();
}

// File 0x01e904, text +0x01e784.
extern "C" void field_ro_exit_to_01e444()
{
    return cro_target_FieldRo_resume_01e444();
}

// File 0x01f730, text +0x01f5b0.
extern "C" void field_ro_exit_to_01f6e4()
{
    return cro_target_FieldRo_resume_01f6e4();
}

// File 0x01f7cc, text +0x01f64c.
extern "C" void field_ro_exit_to_01f840()
{
    return cro_target_FieldRo_resume_01f840();
}

// File 0x01fa94, text +0x01f914.
extern "C" void field_ro_exit_to_01fa74()
{
    return cro_target_FieldRo_resume_01fa74();
}

// File 0x01fab4, text +0x01f934.
extern "C" void field_ro_exit_to_01fa08()
{
    return cro_target_FieldRo_resume_01fa08();
}

// File 0x01fd34, text +0x01fbb4.
extern "C" void field_ro_exit_to_01fd7c()
{
    return cro_target_FieldRo_resume_01fd7c();
}

// File 0x01fd6c, text +0x01fbec.
extern "C" void field_ro_exit_to_01fcd0()
{
    return cro_target_FieldRo_resume_01fcd0();
}

// File 0x0201b0, text +0x020030.
extern "C" void field_ro_exit_to_020130()
{
    return cro_target_FieldRo_resume_020130();
}

// File 0x020340, text +0x0201c0.
extern "C" void field_ro_exit_to_0204a0()
{
    return cro_target_FieldRo_resume_0204a0();
}

// File 0x0206c0, text +0x020540.
extern "C" void field_ro_exit_to_020734()
{
    return cro_target_FieldRo_resume_020734();
}

// File 0x020750, text +0x0205d0.
extern "C" void field_ro_exit_to_020764()
{
    return cro_target_FieldRo_resume_020764();
}

// File 0x020884, text +0x020704.
extern "C" void field_ro_exit_to_020774()
{
    return cro_target_FieldRo_resume_020774();
}

// File 0x0208a4, text +0x020724.
extern "C" void field_ro_exit_to_020840()
{
    return cro_target_FieldRo_resume_020840();
}

// File 0x020998, text +0x020818.
extern "C" void field_ro_exit_to_02090c()
{
    return cro_target_FieldRo_resume_02090c();
}

// File 0x020b9c, text +0x020a1c.
extern "C" void field_ro_exit_to_020bdc()
{
    return cro_target_FieldRo_resume_020bdc();
}

// File 0x021180, text +0x021000.
extern "C" void field_ro_exit_to_02111c()
{
    return cro_target_FieldRo_resume_02111c();
}

// File 0x0214a8, text +0x021328.
extern "C" void field_ro_exit_to_02157c()
{
    return cro_target_FieldRo_resume_02157c();
}

// File 0x02163c, text +0x0214bc.
extern "C" void field_ro_exit_to_0216d0()
{
    return cro_target_FieldRo_resume_0216d0();
}

// File 0x02174c, text +0x0215cc.
extern "C" void field_ro_exit_to_0214b0()
{
    return cro_target_FieldRo_resume_0214b0();
}

// File 0x02180c, text +0x02168c.
extern "C" void field_ro_exit_to_02197c()
{
    return cro_target_FieldRo_resume_02197c();
}

// File 0x021994, text +0x021814.
extern "C" void field_ro_exit_to_02f924()
{
    return cro_target_FieldRo_resume_02f924();
}

// File 0x021c78, text +0x021af8.
extern "C" void field_ro_exit_to_021cbc()
{
    return cro_target_FieldRo_resume_021cbc();
}

// File 0x021da0, text +0x021c20.
extern "C" void field_ro_exit_to_01ef6c()
{
    return cro_target_FieldRo_resume_01ef6c();
}

// File 0x021dc8, text +0x021c48.
extern "C" void field_ro_exit_to_021cec()
{
    return cro_target_FieldRo_resume_021cec();
}

// File 0x021ef0, text +0x021d70.
extern "C" void field_ro_exit_to_022014()
{
    return cro_target_FieldRo_resume_022014();
}

// File 0x021f80, text +0x021e00.
extern "C" void field_ro_exit_to_02258c()
{
    return cro_target_FieldRo_resume_02258c();
}

// File 0x022018, text +0x021e98.
extern "C" void field_ro_exit_to_022598()
{
    return cro_target_FieldRo_resume_022598();
}

// File 0x0223b4, text +0x022234.
extern "C" void field_ro_exit_to_0224f0()
{
    return cro_target_FieldRo_resume_0224f0();
}

// File 0x022754, text +0x0225d4.
extern "C" void field_ro_exit_to_02268c()
{
    return cro_target_FieldRo_resume_02268c();
}

// File 0x02299c, text +0x02281c.
extern "C" void field_ro_exit_to_022aa0()
{
    return cro_target_FieldRo_resume_022aa0();
}

// File 0x022c90, text +0x022b10.
extern "C" void field_ro_exit_to_022ca8()
{
    return cro_target_FieldRo_resume_022ca8();
}

// File 0x022f58, text +0x022dd8.
extern "C" void field_ro_exit_to_022f7c()
{
    return cro_target_FieldRo_resume_022f7c();
}

// File 0x0230a0, text +0x022f20.
extern "C" void field_ro_exit_to_022fac()
{
    return cro_target_FieldRo_resume_022fac();
}

// File 0x023350, text +0x0231d0.
extern "C" void field_ro_exit_to_02338c()
{
    return cro_target_FieldRo_resume_02338c();
}

// File 0x0233c8, text +0x023248.
extern "C" void field_ro_exit_to_023454()
{
    return cro_target_FieldRo_resume_023454();
}

// File 0x0238d0, text +0x023750.
extern "C" void field_ro_exit_to_023918()
{
    return cro_target_FieldRo_resume_023918();
}

// File 0x023b04, text +0x023984.
extern "C" void field_ro_exit_to_023bb0()
{
    return cro_target_FieldRo_resume_023bb0();
}

// File 0x023da4, text +0x023c24.
extern "C" void field_ro_exit_to_023f1c()
{
    return cro_target_FieldRo_resume_023f1c();
}

// File 0x023f34, text +0x023db4.
extern "C" void field_ro_exit_to_0319d4()
{
    return cro_target_FieldRo_resume_0319d4();
}

// File 0x024ba4, text +0x024a24.
extern "C" void field_ro_exit_to_024c44()
{
    return cro_target_FieldRo_resume_024c44();
}

// File 0x024bb8, text +0x024a38.
extern "C" void field_ro_exit_to_024bd0()
{
    return cro_target_FieldRo_resume_024bd0();
}

// File 0x024e04, text +0x024c84.
extern "C" void field_ro_exit_to_024d5c()
{
    return cro_target_FieldRo_resume_024d5c();
}

// File 0x02512c, text +0x024fac.
extern "C" void field_ro_exit_to_025144()
{
    return cro_target_FieldRo_resume_025144();
}

// File 0x0252b0, text +0x025130.
extern "C" void field_ro_exit_to_07ee8c()
{
    return cro_target_FieldRo_resume_07ee8c();
}

// File 0x0261b8, text +0x026038.
extern "C" void field_ro_exit_to_026318()
{
    return cro_target_FieldRo_resume_026318();
}

// File 0x026218, text +0x026098.
extern "C" void field_ro_exit_to_02634c()
{
    return cro_target_FieldRo_resume_02634c();
}

// File 0x026298, text +0x026118.
extern "C" void field_ro_exit_to_02630c()
{
    return cro_target_FieldRo_resume_02630c();
}

// File 0x0262dc, text +0x02615c.
extern "C" void field_ro_exit_to_026308()
{
    return cro_target_FieldRo_resume_026308();
}

// File 0x0265dc, text +0x02645c.
extern "C" void field_ro_exit_to_026604()
{
    return cro_target_FieldRo_resume_026604();
}

// File 0x02821c, text +0x02809c.
extern "C" void field_ro_exit_to_028288()
{
    return cro_target_FieldRo_resume_028288();
}

// File 0x02828c, text +0x02810c.
extern "C" void field_ro_exit_to_0281a0()
{
    return cro_target_FieldRo_resume_0281a0();
}

// File 0x0282f8, text +0x028178.
extern "C" void field_ro_exit_to_028218()
{
    return cro_target_FieldRo_resume_028218();
}

// File 0x029478, text +0x0292f8.
extern "C" void field_ro_exit_to_0294a4()
{
    return cro_target_FieldRo_resume_0294a4();
}

// File 0x029944, text +0x0297c4.
extern "C" void field_ro_exit_to_029954()
{
    return cro_target_FieldRo_resume_029954();
}

// File 0x02a04c, text +0x029ecc.
extern "C" void field_ro_exit_to_02d504()
{
    return cro_target_FieldRo_resume_02d504();
}

// File 0x02a3c8, text +0x02a248.
extern "C" void field_ro_exit_to_02ab18()
{
    return cro_target_FieldRo_resume_02ab18();
}

// File 0x02a544, text +0x02a3c4.
extern "C" void field_ro_exit_to_02a574()
{
    return cro_target_FieldRo_resume_02a574();
}

// File 0x02a724, text +0x02a5a4.
extern "C" void field_ro_exit_to_02a6f8()
{
    return cro_target_FieldRo_resume_02a6f8();
}

// File 0x02a950, text +0x02a7d0.
extern "C" void field_ro_exit_to_02a968()
{
    return cro_target_FieldRo_resume_02a968();
}

// File 0x02aafc, text +0x02a97c.
extern "C" void field_ro_exit_to_02ab14()
{
    return cro_target_FieldRo_resume_02ab14();
}

// File 0x02aedc, text +0x02ad5c.
extern "C" void field_ro_exit_to_02aef4()
{
    return cro_target_FieldRo_resume_02aef4();
}

// File 0x02b09c, text +0x02af1c.
extern "C" void field_ro_exit_to_02b104()
{
    return cro_target_FieldRo_resume_02b104();
}

// File 0x02b1d4, text +0x02b054.
extern "C" void field_ro_exit_to_02b1ec()
{
    return cro_target_FieldRo_resume_02b1ec();
}

// File 0x02b1f0, text +0x02b070.
extern "C" void field_ro_exit_to_02b264()
{
    return cro_target_FieldRo_resume_02b264();
}

// File 0x02b794, text +0x02b614.
extern "C" void field_ro_exit_to_02b840()
{
    return cro_target_FieldRo_resume_02b840();
}

// File 0x02ba74, text +0x02b8f4.
extern "C" void field_ro_exit_to_02bb40()
{
    return cro_target_FieldRo_resume_02bb40();
}

// File 0x02bb84, text +0x02ba04.
extern "C" void field_ro_exit_to_02c1bc()
{
    return cro_target_FieldRo_resume_02c1bc();
}

// File 0x02be30, text +0x02bcb0.
extern "C" void field_ro_exit_to_02c00c()
{
    return cro_target_FieldRo_resume_02c00c();
}

// File 0x02c05c, text +0x02bedc.
extern "C" void field_ro_exit_to_02c11c()
{
    return cro_target_FieldRo_resume_02c11c();
}

// File 0x02c120, text +0x02bfa0.
extern "C" void field_ro_exit_to_02bcf0()
{
    return cro_target_FieldRo_resume_02bcf0();
}

// File 0x02c188, text +0x02c008.
extern "C" void field_ro_exit_to_02c0c4()
{
    return cro_target_FieldRo_resume_02c0c4();
}

// File 0x02c610, text +0x02c490.
extern "C" void field_ro_exit_to_02c750()
{
    return cro_target_FieldRo_resume_02c750();
}

// File 0x02d5c4, text +0x02d444.
extern "C" void field_ro_exit_to_02d5d8()
{
    return cro_target_FieldRo_resume_02d5d8();
}

// File 0x02d5d4, text +0x02d454.
extern "C" void field_ro_exit_to_02d5e8()
{
    return cro_target_FieldRo_resume_02d5e8();
}

// File 0x02d8a8, text +0x02d728.
extern "C" void field_ro_exit_to_05fc64()
{
    return cro_target_FieldRo_resume_05fc64();
}

// File 0x02d8b8, text +0x02d738.
extern "C" void field_ro_exit_to_05fae4()
{
    return cro_target_FieldRo_resume_05fae4();
}

// File 0x02dbd0, text +0x02da50.
extern "C" void field_ro_exit_to_02dd18()
{
    return cro_target_FieldRo_resume_02dd18();
}

// File 0x02e4a8, text +0x02e328.
extern "C" void field_ro_exit_to_02e4b4()
{
    return cro_target_FieldRo_resume_02e4b4();
}

// File 0x02e5f4, text +0x02e474.
extern "C" void field_ro_exit_to_02e628()
{
    return cro_target_FieldRo_resume_02e628();
}

// File 0x02e9a8, text +0x02e828.
extern "C" void field_ro_exit_to_02e800()
{
    return cro_target_FieldRo_resume_02e800();
}

// File 0x02f1d0, text +0x02f050.
extern "C" void field_ro_exit_to_02f208()
{
    return cro_target_FieldRo_resume_02f208();
}

// File 0x02f1e4, text +0x02f064.
extern "C" void field_ro_exit_to_02f1a8()
{
    return cro_target_FieldRo_resume_02f1a8();
}

// File 0x02f3fc, text +0x02f27c.
extern "C" void field_ro_exit_to_02f458()
{
    return cro_target_FieldRo_resume_02f458();
}

// File 0x02f5e0, text +0x02f460.
extern "C" void field_ro_exit_to_02f760()
{
    return cro_target_FieldRo_resume_02f760();
}

// File 0x02fac0, text +0x02f940.
extern "C" void field_ro_exit_to_02fad0()
{
    return cro_target_FieldRo_resume_02fad0();
}

// File 0x02fb54, text +0x02f9d4.
extern "C" void field_ro_exit_to_030128()
{
    return cro_target_FieldRo_resume_030128();
}

// File 0x02fc74, text +0x02faf4.
extern "C" void field_ro_exit_to_02fc88()
{
    return cro_target_FieldRo_resume_02fc88();
}

// File 0x02fe9c, text +0x02fd1c.
extern "C" void field_ro_exit_to_02fecc()
{
    return cro_target_FieldRo_resume_02fecc();
}

// File 0x02ff20, text +0x02fda0.
extern "C" void field_ro_exit_to_02ff70()
{
    return cro_target_FieldRo_resume_02ff70();
}

// File 0x030060, text +0x02fee0.
extern "C" void field_ro_exit_to_030078()
{
    return cro_target_FieldRo_resume_030078();
}

// File 0x0300b0, text +0x02ff30.
extern "C" void field_ro_exit_to_030088()
{
    return cro_target_FieldRo_resume_030088();
}

// File 0x030534, text +0x0303b4.
extern "C" void field_ro_exit_to_0304f4()
{
    return cro_target_FieldRo_resume_0304f4();
}

// File 0x0308fc, text +0x03077c.
extern "C" void field_ro_exit_to_0308d8()
{
    return cro_target_FieldRo_resume_0308d8();
}

// File 0x03092c, text +0x0307ac.
extern "C" void field_ro_exit_to_030948()
{
    return cro_target_FieldRo_resume_030948();
}

// File 0x030944, text +0x0307c4.
extern "C" void field_ro_exit_to_030964()
{
    return cro_target_FieldRo_resume_030964();
}

// File 0x030970, text +0x0307f0.
extern "C" void field_ro_exit_to_05db6c()
{
    return cro_target_FieldRo_resume_05db6c();
}

// File 0x0309ec, text +0x03086c.
extern "C" void field_ro_exit_to_0309b4()
{
    return cro_target_FieldRo_resume_0309b4();
}

// File 0x0314fc, text +0x03137c.
extern "C" void field_ro_exit_to_031884()
{
    return cro_target_FieldRo_resume_031884();
}

// File 0x03161c, text +0x03149c.
extern "C" void field_ro_exit_to_031770()
{
    return cro_target_FieldRo_resume_031770();
}

// File 0x0317c8, text +0x031648.
extern "C" void field_ro_exit_to_031824()
{
    return cro_target_FieldRo_resume_031824();
}

// File 0x031854, text +0x0316d4.
extern "C" void field_ro_exit_to_03182c()
{
    return cro_target_FieldRo_resume_03182c();
}

// File 0x031bf4, text +0x031a74.
extern "C" void field_ro_exit_to_031c0c()
{
    return cro_target_FieldRo_resume_031c0c();
}

// File 0x031d34, text +0x031bb4.
extern "C" void field_ro_exit_to_031d4c()
{
    return cro_target_FieldRo_resume_031d4c();
}

// File 0x0320d8, text +0x031f58.
extern "C" void field_ro_exit_to_01eec8()
{
    return cro_target_FieldRo_resume_01eec8();
}

// File 0x03223c, text +0x0320bc.
extern "C" void field_ro_exit_to_032254()
{
    return cro_target_FieldRo_resume_032254();
}

// File 0x032278, text +0x0320f8.
extern "C" void field_ro_exit_to_032314()
{
    return cro_target_FieldRo_resume_032314();
}

// File 0x0322d4, text +0x032154.
extern "C" void field_ro_exit_to_0322ec()
{
    return cro_target_FieldRo_resume_0322ec();
}

// File 0x0324b0, text +0x032330.
extern "C" void field_ro_exit_to_032638()
{
    return cro_target_FieldRo_resume_032638();
}

// File 0x0326cc, text +0x03254c.
extern "C" void field_ro_exit_to_032790()
{
    return cro_target_FieldRo_resume_032790();
}

// File 0x032714, text +0x032594.
extern "C" void field_ro_exit_to_032748()
{
    return cro_target_FieldRo_resume_032748();
}

// File 0x032eac, text +0x032d2c.
extern "C" void field_ro_exit_to_032f28()
{
    return cro_target_FieldRo_resume_032f28();
}

// File 0x032f50, text +0x032dd0.
extern "C" void field_ro_exit_to_03312c()
{
    return cro_target_FieldRo_resume_03312c();
}

// File 0x032fe0, text +0x032e60.
extern "C" void field_ro_exit_to_0330d8()
{
    return cro_target_FieldRo_resume_0330d8();
}

// File 0x0333d0, text +0x033250.
extern "C" void field_ro_exit_to_0388b4()
{
    return cro_target_FieldRo_resume_0388b4();
}

// File 0x0334dc, text +0x03335c.
extern "C" void field_ro_exit_to_033498()
{
    return cro_target_FieldRo_resume_033498();
}

// File 0x0335dc, text +0x03345c.
extern "C" void field_ro_exit_to_033758()
{
    return cro_target_FieldRo_resume_033758();
}

// File 0x033a50, text +0x0338d0.
extern "C" void field_ro_exit_to_033a60()
{
    return cro_target_FieldRo_resume_033a60();
}

// File 0x0344c4, text +0x034344.
extern "C" void field_ro_exit_to_0343d4()
{
    return cro_target_FieldRo_resume_0343d4();
}

// File 0x03561c, text +0x03549c.
extern "C" void field_ro_exit_to_035654()
{
    return cro_target_FieldRo_resume_035654();
}

// File 0x035710, text +0x035590.
extern "C" void field_ro_exit_to_05bf90()
{
    return cro_target_FieldRo_resume_05bf90();
}

// File 0x035850, text +0x0356d0.
extern "C" void field_ro_exit_to_0356f8()
{
    return cro_target_FieldRo_resume_0356f8();
}

// File 0x0359bc, text +0x03583c.
extern "C" void field_ro_exit_to_035a2c()
{
    return cro_target_FieldRo_resume_035a2c();
}

// File 0x0359dc, text +0x03585c.
extern "C" void field_ro_exit_to_035a10()
{
    return cro_target_FieldRo_resume_035a10();
}

// File 0x035f1c, text +0x035d9c.
extern "C" void field_ro_exit_to_036020()
{
    return cro_target_FieldRo_resume_036020();
}

// File 0x03608c, text +0x035f0c.
extern "C" void field_ro_exit_to_035fcc()
{
    return cro_target_FieldRo_resume_035fcc();
}

// File 0x03614c, text +0x035fcc.
extern "C" void field_ro_exit_to_036100()
{
    return cro_target_FieldRo_resume_036100();
}

// File 0x03634c, text +0x0361cc.
extern "C" void field_ro_exit_to_036304()
{
    return cro_target_FieldRo_resume_036304();
}

// File 0x036b64, text +0x0369e4.
extern "C" void field_ro_exit_to_036b80()
{
    return cro_target_FieldRo_resume_036b80();
}

// File 0x036cb0, text +0x036b30.
extern "C" void field_ro_exit_to_036dd4()
{
    return cro_target_FieldRo_resume_036dd4();
}

// File 0x038068, text +0x037ee8.
extern "C" void field_ro_exit_to_037fb8()
{
    return cro_target_FieldRo_resume_037fb8();
}

// File 0x038090, text +0x037f10.
extern "C" void field_ro_exit_to_037fb0()
{
    return cro_target_FieldRo_resume_037fb0();
}

// File 0x038420, text +0x0382a0.
extern "C" void field_ro_exit_to_0381d4()
{
    return cro_target_FieldRo_resume_0381d4();
}

// File 0x03870c, text +0x03858c.
extern "C" void field_ro_exit_to_0387d0()
{
    return cro_target_FieldRo_resume_0387d0();
}

// File 0x0388a4, text +0x038724.
extern "C" void field_ro_exit_to_038844()
{
    return cro_target_FieldRo_resume_038844();
}

// File 0x0388cc, text +0x03874c.
extern "C" void field_ro_exit_to_0388e8()
{
    return cro_target_FieldRo_resume_0388e8();
}

// File 0x038928, text +0x0387a8.
extern "C" void field_ro_exit_to_0389ac()
{
    return cro_target_FieldRo_resume_0389ac();
}

// File 0x0389b0, text +0x038830.
extern "C" void field_ro_exit_to_03897c()
{
    return cro_target_FieldRo_resume_03897c();
}

// File 0x038a3c, text +0x0388bc.
extern "C" void field_ro_exit_to_038a58()
{
    return cro_target_FieldRo_resume_038a58();
}

// File 0x038aa0, text +0x038920.
extern "C" void field_ro_exit_to_0386b8()
{
    return cro_target_FieldRo_resume_0386b8();
}

// File 0x038d30, text +0x038bb0.
extern "C" void field_ro_exit_to_038df0()
{
    return cro_target_FieldRo_resume_038df0();
}

// File 0x038d74, text +0x038bf4.
extern "C" void field_ro_exit_to_038d84()
{
    return cro_target_FieldRo_resume_038d84();
}

// File 0x039144, text +0x038fc4.
extern "C" void field_ro_exit_to_03917c()
{
    return cro_target_FieldRo_resume_03917c();
}

// File 0x0392b0, text +0x039130.
extern "C" void field_ro_exit_to_039348()
{
    return cro_target_FieldRo_resume_039348();
}

// File 0x039320, text +0x0391a0.
extern "C" void field_ro_exit_to_039338()
{
    return cro_target_FieldRo_resume_039338();
}

// File 0x039344, text +0x0391c4.
extern "C" void field_ro_exit_to_039350()
{
    return cro_target_FieldRo_resume_039350();
}

// File 0x0395d8, text +0x039458.
extern "C" void field_ro_exit_to_039aa8()
{
    return cro_target_FieldRo_resume_039aa8();
}

// File 0x0397e0, text +0x039660.
extern "C" void field_ro_exit_to_039820()
{
    return cro_target_FieldRo_resume_039820();
}

// File 0x039c20, text +0x039aa0.
extern "C" void field_ro_exit_to_039c64()
{
    return cro_target_FieldRo_resume_039c64();
}

// File 0x039d08, text +0x039b88.
extern "C" void field_ro_exit_to_039db8()
{
    return cro_target_FieldRo_resume_039db8();
}

// File 0x03a324, text +0x03a1a4.
extern "C" void field_ro_exit_to_03a358()
{
    return cro_target_FieldRo_resume_03a358();
}

// File 0x03bae0, text +0x03b960.
extern "C" void field_ro_exit_to_059d40()
{
    return cro_target_FieldRo_resume_059d40();
}

// File 0x03bf24, text +0x03bda4.
extern "C" void field_ro_exit_to_03bfb0()
{
    return cro_target_FieldRo_resume_03bfb0();
}

// File 0x03c90c, text +0x03c78c.
extern "C" void field_ro_exit_to_03c988()
{
    return cro_target_FieldRo_resume_03c988();
}

// File 0x03c9b0, text +0x03c830.
extern "C" void field_ro_exit_to_0596c0()
{
    return cro_target_FieldRo_resume_0596c0();
}

// File 0x03cdf4, text +0x03cc74.
extern "C" void field_ro_exit_to_03ce80()
{
    return cro_target_FieldRo_resume_03ce80();
}

// File 0x03d76c, text +0x03d5ec.
extern "C" void field_ro_exit_to_03d784()
{
    return cro_target_FieldRo_resume_03d784();
}

// File 0x03df7c, text +0x03ddfc.
extern "C" void field_ro_exit_to_03df40()
{
    return cro_target_FieldRo_resume_03df40();
}

// File 0x03e034, text +0x03deb4.
extern "C" void field_ro_exit_to_03e01c()
{
    return cro_target_FieldRo_resume_03e01c();
}

// File 0x03e6b0, text +0x03e530.
extern "C" void field_ro_exit_to_03e76c()
{
    return cro_target_FieldRo_resume_03e76c();
}

// File 0x03e6fc, text +0x03e57c.
extern "C" void field_ro_exit_to_03e678()
{
    return cro_target_FieldRo_resume_03e678();
}

// File 0x03e890, text +0x03e710.
extern "C" void field_ro_exit_to_03e918()
{
    return cro_target_FieldRo_resume_03e918();
}

// File 0x03ebf0, text +0x03ea70.
extern "C" void field_ro_exit_to_03ec00()
{
    return cro_target_FieldRo_resume_03ec00();
}

// File 0x03f014, text +0x03ee94.
extern "C" void field_ro_exit_to_03f2bc()
{
    return cro_target_FieldRo_resume_03f2bc();
}

// File 0x03f0bc, text +0x03ef3c.
extern "C" void field_ro_exit_to_03f200()
{
    return cro_target_FieldRo_resume_03f200();
}

// File 0x03f118, text +0x03ef98.
extern "C" void field_ro_exit_to_03f190()
{
    return cro_target_FieldRo_resume_03f190();
}

// File 0x03f140, text +0x03efc0.
extern "C" void field_ro_exit_to_03f268()
{
    return cro_target_FieldRo_resume_03f268();
}

// File 0x03f2b4, text +0x03f134.
extern "C" void field_ro_exit_to_03f0c0()
{
    return cro_target_FieldRo_resume_03f0c0();
}

// File 0x03f914, text +0x03f794.
extern "C" void field_ro_exit_to_03f988()
{
    return cro_target_FieldRo_resume_03f988();
}

// File 0x03f96c, text +0x03f7ec.
extern "C" void field_ro_exit_to_03f9fc()
{
    return cro_target_FieldRo_resume_03f9fc();
}

// File 0x03f9d0, text +0x03f850.
extern "C" void field_ro_exit_to_03fa8c()
{
    return cro_target_FieldRo_resume_03fa8c();
}

// File 0x040dac, text +0x040c2c.
extern "C" void field_ro_exit_to_040d58()
{
    return cro_target_FieldRo_resume_040d58();
}

// File 0x04187c, text +0x0416fc.
extern "C" void field_ro_exit_to_0418b0()
{
    return cro_target_FieldRo_resume_0418b0();
}

// File 0x0418b4, text +0x041734.
extern "C" void field_ro_exit_to_041908()
{
    return cro_target_FieldRo_resume_041908();
}

// File 0x042848, text +0x0426c8.
extern "C" void field_ro_exit_to_0427d0()
{
    return cro_target_FieldRo_resume_0427d0();
}

// File 0x043484, text +0x043304.
extern "C" void field_ro_exit_to_0434a0()
{
    return cro_target_FieldRo_resume_0434a0();
}

// File 0x0445f0, text +0x044470.
extern "C" void field_ro_exit_to_044624()
{
    return cro_target_FieldRo_resume_044624();
}

// File 0x044628, text +0x0444a8.
extern "C" void field_ro_exit_to_04467c()
{
    return cro_target_FieldRo_resume_04467c();
}

// File 0x044d8c, text +0x044c0c.
extern "C" void field_ro_exit_to_044da0()
{
    return cro_target_FieldRo_resume_044da0();
}

// File 0x044eb4, text +0x044d34.
extern "C" void field_ro_exit_to_044ed0()
{
    return cro_target_FieldRo_resume_044ed0();
}

// File 0x044fd0, text +0x044e50.
extern "C" void field_ro_exit_to_045004()
{
    return cro_target_FieldRo_resume_045004();
}

// File 0x045008, text +0x044e88.
extern "C" void field_ro_exit_to_045058()
{
    return cro_target_FieldRo_resume_045058();
}

// File 0x0451a8, text +0x045028.
extern "C" void field_ro_exit_to_0451d8()
{
    return cro_target_FieldRo_resume_0451d8();
}

// File 0x046774, text +0x0465f4.
extern "C" void field_ro_exit_to_046744()
{
    return cro_target_FieldRo_resume_046744();
}

// File 0x046bc8, text +0x046a48.
extern "C" void field_ro_exit_to_046c3c()
{
    return cro_target_FieldRo_resume_046c3c();
}

// File 0x0472d8, text +0x047158.
extern "C" void field_ro_exit_to_047304()
{
    return cro_target_FieldRo_resume_047304();
}

// File 0x047af8, text +0x047978.
extern "C" void field_ro_exit_to_047b6c()
{
    return cro_target_FieldRo_resume_047b6c();
}

// File 0x047b50, text +0x0479d0.
extern "C" void field_ro_exit_to_047be0()
{
    return cro_target_FieldRo_resume_047be0();
}

// File 0x047bb4, text +0x047a34.
extern "C" void field_ro_exit_to_047c70()
{
    return cro_target_FieldRo_resume_047c70();
}

// File 0x04823c, text +0x0480bc.
extern "C" void field_ro_exit_to_048378()
{
    return cro_target_FieldRo_resume_048378();
}

// File 0x04827c, text +0x0480fc.
extern "C" void field_ro_exit_to_048330()
{
    return cro_target_FieldRo_resume_048330();
}

// File 0x0491b8, text +0x049038.
extern "C" void field_ro_exit_to_04922c()
{
    return cro_target_FieldRo_resume_04922c();
}

// File 0x049210, text +0x049090.
extern "C" void field_ro_exit_to_0492a0()
{
    return cro_target_FieldRo_resume_0492a0();
}

// File 0x049274, text +0x0490f4.
extern "C" void field_ro_exit_to_049330()
{
    return cro_target_FieldRo_resume_049330();
}

// File 0x0498fc, text +0x04977c.
extern "C" void field_ro_exit_to_049a38()
{
    return cro_target_FieldRo_resume_049a38();
}

// File 0x04993c, text +0x0497bc.
extern "C" void field_ro_exit_to_0499f0()
{
    return cro_target_FieldRo_resume_0499f0();
}

// File 0x049db8, text +0x049c38.
extern "C" void field_ro_exit_to_049e2c()
{
    return cro_target_FieldRo_resume_049e2c();
}

// File 0x049e10, text +0x049c90.
extern "C" void field_ro_exit_to_049ea0()
{
    return cro_target_FieldRo_resume_049ea0();
}

// File 0x049e74, text +0x049cf4.
extern "C" void field_ro_exit_to_049f30()
{
    return cro_target_FieldRo_resume_049f30();
}

// File 0x04a4fc, text +0x04a37c.
extern "C" void field_ro_exit_to_04a638()
{
    return cro_target_FieldRo_resume_04a638();
}

// File 0x04a53c, text +0x04a3bc.
extern "C" void field_ro_exit_to_04a5f0()
{
    return cro_target_FieldRo_resume_04a5f0();
}

// File 0x04a9b8, text +0x04a838.
extern "C" void field_ro_exit_to_04aa2c()
{
    return cro_target_FieldRo_resume_04aa2c();
}

// File 0x04aa10, text +0x04a890.
extern "C" void field_ro_exit_to_04aaa0()
{
    return cro_target_FieldRo_resume_04aaa0();
}

// File 0x04aa74, text +0x04a8f4.
extern "C" void field_ro_exit_to_04ab30()
{
    return cro_target_FieldRo_resume_04ab30();
}

// File 0x04b0fc, text +0x04af7c.
extern "C" void field_ro_exit_to_04b238()
{
    return cro_target_FieldRo_resume_04b238();
}

// File 0x04b13c, text +0x04afbc.
extern "C" void field_ro_exit_to_04b1f0()
{
    return cro_target_FieldRo_resume_04b1f0();
}

// File 0x04bae0, text +0x04b960.
extern "C" void field_ro_exit_to_04bb14()
{
    return cro_target_FieldRo_resume_04bb14();
}

// File 0x04bb18, text +0x04b998.
extern "C" void field_ro_exit_to_04bb6c()
{
    return cro_target_FieldRo_resume_04bb6c();
}

// File 0x04c090, text +0x04bf10.
extern "C" void field_ro_exit_to_04c0c0()
{
    return cro_target_FieldRo_resume_04c0c0();
}

// File 0x04cb10, text +0x04c990.
extern "C" void field_ro_exit_to_04cae8()
{
    return cro_target_FieldRo_resume_04cae8();
}

// File 0x04cb88, text +0x04ca08.
extern "C" void field_ro_exit_to_067260()
{
    return cro_target_FieldRo_resume_067260();
}

// File 0x04cb90, text +0x04ca10.
extern "C" void field_ro_exit_to_067180()
{
    return cro_target_FieldRo_resume_067180();
}

// File 0x04cbb0, text +0x04ca30.
extern "C" void field_ro_exit_to_067334()
{
    return cro_target_FieldRo_resume_067334();
}

// File 0x04d84c, text +0x04d6cc.
extern "C" void field_ro_exit_to_04d890()
{
    return cro_target_FieldRo_resume_04d890();
}

// File 0x04d88c, text +0x04d70c.
extern "C" void field_ro_exit_to_04d980()
{
    return cro_target_FieldRo_resume_04d980();
}

// File 0x04db18, text +0x04d998.
extern "C" void field_ro_exit_to_04db38()
{
    return cro_target_FieldRo_resume_04db38();
}

// File 0x04dd44, text +0x04dbc4.
extern "C" void field_ro_exit_to_04ddb4()
{
    return cro_target_FieldRo_resume_04ddb4();
}

// File 0x04de1c, text +0x04dc9c.
extern "C" void field_ro_exit_to_04de84()
{
    return cro_target_FieldRo_resume_04de84();
}

// File 0x04decc, text +0x04dd4c.
extern "C" void field_ro_exit_to_04df34()
{
    return cro_target_FieldRo_resume_04df34();
}

// File 0x04dff0, text +0x04de70.
extern "C" void field_ro_exit_to_04e300()
{
    return cro_target_FieldRo_resume_04e300();
}

// File 0x04e0e4, text +0x04df64.
extern "C" void field_ro_exit_to_04e128()
{
    return cro_target_FieldRo_resume_04e128();
}

// File 0x04e560, text +0x04e3e0.
extern "C" void field_ro_exit_to_04e5a0()
{
    return cro_target_FieldRo_resume_04e5a0();
}

// File 0x04e5a4, text +0x04e424.
extern "C" void field_ro_exit_to_04e6b8()
{
    return cro_target_FieldRo_resume_04e6b8();
}

// File 0x04e6e0, text +0x04e560.
extern "C" void field_ro_exit_to_04e70c()
{
    return cro_target_FieldRo_resume_04e70c();
}

// File 0x04e990, text +0x04e810.
extern "C" void field_ro_exit_to_04ea30()
{
    return cro_target_FieldRo_resume_04ea30();
}

// File 0x04e9a4, text +0x04e824.
extern "C" void field_ro_exit_to_04eab4()
{
    return cro_target_FieldRo_resume_04eab4();
}

// File 0x04e9b8, text +0x04e838.
extern "C" void field_ro_exit_to_04eac8()
{
    return cro_target_FieldRo_resume_04eac8();
}

// File 0x04e9cc, text +0x04e84c.
extern "C" void field_ro_exit_to_04eadc()
{
    return cro_target_FieldRo_resume_04eadc();
}

// File 0x04e9e0, text +0x04e860.
extern "C" void field_ro_exit_to_04eb0c()
{
    return cro_target_FieldRo_resume_04eb0c();
}

// File 0x04e9f0, text +0x04e870.
extern "C" void field_ro_exit_to_04ea6c()
{
    return cro_target_FieldRo_resume_04ea6c();
}

// File 0x04ea00, text +0x04e880.
extern "C" void field_ro_exit_to_04ea8c()
{
    return cro_target_FieldRo_resume_04ea8c();
}

// File 0x04ea7c, text +0x04e8fc.
extern "C" void field_ro_exit_to_04ea60()
{
    return cro_target_FieldRo_resume_04ea60();
}

// File 0x04eb08, text +0x04e988.
extern "C" void field_ro_exit_to_04eb78()
{
    return cro_target_FieldRo_resume_04eb78();
}

// File 0x04ebac, text +0x04ea2c.
extern "C" void field_ro_exit_to_04ebbc()
{
    return cro_target_FieldRo_resume_04ebbc();
}

// File 0x04ed18, text +0x04eb98.
extern "C" void field_ro_exit_to_04ed04()
{
    return cro_target_FieldRo_resume_04ed04();
}

// File 0x04f0c0, text +0x04ef40.
extern "C" void field_ro_exit_to_04f0f4()
{
    return cro_target_FieldRo_resume_04f0f4();
}

// File 0x04f364, text +0x04f1e4.
extern "C" void field_ro_exit_to_04f394()
{
    return cro_target_FieldRo_resume_04f394();
}

// File 0x04f614, text +0x04f494.
extern "C" void field_ro_exit_to_04f624()
{
    return cro_target_FieldRo_resume_04f624();
}

// File 0x04f620, text +0x04f4a0.
extern "C" void field_ro_exit_to_04f630()
{
    return cro_target_FieldRo_resume_04f630();
}

// File 0x04f6a4, text +0x04f524.
extern "C" void field_ro_exit_to_04f6b8()
{
    return cro_target_FieldRo_resume_04f6b8();
}

// File 0x04f74c, text +0x04f5cc.
extern "C" void field_ro_exit_to_04f79c()
{
    return cro_target_FieldRo_resume_04f79c();
}

// File 0x04f890, text +0x04f710.
extern "C" void field_ro_exit_to_04f898()
{
    return cro_target_FieldRo_resume_04f898();
}

// File 0x04f964, text +0x04f7e4.
extern "C" void field_ro_exit_to_04f974()
{
    return cro_target_FieldRo_resume_04f974();
}

// File 0x04f9d8, text +0x04f858.
extern "C" void field_ro_exit_to_04fa9c()
{
    return cro_target_FieldRo_resume_04fa9c();
}

// File 0x04fb34, text +0x04f9b4.
extern "C" void field_ro_exit_to_04fb84()
{
    return cro_target_FieldRo_resume_04fb84();
}

// File 0x0501d0, text +0x050050.
extern "C" void field_ro_exit_to_0501e4()
{
    return cro_target_FieldRo_resume_0501e4();
}

// File 0x050338, text +0x0501b8.
extern "C" void field_ro_exit_to_0503a8()
{
    return cro_target_FieldRo_resume_0503a8();
}

// File 0x0509e4, text +0x050864.
extern "C" void field_ro_exit_to_050a20()
{
    return cro_target_FieldRo_resume_050a20();
}

// File 0x0509ec, text +0x05086c.
extern "C" void field_ro_exit_to_050934()
{
    return cro_target_FieldRo_resume_050934();
}

// File 0x050a74, text +0x0508f4.
extern "C" void field_ro_exit_to_050a90()
{
    return cro_target_FieldRo_resume_050a90();
}

// File 0x0516bc, text +0x05153c.
extern "C" void field_ro_exit_to_051838()
{
    return cro_target_FieldRo_resume_051838();
}

// File 0x051834, text +0x0516b4.
extern "C" void field_ro_exit_to_051800()
{
    return cro_target_FieldRo_resume_051800();
}

// File 0x05197c, text +0x0517fc.
extern "C" void field_ro_exit_to_051c50()
{
    return cro_target_FieldRo_resume_051c50();
}

// File 0x0520fc, text +0x051f7c.
extern "C" void field_ro_exit_to_052198()
{
    return cro_target_FieldRo_resume_052198();
}

// File 0x052614, text +0x052494.
extern "C" void field_ro_exit_to_05258c()
{
    return cro_target_FieldRo_resume_05258c();
}

// File 0x052908, text +0x052788.
extern "C" void field_ro_exit_to_052920()
{
    return cro_target_FieldRo_resume_052920();
}

// File 0x053178, text +0x052ff8.
extern "C" void field_ro_exit_to_053260()
{
    return cro_target_FieldRo_resume_053260();
}

// File 0x0533b0, text +0x053230.
extern "C" void field_ro_exit_to_0533cc()
{
    return cro_target_FieldRo_resume_0533cc();
}

// File 0x0533d0, text +0x053250.
extern "C" void field_ro_exit_to_0533d8()
{
    return cro_target_FieldRo_resume_0533d8();
}

// File 0x053644, text +0x0534c4.
extern "C" void field_ro_exit_to_053698()
{
    return cro_target_FieldRo_resume_053698();
}

// File 0x05369c, text +0x05351c.
extern "C" void field_ro_exit_to_0535e4()
{
    return cro_target_FieldRo_resume_0535e4();
}

// File 0x053a30, text +0x0538b0.
extern "C" void field_ro_exit_to_0539a4()
{
    return cro_target_FieldRo_resume_0539a4();
}

// File 0x053a90, text +0x053910.
extern "C" void field_ro_exit_to_053aac()
{
    return cro_target_FieldRo_resume_053aac();
}

// File 0x053ae8, text +0x053968.
extern "C" void field_ro_exit_to_053aa8()
{
    return cro_target_FieldRo_resume_053aa8();
}

// File 0x053b58, text +0x0539d8.
extern "C" void field_ro_exit_to_053b10()
{
    return cro_target_FieldRo_resume_053b10();
}

// File 0x053cbc, text +0x053b3c.
extern "C" void field_ro_exit_to_053c30()
{
    return cro_target_FieldRo_resume_053c30();
}

// File 0x053da0, text +0x053c20.
extern "C" void field_ro_exit_to_053dec()
{
    return cro_target_FieldRo_resume_053dec();
}

// File 0x053e6c, text +0x053cec.
extern "C" void field_ro_exit_to_053e20()
{
    return cro_target_FieldRo_resume_053e20();
}

// File 0x0542a4, text +0x054124.
extern "C" void field_ro_exit_to_0548a4()
{
    return cro_target_FieldRo_resume_0548a4();
}

// File 0x0545dc, text +0x05445c.
extern "C" void field_ro_exit_to_054604()
{
    return cro_target_FieldRo_resume_054604();
}

// File 0x0545f0, text +0x054470.
extern "C" void field_ro_exit_to_054600()
{
    return cro_target_FieldRo_resume_054600();
}

// File 0x05472c, text +0x0545ac.
extern "C" void field_ro_exit_to_076764()
{
    return cro_target_FieldRo_resume_076764();
}

// File 0x05497c, text +0x0547fc.
extern "C" void field_ro_exit_to_054a00()
{
    return cro_target_FieldRo_resume_054a00();
}

// File 0x054bf4, text +0x054a74.
extern "C" void field_ro_exit_to_054cb8()
{
    return cro_target_FieldRo_resume_054cb8();
}

// File 0x054c14, text +0x054a94.
extern "C" void field_ro_exit_to_054cbc()
{
    return cro_target_FieldRo_resume_054cbc();
}

// File 0x05526c, text +0x0550ec.
extern "C" void field_ro_exit_to_05515c()
{
    return cro_target_FieldRo_resume_05515c();
}

// File 0x0556b8, text +0x055538.
extern "C" void field_ro_exit_to_055674()
{
    return cro_target_FieldRo_resume_055674();
}

// File 0x055c14, text +0x055a94.
extern "C" void field_ro_exit_to_055bd0()
{
    return cro_target_FieldRo_resume_055bd0();
}

// File 0x055c98, text +0x055b18.
extern "C" void field_ro_exit_to_055c54()
{
    return cro_target_FieldRo_resume_055c54();
}

// File 0x056288, text +0x056108.
extern "C" void field_ro_exit_to_0561f0()
{
    return cro_target_FieldRo_resume_0561f0();
}

// File 0x056484, text +0x056304.
extern "C" void field_ro_exit_to_056464()
{
    return cro_target_FieldRo_resume_056464();
}

// File 0x056730, text +0x0565b0.
extern "C" void field_ro_exit_to_056710()
{
    return cro_target_FieldRo_resume_056710();
}

// File 0x056b10, text +0x056990.
extern "C" void field_ro_exit_to_056b44()
{
    return cro_target_FieldRo_resume_056b44();
}

// File 0x056b48, text +0x0569c8.
extern "C" void field_ro_exit_to_056b9c()
{
    return cro_target_FieldRo_resume_056b9c();
}

// File 0x056de0, text +0x056c60.
extern "C" void field_ro_exit_to_056ebc()
{
    return cro_target_FieldRo_resume_056ebc();
}

// File 0x0573a0, text +0x057220.
extern "C" void field_ro_exit_to_057478()
{
    return cro_target_FieldRo_resume_057478();
}

// File 0x057424, text +0x0572a4.
extern "C" void field_ro_exit_to_057474()
{
    return cro_target_FieldRo_resume_057474();
}

// File 0x057448, text +0x0572c8.
extern "C" void field_ro_exit_to_05745c()
{
    return cro_target_FieldRo_resume_05745c();
}

// File 0x0574a8, text +0x057328.
extern "C" void field_ro_exit_to_057510()
{
    return cro_target_FieldRo_resume_057510();
}

// File 0x057a08, text +0x057888.
extern "C" void field_ro_exit_to_057a3c()
{
    return cro_target_FieldRo_resume_057a3c();
}

// File 0x057a40, text +0x0578c0.
extern "C" void field_ro_exit_to_057a90()
{
    return cro_target_FieldRo_resume_057a90();
}

// File 0x057db8, text +0x057c38.
extern "C" void field_ro_exit_to_057dec()
{
    return cro_target_FieldRo_resume_057dec();
}

// File 0x057df0, text +0x057c70.
extern "C" void field_ro_exit_to_057e40()
{
    return cro_target_FieldRo_resume_057e40();
}

// File 0x058410, text +0x058290.
extern "C" void field_ro_exit_to_058430()
{
    return cro_target_FieldRo_resume_058430();
}

// File 0x059ab8, text +0x059938.
extern "C" void field_ro_exit_to_059ae8()
{
    return cro_target_FieldRo_resume_059ae8();
}

// File 0x059ae8, text +0x059968.
extern "C" void field_ro_exit_to_059b1c()
{
    return cro_target_FieldRo_resume_059b1c();
}

// File 0x059b20, text +0x0599a0.
extern "C" void field_ro_exit_to_059b70()
{
    return cro_target_FieldRo_resume_059b70();
}

// File 0x05a294, text +0x05a114.
extern "C" void field_ro_exit_to_05a2b0()
{
    return cro_target_FieldRo_resume_05a2b0();
}

// File 0x05a3f4, text +0x05a274.
extern "C" void field_ro_exit_to_05a3bc()
{
    return cro_target_FieldRo_resume_05a3bc();
}

// File 0x05acd4, text +0x05ab54.
extern "C" void field_ro_exit_to_05ace0()
{
    return cro_target_FieldRo_resume_05ace0();
}

// File 0x05b3a4, text +0x05b224.
extern "C" void field_ro_exit_to_05b3ac()
{
    return cro_target_FieldRo_resume_05b3ac();
}

// File 0x05b3e8, text +0x05b268.
extern "C" void field_ro_exit_to_05b344()
{
    return cro_target_FieldRo_resume_05b344();
}

// File 0x05b4b0, text +0x05b330.
extern "C" void field_ro_exit_to_05b730()
{
    return cro_target_FieldRo_resume_05b730();
}

// File 0x05b650, text +0x05b4d0.
extern "C" void field_ro_exit_to_05b77c()
{
    return cro_target_FieldRo_resume_05b77c();
}

// File 0x05b7c8, text +0x05b648.
extern "C" void field_ro_exit_to_05b9b4()
{
    return cro_target_FieldRo_resume_05b9b4();
}

// File 0x05ba10, text +0x05b890.
extern "C" void field_ro_exit_to_05ba3c()
{
    return cro_target_FieldRo_resume_05ba3c();
}

// File 0x05bac0, text +0x05b940.
extern "C" void field_ro_exit_to_05ba7c()
{
    return cro_target_FieldRo_resume_05ba7c();
}

// File 0x05bb04, text +0x05b984.
extern "C" void field_ro_exit_to_05bb30()
{
    return cro_target_FieldRo_resume_05bb30();
}

// File 0x05be44, text +0x05bcc4.
extern "C" void field_ro_exit_to_05be74()
{
    return cro_target_FieldRo_resume_05be74();
}

// File 0x05bfac, text +0x05be2c.
extern "C" void field_ro_exit_to_05bfe0()
{
    return cro_target_FieldRo_resume_05bfe0();
}

// File 0x05c1b8, text +0x05c038.
extern "C" void field_ro_exit_to_05c1dc()
{
    return cro_target_FieldRo_resume_05c1dc();
}

// File 0x05c608, text +0x05c488.
extern "C" void field_ro_exit_to_05c618()
{
    return cro_target_FieldRo_resume_05c618();
}

// File 0x05cf58, text +0x05cdd8.
extern "C" void field_ro_exit_to_05cf70()
{
    return cro_target_FieldRo_resume_05cf70();
}

// File 0x05cf6c, text +0x05cdec.
extern "C" void field_ro_exit_to_05cf84()
{
    return cro_target_FieldRo_resume_05cf84();
}

// File 0x05d200, text +0x05d080.
extern "C" void field_ro_exit_to_05d21c()
{
    return cro_target_FieldRo_resume_05d21c();
}

// File 0x05dd78, text +0x05dbf8.
extern "C" void field_ro_exit_to_05dde4()
{
    return cro_target_FieldRo_resume_05dde4();
}

// File 0x05e0e0, text +0x05df60.
extern "C" void field_ro_exit_to_05e10c()
{
    return cro_target_FieldRo_resume_05e10c();
}

// File 0x05e488, text +0x05e308.
extern "C" void field_ro_exit_to_05e300()
{
    return cro_target_FieldRo_resume_05e300();
}

// File 0x05e4cc, text +0x05e34c.
extern "C" void field_ro_exit_to_05e9a0()
{
    return cro_target_FieldRo_resume_05e9a0();
}

// File 0x05e830, text +0x05e6b0.
extern "C" void field_ro_exit_to_05e978()
{
    return cro_target_FieldRo_resume_05e978();
}

// File 0x05e984, text +0x05e804.
extern "C" void field_ro_exit_to_05e89c()
{
    return cro_target_FieldRo_resume_05e89c();
}

// File 0x05ea04, text +0x05e884.
extern "C" void field_ro_exit_to_05eec8()
{
    return cro_target_FieldRo_resume_05eec8();
}

// File 0x05eb9c, text +0x05ea1c.
extern "C" void field_ro_exit_to_05ebec()
{
    return cro_target_FieldRo_resume_05ebec();
}

// File 0x05ec74, text +0x05eaf4.
extern "C" void field_ro_exit_to_05ec7c()
{
    return cro_target_FieldRo_resume_05ec7c();
}

// File 0x05ef20, text +0x05eda0.
extern "C" void field_ro_exit_to_05f2a0()
{
    return cro_target_FieldRo_resume_05f2a0();
}

// File 0x05f094, text +0x05ef14.
extern "C" void field_ro_exit_to_05f244()
{
    return cro_target_FieldRo_resume_05f244();
}

// File 0x05f2dc, text +0x05f15c.
extern "C" void field_ro_exit_to_05f868()
{
    return cro_target_FieldRo_resume_05f868();
}

// File 0x05f4d0, text +0x05f350.
extern "C" void field_ro_exit_to_05f4ec()
{
    return cro_target_FieldRo_resume_05f4ec();
}

// File 0x05f688, text +0x05f508.
extern "C" void field_ro_exit_to_05f690()
{
    return cro_target_FieldRo_resume_05f690();
}

// File 0x05fa04, text +0x05f884.
extern "C" void field_ro_exit_to_05fa68()
{
    return cro_target_FieldRo_resume_05fa68();
}

// File 0x05fba0, text +0x05fa20.
extern "C" void field_ro_exit_to_05fc04()
{
    return cro_target_FieldRo_resume_05fc04();
}

// File 0x05fc60, text +0x05fae0.
extern "C" void field_ro_exit_to_05fc00()
{
    return cro_target_FieldRo_resume_05fc00();
}

// File 0x05fcb8, text +0x05fb38.
extern "C" void field_ro_exit_to_05fd44()
{
    return cro_target_FieldRo_resume_05fd44();
}

// File 0x05fdd8, text +0x05fc58.
extern "C" void field_ro_exit_to_05fd40()
{
    return cro_target_FieldRo_resume_05fd40();
}

// File 0x05fe78, text +0x05fcf8.
extern "C" void field_ro_exit_to_05feb8()
{
    return cro_target_FieldRo_resume_05feb8();
}

// File 0x060cbc, text +0x060b3c.
extern "C" void field_ro_exit_to_060cf0()
{
    return cro_target_FieldRo_resume_060cf0();
}

// File 0x060e28, text +0x060ca8.
extern "C" void field_ro_exit_to_060eb8()
{
    return cro_target_FieldRo_resume_060eb8();
}

// File 0x061320, text +0x0611a0.
extern "C" void field_ro_exit_to_061330()
{
    return cro_target_FieldRo_resume_061330();
}

// File 0x0615d8, text +0x061458.
extern "C" void field_ro_exit_to_0615f8()
{
    return cro_target_FieldRo_resume_0615f8();
}

// File 0x061b5c, text +0x0619dc.
extern "C" void field_ro_exit_to_06184c()
{
    return cro_target_FieldRo_resume_06184c();
}

// File 0x062850, text +0x0626d0.
extern "C" void field_ro_exit_to_062878()
{
    return cro_target_FieldRo_resume_062878();
}

// File 0x062ef0, text +0x062d70.
extern "C" void field_ro_exit_to_063430()
{
    return cro_target_FieldRo_resume_063430();
}

// File 0x062f24, text +0x062da4.
extern "C" void field_ro_exit_to_063314()
{
    return cro_target_FieldRo_resume_063314();
}

// File 0x062f58, text +0x062dd8.
extern "C" void field_ro_exit_to_0632e4()
{
    return cro_target_FieldRo_resume_0632e4();
}

// File 0x062fb0, text +0x062e30.
extern "C" void field_ro_exit_to_062fb8()
{
    return cro_target_FieldRo_resume_062fb8();
}

// File 0x062fdc, text +0x062e5c.
extern "C" void field_ro_exit_to_062fe4()
{
    return cro_target_FieldRo_resume_062fe4();
}

// File 0x063060, text +0x062ee0.
extern "C" void field_ro_exit_to_0630a8()
{
    return cro_target_FieldRo_resume_0630a8();
}

// File 0x063150, text +0x062fd0.
extern "C" void field_ro_exit_to_063288()
{
    return cro_target_FieldRo_resume_063288();
}

// File 0x0632e8, text +0x063168.
extern "C" void field_ro_exit_to_063444()
{
    return cro_target_FieldRo_resume_063444();
}

// File 0x063384, text +0x063204.
extern "C" void field_ro_exit_to_06340c()
{
    return cro_target_FieldRo_resume_06340c();
}

// File 0x0634dc, text +0x06335c.
extern "C" void field_ro_exit_to_063598()
{
    return cro_target_FieldRo_resume_063598();
}

// File 0x063518, text +0x063398.
extern "C" void field_ro_exit_to_063520()
{
    return cro_target_FieldRo_resume_063520();
}

// File 0x063540, text +0x0633c0.
extern "C" void field_ro_exit_to_063548()
{
    return cro_target_FieldRo_resume_063548();
}

// File 0x063564, text +0x0633e4.
extern "C" void field_ro_exit_to_063584()
{
    return cro_target_FieldRo_resume_063584();
}

// File 0x063704, text +0x063584.
extern "C" void field_ro_exit_to_063720()
{
    return cro_target_FieldRo_resume_063720();
}

// File 0x064078, text +0x063ef8.
extern "C" void field_ro_exit_to_064108()
{
    return cro_target_FieldRo_resume_064108();
}

// File 0x0647c8, text +0x064648.
extern "C" void field_ro_exit_to_06472c()
{
    return cro_target_FieldRo_resume_06472c();
}

// File 0x064ca4, text +0x064b24.
extern "C" void field_ro_exit_to_064cd4()
{
    return cro_target_FieldRo_resume_064cd4();
}

// File 0x0650f8, text +0x064f78.
extern "C" void field_ro_exit_to_065120()
{
    return cro_target_FieldRo_resume_065120();
}

// File 0x065170, text +0x064ff0.
extern "C" void field_ro_exit_to_0653e4()
{
    return cro_target_FieldRo_resume_0653e4();
}

// File 0x065274, text +0x0650f4.
extern "C" void field_ro_exit_to_0652d0()
{
    return cro_target_FieldRo_resume_0652d0();
}

// File 0x0653e0, text +0x065260.
extern "C" void field_ro_exit_to_065554()
{
    return cro_target_FieldRo_resume_065554();
}

// File 0x065414, text +0x065294.
extern "C" void field_ro_exit_to_065540()
{
    return cro_target_FieldRo_resume_065540();
}

// File 0x065ce4, text +0x065b64.
extern "C" void field_ro_exit_to_065dcc()
{
    return cro_target_FieldRo_resume_065dcc();
}

// File 0x066d40, text +0x066bc0.
extern "C" void field_ro_exit_to_066cb4()
{
    return cro_target_FieldRo_resume_066cb4();
}

// File 0x067308, text +0x067188.
extern "C" void field_ro_exit_to_0672d0()
{
    return cro_target_FieldRo_resume_0672d0();
}

// File 0x0673c0, text +0x067240.
extern "C" void field_ro_exit_to_0673d4()
{
    return cro_target_FieldRo_resume_0673d4();
}

// File 0x06744c, text +0x0672cc.
extern "C" void field_ro_exit_to_067480()
{
    return cro_target_FieldRo_resume_067480();
}

// File 0x067838, text +0x0676b8.
extern "C" void field_ro_exit_to_0678a0()
{
    return cro_target_FieldRo_resume_0678a0();
}

// File 0x067c60, text +0x067ae0.
extern "C" void field_ro_exit_to_067bb4()
{
    return cro_target_FieldRo_resume_067bb4();
}

// File 0x06809c, text +0x067f1c.
extern "C" void field_ro_exit_to_0680d0()
{
    return cro_target_FieldRo_resume_0680d0();
}

// File 0x0680d4, text +0x067f54.
extern "C" void field_ro_exit_to_0680f8()
{
    return cro_target_FieldRo_resume_0680f8();
}

// File 0x068204, text +0x068084.
extern "C" void field_ro_exit_to_0681c8()
{
    return cro_target_FieldRo_resume_0681c8();
}

// File 0x068438, text +0x0682b8.
extern "C" void field_ro_exit_to_06845c()
{
    return cro_target_FieldRo_resume_06845c();
}

// File 0x06883c, text +0x0686bc.
extern "C" void field_ro_exit_to_068814()
{
    return cro_target_FieldRo_resume_068814();
}

// File 0x068bd8, text +0x068a58.
extern "C" void field_ro_exit_to_068be0()
{
    return cro_target_FieldRo_resume_068be0();
}

// File 0x068c00, text +0x068a80.
extern "C" void field_ro_exit_to_068c08()
{
    return cro_target_FieldRo_resume_068c08();
}

// File 0x068c78, text +0x068af8.
extern "C" void field_ro_exit_to_0692c0()
{
    return cro_target_FieldRo_resume_0692c0();
}

// File 0x068cbc, text +0x068b3c.
extern "C" void field_ro_exit_to_068c50()
{
    return cro_target_FieldRo_resume_068c50();
}

// File 0x068f98, text +0x068e18.
extern "C" void field_ro_exit_to_06922c()
{
    return cro_target_FieldRo_resume_06922c();
}

// File 0x069398, text +0x069218.
extern "C" void field_ro_exit_to_0693d8()
{
    return cro_target_FieldRo_resume_0693d8();
}

// File 0x0693a8, text +0x069228.
extern "C" void field_ro_exit_to_0693c4()
{
    return cro_target_FieldRo_resume_0693c4();
}

// File 0x06942c, text +0x0692ac.
extern "C" void field_ro_exit_to_0694e4()
{
    return cro_target_FieldRo_resume_0694e4();
}

// File 0x069538, text +0x0693b8.
extern "C" void field_ro_exit_to_069524()
{
    return cro_target_FieldRo_resume_069524();
}

// File 0x069580, text +0x069400.
extern "C" void field_ro_exit_to_069588()
{
    return cro_target_FieldRo_resume_069588();
}

// File 0x069814, text +0x069694.
extern "C" void field_ro_exit_to_069b70()
{
    return cro_target_FieldRo_resume_069b70();
}

// File 0x069834, text +0x0696b4.
extern "C" void field_ro_exit_to_0698d0()
{
    return cro_target_FieldRo_resume_0698d0();
}

// File 0x069b74, text +0x0699f4.
extern "C" void field_ro_exit_to_069b60()
{
    return cro_target_FieldRo_resume_069b60();
}

// File 0x069ec4, text +0x069d44.
extern "C" void field_ro_exit_to_069f1c()
{
    return cro_target_FieldRo_resume_069f1c();
}

// File 0x069f90, text +0x069e10.
extern "C" void field_ro_exit_to_069fac()
{
    return cro_target_FieldRo_resume_069fac();
}

// File 0x06a004, text +0x069e84.
extern "C" void field_ro_exit_to_06a024()
{
    return cro_target_FieldRo_resume_06a024();
}

// File 0x06a074, text +0x069ef4.
extern "C" void field_ro_exit_to_069ef4()
{
    return cro_target_FieldRo_resume_069ef4();
}

// File 0x06a0e4, text +0x069f64.
extern "C" void field_ro_exit_to_06a108()
{
    return cro_target_FieldRo_resume_06a108();
}

// File 0x06a610, text +0x06a490.
extern "C" void field_ro_exit_to_06a628()
{
    return cro_target_FieldRo_resume_06a628();
}

// File 0x06a890, text +0x06a710.
extern "C" void field_ro_exit_to_06a8d8()
{
    return cro_target_FieldRo_resume_06a8d8();
}

// File 0x06a9f0, text +0x06a870.
extern "C" void field_ro_exit_to_06aa44()
{
    return cro_target_FieldRo_resume_06aa44();
}

// File 0x06aa00, text +0x06a880.
extern "C" void field_ro_exit_to_06aa30()
{
    return cro_target_FieldRo_resume_06aa30();
}

// File 0x06ab7c, text +0x06a9fc.
extern "C" void field_ro_exit_to_0426c4()
{
    return cro_target_FieldRo_resume_0426c4();
}

// File 0x06abfc, text +0x06aa7c.
extern "C" void field_ro_exit_to_06ac48()
{
    return cro_target_FieldRo_resume_06ac48();
}

// File 0x06ac44, text +0x06aac4.
extern "C" void field_ro_exit_to_06ac5c()
{
    return cro_target_FieldRo_resume_06ac5c();
}

// File 0x06ad14, text +0x06ab94.
extern "C" void field_ro_exit_to_06adc8()
{
    return cro_target_FieldRo_resume_06adc8();
}

// File 0x06aeb4, text +0x06ad34.
extern "C" void field_ro_exit_to_06af98()
{
    return cro_target_FieldRo_resume_06af98();
}

// File 0x06b850, text +0x06b6d0.
extern "C" void field_ro_exit_to_06d170()
{
    return cro_target_FieldRo_resume_06d170();
}

// File 0x06b864, text +0x06b6e4.
extern "C" void field_ro_exit_to_06b8dc()
{
    return cro_target_FieldRo_resume_06b8dc();
}

// File 0x06baac, text +0x06b92c.
extern "C" void field_ro_exit_to_06bb50()
{
    return cro_target_FieldRo_resume_06bb50();
}

// File 0x06bb28, text +0x06b9a8.
extern "C" void field_ro_exit_to_06d168()
{
    return cro_target_FieldRo_resume_06d168();
}

// File 0x06bb54, text +0x06b9d4.
extern "C" void field_ro_exit_to_06bab0()
{
    return cro_target_FieldRo_resume_06bab0();
}

// File 0x06bdc0, text +0x06bc40.
extern "C" void field_ro_exit_to_06c320()
{
    return cro_target_FieldRo_resume_06c320();
}

// File 0x06be18, text +0x06bc98.
extern "C" void field_ro_exit_to_06cd34()
{
    return cro_target_FieldRo_resume_06cd34();
}

// File 0x06be78, text +0x06bcf8.
extern "C" void field_ro_exit_to_06bfa8()
{
    return cro_target_FieldRo_resume_06bfa8();
}

// File 0x06be80, text +0x06bd00.
extern "C" void field_ro_exit_to_06bfac()
{
    return cro_target_FieldRo_resume_06bfac();
}

// File 0x06bfb0, text +0x06be30.
extern "C" void field_ro_exit_to_06c62c()
{
    return cro_target_FieldRo_resume_06c62c();
}

// File 0x06c048, text +0x06bec8.
extern "C" void field_ro_exit_to_06c0a0()
{
    return cro_target_FieldRo_resume_06c0a0();
}

// File 0x06c714, text +0x06c594.
extern "C" void field_ro_exit_to_06c77c()
{
    return cro_target_FieldRo_resume_06c77c();
}

// File 0x06c780, text +0x06c600.
extern "C" void field_ro_exit_to_06c718()
{
    return cro_target_FieldRo_resume_06c718();
}

// File 0x06cca4, text +0x06cb24.
extern "C" void field_ro_exit_to_06cbcc()
{
    return cro_target_FieldRo_resume_06cbcc();
}

// File 0x06d4d0, text +0x06d350.
extern "C" void field_ro_exit_to_06d4e4()
{
    return cro_target_FieldRo_resume_06d4e4();
}

// File 0x06d748, text +0x06d5c8.
extern "C" void field_ro_exit_to_06d7d4()
{
    return cro_target_FieldRo_resume_06d7d4();
}

// File 0x06d78c, text +0x06d60c.
extern "C" void field_ro_exit_to_06db18()
{
    return cro_target_FieldRo_resume_06db18();
}

// File 0x06d99c, text +0x06d81c.
extern "C" void field_ro_exit_to_06d9c0()
{
    return cro_target_FieldRo_resume_06d9c0();
}

// File 0x06dc7c, text +0x06dafc.
extern "C" void field_ro_exit_to_06de20()
{
    return cro_target_FieldRo_resume_06de20();
}

// File 0x06e404, text +0x06e284.
extern "C" void field_ro_exit_to_06e3e8()
{
    return cro_target_FieldRo_resume_06e3e8();
}

// File 0x06e8b0, text +0x06e730.
extern "C" void field_ro_exit_to_06e8d4()
{
    return cro_target_FieldRo_resume_06e8d4();
}

// File 0x06e938, text +0x06e7b8.
extern "C" void field_ro_exit_to_06e97c()
{
    return cro_target_FieldRo_resume_06e97c();
}

// File 0x06ede4, text +0x06ec64.
extern "C" void field_ro_exit_to_06ee98()
{
    return cro_target_FieldRo_resume_06ee98();
}

// File 0x06f0a8, text +0x06ef28.
extern "C" void field_ro_exit_to_06f0c8()
{
    return cro_target_FieldRo_resume_06f0c8();
}

// File 0x06f20c, text +0x06f08c.
extern "C" void field_ro_exit_to_06f408()
{
    return cro_target_FieldRo_resume_06f408();
}

// File 0x06f220, text +0x06f0a0.
extern "C" void field_ro_exit_to_06f298()
{
    return cro_target_FieldRo_resume_06f298();
}

// File 0x06f494, text +0x06f314.
extern "C" void field_ro_exit_to_06f400()
{
    return cro_target_FieldRo_resume_06f400();
}

// File 0x06f4c4, text +0x06f344.
extern "C" void field_ro_exit_to_06f4ec()
{
    return cro_target_FieldRo_resume_06f4ec();
}

// File 0x06f4f0, text +0x06f370.
extern "C" void field_ro_exit_to_06f440()
{
    return cro_target_FieldRo_resume_06f440();
}

// File 0x06f564, text +0x06f3e4.
extern "C" void field_ro_exit_to_06fb1c()
{
    return cro_target_FieldRo_resume_06fb1c();
}

// File 0x06f5b8, text +0x06f438.
extern "C" void field_ro_exit_to_06fb68()
{
    return cro_target_FieldRo_resume_06fb68();
}

// File 0x06f91c, text +0x06f79c.
extern "C" void field_ro_exit_to_06f944()
{
    return cro_target_FieldRo_resume_06f944();
}

// File 0x06f948, text +0x06f7c8.
extern "C" void field_ro_exit_to_06f8bc()
{
    return cro_target_FieldRo_resume_06f8bc();
}

// File 0x06fcb4, text +0x06fb34.
extern "C" void field_ro_exit_to_06fe28()
{
    return cro_target_FieldRo_resume_06fe28();
}

// File 0x0707d0, text +0x070650.
extern "C" void field_ro_exit_to_07089c()
{
    return cro_target_FieldRo_resume_07089c();
}

// File 0x070d78, text +0x070bf8.
extern "C" void field_ro_exit_to_070da8()
{
    return cro_target_FieldRo_resume_070da8();
}

// File 0x070dfc, text +0x070c7c.
extern "C" void field_ro_exit_to_070dd8()
{
    return cro_target_FieldRo_resume_070dd8();
}

// File 0x071340, text +0x0711c0.
extern "C" void field_ro_exit_to_0713cc()
{
    return cro_target_FieldRo_resume_0713cc();
}

// File 0x071380, text +0x071200.
extern "C" void field_ro_exit_to_0713b8()
{
    return cro_target_FieldRo_resume_0713b8();
}

// File 0x071428, text +0x0712a8.
extern "C" void field_ro_exit_to_071500()
{
    return cro_target_FieldRo_resume_071500();
}

// File 0x071884, text +0x071704.
extern "C" void field_ro_exit_to_0718c0()
{
    return cro_target_FieldRo_resume_0718c0();
}

// File 0x07188c, text +0x07170c.
extern "C" void field_ro_exit_to_0717e8()
{
    return cro_target_FieldRo_resume_0717e8();
}

// File 0x0719f0, text +0x071870.
extern "C" void field_ro_exit_to_071a40()
{
    return cro_target_FieldRo_resume_071a40();
}

// File 0x0719f8, text +0x071878.
extern "C" void field_ro_exit_to_071954()
{
    return cro_target_FieldRo_resume_071954();
}

// File 0x071e4c, text +0x071ccc.
extern "C" void field_ro_exit_to_071ec4()
{
    return cro_target_FieldRo_resume_071ec4();
}

// File 0x071f38, text +0x071db8.
extern "C" void field_ro_exit_to_071ef4()
{
    return cro_target_FieldRo_resume_071ef4();
}

// File 0x0722ec, text +0x07216c.
extern "C" void field_ro_exit_to_072328()
{
    return cro_target_FieldRo_resume_072328();
}

// File 0x072304, text +0x072184.
extern "C" void field_ro_exit_to_07264c()
{
    return cro_target_FieldRo_resume_07264c();
}

// File 0x072324, text +0x0721a4.
extern "C" void field_ro_exit_to_07262c()
{
    return cro_target_FieldRo_resume_07262c();
}

// File 0x072610, text +0x072490.
extern "C" void field_ro_exit_to_072630()
{
    return cro_target_FieldRo_resume_072630();
}

// File 0x0727a8, text +0x072628.
extern "C" void field_ro_exit_to_0727b4()
{
    return cro_target_FieldRo_resume_0727b4();
}

// File 0x0728b0, text +0x072730.
extern "C" void field_ro_exit_to_07283c()
{
    return cro_target_FieldRo_resume_07283c();
}

// File 0x072ba4, text +0x072a24.
extern "C" void field_ro_exit_to_072b44()
{
    return cro_target_FieldRo_resume_072b44();
}

// File 0x072e80, text +0x072d00.
extern "C" void field_ro_exit_to_072e90()
{
    return cro_target_FieldRo_resume_072e90();
}

// File 0x072fd0, text +0x072e50.
extern "C" void field_ro_exit_to_072ef8()
{
    return cro_target_FieldRo_resume_072ef8();
}

// File 0x0731b0, text +0x073030.
extern "C" void field_ro_exit_to_07312c()
{
    return cro_target_FieldRo_resume_07312c();
}

// File 0x07447c, text +0x0742fc.
extern "C" void field_ro_exit_to_074580()
{
    return cro_target_FieldRo_resume_074580();
}

// File 0x074818, text +0x074698.
extern "C" void field_ro_exit_to_074838()
{
    return cro_target_FieldRo_resume_074838();
}

// File 0x074a1c, text +0x07489c.
extern "C" void field_ro_exit_to_074a34()
{
    return cro_target_FieldRo_resume_074a34();
}

// File 0x074a94, text +0x074914.
extern "C" void field_ro_exit_to_074aac()
{
    return cro_target_FieldRo_resume_074aac();
}

// File 0x074bbc, text +0x074a3c.
extern "C" void field_ro_exit_to_074d44()
{
    return cro_target_FieldRo_resume_074d44();
}

// File 0x074bdc, text +0x074a5c.
extern "C" void field_ro_exit_to_074d30()
{
    return cro_target_FieldRo_resume_074d30();
}

// File 0x074d08, text +0x074b88.
extern "C" void field_ro_exit_to_074d2c()
{
    return cro_target_FieldRo_resume_074d2c();
}

// File 0x074f0c, text +0x074d8c.
extern "C" void field_ro_exit_to_074f30()
{
    return cro_target_FieldRo_resume_074f30();
}

// File 0x075150, text +0x074fd0.
extern "C" void field_ro_exit_to_075174()
{
    return cro_target_FieldRo_resume_075174();
}

// File 0x07524c, text +0x0750cc.
extern "C" void field_ro_exit_to_07527c()
{
    return cro_target_FieldRo_resume_07527c();
}

// File 0x07571c, text +0x07559c.
extern "C" void field_ro_exit_to_075730()
{
    return cro_target_FieldRo_resume_075730();
}

// File 0x075a54, text +0x0758d4.
extern "C" void field_ro_exit_to_075b14()
{
    return cro_target_FieldRo_resume_075b14();
}

// File 0x075a64, text +0x0758e4.
extern "C" void field_ro_exit_to_075b00()
{
    return cro_target_FieldRo_resume_075b00();
}

// File 0x075ad4, text +0x075954.
extern "C" void field_ro_exit_to_075ae4()
{
    return cro_target_FieldRo_resume_075ae4();
}

// File 0x075f00, text +0x075d80.
extern "C" void field_ro_exit_to_075f10()
{
    return cro_target_FieldRo_resume_075f10();
}

// File 0x076188, text +0x076008.
extern "C" void field_ro_exit_to_076240()
{
    return cro_target_FieldRo_resume_076240();
}

// File 0x0762b0, text +0x076130.
extern "C" void field_ro_exit_to_076160()
{
    return cro_target_FieldRo_resume_076160();
}

// File 0x07633c, text +0x0761bc.
extern "C" void field_ro_exit_to_0763f4()
{
    return cro_target_FieldRo_resume_0763f4();
}

// File 0x076464, text +0x0762e4.
extern "C" void field_ro_exit_to_076314()
{
    return cro_target_FieldRo_resume_076314();
}

// File 0x076600, text +0x076480.
extern "C" void field_ro_exit_to_0764cc()
{
    return cro_target_FieldRo_resume_0764cc();
}

// File 0x076674, text +0x0764f4.
extern "C" void field_ro_exit_to_076630()
{
    return cro_target_FieldRo_resume_076630();
}

// File 0x076dc0, text +0x076c40.
extern "C" void field_ro_exit_to_076dd8()
{
    return cro_target_FieldRo_resume_076dd8();
}

// File 0x076e54, text +0x076cd4.
extern "C" void field_ro_exit_to_076dfc()
{
    return cro_target_FieldRo_resume_076dfc();
}

// File 0x076e9c, text +0x076d1c.
extern "C" void field_ro_exit_to_076e08()
{
    return cro_target_FieldRo_resume_076e08();
}

// File 0x0774b8, text +0x077338.
extern "C" void field_ro_exit_to_077544()
{
    return cro_target_FieldRo_resume_077544();
}

// File 0x077550, text +0x0773d0.
extern "C" void field_ro_exit_to_0775c4()
{
    return cro_target_FieldRo_resume_0775c4();
}

// File 0x077660, text +0x0774e0.
extern "C" void field_ro_exit_to_0776a0()
{
    return cro_target_FieldRo_resume_0776a0();
}

// File 0x077678, text +0x0774f8.
extern "C" void field_ro_exit_to_07769c()
{
    return cro_target_FieldRo_resume_07769c();
}

// File 0x077b84, text +0x077a04.
extern "C" void field_ro_exit_to_077bdc()
{
    return cro_target_FieldRo_resume_077bdc();
}

// File 0x077ecc, text +0x077d4c.
extern "C" void field_ro_exit_to_077f4c()
{
    return cro_target_FieldRo_resume_077f4c();
}

// File 0x077f58, text +0x077dd8.
extern "C" void field_ro_exit_to_077fcc()
{
    return cro_target_FieldRo_resume_077fcc();
}

// File 0x078014, text +0x077e94.
extern "C" void field_ro_exit_to_078050()
{
    return cro_target_FieldRo_resume_078050();
}

// File 0x078114, text +0x077f94.
extern "C" void field_ro_exit_to_07814c()
{
    return cro_target_FieldRo_resume_07814c();
}

// File 0x0785d4, text +0x078454.
extern "C" void field_ro_exit_to_078694()
{
    return cro_target_FieldRo_resume_078694();
}

// File 0x07892c, text +0x0787ac.
extern "C" void field_ro_exit_to_078944()
{
    return cro_target_FieldRo_resume_078944();
}

// File 0x078ae8, text +0x078968.
extern "C" void field_ro_exit_to_078b18()
{
    return cro_target_FieldRo_resume_078b18();
}

// File 0x078ef0, text +0x078d70.
extern "C" void field_ro_exit_to_021b28()
{
    return cro_target_FieldRo_resume_021b28();
}

// File 0x079498, text +0x079318.
extern "C" void field_ro_exit_to_0794b0()
{
    return cro_target_FieldRo_resume_0794b0();
}

// File 0x079d24, text +0x079ba4.
extern "C" void field_ro_exit_to_079d38()
{
    return cro_target_FieldRo_resume_079d38();
}

// File 0x07a62c, text +0x07a4ac.
extern "C" void field_ro_exit_to_07a638()
{
    return cro_target_FieldRo_resume_07a638();
}

// File 0x07a70c, text +0x07a58c.
extern "C" void field_ro_exit_to_07a9c0()
{
    return cro_target_FieldRo_resume_07a9c0();
}

// File 0x07a84c, text +0x07a6cc.
extern "C" void field_ro_exit_to_07a878()
{
    return cro_target_FieldRo_resume_07a878();
}

// File 0x07ac28, text +0x07aaa8.
extern "C" void field_ro_exit_to_07ac8c()
{
    return cro_target_FieldRo_resume_07ac8c();
}

// File 0x07b274, text +0x07b0f4.
extern "C" void field_ro_exit_to_07b1d0()
{
    return cro_target_FieldRo_resume_07b1d0();
}

// File 0x07bab4, text +0x07b934.
extern "C" void field_ro_exit_to_07b904()
{
    return cro_target_FieldRo_resume_07b904();
}

// File 0x07bb18, text +0x07b998.
extern "C" void field_ro_exit_to_07c08c()
{
    return cro_target_FieldRo_resume_07c08c();
}

// File 0x07c218, text +0x07c098.
extern "C" void field_ro_exit_to_07c1c4()
{
    return cro_target_FieldRo_resume_07c1c4();
}

// File 0x07c24c, text +0x07c0cc.
extern "C" void field_ro_exit_to_07d3d8()
{
    return cro_target_FieldRo_resume_07d3d8();
}

// File 0x07c65c, text +0x07c4dc.
extern "C" void field_ro_exit_to_07c948()
{
    return cro_target_FieldRo_resume_07c948();
}

// File 0x07cb10, text +0x07c990.
extern "C" void field_ro_exit_to_07cb2c()
{
    return cro_target_FieldRo_resume_07cb2c();
}

// File 0x07d2c8, text +0x07d148.
extern "C" void field_ro_exit_to_07d320()
{
    return cro_target_FieldRo_resume_07d320();
}

// File 0x07d400, text +0x07d280.
extern "C" void field_ro_exit_to_07d3a8()
{
    return cro_target_FieldRo_resume_07d3a8();
}

// File 0x07d854, text +0x07d6d4.
extern "C" void field_ro_exit_to_07d860()
{
    return cro_target_FieldRo_resume_07d860();
}

// File 0x07dad0, text +0x07d950.
extern "C" void field_ro_exit_to_07daf4()
{
    return cro_target_FieldRo_resume_07daf4();
}

// File 0x07dd4c, text +0x07dbcc.
extern "C" void field_ro_exit_to_07dd04()
{
    return cro_target_FieldRo_resume_07dd04();
}

// File 0x07de30, text +0x07dcb0.
extern "C" void field_ro_exit_to_07ddc4()
{
    return cro_target_FieldRo_resume_07ddc4();
}

// File 0x07de68, text +0x07dce8.
extern "C" void field_ro_exit_to_07df10()
{
    return cro_target_FieldRo_resume_07df10();
}

// File 0x07ecc4, text +0x07eb44.
extern "C" void field_ro_exit_to_07eda0()
{
    return cro_target_FieldRo_resume_07eda0();
}

// File 0x07ecec, text +0x07eb6c.
extern "C" void field_ro_exit_to_07ec64()
{
    return cro_target_FieldRo_resume_07ec64();
}

// File 0x07edb0, text +0x07ec30.
extern "C" void field_ro_exit_to_07ecf0()
{
    return cro_target_FieldRo_resume_07ecf0();
}

// File 0x07ede0, text +0x07ec60.
extern "C" void field_ro_exit_to_07ed40()
{
    return cro_target_FieldRo_resume_07ed40();
}

// File 0x07f108, text +0x07ef88.
extern "C" void field_ro_exit_to_07f11c()
{
    return cro_target_FieldRo_resume_07f11c();
}

// File 0x07f1c4, text +0x07f044.
extern "C" void field_ro_exit_to_07f160()
{
    return cro_target_FieldRo_resume_07f160();
}

// File 0x07f320, text +0x07f1a0.
extern "C" void field_ro_exit_to_07f364()
{
    return cro_target_FieldRo_resume_07f364();
}

// File 0x07f658, text +0x07f4d8.
extern "C" void field_ro_exit_to_07f7c0()
{
    return cro_target_FieldRo_resume_07f7c0();
}

// File 0x07f6f0, text +0x07f570.
extern "C" void field_ro_exit_to_07f7bc()
{
    return cro_target_FieldRo_resume_07f7bc();
}

// File 0x07f880, text +0x07f700.
extern "C" void field_ro_exit_to_07fc0c()
{
    return cro_target_FieldRo_resume_07fc0c();
}

// File 0x07f8c4, text +0x07f744.
extern "C" void field_ro_exit_to_07fc10()
{
    return cro_target_FieldRo_resume_07fc10();
}

// File 0x07fb38, text +0x07f9b8.
extern "C" void field_ro_exit_to_07fbd4()
{
    return cro_target_FieldRo_resume_07fbd4();
}

// File 0x07fd10, text +0x07fb90.
extern "C" void field_ro_exit_to_07fdd8()
{
    return cro_target_FieldRo_resume_07fdd8();
}

// File 0x07ff74, text +0x07fdf4.
extern "C" void field_ro_exit_to_07ff88()
{
    return cro_target_FieldRo_resume_07ff88();
}

// File 0x080014, text +0x07fe94.
extern "C" void field_ro_exit_to_08002c()
{
    return cro_target_FieldRo_resume_08002c();
}

// File 0x080a70, text +0x0808f0.
extern "C" void field_ro_exit_to_080ab4()
{
    return cro_target_FieldRo_resume_080ab4();
}

// File 0x080b68, text +0x0809e8.
extern "C" void field_ro_exit_to_080b7c()
{
    return cro_target_FieldRo_resume_080b7c();
}

// File 0x080bec, text +0x080a6c.
extern "C" void field_ro_exit_to_080c38()
{
    return cro_target_FieldRo_resume_080c38();
}

// File 0x081144, text +0x080fc4.
extern "C" void field_ro_exit_to_08115c()
{
    return cro_target_FieldRo_resume_08115c();
}

// File 0x0812fc, text +0x08117c.
extern "C" void field_ro_exit_to_0813b8()
{
    return cro_target_FieldRo_resume_0813b8();
}

// File 0x081784, text +0x081604.
extern "C" void field_ro_exit_to_081798()
{
    return cro_target_FieldRo_resume_081798();
}

// File 0x08191c, text +0x08179c.
extern "C" void field_ro_exit_to_081944()
{
    return cro_target_FieldRo_resume_081944();
}

// File 0x081948, text +0x0817c8.
extern "C" void field_ro_exit_to_0819a4()
{
    return cro_target_FieldRo_resume_0819a4();
}

// File 0x0819a0, text +0x081820.
extern "C" void field_ro_exit_to_0819bc()
{
    return cro_target_FieldRo_resume_0819bc();
}

// File 0x081b58, text +0x0819d8.
extern "C" void field_ro_exit_to_081b7c()
{
    return cro_target_FieldRo_resume_081b7c();
}

// File 0x081d64, text +0x081be4.
extern "C" void field_ro_exit_to_081d78()
{
    return cro_target_FieldRo_resume_081d78();
}

// File 0x081e18, text +0x081c98.
extern "C" void field_ro_exit_to_081e40()
{
    return cro_target_FieldRo_resume_081e40();
}

// File 0x081e44, text +0x081cc4.
extern "C" void field_ro_exit_to_081e98()
{
    return cro_target_FieldRo_resume_081e98();
}

// File 0x0821e0, text +0x082060.
extern "C" void field_ro_exit_to_082220()
{
    return cro_target_FieldRo_resume_082220();
}

// File 0x082318, text +0x082198.
extern "C" void field_ro_exit_to_0823c4()
{
    return cro_target_FieldRo_resume_0823c4();
}

// File 0x082348, text +0x0821c8.
extern "C" void field_ro_exit_to_082360()
{
    return cro_target_FieldRo_resume_082360();
}

// File 0x082784, text +0x082604.
extern "C" void field_ro_exit_to_082798()
{
    return cro_target_FieldRo_resume_082798();
}

// File 0x082820, text +0x0826a0.
extern "C" void field_ro_exit_to_082870()
{
    return cro_target_FieldRo_resume_082870();
}

// File 0x082b0c, text +0x08298c.
extern "C" void field_ro_exit_to_082b2c()
{
    return cro_target_FieldRo_resume_082b2c();
}

// File 0x0833e0, text +0x083260.
extern "C" void field_ro_exit_to_0833fc()
{
    return cro_target_FieldRo_resume_0833fc();
}

// File 0x083630, text +0x0834b0.
extern "C" void field_ro_exit_to_083790()
{
    return cro_target_FieldRo_resume_083790();
}

// File 0x083674, text +0x0834f4.
extern "C" void field_ro_exit_to_083730()
{
    return cro_target_FieldRo_resume_083730();
}

// File 0x0836a0, text +0x083520.
extern "C" void field_ro_exit_to_0836cc()
{
    return cro_target_FieldRo_resume_0836cc();
}

// File 0x0836e8, text +0x083568.
extern "C" void field_ro_exit_to_08366c()
{
    return cro_target_FieldRo_resume_08366c();
}

// File 0x083ab0, text +0x083930.
extern "C" void field_ro_exit_to_083b24()
{
    return cro_target_FieldRo_resume_083b24();
}

// File 0x083bf8, text +0x083a78.
extern "C" void field_ro_exit_to_083da0()
{
    return cro_target_FieldRo_resume_083da0();
}

// File 0x084260, text +0x0840e0.
extern "C" void field_ro_exit_to_084298()
{
    return cro_target_FieldRo_resume_084298();
}

// File 0x084e10, text +0x084c90.
extern "C" void field_ro_exit_to_084e58()
{
    return cro_target_FieldRo_resume_084e58();
}

// File 0x085d38, text +0x085bb8.
extern "C" void field_ro_exit_to_085d88()
{
    return cro_target_FieldRo_resume_085d88();
}

// File 0x0861a4, text +0x086024.
extern "C" void field_ro_exit_to_086128()
{
    return cro_target_FieldRo_resume_086128();
}

// File 0x0861e0, text +0x086060.
extern "C" void field_ro_exit_to_086198()
{
    return cro_target_FieldRo_resume_086198();
}

// File 0x0865b4, text +0x086434.
extern "C" void field_ro_exit_to_0865d0()
{
    return cro_target_FieldRo_resume_0865d0();
}

// File 0x08661c, text +0x08649c.
extern "C" void field_ro_exit_to_086708()
{
    return cro_target_FieldRo_resume_086708();
}

// File 0x0866d0, text +0x086550.
extern "C" void field_ro_exit_to_086660()
{
    return cro_target_FieldRo_resume_086660();
}

// File 0x086814, text +0x086694.
extern "C" void field_ro_exit_to_086958()
{
    return cro_target_FieldRo_resume_086958();
}

// File 0x086b4c, text +0x0869cc.
extern "C" void field_ro_exit_to_086b60()
{
    return cro_target_FieldRo_resume_086b60();
}

// File 0x0873a8, text +0x087228.
extern "C" void field_ro_exit_to_0873d0()
{
    return cro_target_FieldRo_resume_0873d0();
}

// File 0x0881f0, text +0x088070.
extern "C" void field_ro_exit_to_088220()
{
    return cro_target_FieldRo_resume_088220();
}

// File 0x088554, text +0x0883d4.
extern "C" void field_ro_exit_to_088564()
{
    return cro_target_FieldRo_resume_088564();
}

// File 0x088730, text +0x0885b0.
extern "C" void field_ro_exit_to_088db4()
{
    return cro_target_FieldRo_resume_088db4();
}

// File 0x088810, text +0x088690.
extern "C" void field_ro_exit_to_088b8c()
{
    return cro_target_FieldRo_resume_088b8c();
}

// File 0x088a20, text +0x0888a0.
extern "C" void field_ro_exit_to_088a8c()
{
    return cro_target_FieldRo_resume_088a8c();
}

// File 0x088a4c, text +0x0888cc.
extern "C" void field_ro_exit_to_088a08()
{
    return cro_target_FieldRo_resume_088a08();
}

// File 0x088a74, text +0x0888f4.
extern "C" void field_ro_exit_to_088a04()
{
    return cro_target_FieldRo_resume_088a04();
}

// File 0x088ab0, text +0x088930.
extern "C" void field_ro_exit_to_088ab8()
{
    return cro_target_FieldRo_resume_088ab8();
}

// File 0x088b08, text +0x088988.
extern "C" void field_ro_exit_to_088b4c()
{
    return cro_target_FieldRo_resume_088b4c();
}

// File 0x088b28, text +0x0889a8.
extern "C" void field_ro_exit_to_088ab4()
{
    return cro_target_FieldRo_resume_088ab4();
}

// File 0x088bc4, text +0x088a44.
extern "C" void field_ro_exit_to_088dbc()
{
    return cro_target_FieldRo_resume_088dbc();
}

// File 0x088cc4, text +0x088b44.
extern "C" void field_ro_exit_to_088bb4()
{
    return cro_target_FieldRo_resume_088bb4();
}

// File 0x088d7c, text +0x088bfc.
extern "C" void field_ro_exit_to_088da0()
{
    return cro_target_FieldRo_resume_088da0();
}

// File 0x088f50, text +0x088dd0.
extern "C" void field_ro_exit_to_089014()
{
    return cro_target_FieldRo_resume_089014();
}

// File 0x089094, text +0x088f14.
extern "C" void field_ro_exit_to_0890c8()
{
    return cro_target_FieldRo_resume_0890c8();
}

// File 0x089c40, text +0x089ac0.
extern "C" void field_ro_exit_to_089cec()
{
    return cro_target_FieldRo_resume_089cec();
}

// File 0x089d08, text +0x089b88.
extern "C" void field_ro_exit_to_08a034()
{
    return cro_target_FieldRo_resume_08a034();
}

// File 0x089d58, text +0x089bd8.
extern "C" void field_ro_exit_to_089e00()
{
    return cro_target_FieldRo_resume_089e00();
}

// File 0x089d98, text +0x089c18.
extern "C" void field_ro_exit_to_04faec()
{
    return cro_target_FieldRo_resume_04faec();
}

// File 0x089db0, text +0x089c30.
extern "C" void field_ro_exit_to_08a220()
{
    return cro_target_FieldRo_resume_08a220();
}

// File 0x08a020, text +0x089ea0.
extern "C" void field_ro_exit_to_089fb8()
{
    return cro_target_FieldRo_resume_089fb8();
}

// File 0x08a0d0, text +0x089f50.
extern "C" void field_ro_exit_to_08a1d8()
{
    return cro_target_FieldRo_resume_08a1d8();
}

// File 0x08a2c4, text +0x08a144.
extern "C" void field_ro_exit_to_08a3c8()
{
    return cro_target_FieldRo_resume_08a3c8();
}

// File 0x08a644, text +0x08a4c4.
extern "C" void field_ro_exit_to_08a64c()
{
    return cro_target_FieldRo_resume_08a64c();
}

// File 0x08a748, text +0x08a5c8.
extern "C" void field_ro_exit_to_08a79c()
{
    return cro_target_FieldRo_resume_08a79c();
}

// File 0x08a770, text +0x08a5f0.
extern "C" void field_ro_exit_to_08a798()
{
    return cro_target_FieldRo_resume_08a798();
}

// File 0x08a840, text +0x08a6c0.
extern "C" void field_ro_exit_to_08a744()
{
    return cro_target_FieldRo_resume_08a744();
}

// File 0x08b064, text +0x08aee4.
extern "C" void field_ro_exit_to_08b094()
{
    return cro_target_FieldRo_resume_08b094();
}

// File 0x08b578, text +0x08b3f8.
extern "C" void field_ro_exit_to_08b5bc()
{
    return cro_target_FieldRo_resume_08b5bc();
}

// File 0x08b590, text +0x08b410.
extern "C" void field_ro_exit_to_08b5a8()
{
    return cro_target_FieldRo_resume_08b5a8();
}

// File 0x08b9a4, text +0x08b824.
extern "C" void field_ro_exit_to_08bb4c()
{
    return cro_target_FieldRo_resume_08bb4c();
}

// File 0x08bb0c, text +0x08b98c.
extern "C" void field_ro_exit_to_08ba4c()
{
    return cro_target_FieldRo_resume_08ba4c();
}

// File 0x08bb38, text +0x08b9b8.
extern "C" void field_ro_exit_to_08bbd8()
{
    return cro_target_FieldRo_resume_08bbd8();
}

// File 0x08be44, text +0x08bcc4.
extern "C" void field_ro_exit_to_08bec4()
{
    return cro_target_FieldRo_resume_08bec4();
}

// File 0x08bf58, text +0x08bdd8.
extern "C" void field_ro_exit_to_08bfec()
{
    return cro_target_FieldRo_resume_08bfec();
}

// File 0x08c080, text +0x08bf00.
extern "C" void field_ro_exit_to_08c1ac()
{
    return cro_target_FieldRo_resume_08c1ac();
}

// File 0x08c1a8, text +0x08c028.
extern "C" void field_ro_exit_to_08c368()
{
    return cro_target_FieldRo_resume_08c368();
}

// File 0x08c390, text +0x08c210.
extern "C" void field_ro_exit_to_08bfc0()
{
    return cro_target_FieldRo_resume_08bfc0();
}

// File 0x08c3d8, text +0x08c258.
extern "C" void field_ro_exit_to_08c408()
{
    return cro_target_FieldRo_resume_08c408();
}

// File 0x08c55c, text +0x08c3dc.
extern "C" void field_ro_exit_to_08c604()
{
    return cro_target_FieldRo_resume_08c604();
}

// File 0x08c860, text +0x08c6e0.
extern "C" void field_ro_exit_to_08c890()
{
    return cro_target_FieldRo_resume_08c890();
}

// File 0x08d0fc, text +0x08cf7c.
extern "C" void field_ro_exit_to_08d114()
{
    return cro_target_FieldRo_resume_08d114();
}

// File 0x08d1fc, text +0x08d07c.
extern "C" void field_ro_exit_to_08d1c4()
{
    return cro_target_FieldRo_resume_08d1c4();
}

// File 0x08d408, text +0x08d288.
extern "C" void field_ro_exit_to_08d414()
{
    return cro_target_FieldRo_resume_08d414();
}

// File 0x08d4b4, text +0x08d334.
extern "C" void field_ro_exit_to_08d4c8()
{
    return cro_target_FieldRo_resume_08d4c8();
}

// File 0x08d630, text +0x08d4b0.
extern "C" void field_ro_exit_to_08d674()
{
    return cro_target_FieldRo_resume_08d674();
}

// File 0x08d648, text +0x08d4c8.
extern "C" void field_ro_exit_to_08d660()
{
    return cro_target_FieldRo_resume_08d660();
}

// File 0x08db24, text +0x08d9a4.
extern "C" void field_ro_exit_to_08dd10()
{
    return cro_target_FieldRo_resume_08dd10();
}

// File 0x08db50, text +0x08d9d0.
extern "C" void field_ro_exit_to_08dca8()
{
    return cro_target_FieldRo_resume_08dca8();
}

// File 0x08dc00, text +0x08da80.
extern "C" void field_ro_exit_to_08dcf8()
{
    return cro_target_FieldRo_resume_08dcf8();
}

// File 0x08e004, text +0x08de84.
extern "C" void field_ro_exit_to_08e048()
{
    return cro_target_FieldRo_resume_08e048();
}

// File 0x08e1cc, text +0x08e04c.
extern "C" void field_ro_exit_to_08e364()
{
    return cro_target_FieldRo_resume_08e364();
}

// File 0x08e274, text +0x08e0f4.
extern "C" void field_ro_exit_to_08e384()
{
    return cro_target_FieldRo_resume_08e384();
}

// File 0x08e540, text +0x08e3c0.
extern "C" void field_ro_exit_to_08e5e8()
{
    return cro_target_FieldRo_resume_08e5e8();
}

// File 0x08e7e0, text +0x08e660.
extern "C" void field_ro_exit_to_08e7bc()
{
    return cro_target_FieldRo_resume_08e7bc();
}

// File 0x08e81c, text +0x08e69c.
extern "C" void field_ro_exit_to_08e85c()
{
    return cro_target_FieldRo_resume_08e85c();
}

// File 0x0922cc, text +0x09214c.
extern "C" void field_ro_exit_to_0923d0()
{
    return cro_target_FieldRo_resume_0923d0();
}

// File 0x0bc8d4, text +0x0bc754.
extern "C" void field_ro_exit_to_0bca1c()
{
    return cro_target_FieldRo_resume_0bca1c();
}

// File 0x0c9b40, text +0x0c99c0.
extern "C" void field_ro_exit_to_0c9bc0()
{
    return cro_target_FieldRo_resume_0c9bc0();
}

// File 0x0c9c34, text +0x0c9ab4.
extern "C" void field_ro_exit_to_0c9cb4()
{
    return cro_target_FieldRo_resume_0c9cb4();
}

// File 0x0c9d6c, text +0x0c9bec.
extern "C" void field_ro_exit_to_0c9d8c()
{
    return cro_target_FieldRo_resume_0c9d8c();
}

// File 0x0c9dec, text +0x0c9c6c.
extern "C" void field_ro_exit_to_0c9e0c()
{
    return cro_target_FieldRo_resume_0c9e0c();
}
#endif
