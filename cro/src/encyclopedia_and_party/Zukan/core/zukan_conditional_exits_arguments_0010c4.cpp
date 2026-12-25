#ifdef NON_MATCHING
// Only the branch is placed. The caller supplies the flags. The manifest
// maps the compiler's local taken path to its verified Zukan destination.
// The untaken path falls through to the next original instruction.
extern "C" {
void cro_target_Zukan_resume_0010c8();
void cro_target_Zukan_resume_0011a0();
void cro_target_Zukan_resume_001388();
void cro_target_Zukan_resume_0013f4();
void cro_target_Zukan_resume_001410();
void cro_target_Zukan_resume_001464();
void cro_target_Zukan_resume_00154c();
void cro_target_Zukan_resume_001568();
void cro_target_Zukan_resume_0015e4();
void cro_target_Zukan_resume_0015f4();
void cro_target_Zukan_resume_001608();
void cro_target_Zukan_resume_00160c();
void cro_target_Zukan_resume_00164c();
void cro_target_Zukan_resume_001660();
void cro_target_Zukan_resume_001670();
void cro_target_Zukan_resume_001714();
void cro_target_Zukan_resume_001860();
void cro_target_Zukan_resume_0018a0();
void cro_target_Zukan_resume_0018a8();
void cro_target_Zukan_resume_0018b4();
void cro_target_Zukan_resume_0018d0();
void cro_target_Zukan_resume_001a28();
void cro_target_Zukan_resume_001a34();
void cro_target_Zukan_resume_001cf0();
void cro_target_Zukan_resume_001d04();
void cro_target_Zukan_resume_001d0c();
void cro_target_Zukan_resume_001d20();
void cro_target_Zukan_resume_001d28();
void cro_target_Zukan_resume_001d3c();
void cro_target_Zukan_resume_001eac();
void cro_target_Zukan_resume_002040();
void cro_target_Zukan_resume_002060();
void cro_target_Zukan_resume_0020b8();
void cro_target_Zukan_resume_002268();
void cro_target_Zukan_resume_002294();
void cro_target_Zukan_resume_0022f8();
void cro_target_Zukan_resume_002308();
void cro_target_Zukan_resume_002488();
void cro_target_Zukan_resume_00249c();
void cro_target_Zukan_resume_0024bc();
void cro_target_Zukan_resume_002518();
void cro_target_Zukan_resume_0025b0();
void cro_target_Zukan_resume_0025bc();
void cro_target_Zukan_resume_0025c4();
void cro_target_Zukan_resume_002680();
void cro_target_Zukan_resume_002688();
void cro_target_Zukan_resume_002694();
void cro_target_Zukan_resume_0026a0();
void cro_target_Zukan_resume_0026ac();
void cro_target_Zukan_resume_0026fc();
void cro_target_Zukan_resume_002768();
void cro_target_Zukan_resume_0028c0();
void cro_target_Zukan_resume_002934();
void cro_target_Zukan_resume_00294c();
void cro_target_Zukan_resume_00295c();
void cro_target_Zukan_resume_002980();
void cro_target_Zukan_resume_002984();
void cro_target_Zukan_resume_002998();
void cro_target_Zukan_resume_0029b0();
void cro_target_Zukan_resume_0029d8();
void cro_target_Zukan_resume_002a50();
void cro_target_Zukan_resume_002a5c();
void cro_target_Zukan_resume_002a70();
void cro_target_Zukan_resume_002ac8();
void cro_target_Zukan_resume_002b48();
void cro_target_Zukan_resume_002b68();
void cro_target_Zukan_resume_002b74();
void cro_target_Zukan_resume_002b80();
void cro_target_Zukan_resume_002b9c();
void cro_target_Zukan_resume_002ba8();
void cro_target_Zukan_resume_002bfc();
void cro_target_Zukan_resume_002c4c();
void cro_target_Zukan_resume_002c58();
void cro_target_Zukan_resume_002c68();
void cro_target_Zukan_resume_002c7c();
void cro_target_Zukan_resume_002c98();
void cro_target_Zukan_resume_002cac();
void cro_target_Zukan_resume_002cb0();
void cro_target_Zukan_resume_002cb8();
void cro_target_Zukan_resume_002cc8();
void cro_target_Zukan_resume_002cd4();
void cro_target_Zukan_resume_002dc0();
void cro_target_Zukan_resume_002dcc();
void cro_target_Zukan_resume_002ddc();
void cro_target_Zukan_resume_002df0();
void cro_target_Zukan_resume_002e0c();
void cro_target_Zukan_resume_002e18();
void cro_target_Zukan_resume_002e24();
void cro_target_Zukan_resume_002e2c();
void cro_target_Zukan_resume_002e3c();
void cro_target_Zukan_resume_002e48();
void cro_target_Zukan_resume_002e70();
void cro_target_Zukan_resume_002ea8();
void cro_target_Zukan_resume_002eb8();
void cro_target_Zukan_resume_002edc();
void cro_target_Zukan_resume_002f10();
void cro_target_Zukan_resume_002f20();
void cro_target_Zukan_resume_002fcc();
void cro_target_Zukan_resume_002fe8();
void cro_target_Zukan_resume_002ffc();
void cro_target_Zukan_resume_003018();
void cro_target_Zukan_resume_00302c();
void cro_target_Zukan_resume_003080();
void cro_target_Zukan_resume_003084();
void cro_target_Zukan_resume_0030b8();
void cro_target_Zukan_resume_0030c0();
void cro_target_Zukan_resume_003118();
void cro_target_Zukan_resume_003120();
void cro_target_Zukan_resume_003368();
void cro_target_Zukan_resume_003498();
void cro_target_Zukan_resume_003680();
void cro_target_Zukan_resume_00369c();
void cro_target_Zukan_resume_003794();
void cro_target_Zukan_resume_0037a4();
void cro_target_Zukan_resume_003860();
void cro_target_Zukan_resume_003870();
void cro_target_Zukan_resume_0038cc();
void cro_target_Zukan_resume_003958();
void cro_target_Zukan_resume_0039a4();
void cro_target_Zukan_resume_0039c4();
void cro_target_Zukan_resume_0039f4();
void cro_target_Zukan_resume_003a0c();
void cro_target_Zukan_resume_003a24();
void cro_target_Zukan_resume_003a4c();
void cro_target_Zukan_resume_003a68();
void cro_target_Zukan_resume_003a88();
void cro_target_Zukan_resume_003ba8();
void cro_target_Zukan_resume_003ce4();
void cro_target_Zukan_resume_003d1c();
void cro_target_Zukan_resume_003d30();
void cro_target_Zukan_resume_003d3c();
void cro_target_Zukan_resume_003d94();
void cro_target_Zukan_resume_003d9c();
void cro_target_Zukan_resume_003e40();
void cro_target_Zukan_resume_003e50();
void cro_target_Zukan_resume_003ebc();
void cro_target_Zukan_resume_003f3c();
void cro_target_Zukan_resume_0040a8();
void cro_target_Zukan_resume_0040b4();
void cro_target_Zukan_resume_004164();
void cro_target_Zukan_resume_0042b8();
void cro_target_Zukan_resume_004314();
void cro_target_Zukan_resume_004340();
void cro_target_Zukan_resume_004350();
void cro_target_Zukan_resume_0043b4();
void cro_target_Zukan_resume_0043e0();
void cro_target_Zukan_resume_004414();
void cro_target_Zukan_resume_004828();
void cro_target_Zukan_resume_00484c();
void cro_target_Zukan_resume_004894();
void cro_target_Zukan_resume_0048e0();
void cro_target_Zukan_resume_004924();
void cro_target_Zukan_resume_004b14();
void cro_target_Zukan_resume_004b1c();
void cro_target_Zukan_resume_004bdc();
void cro_target_Zukan_resume_004be8();
void cro_target_Zukan_resume_004c6c();
void cro_target_Zukan_resume_004c74();
void cro_target_Zukan_resume_004cf8();
void cro_target_Zukan_resume_004d08();
void cro_target_Zukan_resume_004d30();
void cro_target_Zukan_resume_004de4();
void cro_target_Zukan_resume_004e08();
void cro_target_Zukan_resume_004e28();
void cro_target_Zukan_resume_004f44();
void cro_target_Zukan_resume_004f68();
void cro_target_Zukan_resume_004f80();
void cro_target_Zukan_resume_004f84();
void cro_target_Zukan_resume_004f8c();
void cro_target_Zukan_resume_004fac();
void cro_target_Zukan_resume_004fdc();
void cro_target_Zukan_resume_005070();
void cro_target_Zukan_resume_0050d8();
void cro_target_Zukan_resume_0051ac();
void cro_target_Zukan_resume_0051e8();
void cro_target_Zukan_resume_005208();
void cro_target_Zukan_resume_0052f0();
void cro_target_Zukan_resume_005304();
void cro_target_Zukan_resume_005354();
void cro_target_Zukan_resume_005368();
void cro_target_Zukan_resume_0053dc();
void cro_target_Zukan_resume_0053fc();
void cro_target_Zukan_resume_005498();
void cro_target_Zukan_resume_005594();
void cro_target_Zukan_resume_0055d0();
void cro_target_Zukan_resume_005634();
void cro_target_Zukan_resume_005674();
void cro_target_Zukan_resume_0056f8();
void cro_target_Zukan_resume_0057a0();
void cro_target_Zukan_resume_0057c4();
void cro_target_Zukan_resume_005894();
void cro_target_Zukan_resume_0058bc();
void cro_target_Zukan_resume_0058c0();
void cro_target_Zukan_resume_0058d8();
void cro_target_Zukan_resume_0058f0();
void cro_target_Zukan_resume_005908();
void cro_target_Zukan_resume_00590c();
void cro_target_Zukan_resume_005910();
void cro_target_Zukan_resume_005930();
void cro_target_Zukan_resume_005984();
void cro_target_Zukan_resume_005998();
void cro_target_Zukan_resume_0059bc();
void cro_target_Zukan_resume_005aa4();
void cro_target_Zukan_resume_005ab4();
void cro_target_Zukan_resume_005acc();
void cro_target_Zukan_resume_005ae4();
void cro_target_Zukan_resume_005b9c();
void cro_target_Zukan_resume_005bb0();
void cro_target_Zukan_resume_005bcc();
void cro_target_Zukan_resume_005cbc();
void cro_target_Zukan_resume_005cc8();
void cro_target_Zukan_resume_005cd8();
void cro_target_Zukan_resume_005dfc();
void cro_target_Zukan_resume_006048();
void cro_target_Zukan_resume_006054();
void cro_target_Zukan_resume_006098();
void cro_target_Zukan_resume_00616c();
void cro_target_Zukan_resume_006188();
void cro_target_Zukan_resume_006240();
void cro_target_Zukan_resume_006254();
void cro_target_Zukan_resume_00629c();
void cro_target_Zukan_resume_0062a4();
void cro_target_Zukan_resume_0062f8();
void cro_target_Zukan_resume_00630c();
void cro_target_Zukan_resume_006354();
void cro_target_Zukan_resume_00635c();
void cro_target_Zukan_resume_0063c0();
void cro_target_Zukan_resume_0063d0();
void cro_target_Zukan_resume_006414();
void cro_target_Zukan_resume_006458();
void cro_target_Zukan_resume_006460();
void cro_target_Zukan_resume_006470();
void cro_target_Zukan_resume_00647c();
void cro_target_Zukan_resume_0064bc();
void cro_target_Zukan_resume_0065c4();
void cro_target_Zukan_resume_006634();
void cro_target_Zukan_resume_00693c();
void cro_target_Zukan_resume_00695c();
void cro_target_Zukan_resume_006984();
void cro_target_Zukan_resume_0069b4();
void cro_target_Zukan_resume_0069e0();
void cro_target_Zukan_resume_006a24();
void cro_target_Zukan_resume_006a94();
void cro_target_Zukan_resume_006b10();
void cro_target_Zukan_resume_006b38();
void cro_target_Zukan_resume_006b64();
void cro_target_Zukan_resume_006be8();
void cro_target_Zukan_resume_006c00();
void cro_target_Zukan_resume_006de0();
void cro_target_Zukan_resume_006ea4();
void cro_target_Zukan_resume_006fc0();
void cro_target_Zukan_resume_0071dc();
void cro_target_Zukan_resume_0071e4();
void cro_target_Zukan_resume_007278();
void cro_target_Zukan_resume_0072c4();
void cro_target_Zukan_resume_007380();
void cro_target_Zukan_resume_00767c();
void cro_target_Zukan_resume_007684();
void cro_target_Zukan_resume_00774c();
void cro_target_Zukan_resume_00776c();
void cro_target_Zukan_resume_007838();
void cro_target_Zukan_resume_007968();
void cro_target_Zukan_resume_007978();
void cro_target_Zukan_resume_00797c();
void cro_target_Zukan_resume_007994();
void cro_target_Zukan_resume_0079cc();
void cro_target_Zukan_resume_0079e0();
void cro_target_Zukan_resume_007a84();
void cro_target_Zukan_resume_007a94();
void cro_target_Zukan_resume_007b24();
void cro_target_Zukan_resume_007b34();
void cro_target_Zukan_resume_007ba8();
void cro_target_Zukan_resume_007bc0();
void cro_target_Zukan_resume_007c94();
void cro_target_Zukan_resume_007cb0();
void cro_target_Zukan_resume_007cd8();
void cro_target_Zukan_resume_007d00();
void cro_target_Zukan_resume_007d18();
void cro_target_Zukan_resume_007d30();
void cro_target_Zukan_resume_007d4c();
void cro_target_Zukan_resume_007d64();
void cro_target_Zukan_resume_007efc();
void cro_target_Zukan_resume_007f14();
void cro_target_Zukan_resume_007f80();
void cro_target_Zukan_resume_007fc4();
void cro_target_Zukan_resume_007ff8();
void cro_target_Zukan_resume_008018();
void cro_target_Zukan_resume_008044();
void cro_target_Zukan_resume_008074();
void cro_target_Zukan_resume_0080a8();
void cro_target_Zukan_resume_0080dc();
void cro_target_Zukan_resume_0082b4();
void cro_target_Zukan_resume_008340();
void cro_target_Zukan_resume_008550();
void cro_target_Zukan_resume_008568();
void cro_target_Zukan_resume_008858();
void cro_target_Zukan_resume_008958();
void cro_target_Zukan_resume_00898c();
void cro_target_Zukan_resume_0089c0();
void cro_target_Zukan_resume_008a48();
void cro_target_Zukan_resume_008a74();
void cro_target_Zukan_resume_008a84();
void cro_target_Zukan_resume_008ab4();
void cro_target_Zukan_resume_008c4c();
void cro_target_Zukan_resume_008c54();
void cro_target_Zukan_resume_008cb8();
void cro_target_Zukan_resume_008cfc();
void cro_target_Zukan_resume_008d10();
void cro_target_Zukan_resume_008d40();
void cro_target_Zukan_resume_008d68();
void cro_target_Zukan_resume_008d90();
void cro_target_Zukan_resume_008ebc();
void cro_target_Zukan_resume_008f04();
void cro_target_Zukan_resume_008f70();
void cro_target_Zukan_resume_009018();
void cro_target_Zukan_resume_009030();
void cro_target_Zukan_resume_009058();
void cro_target_Zukan_resume_0090bc();
void cro_target_Zukan_resume_00924c();
void cro_target_Zukan_resume_00926c();
void cro_target_Zukan_resume_009284();
void cro_target_Zukan_resume_0092a8();
void cro_target_Zukan_resume_009378();
void cro_target_Zukan_resume_009504();
void cro_target_Zukan_resume_009664();
void cro_target_Zukan_resume_009678();
void cro_target_Zukan_resume_0096e4();
void cro_target_Zukan_resume_009710();
void cro_target_Zukan_resume_0098e8();
void cro_target_Zukan_resume_009964();
void cro_target_Zukan_resume_009988();
void cro_target_Zukan_resume_009990();
void cro_target_Zukan_resume_009bec();
void cro_target_Zukan_resume_009bf8();
void cro_target_Zukan_resume_009c04();
void cro_target_Zukan_resume_009c0c();
void cro_target_Zukan_resume_00a11c();
void cro_target_Zukan_resume_00a134();
void cro_target_Zukan_resume_00a140();
void cro_target_Zukan_resume_00a1e8();
void cro_target_Zukan_resume_00a1f8();
void cro_target_Zukan_resume_00a330();
void cro_target_Zukan_resume_00a33c();
void cro_target_Zukan_resume_00a358();
void cro_target_Zukan_resume_00a36c();
void cro_target_Zukan_resume_00a3f4();
void cro_target_Zukan_resume_00a40c();
void cro_target_Zukan_resume_00a4ec();
void cro_target_Zukan_resume_00a5c8();
void cro_target_Zukan_resume_00a67c();
void cro_target_Zukan_resume_00a6ac();
void cro_target_Zukan_resume_00a6cc();
void cro_target_Zukan_resume_00a770();
void cro_target_Zukan_resume_00a788();
void cro_target_Zukan_resume_00a7dc();
void cro_target_Zukan_resume_00a7e0();
void cro_target_Zukan_resume_00aa48();
void cro_target_Zukan_resume_00aa68();
void cro_target_Zukan_resume_00acc4();
void cro_target_Zukan_resume_00acf0();
void cro_target_Zukan_resume_00ad68();
void cro_target_Zukan_resume_00ad94();
void cro_target_Zukan_resume_00ae58();
void cro_target_Zukan_resume_00ae70();
void cro_target_Zukan_resume_00b008();
void cro_target_Zukan_resume_00b014();
void cro_target_Zukan_resume_00b0ec();
void cro_target_Zukan_resume_00b104();
void cro_target_Zukan_resume_00b148();
void cro_target_Zukan_resume_00b164();
void cro_target_Zukan_resume_00b3e4();
void cro_target_Zukan_resume_00b434();
void cro_target_Zukan_resume_00b66c();
void cro_target_Zukan_resume_00b6d4();
void cro_target_Zukan_resume_00b7e8();
void cro_target_Zukan_resume_00b7f0();
void cro_target_Zukan_resume_00b9e0();
void cro_target_Zukan_resume_00ba00();
void cro_target_Zukan_resume_00ba60();
void cro_target_Zukan_resume_00ba70();
void cro_target_Zukan_resume_00bb88();
void cro_target_Zukan_resume_00bbac();
void cro_target_Zukan_resume_00bbb0();
void cro_target_Zukan_resume_00bbd0();
void cro_target_Zukan_resume_00bbd4();
void cro_target_Zukan_resume_00bbf4();
void cro_target_Zukan_resume_00bc00();
void cro_target_Zukan_resume_00bc2c();
void cro_target_Zukan_resume_00bc34();
void cro_target_Zukan_resume_00bc60();
void cro_target_Zukan_resume_00bdb0();
void cro_target_Zukan_resume_00bdd8();
void cro_target_Zukan_resume_00be00();
void cro_target_Zukan_resume_00be0c();
void cro_target_Zukan_resume_00be5c();
void cro_target_Zukan_resume_00beec();
void cro_target_Zukan_resume_00bf28();
void cro_target_Zukan_resume_00bf74();
void cro_target_Zukan_resume_00bf94();
void cro_target_Zukan_resume_00bfb0();
void cro_target_Zukan_resume_00bfc8();
void cro_target_Zukan_resume_00bfdc();
void cro_target_Zukan_resume_00c034();
void cro_target_Zukan_resume_00c150();
void cro_target_Zukan_resume_00c194();
void cro_target_Zukan_resume_00c208();
void cro_target_Zukan_resume_00c214();
void cro_target_Zukan_resume_00c328();
void cro_target_Zukan_resume_00c334();
void cro_target_Zukan_resume_00c3b4();
void cro_target_Zukan_resume_00c3d0();
void cro_target_Zukan_resume_00c3dc();
void cro_target_Zukan_resume_00c5ac();
void cro_target_Zukan_resume_00c5bc();
void cro_target_Zukan_resume_00c718();
void cro_target_Zukan_resume_00c728();
void cro_target_Zukan_resume_00c748();
void cro_target_Zukan_resume_00c760();
void cro_target_Zukan_resume_00d000();
void cro_target_Zukan_resume_00d014();
void cro_target_Zukan_resume_00d230();
void cro_target_Zukan_resume_00d244();
void cro_target_Zukan_resume_00d37c();
void cro_target_Zukan_resume_00d38c();
void cro_target_Zukan_resume_00d3a0();
void cro_target_Zukan_resume_00d3a4();
void cro_target_Zukan_resume_00d654();
void cro_target_Zukan_resume_00d674();
void cro_target_Zukan_resume_00d690();
void cro_target_Zukan_resume_00d6b8();
void cro_target_Zukan_resume_00d720();
void cro_target_Zukan_resume_00d730();
void cro_target_Zukan_resume_00d90c();
void cro_target_Zukan_resume_00d918();
void cro_target_Zukan_resume_00d9d4();
void cro_target_Zukan_resume_00d9f4();
void cro_target_Zukan_resume_00da7c();
void cro_target_Zukan_resume_00dc08();
void cro_target_Zukan_resume_00de34();
void cro_target_Zukan_resume_00de64();
void cro_target_Zukan_resume_00de7c();
void cro_target_Zukan_resume_00dea8();
void cro_target_Zukan_resume_00dec0();
void cro_target_Zukan_resume_00df18();
void cro_target_Zukan_resume_00df60();
void cro_target_Zukan_resume_00df88();
void cro_target_Zukan_resume_00e080();
void cro_target_Zukan_resume_00e094();
void cro_target_Zukan_resume_00e0a4();
void cro_target_Zukan_resume_00e0bc();
void cro_target_Zukan_resume_00e0c8();
void cro_target_Zukan_resume_00e0fc();
void cro_target_Zukan_resume_00e148();
void cro_target_Zukan_resume_00e158();
void cro_target_Zukan_resume_00e18c();
void cro_target_Zukan_resume_00e1ac();
void cro_target_Zukan_resume_00e1f8();
void cro_target_Zukan_resume_00e208();
void cro_target_Zukan_resume_00e214();
void cro_target_Zukan_resume_00e220();
void cro_target_Zukan_resume_00e230();
void cro_target_Zukan_resume_00e248();
void cro_target_Zukan_resume_00e26c();
void cro_target_Zukan_resume_00e27c();
void cro_target_Zukan_resume_00e288();
void cro_target_Zukan_resume_00e294();
void cro_target_Zukan_resume_00e2a4();
void cro_target_Zukan_resume_00e2c0();
void cro_target_Zukan_resume_00e2dc();
void cro_target_Zukan_resume_00e364();
void cro_target_Zukan_resume_00e3a0();
void cro_target_Zukan_resume_00e3c0();
void cro_target_Zukan_resume_00e3f0();
void cro_target_Zukan_resume_00e400();
void cro_target_Zukan_resume_00e414();
void cro_target_Zukan_resume_00e67c();
void cro_target_Zukan_resume_00e69c();
void cro_target_Zukan_resume_00e6bc();
void cro_target_Zukan_resume_00e6d4();
void cro_target_Zukan_resume_00e720();
void cro_target_Zukan_resume_00e740();
void cro_target_Zukan_resume_00e8e8();
void cro_target_Zukan_resume_00e8f8();
void cro_target_Zukan_resume_00e98c();
void cro_target_Zukan_resume_00ea3c();
void cro_target_Zukan_resume_00ea48();
void cro_target_Zukan_resume_00ea8c();
void cro_target_Zukan_resume_00ea98();
void cro_target_Zukan_resume_00eb30();
void cro_target_Zukan_resume_00eb3c();
void cro_target_Zukan_resume_00eb90();
void cro_target_Zukan_resume_00ecc8();
void cro_target_Zukan_resume_00ed0c();
void cro_target_Zukan_resume_00ee90();
void cro_target_Zukan_resume_00eeb8();
void cro_target_Zukan_resume_00eedc();
void cro_target_Zukan_resume_00eee8();
void cro_target_Zukan_resume_00ef68();
void cro_target_Zukan_resume_00ef9c();
void cro_target_Zukan_resume_00f030();
void cro_target_Zukan_resume_00f078();
void cro_target_Zukan_resume_00f0b0();
void cro_target_Zukan_resume_00f0cc();
void cro_target_Zukan_resume_00f0e4();
void cro_target_Zukan_resume_00f0f8();
void cro_target_Zukan_resume_00f108();
void cro_target_Zukan_resume_00f160();
void cro_target_Zukan_resume_00f218();
void cro_target_Zukan_resume_00f3e0();
void cro_target_Zukan_resume_00f448();
void cro_target_Zukan_resume_00f6d8();
void cro_target_Zukan_resume_00f768();
void cro_target_Zukan_resume_00f780();
void cro_target_Zukan_resume_00f900();
void cro_target_Zukan_resume_00f9bc();
void cro_target_Zukan_resume_00f9cc();
void cro_target_Zukan_resume_00fa00();
void cro_target_Zukan_resume_00fa84();
void cro_target_Zukan_resume_00faec();
void cro_target_Zukan_resume_00fb60();
void cro_target_Zukan_resume_00fb70();
void cro_target_Zukan_resume_00fb7c();
void cro_target_Zukan_resume_00fb8c();
void cro_target_Zukan_resume_00fba0();
void cro_target_Zukan_resume_00fbb0();
void cro_target_Zukan_resume_00fbf8();
void cro_target_Zukan_resume_00fc14();
void cro_target_Zukan_resume_00fc20();
void cro_target_Zukan_resume_00fc2c();
void cro_target_Zukan_resume_00fc30();
void cro_target_Zukan_resume_00fc38();
void cro_target_Zukan_resume_00fc44();
void cro_target_Zukan_resume_00fc50();
void cro_target_Zukan_resume_00fc5c();
void cro_target_Zukan_resume_00fc6c();
void cro_target_Zukan_resume_00fc78();
void cro_target_Zukan_resume_00fc80();
void cro_target_Zukan_resume_00fd2c();
void cro_target_Zukan_resume_00fd44();
void cro_target_Zukan_resume_00fd50();
void cro_target_Zukan_resume_00fd5c();
void cro_target_Zukan_resume_00fd8c();
void cro_target_Zukan_resume_00ffb0();
void cro_target_Zukan_resume_00ffe8();
void cro_target_Zukan_resume_01005c();
void cro_target_Zukan_resume_0100b4();
void cro_target_Zukan_resume_010240();
void cro_target_Zukan_resume_010294();
void cro_target_Zukan_resume_010308();
void cro_target_Zukan_resume_010314();
void cro_target_Zukan_resume_0103a8();
void cro_target_Zukan_resume_0103bc();
void cro_target_Zukan_resume_0103d4();
void cro_target_Zukan_resume_0104a8();
void cro_target_Zukan_resume_010858();
void cro_target_Zukan_resume_0108e8();
void cro_target_Zukan_resume_010b2c();
void cro_target_Zukan_resume_010bac();
void cro_target_Zukan_resume_010bbc();
void cro_target_Zukan_resume_010c38();
void cro_target_Zukan_resume_010c40();
void cro_target_Zukan_resume_010c6c();
void cro_target_Zukan_resume_010c9c();
void cro_target_Zukan_resume_010cac();
void cro_target_Zukan_resume_010de8();
void cro_target_Zukan_resume_010dfc();
void cro_target_Zukan_resume_010e64();
void cro_target_Zukan_resume_010e78();
void cro_target_Zukan_resume_010f08();
void cro_target_Zukan_resume_010f20();
void cro_target_Zukan_resume_010f3c();
void cro_target_Zukan_resume_010f48();
void cro_target_Zukan_resume_010f54();
void cro_target_Zukan_resume_010f58();
void cro_target_Zukan_resume_010f68();
void cro_target_Zukan_resume_010f74();
void cro_target_Zukan_resume_010f7c();
void cro_target_Zukan_resume_0110c4();
void cro_target_Zukan_resume_0110dc();
void cro_target_Zukan_resume_0110f4();
void cro_target_Zukan_resume_011144();
void cro_target_Zukan_resume_011238();
void cro_target_Zukan_resume_011258();
void cro_target_Zukan_resume_011548();
void cro_target_Zukan_resume_011568();
void cro_target_Zukan_resume_011570();
void cro_target_Zukan_resume_011594();
void cro_target_Zukan_resume_0115cc();
void cro_target_Zukan_resume_0115e0();
void cro_target_Zukan_resume_0115e8();
void cro_target_Zukan_resume_0115fc();
void cro_target_Zukan_resume_011604();
void cro_target_Zukan_resume_011618();
void cro_target_Zukan_resume_011744();
void cro_target_Zukan_resume_011764();
void cro_target_Zukan_resume_01178c();
void cro_target_Zukan_resume_01179c();
void cro_target_Zukan_resume_0117e4();
void cro_target_Zukan_resume_0118bc();
void cro_target_Zukan_resume_011928();
void cro_target_Zukan_resume_0119f4();
void cro_target_Zukan_resume_011d04();
void cro_target_Zukan_resume_011fe0();
void cro_target_Zukan_resume_012054();
void cro_target_Zukan_resume_0120f0();
void cro_target_Zukan_resume_012114();
void cro_target_Zukan_resume_012120();
void cro_target_Zukan_resume_01218c();
void cro_target_Zukan_resume_012198();
void cro_target_Zukan_resume_0121c8();
void cro_target_Zukan_resume_012230();
void cro_target_Zukan_resume_01223c();
void cro_target_Zukan_resume_012298();
void cro_target_Zukan_resume_0122a4();
void cro_target_Zukan_resume_012358();
void cro_target_Zukan_resume_0125c0();
void cro_target_Zukan_resume_0125e4();
void cro_target_Zukan_resume_012668();
void cro_target_Zukan_resume_01268c();
void cro_target_Zukan_resume_01269c();
void cro_target_Zukan_resume_0126a8();
void cro_target_Zukan_resume_0126b8();
void cro_target_Zukan_resume_0126c8();
void cro_target_Zukan_resume_0126d8();
void cro_target_Zukan_resume_0126e8();
void cro_target_Zukan_resume_0127c4();
void cro_target_Zukan_resume_0127d4();
void cro_target_Zukan_resume_0127e4();
void cro_target_Zukan_resume_0127f0();
void cro_target_Zukan_resume_0127fc();
void cro_target_Zukan_resume_012810();
void cro_target_Zukan_resume_012820();
void cro_target_Zukan_resume_012868();
void cro_target_Zukan_resume_012898();
void cro_target_Zukan_resume_0128a8();
void cro_target_Zukan_resume_0128b8();
void cro_target_Zukan_resume_0128c4();
void cro_target_Zukan_resume_0128f8();
void cro_target_Zukan_resume_012904();
void cro_target_Zukan_resume_012920();
void cro_target_Zukan_resume_012a54();
void cro_target_Zukan_resume_012a84();
void cro_target_Zukan_resume_012a8c();
void cro_target_Zukan_resume_012ac8();
void cro_target_Zukan_resume_012b14();
void cro_target_Zukan_resume_012b28();
void cro_target_Zukan_resume_012b40();
void cro_target_Zukan_resume_012b54();
void cro_target_Zukan_resume_012b64();
void cro_target_Zukan_resume_012b6c();
void cro_target_Zukan_resume_012b70();
void cro_target_Zukan_resume_012b8c();
void cro_target_Zukan_resume_012bb0();
void cro_target_Zukan_resume_012bd0();
void cro_target_Zukan_resume_012be4();
void cro_target_Zukan_resume_012be8();
void cro_target_Zukan_resume_012c24();
void cro_target_Zukan_resume_012c2c();
void cro_target_Zukan_resume_012c40();
void cro_target_Zukan_resume_012c5c();
void cro_target_Zukan_resume_012c80();
void cro_target_Zukan_resume_012c8c();
void cro_target_Zukan_resume_012c94();
void cro_target_Zukan_resume_012cec();
void cro_target_Zukan_resume_012cf0();
void cro_target_Zukan_resume_012d0c();
void cro_target_Zukan_resume_012d5c();
void cro_target_Zukan_resume_012d8c();
void cro_target_Zukan_resume_012ebc();
void cro_target_Zukan_resume_012f18();
void cro_target_Zukan_resume_012f28();
void cro_target_Zukan_resume_012f34();
void cro_target_Zukan_resume_012f3c();
void cro_target_Zukan_resume_012fcc();
void cro_target_Zukan_resume_012fe0();
void cro_target_Zukan_resume_01301c();
void cro_target_Zukan_resume_01303c();
void cro_target_Zukan_resume_013068();
void cro_target_Zukan_resume_013168();
void cro_target_Zukan_resume_013188();
void cro_target_Zukan_resume_0131ac();
void cro_target_Zukan_resume_0131cc();
void cro_target_Zukan_resume_013258();
void cro_target_Zukan_resume_01332c();
void cro_target_Zukan_resume_01334c();
void cro_target_Zukan_resume_013380();
void cro_target_Zukan_resume_0134fc();
void cro_target_Zukan_resume_01352c();
void cro_target_Zukan_resume_0135ac();
void cro_target_Zukan_resume_0135c4();
void cro_target_Zukan_resume_0135d0();
void cro_target_Zukan_resume_0135dc();
void cro_target_Zukan_resume_0135f0();
void cro_target_Zukan_resume_013604();
void cro_target_Zukan_resume_013618();
void cro_target_Zukan_resume_01362c();
void cro_target_Zukan_resume_013640();
void cro_target_Zukan_resume_0136b8();
void cro_target_Zukan_resume_0136cc();
void cro_target_Zukan_resume_0136d0();
void cro_target_Zukan_resume_013718();
void cro_target_Zukan_resume_0139cc();
void cro_target_Zukan_resume_0139ec();
void cro_target_Zukan_resume_013a14();
void cro_target_Zukan_resume_013a20();
void cro_target_Zukan_resume_013a30();
void cro_target_Zukan_resume_013a3c();
void cro_target_Zukan_resume_013a40();
void cro_target_Zukan_resume_013b98();
void cro_target_Zukan_resume_013bd0();
void cro_target_Zukan_resume_013bfc();
void cro_target_Zukan_resume_013c48();
void cro_target_Zukan_resume_013c98();
void cro_target_Zukan_resume_013ce8();
void cro_target_Zukan_resume_013d14();
void cro_target_Zukan_resume_013d40();
void cro_target_Zukan_resume_013fa0();
void cro_target_Zukan_resume_014014();
void cro_target_Zukan_resume_01405c();
void cro_target_Zukan_resume_0140b0();
void cro_target_Zukan_resume_0140c0();
void cro_target_Zukan_resume_0140cc();
void cro_target_Zukan_resume_0140e0();
void cro_target_Zukan_resume_0140f4();
void cro_target_Zukan_resume_014140();
void cro_target_Zukan_resume_014198();
void cro_target_Zukan_resume_0141b0();
void cro_target_Zukan_resume_014230();
void cro_target_Zukan_resume_014264();
void cro_target_Zukan_resume_014270();
void cro_target_Zukan_resume_014294();
void cro_target_Zukan_resume_0142a8();
void cro_target_Zukan_resume_014390();
void cro_target_Zukan_resume_0143b4();
void cro_target_Zukan_resume_0143ec();
void cro_target_Zukan_resume_0143f4();
void cro_target_Zukan_resume_014474();
void cro_target_Zukan_resume_014484();
void cro_target_Zukan_resume_01449c();
void cro_target_Zukan_resume_0144a0();
void cro_target_Zukan_resume_0144a8();
void cro_target_Zukan_resume_0144bc();
void cro_target_Zukan_resume_014614();
void cro_target_Zukan_resume_014654();
void cro_target_Zukan_resume_0146c4();
void cro_target_Zukan_resume_0146f8();
void cro_target_Zukan_resume_014734();
void cro_target_Zukan_resume_01473c();
void cro_target_Zukan_resume_014a28();
void cro_target_Zukan_resume_014a3c();
void cro_target_Zukan_resume_014a50();
void cro_target_Zukan_resume_014acc();
void cro_target_Zukan_resume_014b04();
void cro_target_Zukan_resume_014b28();
void cro_target_Zukan_resume_014b44();
void cro_target_Zukan_resume_014b5c();
void cro_target_Zukan_resume_014ba0();
void cro_target_Zukan_resume_014bb0();
void cro_target_Zukan_resume_014bb8();
void cro_target_Zukan_resume_014bd8();
void cro_target_Zukan_resume_014c10();
void cro_target_Zukan_resume_014c84();
void cro_target_Zukan_resume_014c98();
void cro_target_Zukan_resume_014da0();
void cro_target_Zukan_resume_014e08();
void cro_target_Zukan_resume_014e1c();
void cro_target_Zukan_resume_014e20();
void cro_target_Zukan_resume_014e44();
void cro_target_Zukan_resume_014e80();
void cro_target_Zukan_resume_014e84();
void cro_target_Zukan_resume_014f30();
void cro_target_Zukan_resume_014fd8();
void cro_target_Zukan_resume_01501c();
void cro_target_Zukan_resume_015028();
void cro_target_Zukan_resume_015038();
void cro_target_Zukan_resume_01510c();
void cro_target_Zukan_resume_01511c();
void cro_target_Zukan_resume_0152c0();
void cro_target_Zukan_resume_0152e0();
void cro_target_Zukan_resume_015430();
void cro_target_Zukan_resume_015454();
void cro_target_Zukan_resume_015468();
void cro_target_Zukan_resume_0154bc();
void cro_target_Zukan_resume_015500();
void cro_target_Zukan_resume_015510();
void cro_target_Zukan_resume_015564();
void cro_target_Zukan_resume_0155a8();
void cro_target_Zukan_resume_0155f8();
void cro_target_Zukan_resume_015614();
void cro_target_Zukan_resume_015630();
void cro_target_Zukan_resume_01566c();
void cro_target_Zukan_resume_0156a8();
void cro_target_Zukan_resume_0156c0();
void cro_target_Zukan_resume_0156ec();
void cro_target_Zukan_resume_015700();
void cro_target_Zukan_resume_015774();
void cro_target_Zukan_resume_015780();
void cro_target_Zukan_resume_01579c();
void cro_target_Zukan_resume_0157d4();
void cro_target_Zukan_resume_015810();
void cro_target_Zukan_resume_015820();
void cro_target_Zukan_resume_015888();
void cro_target_Zukan_resume_015898();
void cro_target_Zukan_resume_0158a8();
void cro_target_Zukan_resume_0158ac();
void cro_target_Zukan_resume_0158d4();
void cro_target_Zukan_resume_01591c();
void cro_target_Zukan_resume_015928();
void cro_target_Zukan_resume_015944();
void cro_target_Zukan_resume_01595c();
void cro_target_Zukan_resume_01597c();
void cro_target_Zukan_resume_015994();
void cro_target_Zukan_resume_015af8();
void cro_target_Zukan_resume_015b28();
void cro_target_Zukan_resume_015b64();
void cro_target_Zukan_resume_015b90();
void cro_target_Zukan_resume_015bd8();
void cro_target_Zukan_resume_015c08();
void cro_target_Zukan_resume_015c14();
void cro_target_Zukan_resume_015cb0();
void cro_target_Zukan_resume_015cdc();
void cro_target_Zukan_resume_015ce8();
void cro_target_Zukan_resume_015d38();
void cro_target_Zukan_resume_015e5c();
void cro_target_Zukan_resume_015e88();
void cro_target_Zukan_resume_015e98();
void cro_target_Zukan_resume_016054();
void cro_target_Zukan_resume_01608c();
void cro_target_Zukan_resume_0160d4();
void cro_target_Zukan_resume_01617c();
void cro_target_Zukan_resume_016184();
void cro_target_Zukan_resume_0162bc();
void cro_target_Zukan_resume_0162d4();
void cro_target_Zukan_resume_016330();
void cro_target_Zukan_resume_016348();
void cro_target_Zukan_resume_0164bc();
void cro_target_Zukan_resume_016504();
void cro_target_Zukan_resume_01657c();
void cro_target_Zukan_resume_016754();
void cro_target_Zukan_resume_016768();
void cro_target_Zukan_resume_016880();
void cro_target_Zukan_resume_016894();
void cro_target_Zukan_resume_0168ac();
void cro_target_Zukan_resume_0168c0();
void cro_target_Zukan_resume_016b84();
void cro_target_Zukan_resume_016bb4();
void cro_target_Zukan_resume_016c14();
void cro_target_Zukan_resume_016c34();
void cro_target_Zukan_resume_016c50();
void cro_target_Zukan_resume_016c6c();
void cro_target_Zukan_resume_016de8();
void cro_target_Zukan_resume_016e50();
void cro_target_Zukan_resume_016e58();
void cro_target_Zukan_resume_016e84();
void cro_target_Zukan_resume_016ec4();
void cro_target_Zukan_resume_016fb0();
void cro_target_Zukan_resume_017008();
void cro_target_Zukan_resume_0170b8();
void cro_target_Zukan_resume_0170c4();
void cro_target_Zukan_resume_01710c();
void cro_target_Zukan_resume_017128();
void cro_target_Zukan_resume_017154();
void cro_target_Zukan_resume_0171a0();
void cro_target_Zukan_resume_0171cc();
void cro_target_Zukan_resume_0171ec();
void cro_target_Zukan_resume_017210();
void cro_target_Zukan_resume_017224();
void cro_target_Zukan_resume_017254();
void cro_target_Zukan_resume_01728c();
void cro_target_Zukan_resume_017324();
void cro_target_Zukan_resume_017338();
void cro_target_Zukan_resume_01738c();
void cro_target_Zukan_resume_017398();
void cro_target_Zukan_resume_0173e8();
void cro_target_Zukan_resume_017440();
void cro_target_Zukan_resume_017500();
void cro_target_Zukan_resume_017540();
void cro_target_Zukan_resume_0175bc();
void cro_target_Zukan_resume_017628();
void cro_target_Zukan_resume_017630();
void cro_target_Zukan_resume_017724();
void cro_target_Zukan_resume_01773c();
void cro_target_Zukan_resume_017798();
void cro_target_Zukan_resume_0177f0();
void cro_target_Zukan_resume_01784c();
void cro_target_Zukan_resume_017858();
void cro_target_Zukan_resume_017a44();
void cro_target_Zukan_resume_017b10();
void cro_target_Zukan_resume_017b34();
void cro_target_Zukan_resume_017b5c();
void cro_target_Zukan_resume_017b7c();
void cro_target_Zukan_resume_017b88();
void cro_target_Zukan_resume_017b90();
void cro_target_Zukan_resume_017bc4();
void cro_target_Zukan_resume_017c14();
void cro_target_Zukan_resume_017c40();
void cro_target_Zukan_resume_017c8c();
void cro_target_Zukan_resume_017cc4();
void cro_target_Zukan_resume_017cf0();
void cro_target_Zukan_resume_017cfc();
void cro_target_Zukan_resume_017d14();
void cro_target_Zukan_resume_017d28();
void cro_target_Zukan_resume_017d2c();
void cro_target_Zukan_resume_017d40();
void cro_target_Zukan_resume_017d50();
void cro_target_Zukan_resume_017d74();
void cro_target_Zukan_resume_017d88();
void cro_target_Zukan_resume_017fb8();
void cro_target_Zukan_resume_017fc0();
void cro_target_Zukan_resume_017fdc();
void cro_target_Zukan_resume_017ff4();
void cro_target_Zukan_resume_018080();
void cro_target_Zukan_resume_0181c8();
void cro_target_Zukan_resume_0181e0();
void cro_target_Zukan_resume_0181e8();
void cro_target_Zukan_resume_018208();
void cro_target_Zukan_resume_018258();
void cro_target_Zukan_resume_018280();
void cro_target_Zukan_resume_018288();
void cro_target_Zukan_resume_0182b0();
void cro_target_Zukan_resume_0182b8();
void cro_target_Zukan_resume_0182c4();
void cro_target_Zukan_resume_0182ec();
void cro_target_Zukan_resume_01830c();
void cro_target_Zukan_resume_018524();
void cro_target_Zukan_resume_018538();
void cro_target_Zukan_resume_018550();
void cro_target_Zukan_resume_018564();
void cro_target_Zukan_resume_01857c();
void cro_target_Zukan_resume_018590();
void cro_target_Zukan_resume_0185bc();
void cro_target_Zukan_resume_018780();
void cro_target_Zukan_resume_01879c();
void cro_target_Zukan_resume_0187b4();
void cro_target_Zukan_resume_018810();
void cro_target_Zukan_resume_018828();
void cro_target_Zukan_resume_01885c();
void cro_target_Zukan_resume_01890c();
void cro_target_Zukan_resume_018920();
void cro_target_Zukan_resume_018938();
void cro_target_Zukan_resume_01894c();
void cro_target_Zukan_resume_018958();
void cro_target_Zukan_resume_01896c();
void cro_target_Zukan_resume_018a40();
void cro_target_Zukan_resume_018a64();
void cro_target_Zukan_resume_018ab0();
void cro_target_Zukan_resume_018b0c();
void cro_target_Zukan_resume_018b18();
void cro_target_Zukan_resume_018b3c();
void cro_target_Zukan_resume_018b6c();
void cro_target_Zukan_resume_018b7c();
void cro_target_Zukan_resume_018c14();
void cro_target_Zukan_resume_018c24();
void cro_target_Zukan_resume_018c28();
void cro_target_Zukan_resume_018cb4();
void cro_target_Zukan_resume_018cc8();
void cro_target_Zukan_resume_018d20();
void cro_target_Zukan_resume_018d34();
void cro_target_Zukan_resume_018d54();
void cro_target_Zukan_resume_018d6c();
void cro_target_Zukan_resume_018d80();
void cro_target_Zukan_resume_018db0();
void cro_target_Zukan_resume_018db4();
void cro_target_Zukan_resume_018dd8();
void cro_target_Zukan_resume_018e14();
void cro_target_Zukan_resume_018e34();
void cro_target_Zukan_resume_018ee0();
void cro_target_Zukan_resume_018eec();
}

