#ifdef NON_MATCHING
// Each selected load uses a separately placed pool word. The source
// offset marks its first occurrence. The shared-literal manifest records
// every use and checks the compiler's value or loader relocation.
#include <stdint.h>
// The continuation accepts the components already live before this load.
typedef void (*Components2)(float, float);
typedef void (*Components3)(float, float, float);
typedef void (*Components4)(float, float, float, float);
typedef void (*Components5)(float, float, float, float, float);
typedef void (*Components6)(float, float, float, float, float, float);
typedef void (*Components7)(float, float, float, float, float, float, float);
typedef void (*Components8)(float, float, float, float, float, float, float, float);
typedef void (*Components9)(float, float, float, float, float, float, float, float, float);
typedef void (*Components10)(float, float, float, float, float, float, float, float, float, float);
typedef void (*Components11)(float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Components12)(float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Components13)(float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Components14)(float, float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Components15)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Components16)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x002434, text +0x0022b4.
extern "C" float field_ro_pool_components_at_002434()
{
    return 0.0f;
}

// File 0x002438, text +0x0022b8.
extern "C" void field_ro_pool_components_at_002438(Components2 next, float component_0)
{
    next(component_0, 1.0f);
}

// File 0x002550, text +0x0023d0.
extern "C" void field_ro_pool_components_at_002550(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 0.5f);
}

// File 0x002650, text +0x0024d0.
extern "C" void field_ro_pool_components_at_002650(Components11 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, 1e-06f);
}

// File 0x0038d4, text +0x003754.
extern "C" void field_ro_pool_components_at_0038d4(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 0.0f);
}

// File 0x003fc8, text +0x003e48.
extern "C" void field_ro_pool_components_at_003fc8(Components2 next, float component_0)
{
    next(component_0, -1.0f);
}

// File 0x0044c8, text +0x004348.
extern "C" void field_ro_pool_components_at_0044c8(Components7 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, 0.0f);
}

// File 0x004b90, text +0x004a10.
extern "C" void field_ro_pool_components_at_004b90(Components2 next, float component_0)
{
    next(component_0, 0.5f);
}

// File 0x004bac, text +0x004a2c.
extern "C" void field_ro_pool_components_at_004bac(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, -0.5f);
}

// File 0x004fb4, text +0x004e34.
extern "C" float field_ro_pool_components_at_004fb4()
{
    return 0.5f;
}

// File 0x0051c8, text +0x005048.
extern "C" void field_ro_pool_components_at_0051c8(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 0.0f);
}

// File 0x006af0, text +0x006970.
extern "C" void field_ro_pool_components_at_006af0(Components2 next, float component_0)
{
    next(component_0, 0.01f);
}

// File 0x006bdc, text +0x006a5c.
extern "C" float field_ro_pool_components_at_006bdc()
{
    return 1.0f;
}

// File 0x006c80, text +0x006b00.
extern "C" float field_ro_pool_components_at_006c80()
{
    return 0.7f;
}

// File 0x00732c, text +0x0071ac.
extern "C" void field_ro_pool_components_at_00732c(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, -0.5f);
}

// File 0x00733c, text +0x0071bc.
extern "C" void field_ro_pool_components_at_00733c(Components9 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, 0.5f);
}

// File 0x0073c4, text +0x007244.
extern "C" void field_ro_pool_components_at_0073c4(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 0.5f);
}

// File 0x0074a4, text +0x007324.
extern "C" void field_ro_pool_components_at_0074a4(Components2 next, float component_0)
{
    next(component_0, 3.0f);
}

// File 0x0077a4, text +0x007624.
extern "C" void field_ro_pool_components_at_0077a4(Components2 next, float component_0)
{
    next(component_0, 2.0f);
}

// File 0x007fd8, text +0x007e58.
extern "C" void field_ro_pool_components_at_007fd8(Components2 next, float component_0)
{
    next(component_0, 0.017453294f);
}

// File 0x0082b8, text +0x008138.
extern "C" void field_ro_pool_components_at_0082b8(Components2 next, float component_0)
{
    next(component_0, 6e+01f);
}

// File 0x0084c8, text +0x008348.
extern "C" float field_ro_pool_components_at_0084c8()
{
    return -1.0f;
}

// File 0x00864c, text +0x0084cc.
extern "C" void field_ro_pool_components_at_00864c(Components7 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, 0.5f);
}

// File 0x008684, text +0x008504.
extern "C" void field_ro_pool_components_at_008684(Components8 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, 0.5f);
}

// File 0x00868c, text +0x00850c.
extern "C" void field_ro_pool_components_at_00868c(Components2 next, float component_0)
{
    next(component_0, 0.1f);
}

// File 0x0086a4, text +0x008524.
extern "C" void field_ro_pool_components_at_0086a4(Components7 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, 2.0f);
}

