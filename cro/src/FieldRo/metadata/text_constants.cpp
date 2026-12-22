#include <stdint.h>

// Inline pools in the text segment. The first use identifies each distinct
// constant. field_ro_layout.tsv records all other file placements.
// Single-precision loads use float, general register loads retain word bits.

// File 0x00245c, text +0x0022dc.
extern "C" __attribute__((section(".rodata.field_ro_float_at_00245c")))
const float field_ro_float_at_00245c = 0.0f;

// File 0x002460, text +0x0022e0.
extern "C" __attribute__((section(".rodata.field_ro_float_at_002460")))
const float field_ro_float_at_002460 = 1.0f;

// File 0x0026d0, text +0x002550.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0026d0")))
const float field_ro_float_at_0026d0 = 0.5f;

// File 0x0026d4, text +0x002554.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0026d4")))
const float field_ro_float_at_0026d4 = 1e-06f;

// File 0x0036dc, text +0x00355c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0036dc")))
const float field_ro_float_at_0036dc = -1.0f;

// File 0x004cb8, text +0x004b38.
extern "C" __attribute__((section(".rodata.field_ro_float_at_004cb8")))
const float field_ro_float_at_004cb8 = -0.5f;

// File 0x00566c, text +0x0054ec.
extern "C" __attribute__((section(".rodata.field_ro_word_at_00566c")))
const uint32_t field_ro_word_at_00566c = 0x358637bdu;

// File 0x005fe8, text +0x005e68.
extern "C" __attribute__((section(".rodata.field_ro_word_at_005fe8")))
const uint32_t field_ro_word_at_005fe8 = 0x00001648u;

// File 0x006458, text +0x0062d8.
extern "C" __attribute__((section(".rodata.field_ro_string_waist")))
const char field_ro_string_waist[8] = "Waist";

// File 0x006780, text +0x006600.
extern "C" __attribute__((section(".rodata.field_ro_word_at_006780")))
const uint32_t field_ro_word_at_006780 = 0x0000ffffu;

// File 0x006b0c, text +0x00698c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_006b0c")))
const float field_ro_float_at_006b0c = 0.01f;

// File 0x006cfc, text +0x006b7c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_006cfc")))
const float field_ro_float_at_006cfc = 0.7f;

// File 0x007244, text +0x0070c4.
extern "C" __attribute__((section(".rodata.field_ro_float_at_007244")))
const float field_ro_float_at_007244 = 1e+02f;

// File 0x007248, text +0x0070c8.
extern "C" __attribute__((section(".rodata.field_ro_float_at_007248")))
const float field_ro_float_at_007248 = 1e+04f;

// File 0x00724c, text +0x0070cc.
extern "C" __attribute__((section(".rodata.field_ro_string_origin")))
const char field_ro_string_origin[8] = "Origin";

// File 0x007254, text +0x0070d4.
extern "C" __attribute__((section(".rodata.field_ro_word_at_007254")))
const uint32_t field_ro_word_at_007254 = 0xbf800000u;

// File 0x007640, text +0x0074c0.
extern "C" __attribute__((section(".rodata.field_ro_word_at_007640")))
const uint32_t field_ro_word_at_007640 = 0x3f7d70a4u;

// File 0x007648, text +0x0074c8.
extern "C" __attribute__((section(".rodata.field_ro_float_at_007648")))
const float field_ro_float_at_007648 = 3.0f;

// File 0x0079a4, text +0x007824.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0079a4")))
const float field_ro_float_at_0079a4 = 1.5707964f;

// File 0x0079a8, text +0x007828.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0079a8")))
const float field_ro_float_at_0079a8 = 2.0f;

// File 0x00816c, text +0x007fec.
extern "C" __attribute__((section(".rodata.field_ro_float_at_00816c")))
const float field_ro_float_at_00816c = 0.017453294f;

// File 0x008328, text +0x0081a8.
extern "C" __attribute__((section(".rodata.field_ro_float_at_008328")))
const float field_ro_float_at_008328 = 6e+01f;

// File 0x008808, text +0x008688.
extern "C" __attribute__((section(".rodata.field_ro_float_at_008808")))
const float field_ro_float_at_008808 = 0.1f;

// File 0x008814, text +0x008694.
extern "C" __attribute__((section(".rodata.field_ro_float_at_008814")))
const float field_ro_float_at_008814 = -3.0f;

// File 0x008fc4, text +0x008e44.
extern "C" __attribute__((section(".rodata.field_ro_float_at_008fc4")))
const float field_ro_float_at_008fc4 = 3.1415927f;

// File 0x008fc8, text +0x008e48.
extern "C" __attribute__((section(".rodata.field_ro_float_at_008fc8")))
const float field_ro_float_at_008fc8 = 0.0055555557f;

// File 0x00b6a0, text +0x00b520.
extern "C" __attribute__((section(".rodata.field_ro_word_at_00b6a0")))
const uint32_t field_ro_word_at_00b6a0 = 0x66666667u;

// File 0x00b8c4, text +0x00b744.
extern "C" __attribute__((section(".rodata.field_ro_word_at_00b8c4")))
const uint32_t field_ro_word_at_00b8c4 = 0x00008010u;

// File 0x00bf68, text +0x00bde8.
extern "C" __attribute__((section(".rodata.field_ro_float_at_00bf68")))
const float field_ro_float_at_00bf68 = 1.8e+02f;

// File 0x00bf6c, text +0x00bdec.
extern "C" __attribute__((section(".rodata.field_ro_float_at_00bf6c")))
const float field_ro_float_at_00bf6c = 0.31830987f;

// File 0x00bf70, text +0x00bdf0.
extern "C" __attribute__((section(".rodata.field_ro_word_at_00bf70")))
const uint32_t field_ro_word_at_00bf70 = 0x41700000u;

// File 0x00c434, text +0x00c2b4.
extern "C" __attribute__((section(".rodata.field_ro_string_cam_tgt_head")))
const char field_ro_string_cam_tgt_head[12] = "CamTgtHead";

// File 0x00cab0, text +0x00c930.
extern "C" __attribute__((section(".rodata.field_ro_word_at_00cab0")))
const uint32_t field_ro_word_at_00cab0 = 0x40490fdbu;

// File 0x00cab4, text +0x00c934.
extern "C" __attribute__((section(".rodata.field_ro_float_at_00cab4")))
const float field_ro_float_at_00cab4 = 6.2831855f;

// File 0x00d8a0, text +0x00d720.
extern "C" __attribute__((section(".rodata.field_ro_word_at_00d8a0")))
const uint32_t field_ro_word_at_00d8a0 = 0x00008013u;

// File 0x00d8a4, text +0x00d724.
extern "C" __attribute__((section(".rodata.field_ro_word_at_00d8a4")))
const uint32_t field_ro_word_at_00d8a4 = 0x00008012u;

// File 0x00e3ac, text +0x00e22c.
extern "C" __attribute__((section(".rodata.field_ro_word_at_00e3ac")))
const uint32_t field_ro_word_at_00e3ac = 0x00050020u;

// File 0x00ecb0, text +0x00eb30.
extern "C" __attribute__((section(".rodata.field_ro_word_at_00ecb0")))
const uint32_t field_ro_word_at_00ecb0 = 0xcccccccdu;

// File 0x00f194, text +0x00f014.
extern "C" __attribute__((section(".rodata.field_ro_word_at_00f194")))
const uint32_t field_ro_word_at_00f194 = 0x00008011u;