// File 0x0010c4, text +0x000f44.
extern "C" void zukan_exit_at_0010c4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0010c8();
    return cro_target_Zukan_resume_0011a0();
}

// File 0x001384, text +0x001204.
extern "C" void zukan_exit_at_001384(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_001388();
    return cro_target_Zukan_resume_001568();
}

// File 0x0013f0, text +0x001270.
extern "C" void zukan_exit_at_0013f0(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0013f4();
    return cro_target_Zukan_resume_001660();
}

// File 0x00140c, text +0x00128c.
extern "C" void zukan_exit_at_00140c(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_001410();
    return cro_target_Zukan_resume_001860();
}

// File 0x001460, text +0x0012e0.
extern "C" void zukan_exit_at_001460(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_001464();
    return cro_target_Zukan_resume_00164c();
}

// File 0x001548, text +0x0013c8.
extern "C" void zukan_exit_at_001548(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00154c();
    return cro_target_Zukan_resume_00160c();
}

// File 0x0015e0, text +0x001460.
extern "C" void zukan_exit_at_0015e0(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0015e4();
    return cro_target_Zukan_resume_00160c();
}

// File 0x0015f0, text +0x001470.
extern "C" void zukan_exit_at_0015f0(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0015f4();
    return cro_target_Zukan_resume_00160c();
}