// File 0x008708, text +0x008588.
extern "C" void field_ro_pool_components_at_008708(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, -3.0f);
}

// File 0x008720, text +0x0085a0.
extern "C" void field_ro_pool_components_at_008720(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 3.0f);
}

// File 0x008748, text +0x0085c8.
extern "C" void field_ro_pool_components_at_008748(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 2.0f);
}

// File 0x009e74, text +0x009cf4.
extern "C" void field_ro_pool_components_at_009e74(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 0.5f);
}

// File 0x009ee8, text +0x009d68.
extern "C" void field_ro_pool_components_at_009ee8(Components10 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, 2.0f);
}

// File 0x009f40, text +0x009dc0.
extern "C" void field_ro_pool_components_at_009f40(Components6 next, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, -3.0f);
}

// File 0x009f50, text +0x009dd0.
extern "C" void field_ro_pool_components_at_009f50(Components6 next, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, 3.0f);
}

// File 0x009f7c, text +0x009dfc.
extern "C" void field_ro_pool_components_at_009f7c(Components6 next, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, 2.0f);
}

// File 0x00a2c8, text +0x00a148.
extern "C" void field_ro_pool_components_at_00a2c8(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 0.017453294f);
}

// File 0x00a6cc, text +0x00a54c.
extern "C" float field_ro_pool_components_at_00a6cc()
{
    return 0.017453294f;
}

// File 0x00bd80, text +0x00bc00.
extern "C" void field_ro_pool_components_at_00bd80(Components2 next, float component_0)
{
    next(component_0, 1.8e+02f);
}

// File 0x00bd84, text +0x00bc04.
extern "C" void field_ro_pool_components_at_00bd84(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 0.31830987f);
}

// File 0x00d584, text +0x00d404.
extern "C" void field_ro_pool_components_at_00d584(Components6 next, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, 3.1415927f);
}

// File 0x00d588, text +0x00d408.
extern "C" void field_ro_pool_components_at_00d588(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 0.017453294f);
}

// File 0x00d58c, text +0x00d40c.
extern "C" void field_ro_pool_components_at_00d58c(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 0.0055555557f);
}

// File 0x00f698, text +0x00f518.
extern "C" void field_ro_pool_components_at_00f698(Components2 next, float component_0)
{
    next(component_0, 1.40625f);
}

// File 0x010c9c, text +0x010b1c.
extern "C" void field_ro_pool_components_at_010c9c(Components2 next, float component_0)
{
    next(component_0, 0.0f);
}

// File 0x010d04, text +0x010b84.
extern "C" void field_ro_pool_components_at_010d04(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 1.0f);
}

// File 0x012054, text +0x011ed4.
extern "C" float field_ro_pool_components_at_012054()
{
    return 3.1415927f;
}

// File 0x012058, text +0x011ed8.
extern "C" void field_ro_pool_components_at_012058(Components2 next, float component_0)
{
    next(component_0, 0.0055555557f);
}

// File 0x0128c8, text +0x012748.
extern "C" void field_ro_pool_components_at_0128c8(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 3.1415927f);
}

// File 0x013000, text +0x012e80.
extern "C" float field_ro_pool_components_at_013000()
{
    return 1.8e+02f;
}

// File 0x013004, text +0x012e84.
extern "C" void field_ro_pool_components_at_013004(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 0.31830987f);
}

// File 0x013008, text +0x012e88.
extern "C" void field_ro_pool_components_at_013008(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, -1.8e+02f);
}

// File 0x013064, text +0x012ee4.
extern "C" void field_ro_pool_components_at_013064(Components2 next, float component_0)
{
    next(component_0, -3.1415927f);
}

// File 0x013068, text +0x012ee8.
extern "C" float field_ro_pool_components_at_013068()
{
    return 0.0055555557f;
}

// File 0x0158a4, text +0x015724.
extern "C" void field_ro_pool_components_at_0158a4(Components2 next, float component_0)
{
    next(component_0, 255.0f);
}

// File 0x01a010, text +0x019e90.
extern "C" void field_ro_pool_components_at_01a010(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, -0.5f);
}

// File 0x01a70c, text +0x01a58c.
extern "C" void field_ro_pool_components_at_01a70c(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, -1.0f);
}

// File 0x01bd44, text +0x01bbc4.
extern "C" void field_ro_pool_components_at_01bd44(Components6 next, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, 0.5f);
}

// File 0x01c8d8, text +0x01c758.
extern "C" float field_ro_pool_components_at_01c8d8()
{
    return -1e+03f;
}

// File 0x01d040, text +0x01cec0.
extern "C" void field_ro_pool_components_at_01d040(Components8 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, 1.0f);
}

// File 0x01d104, text +0x01cf84.
extern "C" void field_ro_pool_components_at_01d104(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 0.001f);
}

