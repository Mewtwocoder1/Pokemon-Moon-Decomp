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

// File 0x0013cc, text +0x00124c.
extern "C" float zukan_pool_components_at_0013cc()
{
    return 0.0f;
}

// File 0x00156c, text +0x0013ec.
extern "C" float zukan_pool_components_at_00156c()
{
    return 1.0f;
}

// File 0x005798, text +0x005618.
extern "C" void zukan_pool_components_at_005798(Components2 next, float component_0)
{
    next(component_0, 0.16670000553131104f);
}

// File 0x005810, text +0x005690.
extern "C" float zukan_pool_components_at_005810()
{
    return 0.009999999776482582f;
}

// File 0x005814, text +0x005694.
extern "C" void zukan_pool_components_at_005814(Components2 next, float component_0)
{
    next(component_0, 0.03333333507180214f);
}

// File 0x005934, text +0x0057b4.
extern "C" float zukan_pool_components_at_005934()
{
    return 360.0f;
}

// File 0x005938, text +0x0057b8.
extern "C" void zukan_pool_components_at_005938(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 0.3333333432674408f);
}

// File 0x0063fc, text +0x00627c.
extern "C" float zukan_pool_components_at_0063fc()
{
    return 0.4000000059604645f;
}

// File 0x00b890, text +0x00b710.
extern "C" float zukan_pool_components_at_00b890()
{
    return 3.0f;
}

// File 0x00e1b4, text +0x00e034.
extern "C" float zukan_pool_components_at_00e1b4()
{
    return 28.56999969482422f;
}

// File 0x00e1bc, text +0x00e03c.
extern "C" void zukan_pool_components_at_00e1bc(Components6 next, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, 0.10000000149011612f);
}

// File 0x00e1c0, text +0x00e040.
extern "C" void zukan_pool_components_at_00e1c0(Components8 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, 0.33399999141693115f);
}

// File 0x00e1c4, text +0x00e044.
extern "C" void zukan_pool_components_at_00e1c4(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 2.0f);
}

// File 0x00e1c8, text +0x00e048.
extern "C" void zukan_pool_components_at_00e1c8(Components9 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, 0.699999988079071f);
}

// File 0x00e1cc, text +0x00e04c.
extern "C" void zukan_pool_components_at_00e1cc(Components7 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, 0.30000001192092896f);
}

// File 0x00e2cc, text +0x00e14c.
extern "C" void zukan_pool_components_at_00e2cc(Components2 next, float component_0)
{
    next(component_0, 0.5f);
}

// File 0x00fa70, text +0x00f8f0.
extern "C" void zukan_pool_components_at_00fa70(Components2 next, float component_0)
{
    next(component_0, 1.0f);
}

// File 0x012130, text +0x011fb0.
extern "C" void zukan_pool_components_at_012130(Components2 next, float component_0)
{
    next(component_0, 0.0f);
}

// File 0x012e14, text +0x012c94.
extern "C" void zukan_pool_components_at_012e14(Components2 next, float component_0)
{
    next(component_0, -70.0f);
}

// File 0x014878, text +0x0146f8.
extern "C" float zukan_pool_components_at_014878()
{
    return 500.0f;
}

// File 0x0150e4, text +0x014f64.
extern "C" void zukan_pool_components_at_0150e4(Components2 next, float component_0)
{
    next(component_0, 3.0f);
}

// File 0x01638c, text +0x01620c.
extern "C" float zukan_pool_components_at_01638c()
{
    return 2.0f;
}

// File 0x01788c, text +0x01770c.
extern "C" void zukan_pool_components_at_01788c(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 6.0f);
}

// File 0x019638, text +0x0194b8.
extern "C" float zukan_pool_components_at_019638()
{
    return 0.5f;
}

// File 0x01a04c, text +0x019ecc.
extern "C" void zukan_pool_components_at_01a04c(Components10 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, 0.5f);
}

// File 0x01a050, text +0x019ed0.
extern "C" void zukan_pool_components_at_01a050(Components6 next, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, 0.7111111283302307f);
}

// File 0x01a0b4, text +0x019f34.
extern "C" void zukan_pool_components_at_01a0b4(Components2 next, float component_0)
{
    next(component_0, 255.0f);
}

// File 0x01a388, text +0x01a208.
extern "C" void zukan_pool_components_at_01a388(Components2 next, float component_0)
{
    next(component_0, -0.125f);
}

// File 0x01a3a8, text +0x01a228.
extern "C" void zukan_pool_components_at_01a3a8(Components2 next, float component_0)
{
    next(component_0, -0.0625f);
}

// File 0x022db8, text +0x022c38.
extern "C" void zukan_pool_components_at_022db8(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 255.0f);
}

