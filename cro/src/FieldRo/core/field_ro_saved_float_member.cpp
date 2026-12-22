#ifdef NON_MATCHING
// These writes consume components retained across a call. The callbacks
// model the boundaries of the live range. Only matching float stores are
// placed, with the original base, byte offset and saved component.
#include <stdint.h>
typedef volatile float *(*Acquire)();

// File 0x0049c4, text +0x004844.
extern "C" void field_ro_store_member_components_at_0049c4(Acquire acquire, float component_0, float component_2)
{
    volatile float *fields = acquire();
    fields[0] = component_2;
    fields[1] = component_0;
}

// File 0x0049d8, text +0x004858.
extern "C" void field_ro_store_member_components_at_0049d8(Acquire acquire, float component_0)
{
    volatile float *fields = acquire();
    fields[3] = component_0;
}

// File 0x0049e4, text +0x004864.
extern "C" void field_ro_store_member_components_at_0049e4(Acquire acquire, float component_0)
{
    volatile float *fields = acquire();
    fields[6] = component_0;
    fields[7] = component_0;
}

// File 0x0049f0, text +0x004870.
extern "C" void field_ro_store_member_components_at_0049f0(Acquire acquire, float component_0, float component_2, float component_4)
{
    volatile float *fields = acquire();
    fields[0] = component_4;
    fields[1] = component_0;
    fields[2] = component_2;
    fields[3] = component_0;
}

// File 0x004a4c, text +0x0048cc.
extern "C" void field_ro_store_member_components_at_004a4c(Acquire acquire, float component_0)
{
    volatile float *fields = acquire();
    fields[7] = component_0;
}

// File 0x004a58, text +0x0048d8.
extern "C" void field_ro_store_member_components_at_004a58(Acquire acquire, float component_0)
{
    volatile float *fields = acquire();
    fields[0] = component_0;
}

// File 0x004a64, text +0x0048e4.
extern "C" void field_ro_store_member_components_at_004a64(Acquire acquire, float component_0, float component_2)
{
    volatile float *fields = acquire();
    fields[2] = component_2;
    fields[3] = component_0;
}

// File 0x004a9c, text +0x00491c.
extern "C" void field_ro_store_member_components_at_004a9c(Acquire acquire, float component_0, float component_2, float component_4)
{
    volatile float *fields = acquire();
    fields[0] = component_2;
    fields[1] = component_4;
    fields[2] = component_0;
    fields[3] = component_0;
}

// File 0x004ab0, text +0x004930.
extern "C" void field_ro_store_member_components_at_004ab0(Acquire acquire, float component_0, float component_2)
{
    volatile float *fields = acquire();
    fields[5] = component_2;
    fields[6] = component_0;
    fields[7] = component_0;
}

// File 0x00635c, text +0x0061dc.
extern "C" void field_ro_store_member_components_at_00635c(Acquire acquire, float component_0)
{
    volatile float *fields = acquire();
    fields[0] = component_0;
    fields[1] = component_0;
    fields[2] = component_0;
}

// File 0x006c5c, text +0x006adc.
extern "C" void field_ro_store_member_components_at_006c5c(Acquire acquire, float component_0, float component_1, float component_2)
{
    volatile float *fields = acquire();
    fields[0] = component_2;
    fields[1] = component_1;
    fields[2] = component_0;
}

// File 0x00839c, text +0x00821c.
extern "C" void field_ro_store_member_components_at_00839c(Acquire acquire, float component_0)
{
    volatile float *fields = acquire();
    fields[2] = component_0;
}

// File 0x00c190, text +0x00c010.
extern "C" void field_ro_store_member_components_at_00c190(Acquire acquire, float component_0)
{
    volatile float *fields = acquire();
    fields[1] = component_0;
}

// File 0x0129f4, text +0x012874.
extern "C" void field_ro_store_member_components_at_0129f4(Acquire acquire, float component_0, float component_2)
{
    volatile float *fields = acquire();
    fields[0] = component_0;
    fields[1] = component_0;
    fields[2] = component_2;
    fields[3] = component_0;
}