// File 0x01e214, text +0x01e094.
extern "C" float field_ro_pool_components_at_01e214()
{
    return -1.5707964f;
}

// File 0x01e22c, text +0x01e0ac.
extern "C" float field_ro_pool_components_at_01e22c()
{
    return 0.21875f;
}

// File 0x020604, text +0x020484.
extern "C" void field_ro_pool_components_at_020604(Components2 next, float component_0)
{
    next(component_0, 128.0f);
}

// File 0x020638, text +0x0204b8.
extern "C" float field_ro_pool_components_at_020638()
{
    return 7.111111f;
}

// File 0x0206b4, text +0x020534.
extern "C" float field_ro_pool_components_at_0206b4()
{
    return 0.9f;
}

// File 0x020728, text +0x0205a8.
extern "C" float field_ro_pool_components_at_020728()
{
    return -0.9f;
}

// File 0x021310, text +0x021190.
extern "C" void field_ro_pool_components_at_021310(Components2 next, float component_0)
{
    next(component_0, 0.0078125f);
}

// File 0x021364, text +0x0211e4.
extern "C" float field_ro_pool_components_at_021364()
{
    return 2.0f;
}

// File 0x021368, text +0x0211e8.
extern "C" void field_ro_pool_components_at_021368(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 0.03125f);
}

// File 0x021388, text +0x021208.
extern "C" void field_ro_pool_components_at_021388(Components2 next, float component_0)
{
    next(component_0, 4.0f);
}

// File 0x02b3d0, text +0x02b250.
extern "C" void field_ro_pool_components_at_02b3d0(Components2 next, float component_0)
{
    next(component_0, 0.017453292f);
}

// File 0x02c13c, text +0x02bfbc.
extern "C" float field_ro_pool_components_at_02c13c()
{
    return 3e+02f;
}

// File 0x02c4d4, text +0x02c354.
extern "C" float field_ro_pool_components_at_02c4d4()
{
    return -1.5e+02f;
}

// File 0x02c9e8, text +0x02c868.
extern "C" float field_ro_pool_components_at_02c9e8()
{
    return -3e+02f;
}

// File 0x02cab8, text +0x02c938.
extern "C" float field_ro_pool_components_at_02cab8()
{
    return 2.8e+02f;
}

// File 0x02e34c, text +0x02e1cc.
extern "C" void field_ro_pool_components_at_02e34c(Components2 next, float component_0)
{
    next(component_0, 40.743664f);
}

// File 0x02e4a0, text +0x02e320.
extern "C" float field_ro_pool_components_at_02e4a0()
{
    return 0.15f;
}

// File 0x02efa8, text +0x02ee28.
extern "C" void field_ro_pool_components_at_02efa8(Components2 next, float component_0)
{
    next(component_0, 256.0f);
}

// File 0x02efac, text +0x02ee2c.
extern "C" float field_ro_pool_components_at_02efac()
{
    return 512.0f;
}

// File 0x02f0a4, text +0x02ef24.
extern "C" void field_ro_pool_components_at_02f0a4(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 0.025f);
}

// File 0x02f0ac, text +0x02ef2c.
extern "C" void field_ro_pool_components_at_02f0ac(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 0.041666668f);
}

// File 0x02f0d0, text +0x02ef50.
extern "C" void field_ro_pool_components_at_02f0d0(Components7 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, 1.0f);
}

// File 0x02f0d8, text +0x02ef58.
extern "C" void field_ro_pool_components_at_02f0d8(Components6 next, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, 0.05f);
}

// File 0x02f0e4, text +0x02ef64.
extern "C" void field_ro_pool_components_at_02f0e4(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 0.083333336f);
}

// File 0x02f0f0, text +0x02ef70.
extern "C" void field_ro_pool_components_at_02f0f0(Components2 next, float component_0)
{
    next(component_0, 0.001001001f);
}

// File 0x02f4a8, text +0x02f328.
extern "C" void field_ro_pool_components_at_02f4a8(Components2 next, float component_0)
{
    next(component_0, 2e+01f);
}

// File 0x02fee8, text +0x02fd68.
extern "C" void field_ro_pool_components_at_02fee8(Components2 next, float component_0)
{
    next(component_0, 57.295776f);
}

// File 0x031478, text +0x0312f8.
extern "C" void field_ro_pool_components_at_031478(Components2 next, float component_0)
{
    next(component_0, 1e+01f);
}

// File 0x031cf4, text +0x031b74.
extern "C" float field_ro_pool_components_at_031cf4()
{
    return 3.0f;
}

// File 0x033b78, text +0x0339f8.
extern "C" void field_ro_pool_components_at_033b78(Components2 next, float component_0)
{
    next(component_0, -9999.0f);
}