// File 0x00f7d0, text +0x00f650.
extern "C" __attribute__((section(".rodata.field_ro_float_at_00f7d0")))
const float field_ro_float_at_00f7d0 = 1.40625f;

// File 0x01318c, text +0x01300c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_01318c")))
const float field_ro_float_at_01318c = 8e+01f;

// File 0x0131a0, text +0x013020.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0131a0")))
const float field_ro_float_at_0131a0 = -1.8e+02f;

// File 0x0131a4, text +0x013024.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0131a4")))
const float field_ro_float_at_0131a4 = -3.1415927f;

// File 0x015094, text +0x014f14.
extern "C" __attribute__((section(".rodata.field_ro_word_at_015094")))
const uint32_t field_ro_word_at_015094 = 0x0000800cu;

// File 0x01591c, text +0x01579c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_01591c")))
const float field_ro_float_at_01591c = 255.0f;

// File 0x0162bc, text +0x01613c.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0162bc")))
const uint32_t field_ro_word_at_0162bc = 0x0000020du;

// File 0x0165cc, text +0x01644c.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0165cc")))
const uint32_t field_ro_word_at_0165cc = 0x00001124u;

// File 0x01675c, text +0x0165dc.
extern "C" __attribute__((section(".rodata.field_ro_word_at_01675c")))
const uint32_t field_ro_word_at_01675c = 0x00001328u;

// File 0x017190, text +0x017010.
extern "C" __attribute__((section(".rodata.field_ro_word_at_017190")))
const uint32_t field_ro_word_at_017190 = 0x000005ddu;

// File 0x019fcc, text +0x019e4c.
extern "C" __attribute__((section(".rodata.field_ro_word_at_019fcc")))
const uint32_t field_ro_word_at_019fcc = 0xbf7fff58u;

// File 0x019fd0, text +0x019e50.
extern "C" __attribute__((section(".rodata.field_ro_float_at_019fd0")))
const float field_ro_float_at_019fd0 = -1.5707964f;

// File 0x01c030, text +0x01beb0.
extern "C" __attribute__((section(".rodata.field_ro_float_at_01c030")))
const float field_ro_float_at_01c030 = 3e+02f;

// File 0x01c918, text +0x01c798.
extern "C" __attribute__((section(".rodata.field_ro_float_at_01c918")))
const float field_ro_float_at_01c918 = -1e+03f;

// File 0x01d1d0, text +0x01d050.
extern "C" __attribute__((section(".rodata.field_ro_float_at_01d1d0")))
const float field_ro_float_at_01d1d0 = 0.001f;

// File 0x01e278, text +0x01e0f8.
extern "C" __attribute__((section(".rodata.field_ro_float_at_01e278")))
const float field_ro_float_at_01e278 = 0.21875f;

// File 0x01e43c, text +0x01e2bc.
extern "C" __attribute__((section(".rodata.field_ro_string_capture")))
const char field_ro_string_capture[8] = "capture";

// File 0x01f284, text +0x01f104.
extern "C" __attribute__((section(".rodata.field_ro_float_at_01f284")))
const float field_ro_float_at_01f284 = 3.4028235e+38f;

// File 0x01fd98, text +0x01fc18.
extern "C" __attribute__((section(".rodata.field_ro_float_at_01fd98")))
const float field_ro_float_at_01fd98 = 3e+01f;

// File 0x0204c0, text +0x020340.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0204c0")))
const float field_ro_float_at_0204c0 = 0.0078125f;

// File 0x0204c8, text +0x020348.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0204c8")))
const float field_ro_float_at_0204c8 = 0.03125f;

// File 0x0204d0, text +0x020350.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0204d0")))
const float field_ro_float_at_0204d0 = 4.0f;

// File 0x020958, text +0x0207d8.
extern "C" __attribute__((section(".rodata.field_ro_float_at_020958")))
const float field_ro_float_at_020958 = 128.0f;

// File 0x02095c, text +0x0207dc.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02095c")))
const float field_ro_float_at_02095c = 7.111111f;

// File 0x020960, text +0x0207e0.
extern "C" __attribute__((section(".rodata.field_ro_float_at_020960")))
const float field_ro_float_at_020960 = 120.88889f;

// File 0x020968, text +0x0207e8.
extern "C" __attribute__((section(".rodata.field_ro_float_at_020968")))
const float field_ro_float_at_020968 = 0.7111111f;

// File 0x02096c, text +0x0207ec.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02096c")))
const float field_ro_float_at_02096c = 0.9f;

// File 0x020970, text +0x0207f0.
extern "C" __attribute__((section(".rodata.field_ro_float_at_020970")))
const float field_ro_float_at_020970 = -0.9f;

// File 0x0225b4, text +0x022434.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0225b4")))
const uint32_t field_ro_word_at_0225b4 = 0x000013b4u;

// File 0x0225b8, text +0x022438.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0225b8")))
const uint32_t field_ro_word_at_0225b8 = 0x000013b5u;

// File 0x0225bc, text +0x02243c.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0225bc")))
const uint32_t field_ro_word_at_0225bc = 0x00000d51u;

// File 0x0225c0, text +0x022440.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0225c0")))
const uint32_t field_ro_word_at_0225c0 = 0x0000156fu;

// File 0x0225c4, text +0x022444.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0225c4")))
const uint32_t field_ro_word_at_0225c4 = 0x00000c29u;

// File 0x0225c8, text +0x022448.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0225c8")))
const uint32_t field_ro_word_at_0225c8 = 0x00000c2eu;

// File 0x0225cc, text +0x02244c.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0225cc")))
const uint32_t field_ro_word_at_0225cc = 0x00000c2fu;

// File 0x0225d0, text +0x022450.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0225d0")))
const uint32_t field_ro_word_at_0225d0 = 0x000013bbu;

// File 0x022784, text +0x022604.
extern "C" __attribute__((section(".rodata.field_ro_word_at_022784")))
const uint32_t field_ro_word_at_022784 = 0x000013b3u;

// File 0x022cb4, text +0x022b34.
extern "C" __attribute__((section(".rodata.field_ro_word_at_022cb4")))
const uint32_t field_ro_word_at_022cb4 = 0x000016a2u;

// File 0x022cb8, text +0x022b38.
extern "C" __attribute__((section(".rodata.field_ro_word_at_022cb8")))
const uint32_t field_ro_word_at_022cb8 = 0x000016a0u;

// File 0x0233dc, text +0x02325c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0233dc")))
const float field_ro_float_at_0233dc = 56.88889f;

// File 0x0237b8, text +0x023638.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0237b8")))
const float field_ro_float_at_0237b8 = 45.0f;

// File 0x023928, text +0x0237a8.
extern "C" __attribute__((section(".rodata.field_ro_word_at_023928")))
const uint32_t field_ro_word_at_023928 = 0x51eb851fu;

// File 0x023c40, text +0x023ac0.
extern "C" __attribute__((section(".rodata.field_ro_word_at_023c40")))
const uint32_t field_ro_word_at_023c40 = 0x80000056u;

// File 0x023c44, text +0x023ac4.
extern "C" __attribute__((section(".rodata.field_ro_word_at_023c44")))
const uint32_t field_ro_word_at_023c44 = 0x000f02c0u;

// File 0x023c48, text +0x023ac8.
extern "C" __attribute__((section(".rodata.field_ro_word_at_023c48")))
const uint32_t field_ro_word_at_023c48 = 0x00ff02c1u;

// File 0x023c4c, text +0x023acc.
extern "C" __attribute__((section(".rodata.field_ro_word_at_023c4c")))
const uint32_t field_ro_word_at_023c4c = 0x8000005au;