// File 0x001604, text +0x001484.
extern "C" void zukan_exit_at_001604(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_001608();
    return cro_target_Zukan_resume_00160c();
}

// File 0x00166c, text +0x0014ec.
extern "C" void zukan_exit_at_00166c(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_001670();
    return cro_target_Zukan_resume_001714();
}

// File 0x00189c, text +0x00171c.
extern "C" void zukan_exit_at_00189c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0018a0();
    return cro_target_Zukan_resume_0018d0();
}

// File 0x0018a4, text +0x001724.
extern "C" void zukan_exit_at_0018a4(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0018a8();
    return cro_target_Zukan_resume_0018b4();
}

// File 0x001a24, text +0x0018a4.
extern "C" void zukan_exit_at_001a24(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_001a28();
    return cro_target_Zukan_resume_001a34();
}

// File 0x001cec, text +0x001b6c.
extern "C" void zukan_exit_at_001cec(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_001cf0();
    return cro_target_Zukan_resume_001d04();
}

// File 0x001d08, text +0x001b88.
extern "C" void zukan_exit_at_001d08(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_001d0c();
    return cro_target_Zukan_resume_001d20();
}

// File 0x001d24, text +0x001ba4.
extern "C" void zukan_exit_at_001d24(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_001d28();
    return cro_target_Zukan_resume_001d3c();
}

// File 0x001ea8, text +0x001d28.
extern "C" void zukan_exit_at_001ea8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_001eac();
    return cro_target_Zukan_resume_0020b8();
}

// File 0x00203c, text +0x001ebc.
extern "C" void zukan_exit_at_00203c(unsigned left, unsigned right)
{
    if (left < right) return cro_target_Zukan_resume_002040();
    return cro_target_Zukan_resume_002060();
}

// File 0x002290, text +0x002110.
extern "C" void zukan_exit_at_002290(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_002294();
    return cro_target_Zukan_resume_0022f8();
}

// File 0x002304, text +0x002184.
extern "C" void zukan_exit_at_002304(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_002308();
    return cro_target_Zukan_resume_002268();
}

// File 0x002484, text +0x002304.
extern "C" void zukan_exit_at_002484(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_002488();
    return cro_target_Zukan_resume_0024bc();
}

// File 0x002498, text +0x002318.
extern "C" void zukan_exit_at_002498(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00249c();
    return cro_target_Zukan_resume_0025c4();
}

// File 0x002514, text +0x002394.
extern "C" void zukan_exit_at_002514(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_002518();
    return cro_target_Zukan_resume_0025bc();
}

// File 0x0025ac, text +0x00242c.
extern "C" void zukan_exit_at_0025ac(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0025b0();
    return cro_target_Zukan_resume_0025bc();
}

// File 0x00267c, text +0x0024fc.
extern "C" void zukan_exit_at_00267c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_002680();
    return cro_target_Zukan_resume_002688();
}

// File 0x002690, text +0x002510.
extern "C" void zukan_exit_at_002690(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_002694();
    return cro_target_Zukan_resume_0026a0();
}

// File 0x00269c, text +0x00251c.
extern "C" void zukan_exit_at_00269c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0026a0();
    return cro_target_Zukan_resume_0026ac();
}

// File 0x0026f8, text +0x002578.
extern "C" void zukan_exit_at_0026f8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0026fc();
    return cro_target_Zukan_resume_002768();
}

// File 0x0028bc, text +0x00273c.
extern "C" void zukan_exit_at_0028bc(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_0028c0();
    return cro_target_Zukan_resume_002a5c();
}

// File 0x002930, text +0x0027b0.
extern "C" void zukan_exit_at_002930(unsigned left, unsigned right)
{
    if (left <= right) return cro_target_Zukan_resume_002934();
    return cro_target_Zukan_resume_002a50();
}

// File 0x002948, text +0x0027c8.
extern "C" void zukan_exit_at_002948(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00294c();
    return cro_target_Zukan_resume_002984();
}

// File 0x00297c, text +0x0027fc.
extern "C" void zukan_exit_at_00297c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_002980();
    return cro_target_Zukan_resume_002a50();
}

// File 0x002994, text +0x002814.
extern "C" void zukan_exit_at_002994(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_002998();
    return cro_target_Zukan_resume_00295c();
}

// File 0x0029ac, text +0x00282c.
extern "C" void zukan_exit_at_0029ac(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0029b0();
    return cro_target_Zukan_resume_00295c();
}

// File 0x0029d4, text +0x002854.
extern "C" void zukan_exit_at_0029d4(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0029d8();
    return cro_target_Zukan_resume_002a50();
}

// File 0x002a6c, text +0x0028ec.
extern "C" void zukan_exit_at_002a6c(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_002a70();
    return cro_target_Zukan_resume_002ac8();
}

// File 0x002b64, text +0x0029e4.
extern "C" void zukan_exit_at_002b64(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_002b68();
    return cro_target_Zukan_resume_002b48();
}

// File 0x002b70, text +0x0029f0.
extern "C" void zukan_exit_at_002b70(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_002b74();
    return cro_target_Zukan_resume_002bfc();
}

// File 0x002b7c, text +0x0029fc.
extern "C" void zukan_exit_at_002b7c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_002b80();
    return cro_target_Zukan_resume_002b9c();
}

// File 0x002ba4, text +0x002a24.
extern "C" void zukan_exit_at_002ba4(unsigned left, unsigned right)
{
    if (left < right) return cro_target_Zukan_resume_002ba8();
    return cro_target_Zukan_resume_002bfc();
}