// File 0x033f1c, text +0x033d9c.
extern "C" float field_ro_pool_components_at_033f1c()
{
    return 4.2e+03f;
}

// File 0x034400, text +0x034280.
extern "C" float field_ro_pool_components_at_034400()
{
    return 57.295776f;
}

// File 0x034610, text +0x034490.
extern "C" void field_ro_pool_components_at_034610(Components6 next, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, 0.0f);
}

// File 0x034620, text +0x0344a0.
extern "C" void field_ro_pool_components_at_034620(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 3.1415927f);
}

// File 0x03462c, text +0x0344ac.
extern "C" void field_ro_pool_components_at_03462c(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 0.017453294f);
}

// File 0x034640, text +0x0344c0.
extern "C" void field_ro_pool_components_at_034640(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 6.2831855f);
}

// File 0x03464c, text +0x0344cc.
extern "C" void field_ro_pool_components_at_03464c(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 0.15915494f);
}

// File 0x034928, text +0x0347a8.
extern "C" float field_ro_pool_components_at_034928()
{
    return 35.0f;
}

// File 0x034afc, text +0x03497c.
extern "C" void field_ro_pool_components_at_034afc(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 6.2831855f);
}

// File 0x034c78, text +0x034af8.
extern "C" float field_ro_pool_components_at_034c78()
{
    return 0.8f;
}

// File 0x034c88, text +0x034b08.
extern "C" void field_ro_pool_components_at_034c88(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 0.25f);
}

// File 0x0360c0, text +0x035f40.
extern "C" void field_ro_pool_components_at_0360c0(Components2 next, float component_0)
{
    next(component_0, 3.1415927f);
}

// File 0x0360d4, text +0x035f54.
extern "C" void field_ro_pool_components_at_0360d4(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 0.15915494f);
}

// File 0x038318, text +0x038198.
extern "C" float field_ro_pool_components_at_038318()
{
    return 75.0f;
}

// File 0x038e54, text +0x038cd4.
extern "C" float field_ro_pool_components_at_038e54()
{
    return -2.0f;
}

// File 0x038e68, text +0x038ce8.
extern "C" void field_ro_pool_components_at_038e68(Components2 next, float component_0)
{
    next(component_0, -1.5707964f);
}

// File 0x038eac, text +0x038d2c.
extern "C" void field_ro_pool_components_at_038eac(Components2 next, float component_0)
{
    next(component_0, 1.5707964f);
}

// File 0x0390c8, text +0x038f48.
extern "C" void field_ro_pool_components_at_0390c8(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 0.08f);
}

// File 0x03a6a4, text +0x03a524.
extern "C" void field_ro_pool_components_at_03a6a4(Components11 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, 5.9604645e-08f);
}

// File 0x03a934, text +0x03a7b4.
extern "C" float field_ro_pool_components_at_03a934()
{
    return -32.0f;
}

// File 0x03a9e0, text +0x03a860.
extern "C" float field_ro_pool_components_at_03a9e0()
{
    return 0.1f;
}

// File 0x03b640, text +0x03b4c0.
extern "C" void field_ro_pool_components_at_03b640(Components2 next, float component_0)
{
    next(component_0, -34.0f);
}

// File 0x03bf84, text +0x03be04.
extern "C" void field_ro_pool_components_at_03bf84(Components2 next, float component_0)
{
    next(component_0, -1e+03f);
}

// File 0x03c140, text +0x03bfc0.
extern "C" void field_ro_pool_components_at_03c140(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 1.0f);
}

// File 0x03c1b8, text +0x03c038.
extern "C" void field_ro_pool_components_at_03c1b8(Components6 next, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, 2e+02f);
}

// File 0x03c1c8, text +0x03c048.
extern "C" void field_ro_pool_components_at_03c1c8(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 1.2e+02f);
}

// File 0x03c630, text +0x03c4b0.
extern "C" float field_ro_pool_components_at_03c630()
{
    return 0.45f;
}

// File 0x03f560, text +0x03f3e0.
extern "C" void field_ro_pool_components_at_03f560(Components2 next, float component_0)
{
    next(component_0, 1e+03f);
}

// File 0x040d18, text +0x040b98.
extern "C" float field_ro_pool_components_at_040d18()
{
    return -34.0f;
}

// File 0x048f1c, text +0x048d9c.
extern "C" void field_ro_pool_components_at_048f1c(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 0.0f);
}

// File 0x04c76c, text +0x04c5ec.
extern "C" void field_ro_pool_components_at_04c76c(Components2 next, float component_0)
{
    next(component_0, 0.8f);
}

// File 0x04c814, text +0x04c694.
extern "C" void field_ro_pool_components_at_04c814(Components2 next, float component_0)
{
    next(component_0, 1.5e+03f);
}

