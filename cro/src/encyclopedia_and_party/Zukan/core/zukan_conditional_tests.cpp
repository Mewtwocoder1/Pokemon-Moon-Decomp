#ifdef NON_MATCHING
// Each placement supplies just a comparison or a conditional update.
// The enclosing function provides the other side of the flag dependency.
// Saved values belong to the enclosing function. The placement manifest
// selects only the matched expression, leaving its caller's frame intact.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x001374, text +0x0011f4.
extern "C" __value_in_regs LiveWords zukan_test_at_001374(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 0u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001540, text +0x0013c0.
extern "C" __value_in_regs LiveWords zukan_test_at_001540(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_7 == 0u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001890, text +0x001710.
extern "C" __value_in_regs LiveWords zukan_test_at_001890(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == 0u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0018a0, text +0x001720.
extern "C" __value_in_regs LiveWords zukan_test_at_0018a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == 1u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0018a8, text +0x001728.
extern "C" __value_in_regs LiveWords zukan_test_at_0018a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_5 == 6u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001a20, text +0x0018a0.
extern "C" __value_in_regs LiveWords zukan_test_at_001a20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == 4u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001b2c, text +0x0019ac.
extern "C" __value_in_regs LiveWords zukan_test_at_001b2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 4u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001ce4, text +0x001b64.
extern "C" __value_in_regs LiveWords zukan_test_at_001ce4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_6 == 0u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001d04, text +0x001b84.
extern "C" __value_in_regs LiveWords zukan_test_at_001d04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_5 == 0u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00202c, text +0x001eac.
extern "C" __value_in_regs LiveWords zukan_test_at_00202c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 2u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0020f0, text +0x001f70.
extern "C" __value_in_regs LiveWords zukan_test_at_0020f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == 2u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002300, text +0x002180.
extern "C" __value_in_regs LiveWords zukan_test_at_002300(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_4 == saved_9)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002580, text +0x002400.
extern "C" __value_in_regs LiveWords zukan_test_at_002580(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if ((arg_0 & 16646144u) != 0)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002624, text +0x0024a4.
extern "C" __value_in_regs LiveWords zukan_test_at_002624(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 50u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002634, text +0x0024b4.
extern "C" __value_in_regs LiveWords zukan_test_at_002634(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 18u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002654, text +0x0024d4.
extern "C" __value_in_regs LiveWords zukan_test_at_002654(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 10u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002664, text +0x0024e4.
extern "C" __value_in_regs LiveWords zukan_test_at_002664(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 14u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002680, text +0x002500.
extern "C" __value_in_regs LiveWords zukan_test_at_002680(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_7 == 1u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002688, text +0x002508.
extern "C" __value_in_regs LiveWords zukan_test_at_002688(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_9 == 2u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002694, text +0x002514.
extern "C" __value_in_regs LiveWords zukan_test_at_002694(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_9 == 4u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0027fc, text +0x00267c.
extern "C" __value_in_regs LiveWords zukan_test_at_0027fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_9 == 6u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002924, text +0x0027a4.
extern "C" __value_in_regs LiveWords zukan_test_at_002924(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_3 == arg_2)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002978, text +0x0027f8.
extern "C" __value_in_regs LiveWords zukan_test_at_002978(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3 && arg_0 == 0u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002b68, text +0x0029e8.
extern "C" __value_in_regs LiveWords zukan_test_at_002b68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_3 == 0u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002b9c, text +0x002a1c.
extern "C" __value_in_regs LiveWords zukan_test_at_002b9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == arg_3)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002ea0, text +0x002d20.
extern "C" __value_in_regs LiveWords zukan_test_at_002ea0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if ((arg_0 & 65536u) != 0)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002ecc, text +0x002d4c.
extern "C" __value_in_regs LiveWords zukan_test_at_002ecc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_8 == 0u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0033a4, text +0x003224.
extern "C" __value_in_regs LiveWords zukan_test_at_0033a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == 11u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00348c, text +0x00330c.
extern "C" __value_in_regs LiveWords zukan_test_at_00348c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_6 == 8u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003690, text +0x003510.
extern "C" __value_in_regs LiveWords zukan_test_at_003690(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == saved_6)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003b38, text +0x0039b8.
extern "C" __value_in_regs LiveWords zukan_test_at_003b38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == 8u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00409c, text +0x003f1c.
extern "C" __value_in_regs LiveWords zukan_test_at_00409c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == 7u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004378, text +0x0041f8.
extern "C" __value_in_regs LiveWords zukan_test_at_004378(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 8u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00455c, text +0x0043dc.
extern "C" __value_in_regs LiveWords zukan_test_at_00455c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 13u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00479c, text +0x00461c.
extern "C" __value_in_regs LiveWords zukan_test_at_00479c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 16u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d28, text +0x004ba8.
extern "C" __value_in_regs LiveWords zukan_test_at_004d28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == 1u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004dd8, text +0x004c58.
extern "C" __value_in_regs LiveWords zukan_test_at_004dd8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == 2u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004f78, text +0x004df8.
extern "C" __value_in_regs LiveWords zukan_test_at_004f78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_7 == 3u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004f94, text +0x004e14.
extern "C" __value_in_regs LiveWords zukan_test_at_004f94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if ((arg_2 & 256u) != 0)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004fcc, text +0x004e4c.
extern "C" __value_in_regs LiveWords zukan_test_at_004fcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if ((saved_7 & 256u) != 0)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0053f0, text +0x005270.
extern "C" __value_in_regs LiveWords zukan_test_at_0053f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_4 == 4u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005560, text +0x0053e0.
extern "C" __value_in_regs LiveWords zukan_test_at_005560(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_8 == 4u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0057d4, text +0x005654.
extern "C" __value_in_regs LiveWords zukan_test_at_0057d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 1065353216u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005cb0, text +0x005b30.
extern "C" __value_in_regs LiveWords zukan_test_at_005cb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_5 == 1u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005cbc, text +0x005b3c.
extern "C" __value_in_regs LiveWords zukan_test_at_005cbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_5 == 2u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005cc8, text +0x005b48.
extern "C" __value_in_regs LiveWords zukan_test_at_005cc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_5 == 3u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0063c0, text +0x006240.
extern "C" __value_in_regs LiveWords zukan_test_at_0063c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == 0u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0065b8, text +0x006438.
extern "C" __value_in_regs LiveWords zukan_test_at_0065b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_4 == 100u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00697c, text +0x0067fc.
extern "C" __value_in_regs LiveWords zukan_test_at_00697c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_4 == 5u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006c68, text +0x006ae8.
extern "C" __value_in_regs LiveWords zukan_test_at_006c68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 7u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007004, text +0x006e84.
extern "C" __value_in_regs LiveWords zukan_test_at_007004(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 11u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007d40, text +0x007bc0.
extern "C" __value_in_regs LiveWords zukan_test_at_007d40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 6u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007ef0, text +0x007d70.
extern "C" __value_in_regs LiveWords zukan_test_at_007ef0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 3u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008850, text +0x0086d0.
extern "C" __value_in_regs LiveWords zukan_test_at_008850(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_6 == saved_9)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008b60, text +0x0089e0.
extern "C" __value_in_regs LiveWords zukan_test_at_008b60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 12u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009958, text +0x0097d8.
extern "C" __value_in_regs LiveWords zukan_test_at_009958(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 19u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009bf8, text +0x009a78.
extern "C" __value_in_regs LiveWords zukan_test_at_009bf8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == 4u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009c04, text +0x009a84.
extern "C" __value_in_regs LiveWords zukan_test_at_009c04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == 6u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009c7c, text +0x009afc.
extern "C" __value_in_regs LiveWords zukan_test_at_009c7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == 7u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009cec, text +0x009b6c.
extern "C" __value_in_regs LiveWords zukan_test_at_009cec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == 8u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a018, text +0x009e98.
extern "C" __value_in_regs LiveWords zukan_test_at_00a018(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 30u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a4cc, text +0x00a34c.
extern "C" __value_in_regs LiveWords zukan_test_at_00a4cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_6 == 1u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a848, text +0x00a6c8.
extern "C" __value_in_regs LiveWords zukan_test_at_00a848(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 5u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b7dc, text +0x00b65c.
extern "C" __value_in_regs LiveWords zukan_test_at_00b7dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if ((arg_1 & 65536u) != 0)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b7e8, text +0x00b668.
extern "C" __value_in_regs LiveWords zukan_test_at_00b7e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if ((arg_1 & 16646144u) != 0)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ba34, text +0x00b8b4.
extern "C" __value_in_regs LiveWords zukan_test_at_00ba34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == arg_1)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00cff4, text +0x00ce74.
extern "C" __value_in_regs LiveWords zukan_test_at_00cff4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == saved_8)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d004, text +0x00ce84.
extern "C" __value_in_regs LiveWords zukan_test_at_00d004(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 720u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d1dc, text +0x00d05c.
extern "C" __value_in_regs LiveWords zukan_test_at_00d1dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == saved_5)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d394, text +0x00d214.
extern "C" __value_in_regs LiveWords zukan_test_at_00d394(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == 3u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e1fc, text +0x00e07c.
extern "C" __value_in_regs LiveWords zukan_test_at_00e1fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == arg_2)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e3f4, text +0x00e274.
extern "C" __value_in_regs LiveWords zukan_test_at_00e3f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == arg_0)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ea30, text +0x00e8b0.
extern "C" __value_in_regs LiveWords zukan_test_at_00ea30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_6 == saved_8)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ea80, text +0x00e900.
extern "C" __value_in_regs LiveWords zukan_test_at_00ea80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_6 == saved_7)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f20c, text +0x00f08c.
extern "C" __value_in_regs LiveWords zukan_test_at_00f20c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == 10u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f8f0, text +0x00f770.
extern "C" __value_in_regs LiveWords zukan_test_at_00f8f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == 30u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fb2c, text +0x00f9ac.
extern "C" __value_in_regs LiveWords zukan_test_at_00fb2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == 30u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fbd0, text +0x00fa50.
extern "C" __value_in_regs LiveWords zukan_test_at_00fbd0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 24u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fc04, text +0x00fa84.
extern "C" __value_in_regs LiveWords zukan_test_at_00fc04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if ((arg_0 & 1u) != 0)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fc48, text +0x00fac8.
extern "C" __value_in_regs LiveWords zukan_test_at_00fc48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_5 == arg_2)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fc64, text +0x00fae4.
extern "C" __value_in_regs LiveWords zukan_test_at_00fc64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_5 == saved_7)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010048, text +0x00fec8.
extern "C" __value_in_regs LiveWords zukan_test_at_010048(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_7 == saved_9)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01089c, text +0x01071c.
extern "C" __value_in_regs LiveWords zukan_test_at_01089c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_6 == 2u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010ca0, text +0x010b20.
extern "C" __value_in_regs LiveWords zukan_test_at_010ca0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_6 == 129u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010dcc, text +0x010c4c.
extern "C" __value_in_regs LiveWords zukan_test_at_010dcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == 129u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0110d4, text +0x010f54.
extern "C" __value_in_regs LiveWords zukan_test_at_0110d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_9 == 0u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011554, text +0x0113d4.
extern "C" __value_in_regs LiveWords zukan_test_at_011554(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 131u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011584, text +0x011404.
extern "C" __value_in_regs LiveWords zukan_test_at_011584(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 130u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011b88, text +0x011a08.
extern "C" __value_in_regs LiveWords zukan_test_at_011b88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == 5u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011cf0, text +0x011b70.
extern "C" __value_in_regs LiveWords zukan_test_at_011cf0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_10 == 0u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011fd8, text +0x011e58.
extern "C" __value_in_regs LiveWords zukan_test_at_011fd8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_8 == saved_10)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012230, text +0x0120b0.
extern "C" __value_in_regs LiveWords zukan_test_at_012230(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_8 == 9u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012320, text +0x0121a0.
extern "C" __value_in_regs LiveWords zukan_test_at_012320(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_8 == saved_6)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0127b8, text +0x012638.
extern "C" __value_in_regs LiveWords zukan_test_at_0127b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == saved_4)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0127c8, text +0x012648.
extern "C" __value_in_regs LiveWords zukan_test_at_0127c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == saved_4)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012abc, text +0x01293c.
extern "C" __value_in_regs LiveWords zukan_test_at_012abc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_4 == 15u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012ce0, text +0x012b60.
extern "C" __value_in_regs LiveWords zukan_test_at_012ce0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_6 == 15u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012d00, text +0x012b80.
extern "C" __value_in_regs LiveWords zukan_test_at_012d00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_5 == 4u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012f50, text +0x012dd0.
extern "C" __value_in_regs LiveWords zukan_test_at_012f50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_8 == 1u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012f6c, text +0x012dec.
extern "C" __value_in_regs LiveWords zukan_test_at_012f6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_8 == 2u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012f8c, text +0x012e0c.
extern "C" __value_in_regs LiveWords zukan_test_at_012f8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_8 == 3u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012fc0, text +0x012e40.
extern "C" __value_in_regs LiveWords zukan_test_at_012fc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if ((arg_0 & saved_7) != 0)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013010, text +0x012e90.
extern "C" __value_in_regs LiveWords zukan_test_at_013010(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == saved_7)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013174, text +0x012ff4.
extern "C" __value_in_regs LiveWords zukan_test_at_013174(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_7 == 40u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0131b8, text +0x013038.
extern "C" __value_in_regs LiveWords zukan_test_at_0131b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == 40u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013248, text +0x0130c8.
extern "C" __value_in_regs LiveWords zukan_test_at_013248(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == arg_2)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0135a4, text +0x013424.
extern "C" __value_in_regs LiveWords zukan_test_at_0135a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_11 == 0u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0135b0, text +0x013430.
extern "C" __value_in_regs LiveWords zukan_test_at_0135b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_5 == saved_4)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0135c4, text +0x013444.
extern "C" __value_in_regs LiveWords zukan_test_at_0135c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_4 == 18u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0135e4, text +0x013464.
extern "C" __value_in_regs LiveWords zukan_test_at_0135e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_5 == arg_1)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0135e8, text +0x013468.
extern "C" __value_in_regs LiveWords zukan_test_at_0135e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3 && saved_4 == arg_2)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0135f8, text +0x013478.
extern "C" __value_in_regs LiveWords zukan_test_at_0135f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_5 == 18u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013620, text +0x0134a0.
extern "C" __value_in_regs LiveWords zukan_test_at_013620(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_9 == 10u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013634, text +0x0134b4.
extern "C" __value_in_regs LiveWords zukan_test_at_013634(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_10 == 14u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0136b0, text +0x013530.
extern "C" __value_in_regs LiveWords zukan_test_at_0136b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3 && saved_6 == saved_4)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0136c4, text +0x013544.
extern "C" __value_in_regs LiveWords zukan_test_at_0136c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3 && arg_2 == saved_4)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013a24, text +0x0138a4.
extern "C" __value_in_regs LiveWords zukan_test_at_013a24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 100u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013bc4, text +0x013a44.
extern "C" __value_in_regs LiveWords zukan_test_at_013bc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_4 == 2u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013e68, text +0x013ce8.
extern "C" __value_in_regs LiveWords zukan_test_at_013e68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == 9u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014258, text +0x0140d8.
extern "C" __value_in_regs LiveWords zukan_test_at_014258(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == saved_10)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014454, text +0x0142d4.
extern "C" __value_in_regs LiveWords zukan_test_at_014454(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_5 == 9u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014604, text +0x014484.
extern "C" __value_in_regs LiveWords zukan_test_at_014604(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 9u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014ba8, text +0x014a28.
extern "C" __value_in_regs LiveWords zukan_test_at_014ba8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3 && arg_0 == 3u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014dfc, text +0x014c7c.
extern "C" __value_in_regs LiveWords zukan_test_at_014dfc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == 130u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014f64, text +0x014de4.
extern "C" __value_in_regs LiveWords zukan_test_at_014f64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_6 == arg_0)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0152cc, text +0x01514c.
extern "C" __value_in_regs LiveWords zukan_test_at_0152cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == 13u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0154f0, text +0x015370.
extern "C" __value_in_regs LiveWords zukan_test_at_0154f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == 13u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01576c, text +0x0155ec.
extern "C" __value_in_regs LiveWords zukan_test_at_01576c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3 && saved_5 == 3u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015e54, text +0x015cd4.
extern "C" __value_in_regs LiveWords zukan_test_at_015e54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3 && arg_1 == 0u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015e90, text +0x015d10.
extern "C" __value_in_regs LiveWords zukan_test_at_015e90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_4 == 6u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016084, text +0x015f04.
extern "C" __value_in_regs LiveWords zukan_test_at_016084(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == 9u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0163c4, text +0x016244.
extern "C" __value_in_regs LiveWords zukan_test_at_0163c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == 14u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016c44, text +0x016ac4.
extern "C" __value_in_regs LiveWords zukan_test_at_016c44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 792u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016d50, text +0x016bd0.
extern "C" __value_in_regs LiveWords zukan_test_at_016d50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 32u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01738c, text +0x01720c.
extern "C" __value_in_regs LiveWords zukan_test_at_01738c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_6 == 4u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017844, text +0x0176c4.
extern "C" __value_in_regs LiveWords zukan_test_at_017844(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if ((arg_1 & 1u) != 0)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017b04, text +0x017984.
extern "C" __value_in_regs LiveWords zukan_test_at_017b04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_4 == 0u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017b6c, text +0x0179ec.
extern "C" __value_in_regs LiveWords zukan_test_at_017b6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_3 == arg_1)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017b74, text +0x0179f4.
extern "C" __value_in_regs LiveWords zukan_test_at_017b74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3 && arg_2 == 3u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018da4, text +0x018c24.
extern "C" __value_in_regs LiveWords zukan_test_at_018da4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == saved_9)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019058, text +0x018ed8.
extern "C" __value_in_regs LiveWords zukan_test_at_019058(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_5 == 8u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019530, text +0x0193b0.
extern "C" __value_in_regs LiveWords zukan_test_at_019530(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_5 == saved_8)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019a34, text +0x0198b4.
extern "C" __value_in_regs LiveWords zukan_test_at_019a34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_5 == 5u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a0d0, text +0x019f50.
extern "C" __value_in_regs LiveWords zukan_test_at_01a0d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 255u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a7fc, text +0x01a67c.
extern "C" __value_in_regs LiveWords zukan_test_at_01a7fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3 && arg_0 == saved_6)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a834, text +0x01a6b4.
extern "C" __value_in_regs LiveWords zukan_test_at_01a834(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3 && arg_0 == arg_1)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01afbc, text +0x01ae3c.
extern "C" __value_in_regs LiveWords zukan_test_at_01afbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_4 == 3u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b5bc, text +0x01b43c.
extern "C" __value_in_regs LiveWords zukan_test_at_01b5bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3 && arg_0 == saved_5)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b5f8, text +0x01b478.
extern "C" __value_in_regs LiveWords zukan_test_at_01b5f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == 384u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b600, text +0x01b480.
extern "C" __value_in_regs LiveWords zukan_test_at_01b600(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3 && arg_2 == 1u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bcb4, text +0x01bb34.
extern "C" __value_in_regs LiveWords zukan_test_at_01bcb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 60u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01be60, text +0x01bce0.
extern "C" __value_in_regs LiveWords zukan_test_at_01be60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_4 == arg_0)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c0dc, text +0x01bf5c.
extern "C" __value_in_regs LiveWords zukan_test_at_01c0dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if ((arg_2 & 16646144u) != 0)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c510, text +0x01c390.
extern "C" __value_in_regs LiveWords zukan_test_at_01c510(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_0)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c634, text +0x01c4b4.
extern "C" __value_in_regs LiveWords zukan_test_at_01c634(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_3 == 4u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cb30, text +0x01c9b0.
extern "C" __value_in_regs LiveWords zukan_test_at_01cb30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if ((arg_1 & 120u) != 0)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ce48, text +0x01ccc8.
extern "C" __value_in_regs LiveWords zukan_test_at_01ce48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 384u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ce54, text +0x01ccd4.
extern "C" __value_in_regs LiveWords zukan_test_at_01ce54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3 && arg_1 == 1u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d184, text +0x01d004.
extern "C" __value_in_regs LiveWords zukan_test_at_01d184(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == 6u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01da1c, text +0x01d89c.
extern "C" __value_in_regs LiveWords zukan_test_at_01da1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 17u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01fd58, text +0x01fbd8.
extern "C" __value_in_regs LiveWords zukan_test_at_01fd58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_3 == 2u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0205b0, text +0x020430.
extern "C" __value_in_regs LiveWords zukan_test_at_0205b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_3 == 1u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020850, text +0x0206d0.
extern "C" __value_in_regs LiveWords zukan_test_at_020850(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 143u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020ab4, text +0x020934.
extern "C" __value_in_regs LiveWords zukan_test_at_020ab4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_5 == 13u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020ac8, text +0x020948.
extern "C" __value_in_regs LiveWords zukan_test_at_020ac8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_11 == 15u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020e78, text +0x020cf8.
extern "C" __value_in_regs LiveWords zukan_test_at_020e78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == 130u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x021060, text +0x020ee0.
extern "C" __value_in_regs LiveWords zukan_test_at_021060(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3 && saved_5 == 1u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023dc4, text +0x023c44.
extern "C" __value_in_regs LiveWords zukan_test_at_023dc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == 70u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023eb8, text +0x023d38.
extern "C" __value_in_regs LiveWords zukan_test_at_023eb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3 && arg_0 == arg_3)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0248d8, text +0x024758.
extern "C" __value_in_regs LiveWords zukan_test_at_0248d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == 15u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024a9c, text +0x02491c.
extern "C" __value_in_regs LiveWords zukan_test_at_024a9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == saved_5)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024e20, text +0x024ca0.
extern "C" __value_in_regs LiveWords zukan_test_at_024e20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == 18u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02509c, text +0x024f1c.
extern "C" __value_in_regs LiveWords zukan_test_at_02509c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_11 == saved_9)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025248, text +0x0250c8.
extern "C" __value_in_regs LiveWords zukan_test_at_025248(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (saved_9 == saved_7)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0254a4, text +0x025324.
extern "C" __value_in_regs LiveWords zukan_test_at_0254a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if ((arg_2 & 65536u) != 0)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0254f0, text +0x025370.
extern "C" __value_in_regs LiveWords zukan_test_at_0254f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if ((arg_0 & 266338304u) != 0)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02560c, text +0x02548c.
extern "C" __value_in_regs LiveWords zukan_test_at_02560c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_0 == arg_3)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025bc0, text +0x025a40.
extern "C" __value_in_regs LiveWords zukan_test_at_025bc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_1 == saved_7)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025fe0, text +0x025e60.
extern "C" __value_in_regs LiveWords zukan_test_at_025fe0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if ((saved_7 & 57344u) != 0)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02606c, text +0x025eec.
extern "C" __value_in_regs LiveWords zukan_test_at_02606c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if ((saved_7 & 64u) != 0)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0260bc, text +0x025f3c.
extern "C" __value_in_regs LiveWords zukan_test_at_0260bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if ((arg_0 & 57344u) != 0)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0260c4, text +0x025f44.
extern "C" __value_in_regs LiveWords zukan_test_at_0260c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if ((arg_0 & 1536u) != 0)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026438, text +0x0262b8.
extern "C" __value_in_regs LiveWords zukan_test_at_026438(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == 63u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026458, text +0x0262d8.
extern "C" __value_in_regs LiveWords zukan_test_at_026458(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_3 == 3u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026590, text +0x026410.
extern "C" __value_in_regs LiveWords zukan_test_at_026590(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_3 == 9u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0265dc, text +0x02645c.
extern "C" __value_in_regs LiveWords zukan_test_at_0265dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == 18u)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}
#endif