// File 0x002bf8, text +0x002a78.
extern "C" void zukan_exit_at_002bf8(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_002bfc();
    return cro_target_Zukan_resume_002ba8();
}

// File 0x002c48, text +0x002ac8.
extern "C" void zukan_exit_at_002c48(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_002c4c();
    return cro_target_Zukan_resume_002c68();
}

// File 0x002c54, text +0x002ad4.
extern "C" void zukan_exit_at_002c54(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_002c58();
    return cro_target_Zukan_resume_002cb0();
}

// File 0x002c78, text +0x002af8.
extern "C" void zukan_exit_at_002c78(unsigned left, unsigned right)
{
    if (left < right) return cro_target_Zukan_resume_002c7c();
    return cro_target_Zukan_resume_002cb0();
}

// File 0x002c94, text +0x002b14.
extern "C" void zukan_exit_at_002c94(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_002c98();
    return cro_target_Zukan_resume_002cc8();
}

// File 0x002ca8, text +0x002b28.
extern "C" void zukan_exit_at_002ca8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_002cac();
    return cro_target_Zukan_resume_002cb8();
}

// File 0x002cd0, text +0x002b50.
extern "C" void zukan_exit_at_002cd0(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_002cd4();
    return cro_target_Zukan_resume_002c7c();
}

// File 0x002dbc, text +0x002c3c.
extern "C" void zukan_exit_at_002dbc(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_002dc0();
    return cro_target_Zukan_resume_002ddc();
}

// File 0x002dc8, text +0x002c48.
extern "C" void zukan_exit_at_002dc8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_002dcc();
    return cro_target_Zukan_resume_002e24();
}

// File 0x002dec, text +0x002c6c.
extern "C" void zukan_exit_at_002dec(unsigned left, unsigned right)
{
    if (left < right) return cro_target_Zukan_resume_002df0();
    return cro_target_Zukan_resume_002e24();
}

// File 0x002e08, text +0x002c88.
extern "C" void zukan_exit_at_002e08(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_002e0c();
    return cro_target_Zukan_resume_002e3c();
}

// File 0x002e14, text +0x002c94.
extern "C" void zukan_exit_at_002e14(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_002e18();
    return cro_target_Zukan_resume_002e2c();
}

// File 0x002e44, text +0x002cc4.
extern "C" void zukan_exit_at_002e44(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_002e48();
    return cro_target_Zukan_resume_002df0();
}

// File 0x002e6c, text +0x002cec.
extern "C" void zukan_exit_at_002e6c(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_002e70();
    return cro_target_Zukan_resume_002eb8();
}

// File 0x002ea4, text +0x002d24.
extern "C" void zukan_exit_at_002ea4(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_002ea8();
    return cro_target_Zukan_resume_002eb8();
}

// File 0x002ed8, text +0x002d58.
extern "C" void zukan_exit_at_002ed8(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_002edc();
    return cro_target_Zukan_resume_002f20();
}

// File 0x002f0c, text +0x002d8c.
extern "C" void zukan_exit_at_002f0c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_002f10();
    return cro_target_Zukan_resume_002f20();
}

// File 0x002fc8, text +0x002e48.
extern "C" void zukan_exit_at_002fc8(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_002fcc();
    return cro_target_Zukan_resume_003080();
}

// File 0x002fe4, text +0x002e64.
extern "C" void zukan_exit_at_002fe4(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_002fe8();
    return cro_target_Zukan_resume_002ffc();
}

// File 0x003014, text +0x002e94.
extern "C" void zukan_exit_at_003014(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_003018();
    return cro_target_Zukan_resume_00302c();
}

// File 0x00307c, text +0x002efc.
extern "C" void zukan_exit_at_00307c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_003080();
    return cro_target_Zukan_resume_003084();
}

// File 0x0030b4, text +0x002f34.
extern "C" void zukan_exit_at_0030b4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0030b8();
    return cro_target_Zukan_resume_0030c0();
}

// File 0x003114, text +0x002f94.
extern "C" void zukan_exit_at_003114(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_003118();
    return cro_target_Zukan_resume_003120();
}

// File 0x003494, text +0x003314.
extern "C" void zukan_exit_at_003494(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_003498();
    return cro_target_Zukan_resume_003368();
}

// File 0x003698, text +0x003518.
extern "C" void zukan_exit_at_003698(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_00369c();
    return cro_target_Zukan_resume_003680();
}

// File 0x003790, text +0x003610.
extern "C" void zukan_exit_at_003790(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_003794();
    return cro_target_Zukan_resume_0037a4();
}

// File 0x00385c, text +0x0036dc.
extern "C" void zukan_exit_at_00385c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_003860();
    return cro_target_Zukan_resume_003870();
}

// File 0x0038c8, text +0x003748.
extern "C" void zukan_exit_at_0038c8(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0038cc();
    return cro_target_Zukan_resume_0039c4();
}

// File 0x003954, text +0x0037d4.
extern "C" void zukan_exit_at_003954(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_003958();
    return cro_target_Zukan_resume_0039a4();
}

// File 0x0039f0, text +0x003870.
extern "C" void zukan_exit_at_0039f0(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0039f4();
    return cro_target_Zukan_resume_003a4c();
}

// File 0x003a08, text +0x003888.
extern "C" void zukan_exit_at_003a08(unsigned left, unsigned right)
{
    if (left < right) return cro_target_Zukan_resume_003a0c();
    return cro_target_Zukan_resume_003a24();
}

// File 0x003a64, text +0x0038e4.
extern "C" void zukan_exit_at_003a64(unsigned left, unsigned right)
{
    if (left < right) return cro_target_Zukan_resume_003a68();
    return cro_target_Zukan_resume_003a88();
}

// File 0x003ba4, text +0x003a24.
extern "C" void zukan_exit_at_003ba4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_003ba8();
    return cro_target_Zukan_resume_003f3c();
}

// File 0x003ce0, text +0x003b60.
extern "C" void zukan_exit_at_003ce0(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_003ce4();
    return cro_target_Zukan_resume_003d1c();
}

// File 0x003d2c, text +0x003bac.
extern "C" void zukan_exit_at_003d2c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_003d30();
    return cro_target_Zukan_resume_003d3c();
}

// File 0x003d90, text +0x003c10.
extern "C" void zukan_exit_at_003d90(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_003d94();
    return cro_target_Zukan_resume_003d9c();
}

// File 0x003e3c, text +0x003cbc.
extern "C" void zukan_exit_at_003e3c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_003e40();
    return cro_target_Zukan_resume_003e50();
}

// File 0x003eb8, text +0x003d38.
extern "C" void zukan_exit_at_003eb8(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_003ebc();
    return cro_target_Zukan_resume_003d9c();
}

// File 0x0040a4, text +0x003f24.
extern "C" void zukan_exit_at_0040a4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0040a8();
    return cro_target_Zukan_resume_0040b4();
}

// File 0x004160, text +0x003fe0.
extern "C" void zukan_exit_at_004160(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_004164();
    return cro_target_Zukan_resume_004414();
}

// File 0x0042b4, text +0x004134.
extern "C" void zukan_exit_at_0042b4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0042b8();
    return cro_target_Zukan_resume_004314();
}

// File 0x00433c, text +0x0041bc.
extern "C" void zukan_exit_at_00433c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_004340();
    return cro_target_Zukan_resume_004350();
}

// File 0x0043b0, text +0x004230.
extern "C" void zukan_exit_at_0043b0(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0043b4();
    return cro_target_Zukan_resume_0043e0();
}

// File 0x004824, text +0x0046a4.
extern "C" void zukan_exit_at_004824(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_004828();
    return cro_target_Zukan_resume_00484c();
}

// File 0x004890, text +0x004710.
extern "C" void zukan_exit_at_004890(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_004894();
    return cro_target_Zukan_resume_004924();
}

// File 0x0048dc, text +0x00475c.
extern "C" void zukan_exit_at_0048dc(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0048e0();
    return cro_target_Zukan_resume_004924();
}

// File 0x004b10, text +0x004990.
extern "C" void zukan_exit_at_004b10(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_004b14();
    return cro_target_Zukan_resume_004b1c();
}

// File 0x004bd8, text +0x004a58.
extern "C" void zukan_exit_at_004bd8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_004bdc();
    return cro_target_Zukan_resume_004be8();
}

// File 0x004c68, text +0x004ae8.
extern "C" void zukan_exit_at_004c68(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_004c6c();
    return cro_target_Zukan_resume_004c74();
}

// File 0x004cf4, text +0x004b74.
extern "C" void zukan_exit_at_004cf4(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_004cf8();
    return cro_target_Zukan_resume_004d08();
}

// File 0x004d2c, text +0x004bac.
extern "C" void zukan_exit_at_004d2c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_004d30();
    return cro_target_Zukan_resume_004e08();
}

// File 0x004de0, text +0x004c60.
extern "C" void zukan_exit_at_004de0(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_004de4();
    return cro_target_Zukan_resume_004e28();
}

// File 0x004f40, text +0x004dc0.
extern "C" void zukan_exit_at_004f40(unsigned left, unsigned right)
{
    if (left < right) return cro_target_Zukan_resume_004f44();
    return cro_target_Zukan_resume_005070();
}

// File 0x004f64, text +0x004de4.
extern "C" void zukan_exit_at_004f64(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_004f68();
    return cro_target_Zukan_resume_004f84();
}

// File 0x004f7c, text +0x004dfc.
extern "C" void zukan_exit_at_004f7c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_004f80();
    return cro_target_Zukan_resume_004fdc();
}

// File 0x004f88, text +0x004e08.
extern "C" void zukan_exit_at_004f88(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_004f8c();
    return cro_target_Zukan_resume_004fac();
}

// File 0x004fa8, text +0x004e28.
extern "C" void zukan_exit_at_004fa8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_004fac();
    return cro_target_Zukan_resume_004f8c();
}

// File 0x00506c, text +0x004eec.
extern "C" void zukan_exit_at_00506c(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_005070();
    return cro_target_Zukan_resume_004f44();
}

// File 0x0051a8, text +0x005028.
extern "C" void zukan_exit_at_0051a8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0051ac();
    return cro_target_Zukan_resume_0050d8();
}

// File 0x0051e4, text +0x005064.
extern "C" void zukan_exit_at_0051e4(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0051e8();
    return cro_target_Zukan_resume_005208();
}

// File 0x0052ec, text +0x00516c.
extern "C" void zukan_exit_at_0052ec(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0052f0();
    return cro_target_Zukan_resume_005304();
}

// File 0x005350, text +0x0051d0.
extern "C" void zukan_exit_at_005350(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_005354();
    return cro_target_Zukan_resume_005368();
}

// File 0x0053f8, text +0x005278.
extern "C" void zukan_exit_at_0053f8(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_0053fc();
    return cro_target_Zukan_resume_0053dc();
}

// File 0x005590, text +0x005410.
extern "C" void zukan_exit_at_005590(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_005594();
    return cro_target_Zukan_resume_005498();
}

// File 0x005630, text +0x0054b0.
extern "C" void zukan_exit_at_005630(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_005634();
    return cro_target_Zukan_resume_0055d0();
}

// File 0x005670, text +0x0054f0.
extern "C" void zukan_exit_at_005670(int left, int right)
{
    if (left > right) return cro_target_Zukan_resume_005674();
    return cro_target_Zukan_resume_0056f8();
}

// File 0x00579c, text +0x00561c.
extern "C" void zukan_exit_at_00579c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0057a0();
    return cro_target_Zukan_resume_0057c4();
}

// File 0x005890, text +0x005710.
extern "C" void zukan_exit_at_005890(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_005894();
    return cro_target_Zukan_resume_005910();
}

// File 0x0058b8, text +0x005738.
extern "C" void zukan_exit_at_0058b8(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_0058bc();
    return cro_target_Zukan_resume_0058f0();
}

// File 0x0058bc, text +0x00573c.
extern "C" void zukan_exit_at_0058bc(int left, int right)
{
    if (left <= right) return cro_target_Zukan_resume_0058c0();
    return cro_target_Zukan_resume_0058d8();
}

// File 0x005904, text +0x005784.
extern "C" void zukan_exit_at_005904(int left, int right)
{
    if (left <= right) return cro_target_Zukan_resume_005908();
    return cro_target_Zukan_resume_00590c();
}

// File 0x00592c, text +0x0057ac.
extern "C" void zukan_exit_at_00592c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_005930();
    return cro_target_Zukan_resume_005dfc();
}

// File 0x005980, text +0x005800.
extern "C" void zukan_exit_at_005980(int left, int right)
{
    if (left > right) return cro_target_Zukan_resume_005984();
    return cro_target_Zukan_resume_005ab4();
}

// File 0x005994, text +0x005814.
extern "C" void zukan_exit_at_005994(int left, int right)
{
    if (left > right) return cro_target_Zukan_resume_005998();
    return cro_target_Zukan_resume_005aa4();
}

// File 0x0059b8, text +0x005838.
extern "C" void zukan_exit_at_0059b8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0059bc();
    return cro_target_Zukan_resume_005bcc();
}

// File 0x005b98, text +0x005a18.
extern "C" void zukan_exit_at_005b98(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_005b9c();
    return cro_target_Zukan_resume_005ae4();
}

// File 0x005bac, text +0x005a2c.
extern "C" void zukan_exit_at_005bac(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_005bb0();
    return cro_target_Zukan_resume_005acc();
}

// File 0x005cb8, text +0x005b38.
extern "C" void zukan_exit_at_005cb8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_005cbc();
    return cro_target_Zukan_resume_005cd8();
}

// File 0x005cc4, text +0x005b44.
extern "C" void zukan_exit_at_005cc4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_005cc8();
    return cro_target_Zukan_resume_005cd8();
}

// File 0x006044, text +0x005ec4.
extern "C" void zukan_exit_at_006044(int left, int right)
{
    if (left > right) return cro_target_Zukan_resume_006048();
    return cro_target_Zukan_resume_006098();
}

// File 0x006094, text +0x005f14.
extern "C" void zukan_exit_at_006094(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_006098();
    return cro_target_Zukan_resume_006054();
}

// File 0x006168, text +0x005fe8.
extern "C" void zukan_exit_at_006168(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00616c();
    return cro_target_Zukan_resume_006188();
}

// File 0x00623c, text +0x0060bc.
extern "C" void zukan_exit_at_00623c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_006240();
    return cro_target_Zukan_resume_006254();
}

// File 0x006298, text +0x006118.
extern "C" void zukan_exit_at_006298(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00629c();
    return cro_target_Zukan_resume_0062a4();
}

// File 0x0062f4, text +0x006174.
extern "C" void zukan_exit_at_0062f4(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0062f8();
    return cro_target_Zukan_resume_00630c();
}

// File 0x006350, text +0x0061d0.
extern "C" void zukan_exit_at_006350(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_006354();
    return cro_target_Zukan_resume_00635c();
}

// File 0x0063bc, text +0x00623c.
extern "C" void zukan_exit_at_0063bc(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0063c0();
    return cro_target_Zukan_resume_006414();
}

// File 0x0063cc, text +0x00624c.
extern "C" void zukan_exit_at_0063cc(int left, int right)
{
    if (left <= right) return cro_target_Zukan_resume_0063d0();
    return cro_target_Zukan_resume_006414();
}

// File 0x006454, text +0x0062d4.
extern "C" void zukan_exit_at_006454(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_006458();
    return cro_target_Zukan_resume_00647c();
}

// File 0x00645c, text +0x0062dc.
extern "C" void zukan_exit_at_00645c(int left, int right)
{
    if (left > right) return cro_target_Zukan_resume_006460();
    return cro_target_Zukan_resume_006470();
}

// File 0x00646c, text +0x0062ec.
extern "C" void zukan_exit_at_00646c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_006470();
    return cro_target_Zukan_resume_0064bc();
}

// File 0x0065c0, text +0x006440.
extern "C" void zukan_exit_at_0065c0(unsigned left, unsigned right)
{
    if (left < right) return cro_target_Zukan_resume_0065c4();
    return cro_target_Zukan_resume_006634();
}

// File 0x006938, text +0x0067b8.
extern "C" void zukan_exit_at_006938(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00693c();
    return cro_target_Zukan_resume_00695c();
}

// File 0x006980, text +0x006800.
extern "C" void zukan_exit_at_006980(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_006984();
    return cro_target_Zukan_resume_0069b4();
}

// File 0x006a20, text +0x0068a0.
extern "C" void zukan_exit_at_006a20(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_006a24();
    return cro_target_Zukan_resume_0069e0();
}

// File 0x006a90, text +0x006910.
extern "C" void zukan_exit_at_006a90(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_006a94();
    return cro_target_Zukan_resume_006b10();
}

// File 0x006b34, text +0x0069b4.
extern "C" void zukan_exit_at_006b34(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_006b38();
    return cro_target_Zukan_resume_006b64();
}

// File 0x006be4, text +0x006a64.
extern "C" void zukan_exit_at_006be4(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_006be8();
    return cro_target_Zukan_resume_006c00();
}

// File 0x006ddc, text +0x006c5c.
extern "C" void zukan_exit_at_006ddc(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_006de0();
    return cro_target_Zukan_resume_006fc0();
}

// File 0x006ea0, text +0x006d20.
extern "C" void zukan_exit_at_006ea0(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_006ea4();
    return cro_target_Zukan_resume_006fc0();
}

// File 0x0071d8, text +0x007058.
extern "C" void zukan_exit_at_0071d8(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0071dc();
    return cro_target_Zukan_resume_0071e4();
}