// File 0x04c97c, text +0x04c7fc.
extern "C" void field_ro_pool_components_at_04c97c(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 0.8f);
}

// File 0x04d05c, text +0x04cedc.
extern "C" void field_ro_pool_components_at_04d05c(Components7 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, 5.0f);
}

// File 0x04d0e8, text +0x04cf68.
extern "C" void field_ro_pool_components_at_04d0e8(Components8 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, 1e+01f);
}

// File 0x04d958, text +0x04d7d8.
extern "C" void field_ro_pool_components_at_04d958(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 1.8e+02f);
}

// File 0x04dc84, text +0x04db04.
extern "C" float field_ro_pool_components_at_04dc84()
{
    return 9e+01f;
}

// File 0x04f7d8, text +0x04f658.
extern "C" void field_ro_pool_components_at_04f7d8(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 0.95f);
}

// File 0x04f930, text +0x04f7b0.
extern "C" float field_ro_pool_components_at_04f930()
{
    return 0.6f;
}

// File 0x04f944, text +0x04f7c4.
extern "C" void field_ro_pool_components_at_04f944(Components2 next, float component_0)
{
    next(component_0, 0.3f);
}

// File 0x04faf8, text +0x04f978.
extern "C" float field_ro_pool_components_at_04faf8()
{
    return 6e+01f;
}

// File 0x04fbb0, text +0x04fa30.
extern "C" void field_ro_pool_components_at_04fbb0(Components2 next, float component_0)
{
    next(component_0, 6.2831855f);
}

// File 0x04fbbc, text +0x04fa3c.
extern "C" void field_ro_pool_components_at_04fbbc(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 0.15915494f);
}

// File 0x04fbe4, text +0x04fa64.
extern "C" void field_ro_pool_components_at_04fbe4(Components2 next, float component_0)
{
    next(component_0, 0.2617994f);
}

// File 0x050ce8, text +0x050b68.
extern "C" void field_ro_pool_components_at_050ce8(Components2 next, float component_0)
{
    next(component_0, -5e+03f);
}

// File 0x050d38, text +0x050bb8.
extern "C" void field_ro_pool_components_at_050d38(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 45.0f);
}

// File 0x050fec, text +0x050e6c.
extern "C" void field_ro_pool_components_at_050fec(Components16 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10, float component_11, float component_12, float component_13, float component_14)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12, component_13, component_14, 1.0f);
}

// File 0x054c40, text +0x054ac0.
extern "C" float field_ro_pool_components_at_054c40()
{
    return 8.4e+04f;
}

// File 0x058928, text +0x0587a8.
extern "C" void field_ro_pool_components_at_058928(Components6 next, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, 1.0f);
}

// File 0x05c280, text +0x05c100.
extern "C" float field_ro_pool_components_at_05c280()
{
    return 3e+04f;
}

// File 0x05c288, text +0x05c108.
extern "C" void field_ro_pool_components_at_05c288(Components2 next, float component_0)
{
    next(component_0, 3e+01f);
}

// File 0x05c28c, text +0x05c10c.
extern "C" void field_ro_pool_components_at_05c28c(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 1.6666666f);
}

// File 0x05d8c8, text +0x05d748.
extern "C" void field_ro_pool_components_at_05d8c8(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 0.0025f);
}

// File 0x05d8d0, text +0x05d750.
extern "C" void field_ro_pool_components_at_05d8d0(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 0.004166667f);
}

// File 0x05d8fc, text +0x05d77c.
extern "C" void field_ro_pool_components_at_05d8fc(Components6 next, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, 0.005f);
}

// File 0x05d908, text +0x05d788.
extern "C" void field_ro_pool_components_at_05d908(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 0.008333334f);
}

// File 0x05d914, text +0x05d794.
extern "C" void field_ro_pool_components_at_05d914(Components2 next, float component_0)
{
    next(component_0, 0.001f);
}

// File 0x060f94, text +0x060e14.
extern "C" void field_ro_pool_components_at_060f94(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 2.0f);
}

// File 0x061f68, text +0x061de8.
extern "C" void field_ro_pool_components_at_061f68(Components8 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, 0.0f);
}

// File 0x0639d0, text +0x063850.
extern "C" float field_ro_pool_components_at_0639d0()
{
    return 1e+06f;
}

// File 0x063b50, text +0x0639d0.
extern "C" void field_ro_pool_components_at_063b50(Components2 next, float component_0)
{
    next(component_0, 2e+02f);
}

// File 0x063c94, text +0x063b14.
extern "C" float field_ro_pool_components_at_063c94()
{
    return 1.5e+02f;
}

// File 0x065d78, text +0x065bf8.
extern "C" void field_ro_pool_components_at_065d78(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 217.5f);
}

// File 0x065ec4, text +0x065d44.
extern "C" float field_ro_pool_components_at_065ec4()
{
    return 1e+02f;
}