// File 0x023c50, text +0x023ad0.
extern "C" __attribute__((section(".rodata.field_ro_word_at_023c50")))
const uint32_t field_ro_word_at_023c50 = 0x00bf02c1u;

// File 0x024c50, text +0x024ad0.
extern "C" __attribute__((section(".rodata.field_ro_word_at_024c50")))
const uint32_t field_ro_word_at_024c50 = 0x00000217u;

// File 0x026358, text +0x0261d8.
extern "C" __attribute__((section(".rodata.field_ro_word_at_026358")))
const uint32_t field_ro_word_at_026358 = 0x00001423u;

// File 0x0273d0, text +0x027250.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0273d0")))
const uint32_t field_ro_word_at_0273d0 = 0x0000fffeu;

// File 0x02a570, text +0x02a3f0.
extern "C" __attribute__((section(".rodata.field_ro_word_at_02a570")))
const uint32_t field_ro_word_at_02a570 = 0x3c23d70au;

// File 0x02ab2c, text +0x02a9ac.
extern "C" __attribute__((section(".rodata.field_ro_word_at_02ab2c")))
const uint32_t field_ro_word_at_02ab2c = 0x0009000fu;

// File 0x02ac94, text +0x02ab14.
extern "C" __attribute__((section(".rodata.field_ro_word_at_02ac94")))
const uint32_t field_ro_word_at_02ac94 = 0x00052a1cu;

// File 0x02af34, text +0x02adb4.
extern "C" __attribute__((section(".rodata.field_ro_word_at_02af34")))
const uint32_t field_ro_word_at_02af34 = 0x0009001au;

// File 0x02b328, text +0x02b1a8.
extern "C" __attribute__((section(".rodata.field_ro_word_at_02b328")))
const uint32_t field_ro_word_at_02b328 = 0x0000034au;

// File 0x02b430, text +0x02b2b0.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02b430")))
const float field_ro_float_at_02b430 = 0.017453292f;

// File 0x02bd08, text +0x02bb88.
extern "C" __attribute__((section(".rodata.field_ro_word_at_02bd08")))
const uint32_t field_ro_word_at_02bd08 = 0x3f7fffefu;

// File 0x02c18c, text +0x02c00c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02c18c")))
const float field_ro_float_at_02c18c = -3e+02f;

// File 0x02c190, text +0x02c010.
extern "C" __attribute__((section(".rodata.field_ro_word_at_02c190")))
const uint32_t field_ro_word_at_02c190 = 0x000900e2u;

// File 0x02c194, text +0x02c014.
extern "C" __attribute__((section(".rodata.field_ro_word_at_02c194")))
const uint32_t field_ro_word_at_02c194 = 0x000900e0u;

// File 0x02c198, text +0x02c018.
extern "C" __attribute__((section(".rodata.field_ro_word_at_02c198")))
const uint32_t field_ro_word_at_02c198 = 0x000900e1u;

// File 0x02c61c, text +0x02c49c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02c61c")))
const float field_ro_float_at_02c61c = 1.5e+02f;

// File 0x02c620, text +0x02c4a0.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02c620")))
const float field_ro_float_at_02c620 = 89.0f;

// File 0x02c624, text +0x02c4a4.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02c624")))
const float field_ro_float_at_02c624 = 145.0f;

// File 0x02c62c, text +0x02c4ac.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02c62c")))
const float field_ro_float_at_02c62c = -1.5e+02f;

// File 0x02c9c0, text +0x02c840.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02c9c0")))
const float field_ro_float_at_02c9c0 = 4.7123895f;

// File 0x02c9d0, text +0x02c850.
extern "C" __attribute__((section(".rodata.field_ro_word_at_02c9d0")))
const uint32_t field_ro_word_at_02c9d0 = 0x3f68f5c3u;

// File 0x02cc08, text +0x02ca88.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02cc08")))
const float field_ro_float_at_02cc08 = 2.8e+02f;

// File 0x02cc10, text +0x02ca90.
extern "C" __attribute__((section(".rodata.field_ro_word_at_02cc10")))
const uint32_t field_ro_word_at_02cc10 = 0x000900dfu;

// File 0x02d620, text +0x02d4a0.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02d620")))
const float field_ro_float_at_02d620 = 2e+01f;

// File 0x02d6d4, text +0x02d554.
extern "C" __attribute__((section(".rodata.field_ro_word_at_02d6d4")))
const uint32_t field_ro_word_at_02d6d4 = 0x000013b1u;

// File 0x02e608, text +0x02e488.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02e608")))
const float field_ro_float_at_02e608 = 1e+05f;

// File 0x02e610, text +0x02e490.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02e610")))
const float field_ro_float_at_02e610 = 40.743664f;

// File 0x02e620, text +0x02e4a0.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02e620")))
const float field_ro_float_at_02e620 = 0.15f;

// File 0x02ee6c, text +0x02ecec.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02ee6c")))
const float field_ro_float_at_02ee6c = -1e+01f;

// File 0x02f014, text +0x02ee94.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02f014")))
const float field_ro_float_at_02f014 = 256.0f;

// File 0x02f018, text +0x02ee98.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02f018")))
const float field_ro_float_at_02f018 = 512.0f;

// File 0x02f160, text +0x02efe0.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02f160")))
const float field_ro_float_at_02f160 = 0.001001001f;

// File 0x02f164, text +0x02efe4.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02f164")))
const float field_ro_float_at_02f164 = 0.025f;

// File 0x02f168, text +0x02efe8.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02f168")))
const float field_ro_float_at_02f168 = 0.041666668f;

// File 0x02f16c, text +0x02efec.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02f16c")))
const float field_ro_float_at_02f16c = 0.05f;

// File 0x02f170, text +0x02eff0.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02f170")))
const float field_ro_float_at_02f170 = 0.083333336f;

// File 0x02ff28, text +0x02fda8.
extern "C" __attribute__((section(".rodata.field_ro_string_pivot_pos")))
const char field_ro_string_pivot_pos[12] = "PivotPos";

// File 0x02ff40, text +0x02fdc0.
extern "C" __attribute__((section(".rodata.field_ro_float_at_02ff40")))
const float field_ro_float_at_02ff40 = 57.295776f;

// File 0x0311a8, text +0x031028.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0311a8")))
const uint32_t field_ro_word_at_0311a8 = 0x000013b6u;

// File 0x0314bc, text +0x03133c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0314bc")))
const float field_ro_float_at_0314bc = 1e+01f;

// File 0x033d34, text +0x033bb4.
extern "C" __attribute__((section(".rodata.field_ro_float_at_033d34")))
const float field_ro_float_at_033d34 = -9999.0f;

// File 0x034110, text +0x033f90.
extern "C" __attribute__((section(".rodata.field_ro_float_at_034110")))
const float field_ro_float_at_034110 = 4.2e+03f;

// File 0x0346f0, text +0x034570.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0346f0")))
const float field_ro_float_at_0346f0 = 12.0f;

// File 0x034704, text +0x034584.
extern "C" __attribute__((section(".rodata.field_ro_float_at_034704")))
const float field_ro_float_at_034704 = 0.15915494f;

// File 0x034964, text +0x0347e4.
extern "C" __attribute__((section(".rodata.field_ro_float_at_034964")))
const float field_ro_float_at_034964 = 35.0f;

// File 0x034d34, text +0x034bb4.
extern "C" __attribute__((section(".rodata.field_ro_float_at_034d34")))
const float field_ro_float_at_034d34 = 0.8f;