// File 0x007274, text +0x0070f4.
extern "C" void zukan_exit_at_007274(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_007278();
    return cro_target_Zukan_resume_0071e4();
}

// File 0x00737c, text +0x0071fc.
extern "C" void zukan_exit_at_00737c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_007380();
    return cro_target_Zukan_resume_0072c4();
}

// File 0x007678, text +0x0074f8.
extern "C" void zukan_exit_at_007678(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00767c();
    return cro_target_Zukan_resume_007684();
}

// File 0x007768, text +0x0075e8.
extern "C" void zukan_exit_at_007768(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_00776c();
    return cro_target_Zukan_resume_00774c();
}

// File 0x007834, text +0x0076b4.
extern "C" void zukan_exit_at_007834(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_007838();
    return cro_target_Zukan_resume_0079e0();
}

// File 0x007964, text +0x0077e4.
extern "C" void zukan_exit_at_007964(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_007968();
    return cro_target_Zukan_resume_007978();
}

// File 0x007990, text +0x007810.
extern "C" void zukan_exit_at_007990(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_007994();
    return cro_target_Zukan_resume_0079cc();
}

// File 0x0079c8, text +0x007848.
extern "C" void zukan_exit_at_0079c8(int left, int right)
{
    if (left < right) return cro_target_Zukan_resume_0079cc();
    return cro_target_Zukan_resume_00797c();
}

// File 0x007a80, text +0x007900.
extern "C" void zukan_exit_at_007a80(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_007a84();
    return cro_target_Zukan_resume_007a94();
}

// File 0x007b20, text +0x0079a0.
extern "C" void zukan_exit_at_007b20(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_007b24();
    return cro_target_Zukan_resume_007b34();
}

// File 0x007ba4, text +0x007a24.
extern "C" void zukan_exit_at_007ba4(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_007ba8();
    return cro_target_Zukan_resume_007bc0();
}

// File 0x007c90, text +0x007b10.
extern "C" void zukan_exit_at_007c90(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_007c94();
    return cro_target_Zukan_resume_007d00();
}

// File 0x007cac, text +0x007b2c.
extern "C" void zukan_exit_at_007cac(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_007cb0();
    return cro_target_Zukan_resume_007cd8();
}

// File 0x007d14, text +0x007b94.
extern "C" void zukan_exit_at_007d14(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_007d18();
    return cro_target_Zukan_resume_007d30();
}

// File 0x007d48, text +0x007bc8.
extern "C" void zukan_exit_at_007d48(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_007d4c();
    return cro_target_Zukan_resume_007d64();
}

// File 0x007ef8, text +0x007d78.
extern "C" void zukan_exit_at_007ef8(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_007efc();
    return cro_target_Zukan_resume_007f14();
}

// File 0x007f7c, text +0x007dfc.
extern "C" void zukan_exit_at_007f7c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_007f80();
    return cro_target_Zukan_resume_007fc4();
}

// File 0x007ff4, text +0x007e74.
extern "C" void zukan_exit_at_007ff4(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_007ff8();
    return cro_target_Zukan_resume_008074();
}

// File 0x008014, text +0x007e94.
extern "C" void zukan_exit_at_008014(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_008018();
    return cro_target_Zukan_resume_008044();
}

// File 0x0080a4, text +0x007f24.
extern "C" void zukan_exit_at_0080a4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0080a8();
    return cro_target_Zukan_resume_0080dc();
}

// File 0x0082b0, text +0x008130.
extern "C" void zukan_exit_at_0082b0(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0082b4();
    return cro_target_Zukan_resume_008340();
}

// File 0x00854c, text +0x0083cc.
extern "C" void zukan_exit_at_00854c(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_008550();
    return cro_target_Zukan_resume_008568();
}

// File 0x008854, text +0x0086d4.
extern "C" void zukan_exit_at_008854(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_008858();
    return cro_target_Zukan_resume_008958();
}

// File 0x0089bc, text +0x00883c.
extern "C" void zukan_exit_at_0089bc(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0089c0();
    return cro_target_Zukan_resume_00898c();
}

// File 0x008a44, text +0x0088c4.
extern "C" void zukan_exit_at_008a44(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_008a48();
    return cro_target_Zukan_resume_008a74();
}

// File 0x008a80, text +0x008900.
extern "C" void zukan_exit_at_008a80(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_008a84();
    return cro_target_Zukan_resume_008ab4();
}

// File 0x008c48, text +0x008ac8.
extern "C" void zukan_exit_at_008c48(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_008c4c();
    return cro_target_Zukan_resume_008c54();
}

// File 0x008cb4, text +0x008b34.
extern "C" void zukan_exit_at_008cb4(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_008cb8();
    return cro_target_Zukan_resume_0090bc();
}

// File 0x008cf8, text +0x008b78.
extern "C" void zukan_exit_at_008cf8(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_008cfc();
    return cro_target_Zukan_resume_008d68();
}

// File 0x008d0c, text +0x008b8c.
extern "C" void zukan_exit_at_008d0c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_008d10();
    return cro_target_Zukan_resume_008d40();
}

// File 0x008d8c, text +0x008c0c.
extern "C" void zukan_exit_at_008d8c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_008d90();
    return cro_target_Zukan_resume_0090bc();
}

// File 0x008eb8, text +0x008d38.
extern "C" void zukan_exit_at_008eb8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_008ebc();
    return cro_target_Zukan_resume_008f04();
}

// File 0x008f6c, text +0x008dec.
extern "C" void zukan_exit_at_008f6c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_008f70();
    return cro_target_Zukan_resume_008c54();
}

// File 0x009014, text +0x008e94.
extern "C" void zukan_exit_at_009014(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_009018();
    return cro_target_Zukan_resume_009030();
}

// File 0x009054, text +0x008ed4.
extern "C" void zukan_exit_at_009054(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_009058();
    return cro_target_Zukan_resume_008c54();
}

// File 0x009268, text +0x0090e8.
extern "C" void zukan_exit_at_009268(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_00926c();
    return cro_target_Zukan_resume_00924c();
}

// File 0x0092a4, text +0x009124.
extern "C" void zukan_exit_at_0092a4(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_0092a8();
    return cro_target_Zukan_resume_009284();
}

// File 0x009374, text +0x0091f4.
extern "C" void zukan_exit_at_009374(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_009378();
    return cro_target_Zukan_resume_009504();
}

// File 0x009660, text +0x0094e0.
extern "C" void zukan_exit_at_009660(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_009664();
    return cro_target_Zukan_resume_009678();
}

// File 0x0096e0, text +0x009560.
extern "C" void zukan_exit_at_0096e0(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_0096e4();
    return cro_target_Zukan_resume_009710();
}

// File 0x009960, text +0x0097e0.
extern "C" void zukan_exit_at_009960(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_009964();
    return cro_target_Zukan_resume_0098e8();
}

// File 0x009984, text +0x009804.
extern "C" void zukan_exit_at_009984(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_009988();
    return cro_target_Zukan_resume_009990();
}

// File 0x009be8, text +0x009a68.
extern "C" void zukan_exit_at_009be8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_009bec();
    return cro_target_Zukan_resume_009c0c();
}

// File 0x009bf4, text +0x009a74.
extern "C" void zukan_exit_at_009bf4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_009bf8();
    return cro_target_Zukan_resume_009c0c();
}

// File 0x009c00, text +0x009a80.
extern "C" void zukan_exit_at_009c00(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_009c04();
    return cro_target_Zukan_resume_009c0c();
}

// File 0x00a118, text +0x009f98.
extern "C" void zukan_exit_at_00a118(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00a11c();
    return cro_target_Zukan_resume_00a1e8();
}

// File 0x00a130, text +0x009fb0.
extern "C" void zukan_exit_at_00a130(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00a134();
    return cro_target_Zukan_resume_00a1f8();
}

// File 0x00a13c, text +0x009fbc.
extern "C" void zukan_exit_at_00a13c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00a140();
    return cro_target_Zukan_resume_00a1e8();
}

// File 0x00a32c, text +0x00a1ac.
extern "C" void zukan_exit_at_00a32c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00a330();
    return cro_target_Zukan_resume_00a33c();
}

// File 0x00a354, text +0x00a1d4.
extern "C" void zukan_exit_at_00a354(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00a358();
    return cro_target_Zukan_resume_00a36c();
}

// File 0x00a3f0, text +0x00a270.
extern "C" void zukan_exit_at_00a3f0(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00a3f4();
    return cro_target_Zukan_resume_00a40c();
}

// File 0x00a4e8, text +0x00a368.
extern "C" void zukan_exit_at_00a4e8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00a4ec();
    return cro_target_Zukan_resume_00a5c8();
}

// File 0x00a678, text +0x00a4f8.
extern "C" void zukan_exit_at_00a678(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00a67c();
    return cro_target_Zukan_resume_00a6cc();
}

// File 0x00a6c8, text +0x00a548.
extern "C" void zukan_exit_at_00a6c8(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00a6cc();
    return cro_target_Zukan_resume_00a6ac();
}

// File 0x00a76c, text +0x00a5ec.
extern "C" void zukan_exit_at_00a76c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00a770();
    return cro_target_Zukan_resume_00a7dc();
}

// File 0x00a784, text +0x00a604.
extern "C" void zukan_exit_at_00a784(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_00a788();
    return cro_target_Zukan_resume_00a7e0();
}

// File 0x00aa44, text +0x00a8c4.
extern "C" void zukan_exit_at_00aa44(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00aa48();
    return cro_target_Zukan_resume_00aa68();
}

// File 0x00acc0, text +0x00ab40.
extern "C" void zukan_exit_at_00acc0(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_00acc4();
    return cro_target_Zukan_resume_00acf0();
}

// File 0x00ad64, text +0x00abe4.
extern "C" void zukan_exit_at_00ad64(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_00ad68();
    return cro_target_Zukan_resume_00ad94();
}

// File 0x00ae54, text +0x00acd4.
extern "C" void zukan_exit_at_00ae54(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00ae58();
    return cro_target_Zukan_resume_00ae70();
}

// File 0x00b004, text +0x00ae84.
extern "C" void zukan_exit_at_00b004(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00b008();
    return cro_target_Zukan_resume_00b0ec();
}

// File 0x00b010, text +0x00ae90.
extern "C" void zukan_exit_at_00b010(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00b014();
    return cro_target_Zukan_resume_00b104();
}

// File 0x00b144, text +0x00afc4.
extern "C" void zukan_exit_at_00b144(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00b148();
    return cro_target_Zukan_resume_00b164();
}

// File 0x00b3e0, text +0x00b260.
extern "C" void zukan_exit_at_00b3e0(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00b3e4();
    return cro_target_Zukan_resume_00b434();
}

// File 0x00b668, text +0x00b4e8.
extern "C" void zukan_exit_at_00b668(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00b66c();
    return cro_target_Zukan_resume_00b6d4();
}

// File 0x00b7e4, text +0x00b664.
extern "C" void zukan_exit_at_00b7e4(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00b7e8();
    return cro_target_Zukan_resume_00b7f0();
}

// File 0x00b9dc, text +0x00b85c.
extern "C" void zukan_exit_at_00b9dc(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00b9e0();
    return cro_target_Zukan_resume_00ba60();
}

// File 0x00b9fc, text +0x00b87c.
extern "C" void zukan_exit_at_00b9fc(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00ba00();
    return cro_target_Zukan_resume_00ba70();
}

// File 0x00bba8, text +0x00ba28.
extern "C" void zukan_exit_at_00bba8(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_00bbac();
    return cro_target_Zukan_resume_00bb88();
}

// File 0x00bbcc, text +0x00ba4c.
extern "C" void zukan_exit_at_00bbcc(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_00bbd0();
    return cro_target_Zukan_resume_00bbb0();
}

// File 0x00bbf0, text +0x00ba70.
extern "C" void zukan_exit_at_00bbf0(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_00bbf4();
    return cro_target_Zukan_resume_00bbd4();
}

// File 0x00bc28, text +0x00baa8.
extern "C" void zukan_exit_at_00bc28(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_00bc2c();
    return cro_target_Zukan_resume_00bc00();
}

// File 0x00bc5c, text +0x00badc.
extern "C" void zukan_exit_at_00bc5c(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_00bc60();
    return cro_target_Zukan_resume_00bc34();
}

// File 0x00bdac, text +0x00bc2c.
extern "C" void zukan_exit_at_00bdac(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_00bdb0();
    return cro_target_Zukan_resume_00be0c();
}

// File 0x00bdd4, text +0x00bc54.
extern "C" void zukan_exit_at_00bdd4(int left, int right)
{
    if (left > right) return cro_target_Zukan_resume_00bdd8();
    return cro_target_Zukan_resume_00be00();
}

// File 0x00be58, text +0x00bcd8.
extern "C" void zukan_exit_at_00be58(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00be5c();
    return cro_target_Zukan_resume_00c3dc();
}

// File 0x00bee8, text +0x00bd68.
extern "C" void zukan_exit_at_00bee8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00beec();
    return cro_target_Zukan_resume_00bf28();
}

// File 0x00bf70, text +0x00bdf0.
extern "C" void zukan_exit_at_00bf70(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00bf74();
    return cro_target_Zukan_resume_00bf94();
}

// File 0x00bfac, text +0x00be2c.
extern "C" void zukan_exit_at_00bfac(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00bfb0();
    return cro_target_Zukan_resume_00c194();
}

// File 0x00bfc4, text +0x00be44.
extern "C" void zukan_exit_at_00bfc4(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00bfc8();
    return cro_target_Zukan_resume_00bfdc();
}

// File 0x00c030, text +0x00beb0.
extern "C" void zukan_exit_at_00c030(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00c034();
    return cro_target_Zukan_resume_00c150();
}

// File 0x00c204, text +0x00c084.
extern "C" void zukan_exit_at_00c204(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00c208();
    return cro_target_Zukan_resume_00c214();
}

// File 0x00c324, text +0x00c1a4.
extern "C" void zukan_exit_at_00c324(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00c328();
    return cro_target_Zukan_resume_00c3b4();
}

// File 0x00c330, text +0x00c1b0.
extern "C" void zukan_exit_at_00c330(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00c334();
    return cro_target_Zukan_resume_00c3d0();
}

// File 0x00c5a8, text +0x00c428.
extern "C" void zukan_exit_at_00c5a8(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00c5ac();
    return cro_target_Zukan_resume_00c5bc();
}

// File 0x00c714, text +0x00c594.
extern "C" void zukan_exit_at_00c714(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00c718();
    return cro_target_Zukan_resume_00c728();
}

// File 0x00c744, text +0x00c5c4.
extern "C" void zukan_exit_at_00c744(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00c748();
    return cro_target_Zukan_resume_00c760();
}

// File 0x00cffc, text +0x00ce7c.
extern "C" void zukan_exit_at_00cffc(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_00d000();
    return cro_target_Zukan_resume_00d014();
}

// File 0x00d22c, text +0x00d0ac.
extern "C" void zukan_exit_at_00d22c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00d230();
    return cro_target_Zukan_resume_00d244();
}

// File 0x00d378, text +0x00d1f8.
extern "C" void zukan_exit_at_00d378(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00d37c();
    return cro_target_Zukan_resume_00d3a4();
}

// File 0x00d388, text +0x00d208.
extern "C" void zukan_exit_at_00d388(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00d38c();
    return cro_target_Zukan_resume_00d3a0();
}

// File 0x00d39c, text +0x00d21c.
extern "C" void zukan_exit_at_00d39c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00d3a0();
    return cro_target_Zukan_resume_00d3a4();
}

// File 0x00d650, text +0x00d4d0.
extern "C" void zukan_exit_at_00d650(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00d654();
    return cro_target_Zukan_resume_00d6b8();
}

// File 0x00d670, text +0x00d4f0.
extern "C" void zukan_exit_at_00d670(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00d674();
    return cro_target_Zukan_resume_00d690();
}

// File 0x00d71c, text +0x00d59c.
extern "C" void zukan_exit_at_00d71c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00d720();
    return cro_target_Zukan_resume_00d730();
}

// File 0x00d908, text +0x00d788.
extern "C" void zukan_exit_at_00d908(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00d90c();
    return cro_target_Zukan_resume_00d918();
}

// File 0x00d9f0, text +0x00d870.
extern "C" void zukan_exit_at_00d9f0(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_00d9f4();
    return cro_target_Zukan_resume_00d9d4();
}

// File 0x00da78, text +0x00d8f8.
extern "C" void zukan_exit_at_00da78(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00da7c();
    return cro_target_Zukan_resume_00dc08();
}

// File 0x00de30, text +0x00dcb0.
extern "C" void zukan_exit_at_00de30(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00de34();
    return cro_target_Zukan_resume_00de64();
}

// File 0x00de78, text +0x00dcf8.
extern "C" void zukan_exit_at_00de78(int left, int right)
{
    if (left > right) return cro_target_Zukan_resume_00de7c();
    return cro_target_Zukan_resume_00dea8();
}

// File 0x00dea4, text +0x00dd24.
extern "C" void zukan_exit_at_00dea4(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00dea8();
    return cro_target_Zukan_resume_00de7c();
}

// File 0x00debc, text +0x00dd3c.
extern "C" void zukan_exit_at_00debc(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_00dec0();
    return cro_target_Zukan_resume_00df18();
}

// File 0x00df5c, text +0x00dddc.
extern "C" void zukan_exit_at_00df5c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00df60();
    return cro_target_Zukan_resume_00df88();
}

// File 0x00e07c, text +0x00defc.
extern "C" void zukan_exit_at_00e07c(unsigned left, unsigned right)
{
    if (left < right) return cro_target_Zukan_resume_00e080();
    return cro_target_Zukan_resume_00e094();
}