// File 0x02a304, text +0x02a184.
extern "C" void field_ro_store_member_components_at_02a304(Acquire acquire, float component_0, float component_2, float component_8)
{
    volatile float *fields = acquire();
    fields[0] = component_8;
    fields[1] = component_0;
    fields[2] = component_2;
    fields[3] = component_0;
}

// File 0x034868, text +0x0346e8.
extern "C" void field_ro_store_member_components_at_034868(Acquire acquire, float component_0, float component_2, float component_3, float component_4)
{
    volatile float *fields = acquire();
    fields[0] = component_2;
    fields[1] = component_4;
    fields[2] = component_3;
    fields[3] = component_0;
}

// File 0x035d08, text +0x035b88.
extern "C" void field_ro_store_member_components_at_035d08(Acquire acquire, float component_0)
{
    volatile float *fields = acquire();
    fields[3] = component_0;
    fields[4] = component_0;
    fields[2] = component_0;
}

// File 0x035d70, text +0x035bf0.
extern "C" void field_ro_store_member_components_at_035d70(Acquire acquire, float component_0)
{
    volatile float *fields = acquire();
    fields[2] = component_0;
    fields[3] = component_0;
}

// File 0x03624c, text +0x0360cc.
extern "C" void field_ro_store_member_components_at_03624c(Acquire acquire, float component_0, float component_1, float component_6)
{
    volatile float *fields = acquire();
    fields[0] = component_1;
    fields[1] = component_6;
    fields[2] = component_0;
    fields[3] = component_0;
}

// File 0x036260, text +0x0360e0.
extern "C" void field_ro_store_member_components_at_036260(Acquire acquire, float component_0, float component_1)
{
    volatile float *fields = acquire();
    fields[5] = component_1;
    fields[6] = component_0;
    fields[7] = component_0;
}

// File 0x036270, text +0x0360f0.
extern "C" void field_ro_store_member_components_at_036270(Acquire acquire, float component_0, float component_5)
{
    volatile float *fields = acquire();
    fields[0] = component_0;
    fields[1] = component_0;
    fields[2] = component_5;
    fields[3] = component_0;
}

// File 0x036c14, text +0x036a94.
extern "C" void field_ro_store_member_components_at_036c14(Acquire acquire, float component_0, float component_5, float component_8)
{
    volatile float *fields = acquire();
    fields[0] = component_5;
    fields[1] = component_8;
    fields[2] = component_0;
    fields[3] = component_0;
}

// File 0x036c28, text +0x036aa8.
extern "C" void field_ro_store_member_components_at_036c28(Acquire acquire, float component_0, float component_5)
{
    volatile float *fields = acquire();
    fields[5] = component_5;
    fields[6] = component_0;
    fields[7] = component_0;
}

// File 0x036c3c, text +0x036abc.
extern "C" void field_ro_store_member_components_at_036c3c(Acquire acquire, float component_0, float component_6)
{
    volatile float *fields = acquire();
    fields[0] = component_0;
    fields[1] = component_0;
    fields[2] = component_6;
    fields[3] = component_0;
}

// File 0x037034, text +0x036eb4.
extern "C" void field_ro_store_member_components_at_037034(Acquire acquire, float component_0, float component_4, float component_7, float component_10, float component_12)
{
    volatile float *fields = acquire();
    fields[0] = component_12;
    fields[1] = component_7;
    fields[2] = component_10;
    fields[3] = component_0;
    fields[4] = component_4;
}

// File 0x037058, text +0x036ed8.
extern "C" void field_ro_store_member_components_at_037058(Acquire acquire, float component_0, float component_2, float component_3, float component_11)
{
    volatile float *fields = acquire();
    fields[0] = component_2;
    fields[1] = component_11;
    fields[2] = component_3;
    fields[3] = component_0;
}

// File 0x0393f8, text +0x039278.
extern "C" void field_ro_store_member_components_at_0393f8(Acquire acquire, float component_0)
{
    volatile float *fields = acquire();
    fields[4] = component_0;
}