// File 0x034d3c, text +0x034bbc.
extern "C" __attribute__((section(".rodata.field_ro_float_at_034d3c")))
const float field_ro_float_at_034d3c = 0.25f;

// File 0x038404, text +0x038284.
extern "C" __attribute__((section(".rodata.field_ro_float_at_038404")))
const float field_ro_float_at_038404 = 75.0f;

// File 0x038f34, text +0x038db4.
extern "C" __attribute__((section(".rodata.field_ro_float_at_038f34")))
const float field_ro_float_at_038f34 = -2.0f;

// File 0x038f3c, text +0x038dbc.
extern "C" __attribute__((section(".rodata.field_ro_word_at_038f3c")))
const uint32_t field_ro_word_at_038f3c = 0xbf7fffefu;

// File 0x039198, text +0x039018.
extern "C" __attribute__((section(".rodata.field_ro_float_at_039198")))
const float field_ro_float_at_039198 = 0.08f;

// File 0x03a7c0, text +0x03a640.
extern "C" __attribute__((section(".rodata.field_ro_float_at_03a7c0")))
const float field_ro_float_at_03a7c0 = 5.9604645e-08f;

// File 0x03ab08, text +0x03a988.
extern "C" __attribute__((section(".rodata.field_ro_float_at_03ab08")))
const float field_ro_float_at_03ab08 = -34.0f;

// File 0x03ab10, text +0x03a990.
extern "C" __attribute__((section(".rodata.field_ro_float_at_03ab10")))
const float field_ro_float_at_03ab10 = -32.0f;

// File 0x03bfe0, text +0x03be60.
extern "C" __attribute__((section(".rodata.field_ro_string_loc_head")))
const char field_ro_string_loc_head[12] = "Loc_Head";

// File 0x03c21c, text +0x03c09c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_03c21c")))
const float field_ro_float_at_03c21c = 2e+02f;

// File 0x03c220, text +0x03c0a0.
extern "C" __attribute__((section(".rodata.field_ro_float_at_03c220")))
const float field_ro_float_at_03c220 = 1.2e+02f;

// File 0x03c67c, text +0x03c4fc.
extern "C" __attribute__((section(".rodata.field_ro_float_at_03c67c")))
const float field_ro_float_at_03c67c = 0.45f;

// File 0x03d010, text +0x03ce90.
extern "C" __attribute__((section(".rodata.field_ro_float_at_03d010")))
const float field_ro_float_at_03d010 = 6.8356525e+08f;

// File 0x03d174, text +0x03cff4.
extern "C" __attribute__((section(".rodata.field_ro_word_at_03d174")))
const uint32_t field_ro_word_at_03d174 = 0x0005007eu;

// File 0x03e368, text +0x03e1e8.
extern "C" __attribute__((section(".rodata.field_ro_word_at_03e368")))
const uint32_t field_ro_word_at_03e368 = 0x000004a8u;

// File 0x03e5f8, text +0x03e478.
extern "C" __attribute__((section(".rodata.field_ro_word_at_03e5f8")))
const uint32_t field_ro_word_at_03e5f8 = 0x000f0052u;

// File 0x03f23c, text +0x03f0bc.
extern "C" __attribute__((section(".rodata.field_ro_word_at_03f23c")))
const uint32_t field_ro_word_at_03f23c = 0x40400000u;

// File 0x03f240, text +0x03f0c0.
extern "C" __attribute__((section(".rodata.field_ro_float_at_03f240")))
const float field_ro_float_at_03f240 = 6.0f;

// File 0x03f594, text +0x03f414.
extern "C" __attribute__((section(".rodata.field_ro_float_at_03f594")))
const float field_ro_float_at_03f594 = 1e+03f;

// File 0x044248, text +0x0440c8.
extern "C" __attribute__((section(".rodata.field_ro_word_at_044248")))
const uint32_t field_ro_word_at_044248 = 0x00090212u;

// File 0x04424c, text +0x0440cc.
extern "C" __attribute__((section(".rodata.field_ro_word_at_04424c")))
const uint32_t field_ro_word_at_04424c = 0x00090213u;

// File 0x044250, text +0x0440d0.
extern "C" __attribute__((section(".rodata.field_ro_word_at_044250")))
const uint32_t field_ro_word_at_044250 = 0x00090214u;

// File 0x044254, text +0x0440d4.
extern "C" __attribute__((section(".rodata.field_ro_word_at_044254")))
const uint32_t field_ro_word_at_044254 = 0x00090215u;

// File 0x044498, text +0x044318.
extern "C" __attribute__((section(".rodata.field_ro_string_loc_mouth")))
const char field_ro_string_loc_mouth[12] = "Loc_Mouth";

// File 0x046ef4, text +0x046d74.
extern "C" __attribute__((section(".rodata.field_ro_word_at_046ef4")))
const uint32_t field_ro_word_at_046ef4 = 0x0009003au;

// File 0x0489d4, text +0x048854.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0489d4")))
const uint32_t field_ro_word_at_0489d4 = 0x0005007fu;

// File 0x04c87c, text +0x04c6fc.
extern "C" __attribute__((section(".rodata.field_ro_float_at_04c87c")))
const float field_ro_float_at_04c87c = 1.5e+03f;

// File 0x04cb14, text +0x04c994.
extern "C" __attribute__((section(".rodata.field_ro_float_at_04cb14")))
const float field_ro_float_at_04cb14 = -0.15f;

// File 0x04d210, text +0x04d090.
extern "C" __attribute__((section(".rodata.field_ro_float_at_04d210")))
const float field_ro_float_at_04d210 = 5.0f;

// File 0x04db24, text +0x04d9a4.
extern "C" __attribute__((section(".rodata.field_ro_word_at_04db24")))
const uint32_t field_ro_word_at_04db24 = 0x3f733333u;

// File 0x04db34, text +0x04d9b4.
extern "C" __attribute__((section(".rodata.field_ro_word_at_04db34")))
const uint32_t field_ro_word_at_04db34 = 0xbf70a3d7u;

// File 0x04dff4, text +0x04de74.
extern "C" __attribute__((section(".rodata.field_ro_float_at_04dff4")))
const float field_ro_float_at_04dff4 = 9e+01f;

// File 0x04e75c, text +0x04e5dc.
extern "C" __attribute__((section(".rodata.field_ro_word_at_04e75c")))
const uint32_t field_ro_word_at_04e75c = 0x00002f88u;

// File 0x04e760, text +0x04e5e0.
extern "C" __attribute__((section(".rodata.field_ro_word_at_04e760")))
const uint32_t field_ro_word_at_04e760 = 0x000035b8u;

// File 0x04e764, text +0x04e5e4.
extern "C" __attribute__((section(".rodata.field_ro_word_at_04e764")))
const uint32_t field_ro_word_at_04e764 = 0x00002748u;

// File 0x04e768, text +0x04e5e8.
extern "C" __attribute__((section(".rodata.field_ro_word_at_04e768")))
const uint32_t field_ro_word_at_04e768 = 0x00002d78u;

// File 0x04e76c, text +0x04e5ec.
extern "C" __attribute__((section(".rodata.field_ro_word_at_04e76c")))
const uint32_t field_ro_word_at_04e76c = 0x00000c69u;

// File 0x04ef20, text +0x04eda0.
extern "C" __attribute__((section(".rodata.field_ro_float_at_04ef20")))
const float field_ro_float_at_04ef20 = 23.0f;