// File 0x065ef0, text +0x065d70.
extern "C" void field_ro_pool_components_at_065ef0(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 37.5f);
}

// File 0x0675a8, text +0x067428.
extern "C" void field_ro_pool_components_at_0675a8(Components11 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, 0.5f);
}

// File 0x0675b4, text +0x067434.
extern "C" void field_ro_pool_components_at_0675b4(Components14 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10, float component_11, float component_12)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12, 2.0f);
}

// File 0x067638, text +0x0674b8.
extern "C" void field_ro_pool_components_at_067638(Components11 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, -3.0f);
}

// File 0x067654, text +0x0674d4.
extern "C" void field_ro_pool_components_at_067654(Components12 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, 3.0f);
}

// File 0x0695dc, text +0x06945c.
extern "C" void field_ro_pool_components_at_0695dc(Components12 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, 1.0f);
}

// File 0x069964, text +0x0697e4.
extern "C" void field_ro_pool_components_at_069964(Components9 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, 1.0f);
}

// File 0x069cd8, text +0x069b58.
extern "C" void field_ro_pool_components_at_069cd8(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 1.0f);
}

// File 0x06b234, text +0x06b0b4.
extern "C" float field_ro_pool_components_at_06b234()
{
    return 2e+01f;
}

// File 0x06b624, text +0x06b4a4.
extern "C" void field_ro_pool_components_at_06b624(Components8 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, 2.0f);
}

// File 0x06c688, text +0x06c508.
extern "C" void field_ro_pool_components_at_06c688(Components2 next, float component_0)
{
    next(component_0, -1.8849558f);
}

// File 0x06cc10, text +0x06ca90.
extern "C" float field_ro_pool_components_at_06cc10()
{
    return 7.0f;
}

// File 0x06d434, text +0x06d2b4.
extern "C" float field_ro_pool_components_at_06d434()
{
    return 6.2831855f;
}

// File 0x06eb40, text +0x06e9c0.
extern "C" void field_ro_pool_components_at_06eb40(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 1e+01f);
}

// File 0x070150, text +0x06ffd0.
extern "C" float field_ro_pool_components_at_070150()
{
    return 120.88889f;
}

// File 0x070240, text +0x0700c0.
extern "C" void field_ro_pool_components_at_070240(Components6 next, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, 7e+02f);
}

// File 0x070248, text +0x0700c8.
extern "C" void field_ro_pool_components_at_070248(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 2e+02f);
}

// File 0x07024c, text +0x0700cc.
extern "C" void field_ro_pool_components_at_07024c(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 0.2f);
}

// File 0x070260, text +0x0700e0.
extern "C" void field_ro_pool_components_at_070260(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, -0.00049999997f);
}

// File 0x0702b4, text +0x070134.
extern "C" float field_ro_pool_components_at_0702b4()
{
    return 1e+04f;
}

// File 0x0749e4, text +0x074864.
extern "C" void field_ro_pool_components_at_0749e4(Components2 next, float component_0)
{
    next(component_0, 1.5f);
}

// File 0x0753cc, text +0x07524c.
extern "C" float field_ro_pool_components_at_0753cc()
{
    return 8.64e+04f;
}

// File 0x077820, text +0x0776a0.
extern "C" void field_ro_pool_components_at_077820(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 8e+02f);
}

// File 0x077924, text +0x0777a4.
extern "C" void field_ro_pool_components_at_077924(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 2e+04f);
}

// File 0x07792c, text +0x0777ac.
extern "C" void field_ro_pool_components_at_07792c(Components6 next, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, -2e+04f);
}

// File 0x0780bc, text +0x077f3c.
extern "C" float field_ro_pool_components_at_0780bc()
{
    return 8e+02f;
}

// File 0x0788dc, text +0x07875c.
extern "C" void field_ro_pool_components_at_0788dc(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 0.01f);
}

// File 0x0789d8, text +0x078858.
extern "C" void field_ro_pool_components_at_0789d8(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 0.1f);
}

// File 0x0811e8, text +0x081068.
extern "C" void field_ro_pool_components_at_0811e8(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 21.0f);
}

// File 0x0815d0, text +0x081450.
extern "C" float field_ro_pool_components_at_0815d0()
{
    return 21.0f;
}

// File 0x081b60, text +0x0819e0.
extern "C" float field_ro_pool_components_at_081b60()
{
    return 8.0f;
}

// File 0x083e4c, text +0x083ccc.
extern "C" float field_ro_pool_components_at_083e4c()
{
    return 1e+01f;
}

// File 0x0842d8, text +0x084158.
extern "C" void field_ro_pool_components_at_0842d8(Components6 next, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, 0.298912f);
}