// File 0x039e50, text +0x039cd0.
extern "C" void field_ro_store_member_components_at_039e50(Acquire acquire, float component_0, float component_1)
{
    volatile float *fields = acquire();
    fields[25] = component_1;
    fields[23] = component_1;
    fields[19] = component_0;
    fields[20] = component_0;
}

// File 0x039e64, text +0x039ce4.
extern "C" void field_ro_store_member_components_at_039e64(Acquire acquire, float component_0, float component_1)
{
    volatile float *fields = acquire();
    fields[26] = component_1;
    fields[27] = component_0;
    fields[28] = component_0;
}

// File 0x03af2c, text +0x03adac.
extern "C" void field_ro_store_member_components_at_03af2c(Acquire acquire, float component_0, float component_4)
{
    volatile float *fields = acquire();
    fields[0] = component_4;
    fields[1] = component_0;
    fields[2] = component_0;
    fields[3] = component_0;
    fields[4] = component_0;
    fields[5] = component_4;
    fields[6] = component_0;
    fields[7] = component_0;
    fields[8] = component_0;
    fields[9] = component_0;
    fields[10] = component_4;
    fields[11] = component_0;
}

// File 0x03fe04, text +0x03fc84.
extern "C" void field_ro_store_member_components_at_03fe04(Acquire acquire, float component_0, float component_1)
{
    volatile float *fields = acquire();
    fields[0] = component_1;
    fields[1] = component_0;
}

// File 0x03fe14, text +0x03fc94.
extern "C" void field_ro_store_member_components_at_03fe14(Acquire acquire, float component_0, float component_3)
{
    volatile float *fields = acquire();
    fields[3] = component_0;
    fields[4] = component_0;
    fields[5] = component_3;
    fields[6] = component_0;
    fields[7] = component_0;
}

// File 0x03fea8, text +0x03fd28.
extern "C" void field_ro_store_member_components_at_03fea8(Acquire acquire, float component_0, float component_1)
{
    volatile float *fields = acquire();
    fields[2] = component_1;
    fields[3] = component_0;
}

// File 0x03fee0, text +0x03fd60.
extern "C" void field_ro_store_member_components_at_03fee0(Acquire acquire, float component_0, float component_1, float component_4)
{
    volatile float *fields = acquire();
    fields[0] = component_1;
    fields[1] = component_4;
    fields[2] = component_0;
    fields[3] = component_0;
}

// File 0x03ff08, text +0x03fd88.
extern "C" void field_ro_store_member_components_at_03ff08(Acquire acquire, float component_0, float component_3)
{
    volatile float *fields = acquire();
    fields[0] = component_0;
    fields[1] = component_0;
    fields[2] = component_3;
    fields[3] = component_0;
}

// File 0x048f14, text +0x048d94.
extern "C" void field_ro_store_member_components_at_048f14(Acquire acquire, float component_0)
{
    volatile float *fields = acquire();
    fields[12] = component_0;
}

// File 0x04cd4c, text +0x04cbcc.
extern "C" void field_ro_store_member_components_at_04cd4c(Acquire acquire, float component_0, float component_9, float component_11, float component_13, float component_14)
{
    volatile float *fields = acquire();
    fields[0] = component_13;
    fields[1] = component_9;
    fields[2] = component_11;
    fields[3] = component_0;
    fields[4] = component_14;
}

// File 0x04cd6c, text +0x04cbec.
extern "C" void field_ro_store_member_components_at_04cd6c(Acquire acquire, float component_0, float component_3, float component_4, float component_12)
{
    volatile float *fields = acquire();
    fields[7] = component_0;
    fields[8] = component_3;
    fields[9] = component_12;
    fields[10] = component_4;
    fields[11] = component_0;
}

// File 0x04fdac, text +0x04fc2c.
extern "C" void field_ro_store_member_components_at_04fdac(Acquire acquire, float component_0, float component_7, float component_9, float component_10, float component_12)
{
    volatile float *fields = acquire();
    fields[0] = component_10;
    fields[1] = component_7;
    fields[2] = component_9;
    fields[3] = component_0;
    fields[4] = component_12;
}