// File 0x023fcc, text +0x023e4c.
extern "C" void zukan_pool_components_at_023fcc(Components2 next, float component_0)
{
    next(component_0, 1.399999976158142f);
}

// File 0x023fd0, text +0x023e50.
extern "C" void zukan_pool_components_at_023fd0(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 0.5f);
}

// File 0x025820, text +0x0256a0.
extern "C" void zukan_pool_components_at_025820(Components12 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, 0.0f);
}

// File 0x025824, text +0x0256a4.
extern "C" float zukan_pool_components_at_025824()
{
    return 0.0027777778450399637f;
}

// File 0x026970, text +0x0267f0.
extern "C" float zukan_pool_components_at_026970()
{
    return 0.6981317400932312f;
}

// File 0x0269a0, text +0x026820.
extern "C" float zukan_pool_components_at_0269a0()
{
    return 36.0f;
}

// File 0x0269ac, text +0x02682c.
extern "C" void zukan_pool_components_at_0269ac(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 21.0f);
}

// File 0x0269b0, text +0x026830.
extern "C" void zukan_pool_components_at_0269b0(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, 13.0f);
}

// File 0x0269b4, text +0x026834.
extern "C" void zukan_pool_components_at_0269b4(Components7 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, 28.0f);
}

// File 0x0269b8, text +0x026838.
extern "C" void zukan_pool_components_at_0269b8(Components6 next, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, 26.0f);
}

// File 0x0269bc, text +0x02683c.
extern "C" void zukan_pool_components_at_0269bc(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 29.0f);
}

// File 0x0269c0, text +0x026840.
extern "C" void zukan_pool_components_at_0269c0(Components8 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, 17.0f);
}

// File 0x026a68, text +0x0268e8.
extern "C" void zukan_pool_components_at_026a68(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 14.0f);
}

// File 0x026ab4, text +0x026934.
extern "C" void zukan_pool_components_at_026ab4(Components10 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, 38.0f);
}

// File 0x026ad0, text +0x026950.
extern "C" void zukan_pool_components_at_026ad0(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 19.0f);
}

// File 0x026aec, text +0x02696c.
extern "C" void zukan_pool_components_at_026aec(Components9 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, 25.0f);
}

// File 0x026b08, text +0x026988.
extern "C" void zukan_pool_components_at_026b08(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 18.0f);
}

// File 0x026b24, text +0x0269a4.
extern "C" void zukan_pool_components_at_026b24(Components11 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, 32.0f);
}

// File 0x026b40, text +0x0269c0.
extern "C" void zukan_pool_components_at_026b40(Components11 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, 24.0f);
}

// File 0x026ba4, text +0x026a24.
extern "C" void zukan_pool_components_at_026ba4(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 12.0f);
}

// File 0x026bf0, text +0x026a70.
extern "C" void zukan_pool_components_at_026bf0(Components4 next, float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, 11.0f);
}

// File 0x026c0c, text +0x026a8c.
extern "C" void zukan_pool_components_at_026c0c(Components7 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, 27.0f);
}

// File 0x026c28, text +0x026aa8.
extern "C" void zukan_pool_components_at_026c28(Components7 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, 39.0f);
}

// File 0x026c74, text +0x026af4.
extern "C" void zukan_pool_components_at_026c74(Components7 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, 35.0f);
}

// File 0x026c90, text +0x026b10.
extern "C" void zukan_pool_components_at_026c90(Components7 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, 22.0f);
}

// File 0x026cb0, text +0x026b30.
extern "C" void zukan_pool_components_at_026cb0(Components7 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, 45.0f);
}

// File 0x026cf8, text +0x026b78.
extern "C" void zukan_pool_components_at_026cf8(Components7 next, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, -14.0f);
}

// File 0x026d44, text +0x026bc4.
extern "C" void zukan_pool_components_at_026d44(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, 42.0f);
}

// File 0x026d60, text +0x026be0.
extern "C" void zukan_pool_components_at_026d60(Components5 next, float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, -6.0f);
}

// File 0x026fe4, text +0x026e64.
extern "C" void zukan_pool_components_at_026fe4(Components3 next, float component_0, float component_1)
{
    next(component_0, component_1, -27.0f);
}

// File 0x028c30, text +0x028ab0.
extern "C" float zukan_pool_components_at_028c30()
{
    return -208.0f;
}

// File 0x028c34, text +0x028ab4.
extern "C" void zukan_pool_components_at_028c34(Components2 next, float component_0)
{
    next(component_0, 96.0f);
}

// File 0x028c44, text +0x028ac4.
extern "C" float zukan_pool_components_at_028c44()
{
    return 64.0f;
}

// File 0x028c50, text +0x028ad0.
extern "C" float zukan_pool_components_at_028c50()
{
    return 32.0f;
}
#endif