// File 0x0842dc, text +0x08415c.
extern "C" void field_ro_pool_components_at_0842dc(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 0.586611f);
}

// File 0x0842e0, text +0x084160.
extern "C" void field_ro_pool_components_at_0842e0(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 0.114478f);
}

// File 0x084510, text +0x084390.
extern "C" void field_ro_pool_components_at_084510(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 6e+01f);
}

// File 0x084540, text +0x0843c0.
extern "C" void field_ro_pool_components_at_084540(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 0.00069444446f);
}

// File 0x084580, text +0x084400.
extern "C" void field_ro_pool_components_at_084580(Components2 next, float component_0)
{
    next(component_0, -2.0f);
}

// File 0x08646c, text +0x0862ec.
extern "C" void field_ro_pool_components_at_08646c(Components2 next, float component_0)
{
    next(component_0, 776.0f);
}

// File 0x086474, text +0x0862f4.
extern "C" void field_ro_pool_components_at_086474(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 35.0f);
}

// File 0x086484, text +0x086304.
extern "C" void field_ro_pool_components_at_086484(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, -6e+01f);
}

// File 0x086490, text +0x086310.
extern "C" void field_ro_pool_components_at_086490(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, -28.0f);
}

// File 0x086e44, text +0x086cc4.
extern "C" void field_ro_pool_components_at_086e44(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 0.003921569f);
}

// File 0x087298, text +0x087118.
extern "C" void field_ro_pool_components_at_087298(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 0.004166667f);
}

// File 0x087324, text +0x0871a4.
extern "C" void field_ro_pool_components_at_087324(Components2 next, float component_0)
{
    next(component_0, 0.0041666664f);
}

// File 0x087614, text +0x087494.
extern "C" void field_ro_pool_components_at_087614(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 63.0f);
}

// File 0x08761c, text +0x08749c.
extern "C" void field_ro_pool_components_at_08761c(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, -33.0f);
}

// File 0x0880bc, text +0x087f3c.
extern "C" void field_ro_pool_components_at_0880bc(Components2 next, float component_0)
{
    next(component_0, 0.013333334f);
}

// File 0x0890ec, text +0x088f6c.
extern "C" void field_ro_pool_components_at_0890ec(Components2 next, float component_0)
{
    next(component_0, 77.0f);
}

// File 0x08912c, text +0x088fac.
extern "C" void field_ro_pool_components_at_08912c(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 77.0f);
}

// File 0x089438, text +0x0892b8.
extern "C" void field_ro_pool_components_at_089438(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 0.31830987f);
}

// File 0x089440, text +0x0892c0.
extern "C" void field_ro_pool_components_at_089440(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, -1.8e+02f);
}

// File 0x0894d0, text +0x089350.
extern "C" float field_ro_pool_components_at_0894d0()
{
    return -3.1415927f;
}

// File 0x0897c0, text +0x089640.
extern "C" void field_ro_pool_components_at_0897c0(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 0.01f);
}

// File 0x089d18, text +0x089b98.
extern "C" void field_ro_pool_components_at_089d18(Components2 next, float component_0)
{
    next(component_0, 2.2e+02f);
}

// File 0x089d20, text +0x089ba0.
extern "C" float field_ro_pool_components_at_089d20()
{
    return 137.5f;
}

// File 0x08a0a8, text +0x089f28.
extern "C" float field_ro_pool_components_at_08a0a8()
{
    return 3e+01f;
}

// File 0x08a0d4, text +0x089f54.
extern "C" void field_ro_pool_components_at_08a0d4(Components2 next, float component_0)
{
    next(component_0, 1.6e+02f);
}

// File 0x08aca8, text +0x08ab28.
extern "C" void field_ro_pool_components_at_08aca8(Components12 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, -1.0f);
}

// File 0x08ae80, text +0x08ad00.
extern "C" void field_ro_pool_components_at_08ae80(Components12 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, 1e+01f);
}

// File 0x08ae84, text +0x08ad04.
extern "C" void field_ro_pool_components_at_08ae84(Components11 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, 2.0f);
}

// File 0x08b554, text +0x08b3d4.
extern "C" float field_ro_pool_components_at_08b554()
{
    return 31.0f;
}

// File 0x08d770, text +0x08d5f0.
extern "C" void field_ro_pool_components_at_08d770(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 25.0f);
}

// File 0x08d774, text +0x08d5f4.
extern "C" void field_ro_pool_components_at_08d774(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 7.5f);
}

// File 0x08dbf0, text +0x08da70.
extern "C" float field_ro_pool_components_at_08dbf0()
{
    return 15.0f;
}

// File 0x08de08, text +0x08dc88.
extern "C" void field_ro_pool_components_at_08de08(Components10 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, 1.0f);
}

// File 0x0bc52c, text +0x0bc3ac.
extern "C" float field_ro_pool_components_at_0bc52c()
{
    return 0.69813174f;
}