// File 0x04fdcc, text +0x04fc4c.
extern "C" void field_ro_store_member_components_at_04fdcc(Acquire acquire, float component_0, float component_2, float component_3, float component_11)
{
    volatile float *fields = acquire();
    fields[7] = component_0;
    fields[8] = component_3;
    fields[9] = component_11;
    fields[10] = component_2;
    fields[11] = component_0;
}

// File 0x04fde4, text +0x04fc64.
extern "C" void field_ro_store_member_components_at_04fde4(Acquire acquire, float component_0)
{
    volatile float *fields = acquire();
    fields[0] = component_0;
    fields[1] = component_0;
}

// File 0x059514, text +0x059394.
extern "C" void field_ro_store_member_components_at_059514(Acquire acquire, float component_0, float component_1, float component_2)
{
    volatile float *fields = acquire();
    fields[0] = component_1;
    fields[1] = component_0;
    fields[2] = component_0;
    fields[3] = component_2;
}

// File 0x05952c, text +0x0593ac.
extern "C" void field_ro_store_member_components_at_05952c(Acquire acquire, float component_0, float component_3)
{
    volatile float *fields = acquire();
    fields[6] = component_0;
    fields[7] = component_3;
}

// File 0x059538, text +0x0593b8.
extern "C" void field_ro_store_member_components_at_059538(Acquire acquire, float component_0, float component_4)
{
    volatile float *fields = acquire();
    fields[0] = component_0;
    fields[3] = component_4;
}

// File 0x061684, text +0x061504.
extern "C" void field_ro_store_member_components_at_061684(Acquire acquire, float component_0, float component_4)
{
    volatile float *fields = acquire();
    fields[3] = component_0;
    fields[4] = component_0;
    fields[5] = component_4;
    fields[6] = component_0;
    fields[7] = component_0;
}

// File 0x062b68, text +0x0629e8.
extern "C" void field_ro_store_member_components_at_062b68(Acquire acquire, float component_0)
{
    volatile float *fields = acquire();
    fields[27] = component_0;
}

// File 0x064644, text +0x0644c4.
extern "C" void field_ro_store_member_components_at_064644(Acquire acquire, float component_0)
{
    volatile float *fields = acquire();
    fields[47] = component_0;
    fields[48] = component_0;
    fields[49] = component_0;
    fields[50] = component_0;
    fields[51] = component_0;
    fields[52] = component_0;
    fields[53] = component_0;
    fields[54] = component_0;
    fields[55] = component_0;
    fields[56] = component_0;
    fields[57] = component_0;
}

// File 0x065d30, text +0x065bb0.
extern "C" void field_ro_store_member_components_at_065d30(Acquire acquire, float component_0)
{
    volatile float *fields = acquire();
    fields[56] = component_0;
}

// File 0x065db0, text +0x065c30.
extern "C" void field_ro_store_member_components_at_065db0(Acquire acquire, float component_0)
{
    volatile float *fields = acquire();
    fields[66] = component_0;
}

// File 0x0663fc, text +0x06627c.
extern "C" void field_ro_store_member_components_at_0663fc(Acquire acquire, float component_0)
{
    volatile float *fields = acquire();
    fields[55] = component_0;
    fields[56] = component_0;
}

// File 0x067fe4, text +0x067e64.
extern "C" void field_ro_store_member_components_at_067fe4(Acquire acquire, float component_0, float component_1, float component_2, float component_4, float component_5, float component_6, float component_8, float component_9, float component_10, float component_12, float component_13, float component_14)
{
    volatile float *fields = acquire();
    fields[0] = component_0;
    fields[1] = component_4;
    fields[2] = component_8;
    fields[3] = component_12;
    fields[4] = component_1;
    fields[5] = component_5;
    fields[6] = component_9;
    fields[7] = component_13;
    fields[8] = component_2;
    fields[9] = component_6;
    fields[10] = component_10;
    fields[11] = component_14;
}