// File 0x00e0a0, text +0x00df20.
extern "C" void zukan_exit_at_00e0a0(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00e0a4();
    return cro_target_Zukan_resume_00e0bc();
}

// File 0x00e0c4, text +0x00df44.
extern "C" void zukan_exit_at_00e0c4(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00e0c8();
    return cro_target_Zukan_resume_00e0fc();
}

// File 0x00e144, text +0x00dfc4.
extern "C" void zukan_exit_at_00e144(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00e148();
    return cro_target_Zukan_resume_00e2dc();
}

// File 0x00e154, text +0x00dfd4.
extern "C" void zukan_exit_at_00e154(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00e158();
    return cro_target_Zukan_resume_00e2dc();
}

// File 0x00e188, text +0x00e008.
extern "C" void zukan_exit_at_00e188(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00e18c();
    return cro_target_Zukan_resume_00e1ac();
}

// File 0x00e1f4, text +0x00e074.
extern "C" void zukan_exit_at_00e1f4(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_00e1f8();
    return cro_target_Zukan_resume_00e214();
}

// File 0x00e204, text +0x00e084.
extern "C" void zukan_exit_at_00e204(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_00e208();
    return cro_target_Zukan_resume_00e214();
}

// File 0x00e21c, text +0x00e09c.
extern "C" void zukan_exit_at_00e21c(int left, int right)
{
    if (left > right) return cro_target_Zukan_resume_00e220();
    return cro_target_Zukan_resume_00e230();
}

// File 0x00e268, text +0x00e0e8.
extern "C" void zukan_exit_at_00e268(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_00e26c();
    return cro_target_Zukan_resume_00e288();
}

// File 0x00e278, text +0x00e0f8.
extern "C" void zukan_exit_at_00e278(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_00e27c();
    return cro_target_Zukan_resume_00e288();
}

// File 0x00e290, text +0x00e110.
extern "C" void zukan_exit_at_00e290(int left, int right)
{
    if (left < right) return cro_target_Zukan_resume_00e294();
    return cro_target_Zukan_resume_00e2a4();
}

// File 0x00e2bc, text +0x00e13c.
extern "C" void zukan_exit_at_00e2bc(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_00e2c0();
    return cro_target_Zukan_resume_00e248();
}

// File 0x00e360, text +0x00e1e0.
extern "C" void zukan_exit_at_00e360(int left, int right)
{
    if (left > right) return cro_target_Zukan_resume_00e364();
    return cro_target_Zukan_resume_00e3a0();
}

// File 0x00e39c, text +0x00e21c.
extern "C" void zukan_exit_at_00e39c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00e3a0();
    return cro_target_Zukan_resume_00e3f0();
}

// File 0x00e3bc, text +0x00e23c.
extern "C" void zukan_exit_at_00e3bc(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00e3c0();
    return cro_target_Zukan_resume_00e67c();
}

// File 0x00e3fc, text +0x00e27c.
extern "C" void zukan_exit_at_00e3fc(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00e400();
    return cro_target_Zukan_resume_00e3a0();
}

// File 0x00e410, text +0x00e290.
extern "C" void zukan_exit_at_00e410(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00e414();
    return cro_target_Zukan_resume_00e3a0();
}

// File 0x00e698, text +0x00e518.
extern "C" void zukan_exit_at_00e698(int left, int right)
{
    if (left > right) return cro_target_Zukan_resume_00e69c();
    return cro_target_Zukan_resume_00e740();
}

// File 0x00e6b8, text +0x00e538.
extern "C" void zukan_exit_at_00e6b8(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00e6bc();
    return cro_target_Zukan_resume_00e740();
}

// File 0x00e6d0, text +0x00e550.
extern "C" void zukan_exit_at_00e6d0(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_00e6d4();
    return cro_target_Zukan_resume_00e720();
}

// File 0x00e73c, text +0x00e5bc.
extern "C" void zukan_exit_at_00e73c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00e740();
    return cro_target_Zukan_resume_00e720();
}

// File 0x00e8e4, text +0x00e764.
extern "C" void zukan_exit_at_00e8e4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00e8e8();
    return cro_target_Zukan_resume_00e8f8();
}

// File 0x00e988, text +0x00e808.
extern "C" void zukan_exit_at_00e988(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_00e98c();
    return cro_target_Zukan_resume_00ea3c();
}

// File 0x00ea38, text +0x00e8b8.
extern "C" void zukan_exit_at_00ea38(unsigned left, unsigned right)
{
    if (left <= right) return cro_target_Zukan_resume_00ea3c();
    return cro_target_Zukan_resume_00e98c();
}

// File 0x00ea44, text +0x00e8c4.
extern "C" void zukan_exit_at_00ea44(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_00ea48();
    return cro_target_Zukan_resume_00ea8c();
}

// File 0x00ea88, text +0x00e908.
extern "C" void zukan_exit_at_00ea88(unsigned left, unsigned right)
{
    if (left <= right) return cro_target_Zukan_resume_00ea8c();
    return cro_target_Zukan_resume_00ea48();
}

// File 0x00ea94, text +0x00e914.
extern "C" void zukan_exit_at_00ea94(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_00ea98();
    return cro_target_Zukan_resume_00eb30();
}

// File 0x00eb2c, text +0x00e9ac.
extern "C" void zukan_exit_at_00eb2c(unsigned left, unsigned right)
{
    if (left <= right) return cro_target_Zukan_resume_00eb30();
    return cro_target_Zukan_resume_00ea98();
}

// File 0x00eb38, text +0x00e9b8.
extern "C" void zukan_exit_at_00eb38(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_00eb3c();
    return cro_target_Zukan_resume_00ecc8();
}

// File 0x00ecc4, text +0x00eb44.
extern "C" void zukan_exit_at_00ecc4(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_00ecc8();
    return cro_target_Zukan_resume_00eb90();
}

// File 0x00ed08, text +0x00eb88.
extern "C" void zukan_exit_at_00ed08(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_00ed0c();
    return cro_target_Zukan_resume_00ee90();
}

// File 0x00eeb4, text +0x00ed34.
extern "C" void zukan_exit_at_00eeb4(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_00eeb8();
    return cro_target_Zukan_resume_00f030();
}

// File 0x00eed8, text +0x00ed58.
extern "C" void zukan_exit_at_00eed8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00eedc();
    return cro_target_Zukan_resume_00eee8();
}

// File 0x00ef64, text +0x00ede4.
extern "C" void zukan_exit_at_00ef64(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00ef68();
    return cro_target_Zukan_resume_00ef9c();
}

// File 0x00f074, text +0x00eef4.
extern "C" void zukan_exit_at_00f074(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_00f078();
    return cro_target_Zukan_resume_00f0b0();
}

// File 0x00f0c8, text +0x00ef48.
extern "C" void zukan_exit_at_00f0c8(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_00f0cc();
    return cro_target_Zukan_resume_00f108();
}

// File 0x00f0e0, text +0x00ef60.
extern "C" void zukan_exit_at_00f0e0(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00f0e4();
    return cro_target_Zukan_resume_00f0f8();
}

// File 0x00f15c, text +0x00efdc.
extern "C" void zukan_exit_at_00f15c(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_00f160();
    return cro_target_Zukan_resume_00fbb0();
}

// File 0x00f214, text +0x00f094.
extern "C" void zukan_exit_at_00f214(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_00f218();
    return cro_target_Zukan_resume_00fba0();
}

// File 0x00f3dc, text +0x00f25c.
extern "C" void zukan_exit_at_00f3dc(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00f3e0();
    return cro_target_Zukan_resume_00f448();
}

// File 0x00f6d4, text +0x00f554.
extern "C" void zukan_exit_at_00f6d4(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_00f6d8();
    return cro_target_Zukan_resume_00fba0();
}

// File 0x00f764, text +0x00f5e4.
extern "C" void zukan_exit_at_00f764(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00f768();
    return cro_target_Zukan_resume_00f780();
}

// File 0x00f8fc, text +0x00f77c.
extern "C" void zukan_exit_at_00f8fc(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_00f900();
    return cro_target_Zukan_resume_00fba0();
}

// File 0x00f9b8, text +0x00f838.
extern "C" void zukan_exit_at_00f9b8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00f9bc();
    return cro_target_Zukan_resume_00f9cc();
}

// File 0x00f9fc, text +0x00f87c.
extern "C" void zukan_exit_at_00f9fc(unsigned left, unsigned right)
{
    if (left <= right) return cro_target_Zukan_resume_00fa00();
    return cro_target_Zukan_resume_00fba0();
}

// File 0x00fa80, text +0x00f900.
extern "C" void zukan_exit_at_00fa80(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_00fa84();
    return cro_target_Zukan_resume_00fba0();
}

// File 0x00fae8, text +0x00f968.
extern "C" void zukan_exit_at_00fae8(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_00faec();
    return cro_target_Zukan_resume_00fba0();
}

// File 0x00fb5c, text +0x00f9dc.
extern "C" void zukan_exit_at_00fb5c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00fb60();
    return cro_target_Zukan_resume_00fb8c();
}

// File 0x00fb6c, text +0x00f9ec.
extern "C" void zukan_exit_at_00fb6c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00fb70();
    return cro_target_Zukan_resume_00fb7c();
}

// File 0x00fb78, text +0x00f9f8.
extern "C" void zukan_exit_at_00fb78(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00fb7c();
    return cro_target_Zukan_resume_00fb8c();
}

// File 0x00fbf4, text +0x00fa74.
extern "C" void zukan_exit_at_00fbf4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00fbf8();
    return cro_target_Zukan_resume_00fd2c();
}

// File 0x00fc10, text +0x00fa90.
extern "C" void zukan_exit_at_00fc10(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00fc14();
    return cro_target_Zukan_resume_00fc30();
}

// File 0x00fc1c, text +0x00fa9c.
extern "C" void zukan_exit_at_00fc1c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00fc20();
    return cro_target_Zukan_resume_00fc2c();
}

// File 0x00fc34, text +0x00fab4.
extern "C" void zukan_exit_at_00fc34(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00fc38();
    return cro_target_Zukan_resume_00fc78();
}

// File 0x00fc40, text +0x00fac0.
extern "C" void zukan_exit_at_00fc40(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00fc44();
    return cro_target_Zukan_resume_00fc50();
}

// File 0x00fc58, text +0x00fad8.
extern "C" void zukan_exit_at_00fc58(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00fc5c();
    return cro_target_Zukan_resume_00fc6c();
}

// File 0x00fc74, text +0x00faf4.
extern "C" void zukan_exit_at_00fc74(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00fc78();
    return cro_target_Zukan_resume_00fc38();
}

// File 0x00fc7c, text +0x00fafc.
extern "C" void zukan_exit_at_00fc7c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00fc80();
    return cro_target_Zukan_resume_00fd2c();
}

// File 0x00fd40, text +0x00fbc0.
extern "C" void zukan_exit_at_00fd40(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_00fd44();
    return cro_target_Zukan_resume_00fd50();
}

// File 0x00fd58, text +0x00fbd8.
extern "C" void zukan_exit_at_00fd58(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_00fd5c();
    return cro_target_Zukan_resume_00fd8c();
}

// File 0x00ffac, text +0x00fe2c.
extern "C" void zukan_exit_at_00ffac(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_00ffb0();
    return cro_target_Zukan_resume_010314();
}

// File 0x00ffe4, text +0x00fe64.
extern "C" void zukan_exit_at_00ffe4(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_00ffe8();
    return cro_target_Zukan_resume_010308();
}

// File 0x010058, text +0x00fed8.
extern "C" void zukan_exit_at_010058(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_01005c();
    return cro_target_Zukan_resume_0100b4();
}

// File 0x01023c, text +0x0100bc.
extern "C" void zukan_exit_at_01023c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_010240();
    return cro_target_Zukan_resume_010294();
}

// File 0x0103a4, text +0x010224.
extern "C" void zukan_exit_at_0103a4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0103a8();
    return cro_target_Zukan_resume_0103bc();
}

// File 0x0104a4, text +0x010324.
extern "C" void zukan_exit_at_0104a4(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_0104a8();
    return cro_target_Zukan_resume_0103d4();
}

// File 0x0108e4, text +0x010764.
extern "C" void zukan_exit_at_0108e4(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_0108e8();
    return cro_target_Zukan_resume_010858();
}

// File 0x010ba8, text +0x010a28.
extern "C" void zukan_exit_at_010ba8(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_010bac();
    return cro_target_Zukan_resume_010bbc();
}

// File 0x010c34, text +0x010ab4.
extern "C" void zukan_exit_at_010c34(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_010c38();
    return cro_target_Zukan_resume_010c40();
}

// File 0x010c68, text +0x010ae8.
extern "C" void zukan_exit_at_010c68(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_010c6c();
    return cro_target_Zukan_resume_010c9c();
}

// File 0x010ca8, text +0x010b28.
extern "C" void zukan_exit_at_010ca8(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_010cac();
    return cro_target_Zukan_resume_010b2c();
}

// File 0x010de4, text +0x010c64.
extern "C" void zukan_exit_at_010de4(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_010de8();
    return cro_target_Zukan_resume_010dfc();
}

// File 0x010e60, text +0x010ce0.
extern "C" void zukan_exit_at_010e60(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_010e64();
    return cro_target_Zukan_resume_010e78();
}

// File 0x010f04, text +0x010d84.
extern "C" void zukan_exit_at_010f04(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_010f08();
    return cro_target_Zukan_resume_010f20();
}

// File 0x010f38, text +0x010db8.
extern "C" void zukan_exit_at_010f38(int left, int right)
{
    if (left < right) return cro_target_Zukan_resume_010f3c();
    return cro_target_Zukan_resume_010f58();
}

// File 0x010f44, text +0x010dc4.
extern "C" void zukan_exit_at_010f44(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_010f48();
    return cro_target_Zukan_resume_010f74();
}

// File 0x010f50, text +0x010dd0.
extern "C" void zukan_exit_at_010f50(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_010f54();
    return cro_target_Zukan_resume_010f74();
}

// File 0x010f64, text +0x010de4.
extern "C" void zukan_exit_at_010f64(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_010f68();
    return cro_target_Zukan_resume_010f74();
}

// File 0x010f70, text +0x010df0.
extern "C" void zukan_exit_at_010f70(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_010f74();
    return cro_target_Zukan_resume_010f7c();
}

// File 0x0110d8, text +0x010f58.
extern "C" void zukan_exit_at_0110d8(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0110dc();
    return cro_target_Zukan_resume_0110c4();
}

// File 0x0110f0, text +0x010f70.
extern "C" void zukan_exit_at_0110f0(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0110f4();
    return cro_target_Zukan_resume_011144();
}

// File 0x011234, text +0x0110b4.
extern "C" void zukan_exit_at_011234(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_011238();
    return cro_target_Zukan_resume_011258();
}

// File 0x011564, text +0x0113e4.
extern "C" void zukan_exit_at_011564(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_011568();
    return cro_target_Zukan_resume_011548();
}

// File 0x011590, text +0x011410.
extern "C" void zukan_exit_at_011590(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_011594();
    return cro_target_Zukan_resume_011570();
}

// File 0x0115c8, text +0x011448.
extern "C" void zukan_exit_at_0115c8(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0115cc();
    return cro_target_Zukan_resume_0115e0();
}

// File 0x0115e4, text +0x011464.
extern "C" void zukan_exit_at_0115e4(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0115e8();
    return cro_target_Zukan_resume_0115fc();
}

// File 0x011600, text +0x011480.
extern "C" void zukan_exit_at_011600(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_011604();
    return cro_target_Zukan_resume_011618();
}

// File 0x011740, text +0x0115c0.
extern "C" void zukan_exit_at_011740(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_011744();
    return cro_target_Zukan_resume_01179c();
}

// File 0x011788, text +0x011608.
extern "C" void zukan_exit_at_011788(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_01178c();
    return cro_target_Zukan_resume_011764();
}

// File 0x0117e0, text +0x011660.
extern "C" void zukan_exit_at_0117e0(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0117e4();
    return cro_target_Zukan_resume_0119f4();
}

// File 0x0118b8, text +0x011738.
extern "C" void zukan_exit_at_0118b8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0118bc();
    return cro_target_Zukan_resume_011928();
}

// File 0x011d00, text +0x011b80.
extern "C" void zukan_exit_at_011d00(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_011d04();
    return cro_target_Zukan_resume_011fe0();
}

// File 0x011fdc, text +0x011e5c.
extern "C" void zukan_exit_at_011fdc(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_011fe0();
    return cro_target_Zukan_resume_011d04();
}

// File 0x012050, text +0x011ed0.
extern "C" void zukan_exit_at_012050(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_012054();
    return cro_target_Zukan_resume_012120();
}

// File 0x0120ec, text +0x011f6c.
extern "C" void zukan_exit_at_0120ec(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0120f0();
    return cro_target_Zukan_resume_012114();
}

// File 0x012188, text +0x012008.
extern "C" void zukan_exit_at_012188(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_01218c();
    return cro_target_Zukan_resume_012198();
}

// File 0x0121c4, text +0x012044.
extern "C" void zukan_exit_at_0121c4(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_0121c8();
    return cro_target_Zukan_resume_012230();
}

// File 0x012238, text +0x0120b8.
extern "C" void zukan_exit_at_012238(unsigned left, unsigned right)
{
    if (left < right) return cro_target_Zukan_resume_01223c();
    return cro_target_Zukan_resume_012298();
}

// File 0x0122a0, text +0x012120.
extern "C" void zukan_exit_at_0122a0(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_0122a4();
    return cro_target_Zukan_resume_012358();
}