// File 0x04fab8, text +0x04f938.
extern "C" __attribute__((section(".rodata.field_ro_float_at_04fab8")))
const float field_ro_float_at_04fab8 = 0.95f;

// File 0x04fac4, text +0x04f944.
extern "C" __attribute__((section(".rodata.field_ro_float_at_04fac4")))
const float field_ro_float_at_04fac4 = 0.6f;

// File 0x04fac8, text +0x04f948.
extern "C" __attribute__((section(".rodata.field_ro_float_at_04fac8")))
const float field_ro_float_at_04fac8 = 0.3f;

// File 0x04fc68, text +0x04fae8.
extern "C" __attribute__((section(".rodata.field_ro_float_at_04fc68")))
const float field_ro_float_at_04fc68 = 0.2617994f;

// File 0x0501ec, text +0x05006c.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0501ec")))
const uint32_t field_ro_word_at_0501ec = 0x7f800000u;

// File 0x0501f8, text +0x050078.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0501f8")))
const uint32_t field_ro_word_at_0501f8 = 0x40c90fdbu;

// File 0x050e58, text +0x050cd8.
extern "C" __attribute__((section(".rodata.field_ro_float_at_050e58")))
const float field_ro_float_at_050e58 = -5e+03f;

// File 0x051844, text +0x0516c4.
extern "C" __attribute__((section(".rodata.field_ro_word_at_051844")))
const uint32_t field_ro_word_at_051844 = 0x0000012eu;

// File 0x0537ac, text +0x05362c.
extern "C" __attribute__((section(".rodata.field_ro_string_field_gimmick_join_festa_cro")))
const char field_ro_string_field_gimmick_join_festa_cro[28] = "FieldGimmickJoinFesta.cro";

// File 0x0537c8, text +0x053648.
extern "C" __attribute__((section(".rodata.field_ro_string_field_gimmick_join_festa_room_cro")))
const char field_ro_string_field_gimmick_join_festa_room_cro[32] = "FieldGimmickJoinFestaRoom.cro";

// File 0x0537e8, text +0x053668.
extern "C" __attribute__((section(".rodata.field_ro_string_field_gimmick_pokecen_cro")))
const char field_ro_string_field_gimmick_pokecen_cro[24] = "FieldGimmickPokecen.cro";

// File 0x053800, text +0x053680.
extern "C" __attribute__((section(".rodata.field_ro_string_field_gimmick_lift_cro")))
const char field_ro_string_field_gimmick_lift_cro[24] = "FieldGimmickLift.cro";

// File 0x053818, text +0x053698.
extern "C" __attribute__((section(".rodata.field_ro_string_field_gimmick_battle_inst_cro")))
const char field_ro_string_field_gimmick_battle_inst_cro[28] = "FieldGimmickBattleInst.cro";

// File 0x054544, text +0x0543c4.
extern "C" __attribute__((section(".rodata.field_ro_word_at_054544")))
const uint32_t field_ro_word_at_054544 = 0x00080008u;

// File 0x054b88, text +0x054a08.
extern "C" __attribute__((section(".rodata.field_ro_float_at_054b88")))
const float field_ro_float_at_054b88 = 8.4e+04f;

// File 0x057528, text +0x0573a8.
extern "C" __attribute__((section(".rodata.field_ro_string_head")))
const char field_ro_string_head[8] = "Head";

// File 0x058278, text +0x0580f8.
extern "C" __attribute__((section(".rodata.field_ro_word_at_058278")))
const uint32_t field_ro_word_at_058278 = 0x92492493u;

// File 0x05848c, text +0x05830c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_05848c")))
const float field_ro_float_at_05848c = 0.003921569f;

// File 0x058b68, text +0x0589e8.
extern "C" __attribute__((section(".rodata.field_ro_word_at_058b68")))
const uint32_t field_ro_word_at_058b68 = 0x00090039u;

// File 0x059ac0, text +0x059940.
extern "C" __attribute__((section(".rodata.field_ro_float_at_059ac0")))
const float field_ro_float_at_059ac0 = -1e+02f;

// File 0x05bbf0, text +0x05ba70.
extern "C" __attribute__((section(".rodata.field_ro_word_at_05bbf0")))
const uint32_t field_ro_word_at_05bbf0 = 0x00090036u;

// File 0x05bbf4, text +0x05ba74.
extern "C" __attribute__((section(".rodata.field_ro_word_at_05bbf4")))
const uint32_t field_ro_word_at_05bbf4 = 0x00090037u;

// File 0x05c3a8, text +0x05c228.
extern "C" __attribute__((section(".rodata.field_ro_string_env_camera1")))
const char field_ro_string_env_camera1[12] = "EnvCamera1";

// File 0x05c3b4, text +0x05c234.
extern "C" __attribute__((section(".rodata.field_ro_float_at_05c3b4")))
const float field_ro_float_at_05c3b4 = 3e+04f;

// File 0x05c3bc, text +0x05c23c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_05c3bc")))
const float field_ro_float_at_05c3bc = 1.6666666f;

// File 0x05d984, text +0x05d804.
extern "C" __attribute__((section(".rodata.field_ro_float_at_05d984")))
const float field_ro_float_at_05d984 = 0.0025f;

// File 0x05d988, text +0x05d808.
extern "C" __attribute__((section(".rodata.field_ro_float_at_05d988")))
const float field_ro_float_at_05d988 = 0.004166667f;

// File 0x05d990, text +0x05d810.
extern "C" __attribute__((section(".rodata.field_ro_float_at_05d990")))
const float field_ro_float_at_05d990 = 0.005f;

// File 0x05d994, text +0x05d814.
extern "C" __attribute__((section(".rodata.field_ro_float_at_05d994")))
const float field_ro_float_at_05d994 = 0.008333334f;

// File 0x05e9d0, text +0x05e850.
extern "C" __attribute__((section(".rodata.field_ro_word_at_05e9d0")))
const uint32_t field_ro_word_at_05e9d0 = 0x0009003cu;

// File 0x05ee38, text +0x05ecb8.
extern "C" __attribute__((section(".rodata.field_ro_word_at_05ee38")))
const uint32_t field_ro_word_at_05ee38 = 0x46afc800u;

// File 0x05ee4c, text +0x05eccc.
extern "C" __attribute__((section(".rodata.field_ro_word_at_05ee4c")))
const uint32_t field_ro_word_at_05ee4c = 0x0009003du;

// File 0x05facc, text +0x05f94c.
extern "C" __attribute__((section(".rodata.field_ro_word_at_05facc")))
const uint32_t field_ro_word_at_05facc = 0x0009007bu;

// File 0x05fad0, text +0x05f950.
extern "C" __attribute__((section(".rodata.field_ro_word_at_05fad0")))
const uint32_t field_ro_word_at_05fad0 = 0x00090099u;

// File 0x05fad4, text +0x05f954.
extern "C" __attribute__((section(".rodata.field_ro_word_at_05fad4")))
const uint32_t field_ro_word_at_05fad4 = 0x0009008du;

// File 0x05fad8, text +0x05f958.
extern "C" __attribute__((section(".rodata.field_ro_word_at_05fad8")))
const uint32_t field_ro_word_at_05fad8 = 0x000900d4u;

// File 0x05fadc, text +0x05f95c.
extern "C" __attribute__((section(".rodata.field_ro_word_at_05fadc")))
const uint32_t field_ro_word_at_05fadc = 0x000900deu;