// File 0x0bc544, text +0x0bc3c4.
extern "C" void field_ro_pool_components_at_0bc544(Components2 next, float component_0)
{
    next(component_0, -7e+01f);
}

// File 0x0bc548, text +0x0bc3c8.
extern "C" void field_ro_pool_components_at_0bc548(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 1.5e+02f);
}

// File 0x0bc558, text +0x0bc3d8.
extern "C" void field_ro_pool_components_at_0bc558(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 2.5e+02f);
}

// File 0x0c95a4, text +0x0c9424.
extern "C" void field_ro_pool_components_at_0c95a4(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 2.0f);
}

// File 0x0c9764, text +0x0c95e4.
extern "C" void field_ro_pool_components_at_0c9764(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 1e+01f);
}

// File 0x0c98ec, text +0x0c976c.
extern "C" void field_ro_pool_components_at_0c98ec(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 1.5707964f);
}

// File 0x0c9b2c, text +0x0c99ac.
extern "C" void field_ro_pool_components_at_0c9b2c(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 121.0f);
}

// File 0x0c9b30, text +0x0c99b0.
extern "C" void field_ro_pool_components_at_0c9b30(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 0.0625f);
}

// File 0x0c9b54, text +0x0c99d4.
extern "C" void field_ro_pool_components_at_0c9b54(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 9.075f);
}

// File 0x0c9b58, text +0x0c99d8.
extern "C" void field_ro_pool_components_at_0c9b58(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 9.9f);
}

// File 0x0c9b5c, text +0x0c99dc.
extern "C" void field_ro_pool_components_at_0c9b5c(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 3.4f);
}

// File 0x0c9b84, text +0x0c9a04.
extern "C" void field_ro_pool_components_at_0c9b84(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 12.066482f);
}

// File 0x0c9b88, text +0x0c9a08.
extern "C" void field_ro_pool_components_at_0c9b88(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 19.635458f);
}

// File 0x0c9b8c, text +0x0c9a0c.
extern "C" void field_ro_pool_components_at_0c9b8c(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 8.898061f);
}

// File 0x0c9ba4, text +0x0c9a24.
extern "C" void field_ro_pool_components_at_0c9ba4(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 10.8f);
}

// File 0x0c9ba8, text +0x0c9a28.
extern "C" void field_ro_pool_components_at_0c9ba8(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 20.52f);
}

// File 0x0c9bac, text +0x0c9a2c.
extern "C" void field_ro_pool_components_at_0c9bac(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 10.72f);
}

// File 0x0c9d0c, text +0x0c9b8c.
extern "C" void field_ro_pool_components_at_0c9d0c(Components14 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10, float component_11, float component_12)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12, 121.0f);
}

// File 0x0c9d10, text +0x0c9b90.
extern "C" void field_ro_pool_components_at_0c9d10(Components15 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10, float component_11, float component_12, float component_13)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12, component_13, 0.0625f);
}

// File 0x0c9d14, text +0x0c9b94.
extern "C" void field_ro_pool_components_at_0c9d14(Components8 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, 9.075f);
}

// File 0x0c9d18, text +0x0c9b98.
extern "C" void field_ro_pool_components_at_0c9d18(Components9 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, 9.9f);
}

// File 0x0c9d20, text +0x0c9ba0.
extern "C" void field_ro_pool_components_at_0c9d20(Components10 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, 12.066482f);
}

// File 0x0c9d24, text +0x0c9ba4.
extern "C" void field_ro_pool_components_at_0c9d24(Components11 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, 19.635458f);
}

// File 0x0c9d28, text +0x0c9ba8.
extern "C" void field_ro_pool_components_at_0c9d28(Components6 next, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, 8.898061f);
}

// File 0x0c9d2c, text +0x0c9bac.
extern "C" void field_ro_pool_components_at_0c9d2c(Components12 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, 10.8f);
}

// File 0x0c9d30, text +0x0c9bb0.
extern "C" void field_ro_pool_components_at_0c9d30(Components13 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10, float component_11)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, 20.52f);
}

// File 0x0c9d34, text +0x0c9bb4.
extern "C" void field_ro_pool_components_at_0c9d34(Components7 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, 10.72f);
}

// File 0x0c9d38, text +0x0c9bb8.
extern "C" void field_ro_pool_components_at_0c9d38(Components16 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10, float component_11, float component_12, float component_13, float component_14)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12, component_13, component_14, 2.0f);
}

// File 0x0c9e8c, text +0x0c9d0c.
extern "C" void field_ro_pool_components_at_0c9e8c(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 20.420353f);
}

// File 0x0c9f48, text +0x0c9dc8.
extern "C" void field_ro_pool_components_at_0c9f48(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 20.420353f);
}
#endif