// File 0x012354, text +0x0121d4.
extern "C" void zukan_exit_at_012354(unsigned left, unsigned right)
{
    if (left <= right) return cro_target_Zukan_resume_012358();
    return cro_target_Zukan_resume_0122a4();
}

// File 0x0125bc, text +0x01243c.
extern "C" void zukan_exit_at_0125bc(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0125c0();
    return cro_target_Zukan_resume_0125e4();
}

// File 0x012664, text +0x0124e4.
extern "C" void zukan_exit_at_012664(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_012668();
    return cro_target_Zukan_resume_012920();
}

// File 0x012688, text +0x012508.
extern "C" void zukan_exit_at_012688(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_01268c();
    return cro_target_Zukan_resume_0128f8();
}

// File 0x012698, text +0x012518.
extern "C" void zukan_exit_at_012698(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_01269c();
    return cro_target_Zukan_resume_0128f8();
}

// File 0x0126a4, text +0x012524.
extern "C" void zukan_exit_at_0126a4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0126a8();
    return cro_target_Zukan_resume_0128f8();
}

// File 0x0126b4, text +0x012534.
extern "C" void zukan_exit_at_0126b4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0126b8();
    return cro_target_Zukan_resume_0126e8();
}

// File 0x0126c4, text +0x012544.
extern "C" void zukan_exit_at_0126c4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0126c8();
    return cro_target_Zukan_resume_0126e8();
}

// File 0x0126d4, text +0x012554.
extern "C" void zukan_exit_at_0126d4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0126d8();
    return cro_target_Zukan_resume_0126e8();
}

// File 0x0126e4, text +0x012564.
extern "C" void zukan_exit_at_0126e4(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0126e8();
    return cro_target_Zukan_resume_0128f8();
}

// File 0x0127c0, text +0x012640.
extern "C" void zukan_exit_at_0127c0(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0127c4();
    return cro_target_Zukan_resume_0127f0();
}

// File 0x0127d0, text +0x012650.
extern "C" void zukan_exit_at_0127d0(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0127d4();
    return cro_target_Zukan_resume_0127f0();
}

// File 0x0127e0, text +0x012660.
extern "C" void zukan_exit_at_0127e0(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0127e4();
    return cro_target_Zukan_resume_0127f0();
}

// File 0x0127f8, text +0x012678.
extern "C" void zukan_exit_at_0127f8(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0127fc();
    return cro_target_Zukan_resume_012810();
}

// File 0x01281c, text +0x01269c.
extern "C" void zukan_exit_at_01281c(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_012820();
    return cro_target_Zukan_resume_012868();
}

// File 0x012894, text +0x012714.
extern "C" void zukan_exit_at_012894(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_012898();
    return cro_target_Zukan_resume_0128c4();
}

// File 0x0128a4, text +0x012724.
extern "C" void zukan_exit_at_0128a4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0128a8();
    return cro_target_Zukan_resume_0128c4();
}

// File 0x0128b4, text +0x012734.
extern "C" void zukan_exit_at_0128b4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0128b8();
    return cro_target_Zukan_resume_0128c4();
}

// File 0x012900, text +0x012780.
extern "C" void zukan_exit_at_012900(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_012904();
    return cro_target_Zukan_resume_012920();
}

// File 0x012a80, text +0x012900.
extern "C" void zukan_exit_at_012a80(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_012a84();
    return cro_target_Zukan_resume_012a54();
}

// File 0x012ac4, text +0x012944.
extern "C" void zukan_exit_at_012ac4(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_012ac8();
    return cro_target_Zukan_resume_012a8c();
}

// File 0x012b10, text +0x012990.
extern "C" void zukan_exit_at_012b10(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_012b14();
    return cro_target_Zukan_resume_012b28();
}

// File 0x012b3c, text +0x0129bc.
extern "C" void zukan_exit_at_012b3c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_012b40();
    return cro_target_Zukan_resume_012c8c();
}

// File 0x012b50, text +0x0129d0.
extern "C" void zukan_exit_at_012b50(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_012b54();
    return cro_target_Zukan_resume_012bd0();
}

// File 0x012b60, text +0x0129e0.
extern "C" void zukan_exit_at_012b60(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_012b64();
    return cro_target_Zukan_resume_012b70();
}

// File 0x012b68, text +0x0129e8.
extern "C" void zukan_exit_at_012b68(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_012b6c();
    return cro_target_Zukan_resume_012be4();
}

// File 0x012b88, text +0x012a08.
extern "C" void zukan_exit_at_012b88(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_012b8c();
    return cro_target_Zukan_resume_012bb0();
}

// File 0x012c20, text +0x012aa0.
extern "C" void zukan_exit_at_012c20(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_012c24();
    return cro_target_Zukan_resume_012c40();
}

// File 0x012c28, text +0x012aa8.
extern "C" void zukan_exit_at_012c28(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_012c2c();
    return cro_target_Zukan_resume_012be8();
}

// File 0x012c58, text +0x012ad8.
extern "C" void zukan_exit_at_012c58(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_012c5c();
    return cro_target_Zukan_resume_012c80();
}

// File 0x012ce8, text +0x012b68.
extern "C" void zukan_exit_at_012ce8(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_012cec();
    return cro_target_Zukan_resume_012c94();
}

// File 0x012d08, text +0x012b88.
extern "C" void zukan_exit_at_012d08(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_012d0c();
    return cro_target_Zukan_resume_012cf0();
}

// File 0x012d88, text +0x012c08.
extern "C" void zukan_exit_at_012d88(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_012d8c();
    return cro_target_Zukan_resume_012d5c();
}

// File 0x012eb8, text +0x012d38.
extern "C" void zukan_exit_at_012eb8(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_012ebc();
    return cro_target_Zukan_resume_012f18();
}

// File 0x012f24, text +0x012da4.
extern "C" void zukan_exit_at_012f24(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_012f28();
    return cro_target_Zukan_resume_012f3c();
}

// File 0x012f30, text +0x012db0.
extern "C" void zukan_exit_at_012f30(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_012f34();
    return cro_target_Zukan_resume_012f3c();
}

// File 0x012fc8, text +0x012e48.
extern "C" void zukan_exit_at_012fc8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_012fcc();
    return cro_target_Zukan_resume_0131ac();
}

// File 0x012fdc, text +0x012e5c.
extern "C" void zukan_exit_at_012fdc(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_012fe0();
    return cro_target_Zukan_resume_013068();
}

// File 0x013018, text +0x012e98.
extern "C" void zukan_exit_at_013018(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_01301c();
    return cro_target_Zukan_resume_01303c();
}

// File 0x013184, text +0x013004.
extern "C" void zukan_exit_at_013184(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_013188();
    return cro_target_Zukan_resume_013168();
}

// File 0x0131c8, text +0x013048.
extern "C" void zukan_exit_at_0131c8(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_0131cc();
    return cro_target_Zukan_resume_0131ac();
}

// File 0x013254, text +0x0130d4.
extern "C" void zukan_exit_at_013254(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_013258();
    return cro_target_Zukan_resume_013380();
}

// File 0x013328, text +0x0131a8.
extern "C" void zukan_exit_at_013328(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_01332c();
    return cro_target_Zukan_resume_01334c();
}

// File 0x0134f8, text +0x013378.
extern "C" void zukan_exit_at_0134f8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0134fc();
    return cro_target_Zukan_resume_01352c();
}

// File 0x0135a8, text +0x013428.
extern "C" void zukan_exit_at_0135a8(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0135ac();
    return cro_target_Zukan_resume_013618();
}

// File 0x0135cc, text +0x01344c.
extern "C" void zukan_exit_at_0135cc(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_0135d0();
    return cro_target_Zukan_resume_0135dc();
}

// File 0x0135ec, text +0x01346c.
extern "C" void zukan_exit_at_0135ec(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0135f0();
    return cro_target_Zukan_resume_013640();
}

// File 0x013600, text +0x013480.
extern "C" void zukan_exit_at_013600(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_013604();
    return cro_target_Zukan_resume_0135c4();
}

// File 0x013628, text +0x0134a8.
extern "C" void zukan_exit_at_013628(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_01362c();
    return cro_target_Zukan_resume_013640();
}

// File 0x0136b4, text +0x013534.
extern "C" void zukan_exit_at_0136b4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0136b8();
    return cro_target_Zukan_resume_0136d0();
}

// File 0x0136c8, text +0x013548.
extern "C" void zukan_exit_at_0136c8(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0136cc();
    return cro_target_Zukan_resume_013718();
}

// File 0x0139c8, text +0x013848.
extern "C" void zukan_exit_at_0139c8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0139cc();
    return cro_target_Zukan_resume_0139ec();
}

// File 0x013a10, text +0x013890.
extern "C" void zukan_exit_at_013a10(unsigned left, unsigned right)
{
    if (left < right) return cro_target_Zukan_resume_013a14();
    return cro_target_Zukan_resume_013a40();
}

// File 0x013a1c, text +0x01389c.
extern "C" void zukan_exit_at_013a1c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_013a20();
    return cro_target_Zukan_resume_013a40();
}

// File 0x013a2c, text +0x0138ac.
extern "C" void zukan_exit_at_013a2c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_013a30();
    return cro_target_Zukan_resume_013a3c();
}

// File 0x013a38, text +0x0138b8.
extern "C" void zukan_exit_at_013a38(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_013a3c();
    return cro_target_Zukan_resume_013a40();
}

// File 0x013bcc, text +0x013a4c.
extern "C" void zukan_exit_at_013bcc(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_013bd0();
    return cro_target_Zukan_resume_013b98();
}

// File 0x013bf8, text +0x013a78.
extern "C" void zukan_exit_at_013bf8(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_013bfc();
    return cro_target_Zukan_resume_013c48();
}

// File 0x013ce4, text +0x013b64.
extern "C" void zukan_exit_at_013ce4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_013ce8();
    return cro_target_Zukan_resume_013c98();
}

// File 0x013d10, text +0x013b90.
extern "C" void zukan_exit_at_013d10(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_013d14();
    return cro_target_Zukan_resume_013d40();
}

// File 0x013f9c, text +0x013e1c.
extern "C" void zukan_exit_at_013f9c(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_013fa0();
    return cro_target_Zukan_resume_0140b0();
}

// File 0x014010, text +0x013e90.
extern "C" void zukan_exit_at_014010(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_014014();
    return cro_target_Zukan_resume_01405c();
}

// File 0x0140bc, text +0x013f3c.
extern "C" void zukan_exit_at_0140bc(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0140c0();
    return cro_target_Zukan_resume_014140();
}

// File 0x0140c8, text +0x013f48.
extern "C" void zukan_exit_at_0140c8(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0140cc();
    return cro_target_Zukan_resume_0140e0();
}

// File 0x0140f0, text +0x013f70.
extern "C" void zukan_exit_at_0140f0(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_0140f4();
    return cro_target_Zukan_resume_014140();
}

// File 0x014194, text +0x014014.
extern "C" void zukan_exit_at_014194(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_014198();
    return cro_target_Zukan_resume_0143f4();
}

// File 0x0141ac, text +0x01402c.
extern "C" void zukan_exit_at_0141ac(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0141b0();
    return cro_target_Zukan_resume_014230();
}

// File 0x014260, text +0x0140e0.
extern "C" void zukan_exit_at_014260(unsigned left, unsigned right)
{
    if (left < right) return cro_target_Zukan_resume_014264();
    return cro_target_Zukan_resume_014270();
}

// File 0x014290, text +0x014110.
extern "C" void zukan_exit_at_014290(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_014294();
    return cro_target_Zukan_resume_0142a8();
}

// File 0x01438c, text +0x01420c.
extern "C" void zukan_exit_at_01438c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_014390();
    return cro_target_Zukan_resume_0143f4();
}

// File 0x0143b0, text +0x014230.
extern "C" void zukan_exit_at_0143b0(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_0143b4();
    return cro_target_Zukan_resume_0143ec();
}

// File 0x014470, text +0x0142f0.
extern "C" void zukan_exit_at_014470(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_014474();
    return cro_target_Zukan_resume_0144a0();
}

// File 0x014480, text +0x014300.
extern "C" void zukan_exit_at_014480(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_014484();
    return cro_target_Zukan_resume_0144a8();
}

// File 0x0144b8, text +0x014338.
extern "C" void zukan_exit_at_0144b8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0144bc();
    return cro_target_Zukan_resume_01449c();
}

// File 0x014610, text +0x014490.
extern "C" void zukan_exit_at_014610(unsigned left, unsigned right)
{
    if (left < right) return cro_target_Zukan_resume_014614();
    return cro_target_Zukan_resume_014654();
}

// File 0x0146c0, text +0x014540.
extern "C" void zukan_exit_at_0146c0(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0146c4();
    return cro_target_Zukan_resume_014734();
}

// File 0x0146f4, text +0x014574.
extern "C" void zukan_exit_at_0146f4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0146f8();
    return cro_target_Zukan_resume_01473c();
}

// File 0x014a38, text +0x0148b8.
extern "C" void zukan_exit_at_014a38(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_014a3c();
    return cro_target_Zukan_resume_014a50();
}

// File 0x014ac8, text +0x014948.
extern "C" void zukan_exit_at_014ac8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_014acc();
    return cro_target_Zukan_resume_014a28();
}

// File 0x014b00, text +0x014980.
extern "C" void zukan_exit_at_014b00(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_014b04();
    return cro_target_Zukan_resume_014b5c();
}

// File 0x014b40, text +0x0149c0.
extern "C" void zukan_exit_at_014b40(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_014b44();
    return cro_target_Zukan_resume_014b28();
}

// File 0x014b9c, text +0x014a1c.
extern "C" void zukan_exit_at_014b9c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_014ba0();
    return cro_target_Zukan_resume_014bb8();
}

// File 0x014bac, text +0x014a2c.
extern "C" void zukan_exit_at_014bac(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_014bb0();
    return cro_target_Zukan_resume_014c98();
}

// File 0x014bd4, text +0x014a54.
extern "C" void zukan_exit_at_014bd4(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_014bd8();
    return cro_target_Zukan_resume_014bb0();
}

// File 0x014c0c, text +0x014a8c.
extern "C" void zukan_exit_at_014c0c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_014c10();
    return cro_target_Zukan_resume_014c84();
}

// File 0x014e04, text +0x014c84.
extern "C" void zukan_exit_at_014e04(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_014e08();
    return cro_target_Zukan_resume_014e20();
}

// File 0x014e18, text +0x014c98.
extern "C" void zukan_exit_at_014e18(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_014e1c();
    return cro_target_Zukan_resume_014e80();
}

// File 0x014e40, text +0x014cc0.
extern "C" void zukan_exit_at_014e40(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_014e44();
    return cro_target_Zukan_resume_014e84();
}

// File 0x014f2c, text +0x014dac.
extern "C" void zukan_exit_at_014f2c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_014f30();
    return cro_target_Zukan_resume_014da0();
}

// File 0x014fd4, text +0x014e54.
extern "C" void zukan_exit_at_014fd4(int left, int right)
{
    if (left > right) return cro_target_Zukan_resume_014fd8();
    return cro_target_Zukan_resume_01501c();
}

// File 0x015024, text +0x014ea4.
extern "C" void zukan_exit_at_015024(int left, int right)
{
    if (left <= right) return cro_target_Zukan_resume_015028();
    return cro_target_Zukan_resume_015038();
}

// File 0x015108, text +0x014f88.
extern "C" void zukan_exit_at_015108(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_01510c();
    return cro_target_Zukan_resume_01511c();
}

// File 0x0152dc, text +0x01515c.
extern "C" void zukan_exit_at_0152dc(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_0152e0();
    return cro_target_Zukan_resume_0152c0();
}

// File 0x015450, text +0x0152d0.
extern "C" void zukan_exit_at_015450(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_015454();
    return cro_target_Zukan_resume_015430();
}

// File 0x015464, text +0x0152e4.
extern "C" void zukan_exit_at_015464(int left, int right)
{
    if (left > right) return cro_target_Zukan_resume_015468();
    return cro_target_Zukan_resume_015510();
}

// File 0x0154fc, text +0x01537c.
extern "C" void zukan_exit_at_0154fc(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_015500();
    return cro_target_Zukan_resume_0154bc();
}

// File 0x0155a4, text +0x015424.
extern "C" void zukan_exit_at_0155a4(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_0155a8();
    return cro_target_Zukan_resume_015564();
}

// File 0x015610, text +0x015490.
extern "C" void zukan_exit_at_015610(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_015614();
    return cro_target_Zukan_resume_0155f8();
}

// File 0x015668, text +0x0154e8.
extern "C" void zukan_exit_at_015668(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_01566c();
    return cro_target_Zukan_resume_015630();
}

// File 0x0156a4, text +0x015524.
extern "C" void zukan_exit_at_0156a4(int left, int right)
{
    if (left <= right) return cro_target_Zukan_resume_0156a8();
    return cro_target_Zukan_resume_0156c0();
}

// File 0x0156e8, text +0x015568.
extern "C" void zukan_exit_at_0156e8(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0156ec();
    return cro_target_Zukan_resume_015700();
}

// File 0x015770, text +0x0155f0.
extern "C" void zukan_exit_at_015770(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_015774();
    return cro_target_Zukan_resume_0157d4();
}

// File 0x01577c, text +0x0155fc.
extern "C" void zukan_exit_at_01577c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_015780();
    return cro_target_Zukan_resume_0157d4();
}

// File 0x015798, text +0x015618.
extern "C" void zukan_exit_at_015798(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_01579c();
    return cro_target_Zukan_resume_0157d4();
}