// File 0x05fae0, text +0x05f960.
extern "C" __attribute__((section(".rodata.field_ro_word_at_05fae0")))
const uint32_t field_ro_word_at_05fae0 = 0x00090106u;

// File 0x063a88, text +0x063908.
extern "C" __attribute__((section(".rodata.field_ro_float_at_063a88")))
const float field_ro_float_at_063a88 = 1e+06f;

// File 0x064fd4, text +0x064e54.
extern "C" __attribute__((section(".rodata.field_ro_word_at_064fd4")))
const uint32_t field_ro_word_at_064fd4 = 0x42960000u;

// File 0x065de4, text +0x065c64.
extern "C" __attribute__((section(".rodata.field_ro_float_at_065de4")))
const float field_ro_float_at_065de4 = 217.5f;

// File 0x066064, text +0x065ee4.
extern "C" __attribute__((section(".rodata.field_ro_float_at_066064")))
const float field_ro_float_at_066064 = 37.5f;

// File 0x067314, text +0x067194.
extern "C" __attribute__((section(".rodata.field_ro_float_at_067314")))
const float field_ro_float_at_067314 = 0.999f;

// File 0x0692e4, text +0x069164.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0692e4")))
const uint32_t field_ro_word_at_0692e4 = 0x00000c52u;

// File 0x06a61c, text +0x06a49c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_06a61c")))
const float field_ro_float_at_06a61c = 21.0f;

// File 0x06a624, text +0x06a4a4.
extern "C" __attribute__((section(".rodata.field_ro_float_at_06a624")))
const float field_ro_float_at_06a624 = -4e+02f;

// File 0x06c9c0, text +0x06c840.
extern "C" __attribute__((section(".rodata.field_ro_float_at_06c9c0")))
const float field_ro_float_at_06c9c0 = -1.8849558f;

// File 0x06cd40, text +0x06cbc0.
extern "C" __attribute__((section(".rodata.field_ro_float_at_06cd40")))
const float field_ro_float_at_06cd40 = 7.0f;

// File 0x06d17c, text +0x06cffc.
extern "C" __attribute__((section(".rodata.field_ro_word_at_06d17c")))
const uint32_t field_ro_word_at_06d17c = 0x000f0137u;

// File 0x06d180, text +0x06d000.
extern "C" __attribute__((section(".rodata.field_ro_word_at_06d180")))
const uint32_t field_ro_word_at_06d180 = 0x000f0138u;

// File 0x06d184, text +0x06d004.
extern "C" __attribute__((section(".rodata.field_ro_word_at_06d184")))
const uint32_t field_ro_word_at_06d184 = 0x000f0139u;

// File 0x06d188, text +0x06d008.
extern "C" __attribute__((section(".rodata.field_ro_word_at_06d188")))
const uint32_t field_ro_word_at_06d188 = 0x000f013cu;

// File 0x06dea0, text +0x06dd20.
extern "C" __attribute__((section(".rodata.field_ro_string_loc_eye")))
const char field_ro_string_loc_eye[8] = "Loc_Eye";

// File 0x06dec0, text +0x06dd40.
extern "C" __attribute__((section(".rodata.field_ro_string_cam_tgt_bust")))
const char field_ro_string_cam_tgt_bust[12] = "CamTgtBust";

// File 0x06decc, text +0x06dd4c.
extern "C" __attribute__((section(".rodata.field_ro_string_cam_tgt_body")))
const char field_ro_string_cam_tgt_body[12] = "CamTgtBody";

// File 0x06ded8, text +0x06dd58.
extern "C" __attribute__((section(".rodata.field_ro_string_cam_tgt_foot")))
const char field_ro_string_cam_tgt_foot[12] = "CamTgtFoot";

// File 0x06e7f0, text +0x06e670.
extern "C" __attribute__((section(".rodata.field_ro_word_at_06e7f0")))
const uint32_t field_ro_word_at_06e7f0 = 0x000003e9u;

// File 0x0702a0, text +0x070120.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0702a0")))
const float field_ro_float_at_0702a0 = 7e+02f;

// File 0x0702a8, text +0x070128.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0702a8")))
const float field_ro_float_at_0702a8 = 0.2f;

// File 0x0702ac, text +0x07012c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0702ac")))
const float field_ro_float_at_0702ac = -0.00049999997f;

// File 0x070fdc, text +0x070e5c.
extern "C" __attribute__((section(".rodata.field_ro_word_at_070fdc")))
const uint32_t field_ro_word_at_070fdc = 0x44548000u;

// File 0x070fe4, text +0x070e64.
extern "C" __attribute__((section(".rodata.field_ro_word_at_070fe4")))
const uint32_t field_ro_word_at_070fe4 = 0x447a0000u;

// File 0x0713e0, text +0x071260.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0713e0")))
const uint32_t field_ro_word_at_0713e0 = 0x00000c31u;

// File 0x0713e8, text +0x071268.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0713e8")))
const uint32_t field_ro_word_at_0713e8 = 0x00000101u;

// File 0x07150c, text +0x07138c.
extern "C" __attribute__((section(".rodata.field_ro_word_at_07150c")))
const uint32_t field_ro_word_at_07150c = 0x49249249u;

// File 0x072b78, text +0x0729f8.
extern "C" __attribute__((section(".rodata.field_ro_word_at_072b78")))
const uint32_t field_ro_word_at_072b78 = 0x01000193u;

// File 0x074d0c, text +0x074b8c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_074d0c")))
const float field_ro_float_at_074d0c = 1.5f;

// File 0x075728, text +0x0755a8.
extern "C" __attribute__((section(".rodata.field_ro_float_at_075728")))
const float field_ro_float_at_075728 = 8.64e+04f;

// File 0x076eb0, text +0x076d30.
extern "C" __attribute__((section(".rodata.field_ro_word_at_076eb0")))
const uint32_t field_ro_word_at_076eb0 = 0x000694d8u;

// File 0x0779ec, text +0x07786c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0779ec")))
const float field_ro_float_at_0779ec = 8e+02f;

// File 0x0779f0, text +0x077870.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0779f0")))
const float field_ro_float_at_0779f0 = 2e+04f;

// File 0x0779f4, text +0x077874.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0779f4")))
const float field_ro_float_at_0779f4 = -2e+04f;

// File 0x0789a0, text +0x078820.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0789a0")))
const uint32_t field_ro_word_at_0789a0 = 0x0009020cu;

// File 0x079014, text +0x078e94.
extern "C" __attribute__((section(".rodata.field_ro_word_at_079014")))
const uint32_t field_ro_word_at_079014 = 0x00000203u;

// File 0x0794e0, text +0x079360.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0794e0")))
const uint32_t field_ro_word_at_0794e0 = 0x0000148cu;

// File 0x0794e8, text +0x079368.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0794e8")))
const uint32_t field_ro_word_at_0794e8 = 0x00001494u;

// File 0x079d28, text +0x079ba8.
extern "C" __attribute__((section(".rodata.field_ro_word_at_079d28")))
const uint32_t field_ro_word_at_079d28 = 0x00001484u;

// File 0x07a6e0, text +0x07a560.
extern "C" __attribute__((section(".rodata.field_ro_float_at_07a6e0")))
const float field_ro_float_at_07a6e0 = 2.5e+02f;

// File 0x07a6e4, text +0x07a564.
extern "C" __attribute__((section(".rodata.field_ro_float_at_07a6e4")))
const float field_ro_float_at_07a6e4 = 282.84198f;