// File 0x06aed4, text +0x06ad54.
extern "C" void field_ro_store_member_components_at_06aed4(Acquire acquire, float component_0, float component_1)
{
    volatile float *fields = acquire();
    fields[0] = component_1;
    fields[1] = component_0;
    fields[2] = component_0;
}

// File 0x06b298, text +0x06b118.
extern "C" void field_ro_store_member_components_at_06b298(Acquire acquire, float component_0)
{
    volatile float *fields = acquire();
    fields[9] = component_0;
}

// File 0x06e228, text +0x06e0a8.
extern "C" void field_ro_store_member_components_at_06e228(Acquire acquire, float component_0, float component_7, float component_10, float component_11, float component_12)
{
    volatile float *fields = acquire();
    fields[0] = component_11;
    fields[1] = component_7;
    fields[2] = component_10;
    fields[3] = component_0;
    fields[4] = component_12;
}

// File 0x06e250, text +0x06e0d0.
extern "C" void field_ro_store_member_components_at_06e250(Acquire acquire, float component_0, float component_1, float component_2, float component_4)
{
    volatile float *fields = acquire();
    fields[0] = component_2;
    fields[1] = component_1;
    fields[2] = component_4;
    fields[3] = component_0;
}

// File 0x070000, text +0x06fe80.
extern "C" void field_ro_store_member_components_at_070000(Acquire acquire, float component_0, float component_3)
{
    volatile float *fields = acquire();
    fields[0] = component_3;
    fields[1] = component_0;
}

// File 0x070024, text +0x06fea4.
extern "C" void field_ro_store_member_components_at_070024(Acquire acquire, float component_0, float component_3, float component_6)
{
    volatile float *fields = acquire();
    fields[0] = component_6;
    fields[1] = component_0;
    fields[2] = component_3;
    fields[3] = component_0;
}

// File 0x070424, text +0x0702a4.
extern "C" void field_ro_store_member_components_at_070424(Acquire acquire, float component_0, float component_9, float component_10)
{
    volatile float *fields = acquire();
    fields[0] = component_10;
    fields[3] = component_0;
    fields[4] = component_9;
}

// File 0x070448, text +0x0702c8.
extern "C" void field_ro_store_member_components_at_070448(Acquire acquire, float component_0, float component_3)
{
    volatile float *fields = acquire();
    fields[0] = component_3;
    fields[3] = component_0;
}

// File 0x070660, text +0x0704e0.
extern "C" void field_ro_store_member_components_at_070660(Acquire acquire, float component_0, float component_3)
{
    volatile float *fields = acquire();
    fields[1] = component_0;
    fields[2] = component_3;
    fields[3] = component_0;
}

// File 0x079ae8, text +0x079968.
extern "C" void field_ro_store_member_components_at_079ae8(Acquire acquire, float component_0)
{
    volatile float *fields = acquire();
    fields[12] = component_0;
    fields[13] = component_0;
}

// File 0x07f4a8, text +0x07f328.
extern "C" void field_ro_store_member_components_at_07f4a8(Acquire acquire, float component_0, float component_12)
{
    volatile float *fields = acquire();
    fields[3] = component_0;
    fields[4] = component_0;
    fields[5] = component_12;
    fields[6] = component_0;
    fields[7] = component_0;
}

// File 0x07f570, text +0x07f3f0.
extern "C" void field_ro_store_member_components_at_07f570(Acquire acquire, float component_0, float component_1, float component_3)
{
    volatile float *fields = acquire();
    fields[0] = component_1;
    fields[1] = component_3;
    fields[2] = component_0;
    fields[3] = component_0;
}

// File 0x07f598, text +0x07f418.
extern "C" void field_ro_store_member_components_at_07f598(Acquire acquire, float component_0, float component_12)
{
    volatile float *fields = acquire();
    fields[0] = component_0;
    fields[1] = component_0;
    fields[2] = component_12;
    fields[3] = component_0;
}
#endif