// File 0x01580c, text +0x01568c.
extern "C" void zukan_exit_at_01580c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_015810();
    return cro_target_Zukan_resume_015888();
}

// File 0x01581c, text +0x01569c.
extern "C" void zukan_exit_at_01581c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_015820();
    return cro_target_Zukan_resume_0158d4();
}

// File 0x015894, text +0x015714.
extern "C" void zukan_exit_at_015894(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_015898();
    return cro_target_Zukan_resume_0158a8();
}

// File 0x0158a4, text +0x015724.
extern "C" void zukan_exit_at_0158a4(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0158a8();
    return cro_target_Zukan_resume_0158ac();
}

// File 0x015924, text +0x0157a4.
extern "C" void zukan_exit_at_015924(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_015928();
    return cro_target_Zukan_resume_01591c();
}

// File 0x015940, text +0x0157c0.
extern "C" void zukan_exit_at_015940(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_015944();
    return cro_target_Zukan_resume_01597c();
}

// File 0x015958, text +0x0157d8.
extern "C" void zukan_exit_at_015958(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_01595c();
    return cro_target_Zukan_resume_01591c();
}

// File 0x015990, text +0x015810.
extern "C" void zukan_exit_at_015990(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_015994();
    return cro_target_Zukan_resume_01591c();
}

// File 0x015af4, text +0x015974.
extern "C" void zukan_exit_at_015af4(int left, int right)
{
    if (left > right) return cro_target_Zukan_resume_015af8();
    return cro_target_Zukan_resume_015c14();
}

// File 0x015b24, text +0x0159a4.
extern "C" void zukan_exit_at_015b24(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_015b28();
    return cro_target_Zukan_resume_015c14();
}

// File 0x015b60, text +0x0159e0.
extern "C" void zukan_exit_at_015b60(int left, int right)
{
    if (left > right) return cro_target_Zukan_resume_015b64();
    return cro_target_Zukan_resume_015c14();
}

// File 0x015b8c, text +0x015a0c.
extern "C" void zukan_exit_at_015b8c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_015b90();
    return cro_target_Zukan_resume_015c14();
}

// File 0x015bd4, text +0x015a54.
extern "C" void zukan_exit_at_015bd4(int left, int right)
{
    if (left > right) return cro_target_Zukan_resume_015bd8();
    return cro_target_Zukan_resume_015c14();
}

// File 0x015c04, text +0x015a84.
extern "C" void zukan_exit_at_015c04(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_015c08();
    return cro_target_Zukan_resume_015c14();
}

// File 0x015cac, text +0x015b2c.
extern "C" void zukan_exit_at_015cac(int left, int right)
{
    if (left > right) return cro_target_Zukan_resume_015cb0();
    return cro_target_Zukan_resume_015ce8();
}

// File 0x015cd8, text +0x015b58.
extern "C" void zukan_exit_at_015cd8(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_015cdc();
    return cro_target_Zukan_resume_015ce8();
}

// File 0x015d34, text +0x015bb4.
extern "C" void zukan_exit_at_015d34(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_015d38();
    return cro_target_Zukan_resume_016054();
}

// File 0x015e58, text +0x015cd8.
extern "C" void zukan_exit_at_015e58(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_015e5c();
    return cro_target_Zukan_resume_015e88();
}

// File 0x015e94, text +0x015d14.
extern "C" void zukan_exit_at_015e94(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_015e98();
    return cro_target_Zukan_resume_016054();
}

// File 0x016088, text +0x015f08.
extern "C" void zukan_exit_at_016088(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_01608c();
    return cro_target_Zukan_resume_0160d4();
}

// File 0x016178, text +0x015ff8.
extern "C" void zukan_exit_at_016178(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_01617c();
    return cro_target_Zukan_resume_016184();
}

// File 0x0162b8, text +0x016138.
extern "C" void zukan_exit_at_0162b8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0162bc();
    return cro_target_Zukan_resume_0160d4();
}

// File 0x0162d0, text +0x016150.
extern "C" void zukan_exit_at_0162d0(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0162d4();
    return cro_target_Zukan_resume_0160d4();
}

// File 0x01632c, text +0x0161ac.
extern "C" void zukan_exit_at_01632c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_016330();
    return cro_target_Zukan_resume_0162bc();
}

// File 0x016344, text +0x0161c4.
extern "C" void zukan_exit_at_016344(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_016348();
    return cro_target_Zukan_resume_0162d4();
}

// File 0x0164b8, text +0x016338.
extern "C" void zukan_exit_at_0164b8(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0164bc();
    return cro_target_Zukan_resume_016184();
}

// File 0x016500, text +0x016380.
extern "C" void zukan_exit_at_016500(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_016504();
    return cro_target_Zukan_resume_016184();
}

// File 0x016578, text +0x0163f8.
extern "C" void zukan_exit_at_016578(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_01657c();
    return cro_target_Zukan_resume_016184();
}

// File 0x016750, text +0x0165d0.
extern "C" void zukan_exit_at_016750(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_016754();
    return cro_target_Zukan_resume_016768();
}

// File 0x01687c, text +0x0166fc.
extern "C" void zukan_exit_at_01687c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_016880();
    return cro_target_Zukan_resume_016894();
}

// File 0x0168a8, text +0x016728.
extern "C" void zukan_exit_at_0168a8(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0168ac();
    return cro_target_Zukan_resume_0168c0();
}

// File 0x016b80, text +0x016a00.
extern "C" void zukan_exit_at_016b80(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_016b84();
    return cro_target_Zukan_resume_016bb4();
}

// File 0x016c10, text +0x016a90.
extern "C" void zukan_exit_at_016c10(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_016c14();
    return cro_target_Zukan_resume_016de8();
}

// File 0x016c30, text +0x016ab0.
extern "C" void zukan_exit_at_016c30(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_016c34();
    return cro_target_Zukan_resume_016c6c();
}

// File 0x016c4c, text +0x016acc.
extern "C" void zukan_exit_at_016c4c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_016c50();
    return cro_target_Zukan_resume_016c6c();
}

// File 0x016e4c, text +0x016ccc.
extern "C" void zukan_exit_at_016e4c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_016e50();
    return cro_target_Zukan_resume_016e84();
}

// File 0x016e54, text +0x016cd4.
extern "C" void zukan_exit_at_016e54(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_016e58();
    return cro_target_Zukan_resume_016ec4();
}

// File 0x016fac, text +0x016e2c.
extern "C" void zukan_exit_at_016fac(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_016fb0();
    return cro_target_Zukan_resume_017008();
}

// File 0x0170b4, text +0x016f34.
extern "C" void zukan_exit_at_0170b4(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0170b8();
    return cro_target_Zukan_resume_0170c4();
}

// File 0x017108, text +0x016f88.
extern "C" void zukan_exit_at_017108(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_01710c();
    return cro_target_Zukan_resume_0171a0();
}

// File 0x017124, text +0x016fa4.
extern "C" void zukan_exit_at_017124(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_017128();
    return cro_target_Zukan_resume_0171a0();
}

// File 0x017150, text +0x016fd0.
extern "C" void zukan_exit_at_017150(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_017154();
    return cro_target_Zukan_resume_0171a0();
}

// File 0x0171c8, text +0x017048.
extern "C" void zukan_exit_at_0171c8(int left, int right)
{
    if (left <= right) return cro_target_Zukan_resume_0171cc();
    return cro_target_Zukan_resume_017210();
}

// File 0x0171e8, text +0x017068.
extern "C" void zukan_exit_at_0171e8(unsigned left, unsigned right)
{
    if (left <= right) return cro_target_Zukan_resume_0171ec();
    return cro_target_Zukan_resume_017224();
}

// File 0x017250, text +0x0170d0.
extern "C" void zukan_exit_at_017250(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_017254();
    return cro_target_Zukan_resume_0173e8();
}

// File 0x017288, text +0x017108.
extern "C" void zukan_exit_at_017288(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_01728c();
    return cro_target_Zukan_resume_017324();
}

// File 0x017334, text +0x0171b4.
extern "C" void zukan_exit_at_017334(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_017338();
    return cro_target_Zukan_resume_01738c();
}

// File 0x017394, text +0x017214.
extern "C" void zukan_exit_at_017394(unsigned left, unsigned right)
{
    if (left < right) return cro_target_Zukan_resume_017398();
    return cro_target_Zukan_resume_0173e8();
}

// File 0x0173e4, text +0x017264.
extern "C" void zukan_exit_at_0173e4(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_0173e8();
    return cro_target_Zukan_resume_017398();
}

// File 0x01743c, text +0x0172bc.
extern "C" void zukan_exit_at_01743c(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_017440();
    return cro_target_Zukan_resume_017500();
}

// File 0x01753c, text +0x0173bc.
extern "C" void zukan_exit_at_01753c(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_017540();
    return cro_target_Zukan_resume_0175bc();
}

// File 0x017624, text +0x0174a4.
extern "C" void zukan_exit_at_017624(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_017628();
    return cro_target_Zukan_resume_017630();
}

// File 0x017720, text +0x0175a0.
extern "C" void zukan_exit_at_017720(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_017724();
    return cro_target_Zukan_resume_01773c();
}

// File 0x017794, text +0x017614.
extern "C" void zukan_exit_at_017794(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_017798();
    return cro_target_Zukan_resume_0177f0();
}

// File 0x017848, text +0x0176c8.
extern "C" void zukan_exit_at_017848(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_01784c();
    return cro_target_Zukan_resume_017858();
}

// File 0x017b0c, text +0x01798c.
extern "C" void zukan_exit_at_017b0c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_017b10();
    return cro_target_Zukan_resume_017a44();
}

// File 0x017b30, text +0x0179b0.
extern "C" void zukan_exit_at_017b30(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_017b34();
    return cro_target_Zukan_resume_017a44();
}

// File 0x017b58, text +0x0179d8.
extern "C" void zukan_exit_at_017b58(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_017b5c();
    return cro_target_Zukan_resume_017b88();
}

// File 0x017b78, text +0x0179f8.
extern "C" void zukan_exit_at_017b78(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_017b7c();
    return cro_target_Zukan_resume_017b90();
}

// File 0x017bc0, text +0x017a40.
extern "C" void zukan_exit_at_017bc0(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_017bc4();
    return cro_target_Zukan_resume_017cc4();
}

// File 0x017c10, text +0x017a90.
extern "C" void zukan_exit_at_017c10(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_017c14();
    return cro_target_Zukan_resume_017c40();
}

// File 0x017c88, text +0x017b08.
extern "C" void zukan_exit_at_017c88(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_017c8c();
    return cro_target_Zukan_resume_017cc4();
}

// File 0x017cec, text +0x017b6c.
extern "C" void zukan_exit_at_017cec(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_017cf0();
    return cro_target_Zukan_resume_017d14();
}

// File 0x017d24, text +0x017ba4.
extern "C" void zukan_exit_at_017d24(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_017d28();
    return cro_target_Zukan_resume_017cfc();
}

// File 0x017d3c, text +0x017bbc.
extern "C" void zukan_exit_at_017d3c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_017d40();
    return cro_target_Zukan_resume_017d74();
}

// File 0x017d4c, text +0x017bcc.
extern "C" void zukan_exit_at_017d4c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_017d50();
    return cro_target_Zukan_resume_017d74();
}

// File 0x017d70, text +0x017bf0.
extern "C" void zukan_exit_at_017d70(unsigned left, unsigned right)
{
    if (left >= right) return cro_target_Zukan_resume_017d74();
    return cro_target_Zukan_resume_017d50();
}

// File 0x017d84, text +0x017c04.
extern "C" void zukan_exit_at_017d84(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_017d88();
    return cro_target_Zukan_resume_017d2c();
}

// File 0x017fb4, text +0x017e34.
extern "C" void zukan_exit_at_017fb4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_017fb8();
    return cro_target_Zukan_resume_017fdc();
}

// File 0x017fbc, text +0x017e3c.
extern "C" void zukan_exit_at_017fbc(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_017fc0();
    return cro_target_Zukan_resume_017fdc();
}

// File 0x01807c, text +0x017efc.
extern "C" void zukan_exit_at_01807c(int left, int right)
{
    if (left >= right) return cro_target_Zukan_resume_018080();
    return cro_target_Zukan_resume_017ff4();
}

// File 0x0181c4, text +0x018044.
extern "C" void zukan_exit_at_0181c4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0181c8();
    return cro_target_Zukan_resume_0181e8();
}

// File 0x0181dc, text +0x01805c.
extern "C" void zukan_exit_at_0181dc(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_0181e0();
    return cro_target_Zukan_resume_018208();
}

// File 0x018254, text +0x0180d4.
extern "C" void zukan_exit_at_018254(int left, int right)
{
    if (left > right) return cro_target_Zukan_resume_018258();
    return cro_target_Zukan_resume_0182c4();
}

// File 0x01827c, text +0x0180fc.
extern "C" void zukan_exit_at_01827c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_018280();
    return cro_target_Zukan_resume_0182b0();
}

// File 0x0182b4, text +0x018134.
extern "C" void zukan_exit_at_0182b4(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0182b8();
    return cro_target_Zukan_resume_018288();
}

// File 0x0182e8, text +0x018168.
extern "C" void zukan_exit_at_0182e8(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_0182ec();
    return cro_target_Zukan_resume_01830c();
}

// File 0x018520, text +0x0183a0.
extern "C" void zukan_exit_at_018520(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_018524();
    return cro_target_Zukan_resume_018538();
}

// File 0x018534, text +0x0183b4.
extern "C" void zukan_exit_at_018534(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_018538();
    return cro_target_Zukan_resume_018550();
}

// File 0x018560, text +0x0183e0.
extern "C" void zukan_exit_at_018560(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_018564();
    return cro_target_Zukan_resume_01857c();
}

// File 0x01858c, text +0x01840c.
extern "C" void zukan_exit_at_01858c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_018590();
    return cro_target_Zukan_resume_0185bc();
}

// File 0x01877c, text +0x0185fc.
extern "C" void zukan_exit_at_01877c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_018780();
    return cro_target_Zukan_resume_01879c();
}

// File 0x018798, text +0x018618.
extern "C" void zukan_exit_at_018798(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_01879c();
    return cro_target_Zukan_resume_0187b4();
}

// File 0x01880c, text +0x01868c.
extern "C" void zukan_exit_at_01880c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_018810();
    return cro_target_Zukan_resume_01885c();
}

// File 0x018824, text +0x0186a4.
extern "C" void zukan_exit_at_018824(unsigned left, unsigned right)
{
    if (left > right) return cro_target_Zukan_resume_018828();
    return cro_target_Zukan_resume_01885c();
}

// File 0x018908, text +0x018788.
extern "C" void zukan_exit_at_018908(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_01890c();
    return cro_target_Zukan_resume_01894c();
}

// File 0x01891c, text +0x01879c.
extern "C" void zukan_exit_at_01891c(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_018920();
    return cro_target_Zukan_resume_018938();
}

// File 0x018954, text +0x0187d4.
extern "C" void zukan_exit_at_018954(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_018958();
    return cro_target_Zukan_resume_01896c();
}

// File 0x018a3c, text +0x0188bc.
extern "C" void zukan_exit_at_018a3c(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_018a40();
    return cro_target_Zukan_resume_018dd8();
}

// File 0x018aac, text +0x01892c.
extern "C" void zukan_exit_at_018aac(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_018ab0();
    return cro_target_Zukan_resume_018b3c();
}

// File 0x018b08, text +0x018988.
extern "C" void zukan_exit_at_018b08(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_018b0c();
    return cro_target_Zukan_resume_018b18();
}

// File 0x018b68, text +0x0189e8.
extern "C" void zukan_exit_at_018b68(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_018b6c();
    return cro_target_Zukan_resume_018b7c();
}

// File 0x018c10, text +0x018a90.
extern "C" void zukan_exit_at_018c10(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_018c14();
    return cro_target_Zukan_resume_018c24();
}

// File 0x018c20, text +0x018aa0.
extern "C" void zukan_exit_at_018c20(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_018c24();
    return cro_target_Zukan_resume_018c28();
}

// File 0x018cb0, text +0x018b30.
extern "C" void zukan_exit_at_018cb0(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_018cb4();
    return cro_target_Zukan_resume_018d20();
}

// File 0x018cc4, text +0x018b44.
extern "C" void zukan_exit_at_018cc4(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_018cc8();
    return cro_target_Zukan_resume_018d20();
}

// File 0x018d30, text +0x018bb0.
extern "C" void zukan_exit_at_018d30(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_018d34();
    return cro_target_Zukan_resume_018d80();
}

// File 0x018d50, text +0x018bd0.
extern "C" void zukan_exit_at_018d50(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_018d54();
    return cro_target_Zukan_resume_018d6c();
}

// File 0x018dac, text +0x018c2c.
extern "C" void zukan_exit_at_018dac(unsigned left, unsigned right)
{
    if (left != right) return cro_target_Zukan_resume_018db0();
    return cro_target_Zukan_resume_018db4();
}

// File 0x018dd4, text +0x018c54.
extern "C" void zukan_exit_at_018dd4(int left, int right)
{
    if (left <= right) return cro_target_Zukan_resume_018dd8();
    return cro_target_Zukan_resume_018a64();
}

// File 0x018e10, text +0x018c90.
extern "C" void zukan_exit_at_018e10(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_018e14();
    return cro_target_Zukan_resume_018e34();
}

// File 0x018edc, text +0x018d5c.
extern "C" void zukan_exit_at_018edc(unsigned left, unsigned right)
{
    if (left == right) return cro_target_Zukan_resume_018ee0();
    return cro_target_Zukan_resume_018eec();
}
#endif