// File 0x07a6e8, text +0x07a568.
extern "C" __attribute__((section(".rodata.field_ro_float_at_07a6e8")))
const float field_ro_float_at_07a6e8 = 1.05e+03f;

// File 0x07b6ac, text +0x07b52c.
extern "C" __attribute__((section(".rodata.field_ro_word_at_07b6ac")))
const uint32_t field_ro_word_at_07b6ac = 0x000006d4u;

// File 0x07bac4, text +0x07b944.
extern "C" __attribute__((section(".rodata.field_ro_word_at_07bac4")))
const uint32_t field_ro_word_at_07bac4 = 0x000004acu;

// File 0x07cb14, text +0x07c994.
extern "C" __attribute__((section(".rodata.field_ro_word_at_07cb14")))
const uint32_t field_ro_word_at_07cb14 = 0x20c49ba5u;

// File 0x07cb18, text +0x07c998.
extern "C" __attribute__((section(".rodata.field_ro_word_at_07cb18")))
const uint32_t field_ro_word_at_07cb18 = 0xbad34aeeu;

// File 0x07cb1c, text +0x07c99c.
extern "C" __attribute__((section(".rodata.field_ro_word_at_07cb1c")))
const uint32_t field_ro_word_at_07cb1c = 0xe353f7cfu;

// File 0x07cb20, text +0x07c9a0.
extern "C" __attribute__((section(".rodata.field_ro_word_at_07cb20")))
const uint32_t field_ro_word_at_07cb20 = 0x00004e20u;

// File 0x07da18, text +0x07d898.
extern "C" __attribute__((section(".rodata.field_ro_word_at_07da18")))
const uint32_t field_ro_word_at_07da18 = 0x00001488u;

// File 0x07dfd8, text +0x07de58.
extern "C" __attribute__((section(".rodata.field_ro_word_at_07dfd8")))
const uint32_t field_ro_word_at_07dfd8 = 0x00000205u;

// File 0x07f1cc, text +0x07f04c.
extern "C" __attribute__((section(".rodata.field_ro_word_at_07f1cc")))
const uint32_t field_ro_word_at_07f1cc = 0x00090004u;

// File 0x081288, text +0x081108.
extern "C" __attribute__((section(".rodata.field_ro_float_at_081288")))
const float field_ro_float_at_081288 = 41.0f;

// File 0x081b9c, text +0x081a1c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_081b9c")))
const float field_ro_float_at_081b9c = 8.0f;

// File 0x084328, text +0x0841a8.
extern "C" __attribute__((section(".rodata.field_ro_float_at_084328")))
const float field_ro_float_at_084328 = 0.298912f;

// File 0x08432c, text +0x0841ac.
extern "C" __attribute__((section(".rodata.field_ro_float_at_08432c")))
const float field_ro_float_at_08432c = 0.586611f;

// File 0x084330, text +0x0841b0.
extern "C" __attribute__((section(".rodata.field_ro_float_at_084330")))
const float field_ro_float_at_084330 = 0.114478f;

// File 0x0845ac, text +0x08442c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0845ac")))
const float field_ro_float_at_0845ac = 0.00069444446f;

// File 0x0864b0, text +0x086330.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0864b0")))
const float field_ro_float_at_0864b0 = 776.0f;

// File 0x0864b8, text +0x086338.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0864b8")))
const float field_ro_float_at_0864b8 = -6e+01f;

// File 0x0864bc, text +0x08633c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0864bc")))
const float field_ro_float_at_0864bc = -28.0f;

// File 0x0873cc, text +0x08724c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0873cc")))
const float field_ro_float_at_0873cc = 0.0041666664f;

// File 0x0876c0, text +0x087540.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0876c0")))
const float field_ro_float_at_0876c0 = 63.0f;

// File 0x0876c4, text +0x087544.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0876c4")))
const float field_ro_float_at_0876c4 = -33.0f;

// File 0x088114, text +0x087f94.
extern "C" __attribute__((section(".rodata.field_ro_float_at_088114")))
const float field_ro_float_at_088114 = 0.013333334f;

// File 0x088198, text +0x088018.
extern "C" __attribute__((section(".rodata.field_ro_word_at_088198")))
const uint32_t field_ro_word_at_088198 = 0x804f02c0u;

// File 0x088bd0, text +0x088a50.
extern "C" __attribute__((section(".rodata.field_ro_word_at_088bd0")))
const uint32_t field_ro_word_at_088bd0 = 0x3c23d70bu;

// File 0x088be0, text +0x088a60.
extern "C" __attribute__((section(".rodata.field_ro_word_at_088be0")))
const uint32_t field_ro_word_at_088be0 = 0x0000270fu;

// File 0x088dd0, text +0x088c50.
extern "C" __attribute__((section(".rodata.field_ro_word_at_088dd0")))
const uint32_t field_ro_word_at_088dd0 = 0x393702d4u;

// File 0x089124, text +0x088fa4.
extern "C" __attribute__((section(".rodata.field_ro_float_at_089124")))
const float field_ro_float_at_089124 = 77.0f;

// File 0x0895cc, text +0x08944c.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0895cc")))
const uint32_t field_ro_word_at_0895cc = 0x38d1b717u;

// File 0x08a024, text +0x089ea4.
extern "C" __attribute__((section(".rodata.field_ro_float_at_08a024")))
const float field_ro_float_at_08a024 = 2.2e+02f;

// File 0x08a028, text +0x089ea8.
extern "C" __attribute__((section(".rodata.field_ro_float_at_08a028")))
const float field_ro_float_at_08a028 = 137.5f;

// File 0x08a204, text +0x08a084.
extern "C" __attribute__((section(".rodata.field_ro_float_at_08a204")))
const float field_ro_float_at_08a204 = 1.6e+02f;

// File 0x08a648, text +0x08a4c8.
extern "C" __attribute__((section(".rodata.field_ro_word_at_08a648")))
const uint32_t field_ro_word_at_08a648 = 0x00090109u;

// File 0x08b380, text +0x08b200.
extern "C" __attribute__((section(".rodata.field_ro_word_at_08b380")))
const uint32_t field_ro_word_at_08b380 = 0x000900e3u;

// File 0x08b5f8, text +0x08b478.
extern "C" __attribute__((section(".rodata.field_ro_float_at_08b5f8")))
const float field_ro_float_at_08b5f8 = 31.0f;

// File 0x08b6e0, text +0x08b560.
extern "C" __attribute__((section(".rodata.field_ro_word_at_08b6e0")))
const uint32_t field_ro_word_at_08b6e0 = 0x000900d5u;

// File 0x08b848, text +0x08b6c8.
extern "C" __attribute__((section(".rodata.field_ro_word_at_08b848")))
const uint32_t field_ro_word_at_08b848 = 0x000900cbu;

// File 0x08c7d4, text +0x08c654.
extern "C" __attribute__((section(".rodata.field_ro_float_at_08c7d4")))
const float field_ro_float_at_08c7d4 = 0.024543693f;

// File 0x08cd28, text +0x08cba8.
extern "C" __attribute__((section(".rodata.field_ro_word_at_08cd28")))
const uint32_t field_ro_word_at_08cd28 = 0x0009003fu;

// File 0x08cd2c, text +0x08cbac.
extern "C" __attribute__((section(".rodata.field_ro_word_at_08cd2c")))
const uint32_t field_ro_word_at_08cd2c = 0x0009007cu;

// File 0x08d210, text +0x08d090.
extern "C" __attribute__((section(".rodata.field_ro_word_at_08d210")))
const uint32_t field_ro_word_at_08d210 = 0x000900cau;

// File 0x08d2a0, text +0x08d120.
extern "C" __attribute__((section(".rodata.field_ro_word_at_08d2a0")))
const uint32_t field_ro_word_at_08d2a0 = 0x0009009au;

// File 0x08d7f4, text +0x08d674.
extern "C" __attribute__((section(".rodata.field_ro_word_at_08d7f4")))
const uint32_t field_ro_word_at_08d7f4 = 0x0009026cu;

// File 0x08d804, text +0x08d684.
extern "C" __attribute__((section(".rodata.field_ro_float_at_08d804")))
const float field_ro_float_at_08d804 = 7.5f;

// File 0x08d808, text +0x08d688.
extern "C" __attribute__((section(".rodata.field_ro_float_at_08d808")))
const float field_ro_float_at_08d808 = 25.0f;

// File 0x08d990, text +0x08d810.
extern "C" __attribute__((section(".rodata.field_ro_word_at_08d990")))
const uint32_t field_ro_word_at_08d990 = 0x00090081u;

// File 0x08dac8, text +0x08d948.
extern "C" __attribute__((section(".rodata.field_ro_word_at_08dac8")))
const uint32_t field_ro_word_at_08dac8 = 0x00090082u;

// File 0x08dd5c, text +0x08dbdc.
extern "C" __attribute__((section(".rodata.field_ro_float_at_08dd5c")))
const float field_ro_float_at_08dd5c = 15.0f;

// File 0x08dd60, text +0x08dbe0.
extern "C" __attribute__((section(".rodata.field_ro_word_at_08dd60")))
const uint32_t field_ro_word_at_08dd60 = 0x0009014bu;

// File 0x08f5bc, text +0x08f43c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_08f5bc")))
const float field_ro_float_at_08f5bc = 0.69813174f;

// File 0x08f5d4, text +0x08f454.
extern "C" __attribute__((section(".rodata.field_ro_string_dag_node")))
const char field_ro_string_dag_node[16] = "Node::DagNode";

// File 0x08f5ec, text +0x08f46c.
extern "C" __attribute__((section(".rodata.field_ro_string_instance_node")))
const char field_ro_string_instance_node[28] = "Node::DagNode::InstanceNode";

// File 0x08f618, text +0x08f498.
extern "C" __attribute__((section(".rodata.field_ro_string_transform_node")))
const char field_ro_string_transform_node[44] = "Node::DagNode::InstanceNode::TransformNode";

// File 0x08f654, text +0x08f4d4.
extern "C" __attribute__((section(".rodata.field_ro_string_resource_node")))
const char field_ro_string_resource_node[28] = "Node::DagNode::ResourceNode";

// File 0x08f680, text +0x08f500.
extern "C" __attribute__((section(".rodata.field_ro_string_animation_resource_node")))
const char field_ro_string_animation_resource_node[52] = "Node::DagNode::ResourceNode::AnimationResourceNode";

// File 0x08f6bc, text +0x08f53c.
extern "C" __attribute__((section(".rodata.field_ro_string_field_node")))
const char field_ro_string_field_node[40] = "Node::DagNode::InstanceNode::FieldNode";

// File 0x08f6ec, text +0x08f56c.
extern "C" __attribute__((section(".rodata.field_ro_string_field3dobject_node")))
const char field_ro_string_field3dobject_node[60] = "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode";

// File 0x08f7b0, text +0x08f630.
extern "C" __attribute__((section(".rodata.field_ro_string_field_transform_node")))
const char field_ro_string_field_transform_node[64] = "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode";

// File 0x090acc, text +0x09094c.
extern "C" __attribute__((section(".rodata.field_ro_string_gf_mdl_resource_node")))
const char field_ro_string_gf_mdl_resource_node[48] = "Node::DagNode::ResourceNode::GfMdlResourceNode";

// File 0x092360, text +0x0921e0.
extern "C" __attribute__((section(".rodata.field_ro_string_culling_object_node")))
const char field_ro_string_culling_object_node[64] = "Node::DagNode::InstanceNode::TransformNode::CullingObjectNode";

// File 0x09b244, text +0x09b0c4.
extern "C" __attribute__((section(".rodata.field_ro_string_array_resource_node")))
const char field_ro_string_array_resource_node[36] = "Node::DagNode::ArrayResourceNode";

// File 0x09b480, text +0x09b300.
extern "C" __attribute__((section(".rodata.field_ro_string_resource_top_node")))
const char field_ro_string_resource_top_node[32] = "Node::DagNode::ResourceTopNode";

// File 0x0abe18, text +0x0abc98.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0abe18")))
const float field_ro_float_at_0abe18 = -2e+02f;

// File 0x0bb120, text +0x0bafa0.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0bb120")))
const float field_ro_float_at_0bb120 = 0.5235988f;

// File 0x0bc8e4, text +0x0bc764.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0bc8e4")))
const float field_ro_float_at_0bc8e4 = -7e+01f;

// File 0x0c45a4, text +0x0c4424.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0c45a4")))
const float field_ro_float_at_0c45a4 = 133.0f;

// File 0x0c64bc, text +0x0c633c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0c64bc")))
const float field_ro_float_at_0c64bc = -0.604547f;

// File 0x0c9bcc, text +0x0c9a4c.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0c9bcc")))
const uint32_t field_ro_word_at_0c9bcc = 0x3eba2e8cu;

// File 0x0c9bd0, text +0x0c9a50.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0c9bd0")))
const float field_ro_float_at_0c9bd0 = 121.0f;

// File 0x0c9bd4, text +0x0c9a54.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0c9bd4")))
const float field_ro_float_at_0c9bd4 = 0.0625f;

// File 0x0c9bd8, text +0x0c9a58.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0c9bd8")))
const uint32_t field_ro_word_at_0c9bd8 = 0x3f3a2e8cu;

// File 0x0c9bdc, text +0x0c9a5c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0c9bdc")))
const float field_ro_float_at_0c9bdc = 9.075f;

// File 0x0c9be0, text +0x0c9a60.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0c9be0")))
const float field_ro_float_at_0c9be0 = 9.9f;

// File 0x0c9be4, text +0x0c9a64.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0c9be4")))
const float field_ro_float_at_0c9be4 = 3.4f;

// File 0x0c9be8, text +0x0c9a68.
extern "C" __attribute__((section(".rodata.field_ro_word_at_0c9be8")))
const uint32_t field_ro_word_at_0c9be8 = 0x3f666666u;

// File 0x0c9bec, text +0x0c9a6c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0c9bec")))
const float field_ro_float_at_0c9bec = 12.066482f;

// File 0x0c9bf0, text +0x0c9a70.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0c9bf0")))
const float field_ro_float_at_0c9bf0 = 19.635458f;

// File 0x0c9bf4, text +0x0c9a74.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0c9bf4")))
const float field_ro_float_at_0c9bf4 = 8.898061f;

// File 0x0c9bf8, text +0x0c9a78.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0c9bf8")))
const float field_ro_float_at_0c9bf8 = 10.8f;

// File 0x0c9bfc, text +0x0c9a7c.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0c9bfc")))
const float field_ro_float_at_0c9bfc = 20.52f;

// File 0x0c9c00, text +0x0c9a80.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0c9c00")))
const float field_ro_float_at_0c9c00 = 10.72f;

// File 0x0c9ec8, text +0x0c9d48.
extern "C" __attribute__((section(".rodata.field_ro_float_at_0c9ec8")))
const float field_ro_float_at_0c9ec8 = 20.420353f;
