#ifdef NON_MATCHING
// These writes consume components retained across a call. The callbacks
// model the boundaries of the live range. Only matching float stores are
// placed, with the original base, byte offset and saved component.
#include <stdint.h>
__global_reg(1) volatile float *owner;
typedef void (*Update)();

// File 0x008400, text +0x008280.
extern "C" void field_ro_store_owner_r4_components_at_008400(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[9] = component_0;
}

// File 0x0088f0, text +0x008770.
extern "C" void field_ro_store_owner_r4_components_at_0088f0(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[2] = component_0;
}

// File 0x008df4, text +0x008c74.
extern "C" void field_ro_store_owner_r4_components_at_008df4(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[16] = component_0;
}

// File 0x008f0c, text +0x008d8c.
extern "C" void field_ro_store_owner_r4_components_at_008f0c(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[17] = component_0;
}

// File 0x0092a0, text +0x009120.
extern "C" void field_ro_store_owner_r4_components_at_0092a0(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[21] = component_0;
}

// File 0x009834, text +0x0096b4.
extern "C" void field_ro_store_owner_r4_components_at_009834(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[29] = component_0;
}

// File 0x00994c, text +0x0097cc.
extern "C" void field_ro_store_owner_r4_components_at_00994c(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[30] = component_0;
}

// File 0x023d00, text +0x023b80.
extern "C" void field_ro_store_owner_r4_components_at_023d00(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[0] = component_0;
    fields[1] = component_0;
    fields[2] = component_0;
}

// File 0x031ff0, text +0x031e70.
extern "C" void field_ro_store_owner_r4_components_at_031ff0(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[5] = component_0;
}

// File 0x03580c, text +0x03568c.
extern "C" void field_ro_store_owner_r4_components_at_03580c(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[12] = component_0;
}

// File 0x035c78, text +0x035af8.
extern "C" void field_ro_store_owner_r4_components_at_035c78(Update update, float component_0, float component_1)
{
    update();
    volatile float *fields = owner;
    fields[9] = component_0;
    fields[7] = component_0;
    fields[3] = component_1;
    fields[4] = component_1;
}

// File 0x037e40, text +0x037cc0.
extern "C" void field_ro_store_owner_r4_components_at_037e40(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[8] = component_0;
}

// File 0x037e50, text +0x037cd0.
extern "C" void field_ro_store_owner_r4_components_at_037e50(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[11] = component_0;
}

// File 0x038458, text +0x0382d8.
extern "C" void field_ro_store_owner_r4_components_at_038458(Update update, float component_0, float component_1)
{
    update();
    volatile float *fields = owner;
    fields[13] = component_1;
    fields[11] = component_1;
    fields[7] = component_0;
    fields[8] = component_0;
}

// File 0x03846c, text +0x0382ec.
extern "C" void field_ro_store_owner_r4_components_at_03846c(Update update, float component_0, float component_1)
{
    update();
    volatile float *fields = owner;
    fields[14] = component_1;
    fields[15] = component_0;
    fields[16] = component_0;
    fields[17] = component_0;
    fields[18] = component_0;
    fields[19] = component_0;
    fields[20] = component_0;
    fields[21] = component_0;
    fields[22] = component_0;
    fields[23] = component_0;
    fields[24] = component_0;
    fields[26] = component_0;
    fields[27] = component_0;
    fields[28] = component_0;
    fields[29] = component_0;
    fields[30] = component_0;
}

// File 0x0384ac, text +0x03832c.
extern "C" void field_ro_store_owner_r4_components_at_0384ac(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[31] = component_0;
}

// File 0x0384b4, text +0x038334.
extern "C" void field_ro_store_owner_r4_components_at_0384b4(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[37] = component_0;
    fields[38] = component_0;
    fields[39] = component_0;
    fields[40] = component_0;
    fields[41] = component_0;
    fields[42] = component_0;
}

// File 0x0384e4, text +0x038364.
extern "C" void field_ro_store_owner_r4_components_at_0384e4(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[11] = component_0;
    fields[10] = component_0;
    fields[13] = component_0;
}

// File 0x038828, text +0x0386a8.
extern "C" void field_ro_store_owner_r4_components_at_038828(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[14] = component_0;
}

// File 0x03913c, text +0x038fbc.
extern "C" void field_ro_store_owner_r4_components_at_03913c(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[19] = component_0;
}

// File 0x039168, text +0x038fe8.
extern "C" void field_ro_store_owner_r4_components_at_039168(Update update, float component_0, float component_2)
{
    update();
    volatile float *fields = owner;
    fields[23] = component_0;
    fields[20] = component_2;
}

// File 0x03963c, text +0x0394bc.
extern "C" void field_ro_store_owner_r4_components_at_03963c(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[64] = component_0;
}

// File 0x039a7c, text +0x0398fc.
extern "C" void field_ro_store_owner_r4_components_at_039a7c(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[52] = component_0;
}

// File 0x039a98, text +0x039918.
extern "C" void field_ro_store_owner_r4_components_at_039a98(Update update, float component_0, float component_1)
{
    update();
    volatile float *fields = owner;
    fields[58] = component_1;
    fields[56] = component_1;
    fields[52] = component_0;
    fields[53] = component_0;
}

// File 0x039d8c, text +0x039c0c.
extern "C" void field_ro_store_owner_r4_components_at_039d8c(Update update, float component_0, float component_1)
{
    update();
    volatile float *fields = owner;
    fields[50] = component_1;
    fields[48] = component_1;
    fields[44] = component_0;
    fields[45] = component_0;
}

// File 0x039df0, text +0x039c70.
extern "C" void field_ro_store_owner_r4_components_at_039df0(Update update, float component_0, float component_1)
{
    update();
    volatile float *fields = owner;
    fields[78] = component_1;
    fields[76] = component_1;
    fields[72] = component_0;
    fields[73] = component_0;
}

// File 0x039f34, text +0x039db4.
extern "C" void field_ro_store_owner_r4_components_at_039f34(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[23] = component_0;
}

// File 0x039f3c, text +0x039dbc.
extern "C" void field_ro_store_owner_r4_components_at_039f3c(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[25] = component_0;
}

// File 0x039f44, text +0x039dc4.
extern "C" void field_ro_store_owner_r4_components_at_039f44(Update update, float component_0, float component_1)
{
    update();
    volatile float *fields = owner;
    fields[20] = component_0;
    fields[19] = component_0;
    fields[27] = component_0;
    fields[28] = component_0;
    fields[50] = component_1;
    fields[48] = component_1;
    fields[44] = component_0;
    fields[45] = component_0;
}

// File 0x039f90, text +0x039e10.
extern "C" void field_ro_store_owner_r4_components_at_039f90(Update update, float component_0, float component_1)
{
    update();
    volatile float *fields = owner;
    fields[70] = component_1;
    fields[68] = component_1;
    fields[64] = component_0;
    fields[65] = component_0;
}

// File 0x03a804, text +0x03a684.
extern "C" void field_ro_store_owner_r4_components_at_03a804(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[4] = component_0;
}

// File 0x03f378, text +0x03f1f8.
extern "C" void field_ro_store_owner_r4_components_at_03f378(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[124] = component_0;
}

// File 0x0416e4, text +0x041564.
extern "C" void field_ro_store_owner_r4_components_at_0416e4(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[24] = component_0;
    fields[25] = component_0;
}

// File 0x04c248, text +0x04c0c8.
extern "C" void field_ro_store_owner_r4_components_at_04c248(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[7] = component_0;
}

// File 0x04d5a0, text +0x04d420.
extern "C" void field_ro_store_owner_r4_components_at_04d5a0(Update update, float component_0, float component_3)
{
    update();
    volatile float *fields = owner;
    fields[12] = component_0;
    fields[16] = component_3;
}

// File 0x05a594, text +0x05a414.
extern "C" void field_ro_store_owner_r4_components_at_05a594(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[6] = component_0;
}

// File 0x05bbb4, text +0x05ba34.
extern "C" void field_ro_store_owner_r4_components_at_05bbb4(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[13] = component_0;
}

// File 0x05d440, text +0x05d2c0.
extern "C" void field_ro_store_owner_r4_components_at_05d440(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[38] = component_0;
}

// File 0x063a68, text +0x0638e8.
extern "C" void field_ro_store_owner_r4_components_at_063a68(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[1] = component_0;
    fields[2] = component_0;
    fields[0] = component_0;
}

// File 0x0645d4, text +0x064454.
extern "C" void field_ro_store_owner_r4_components_at_0645d4(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[15] = component_0;
    fields[16] = component_0;
    fields[17] = component_0;
}

// File 0x0660e4, text +0x065f64.
extern "C" void field_ro_store_owner_r4_components_at_0660e4(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[56] = component_0;
}

// File 0x067244, text +0x0670c4.
extern "C" void field_ro_store_owner_r4_components_at_067244(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[0] = component_0;
    fields[2] = component_0;
}

// File 0x06d36c, text +0x06d1ec.
extern "C" void field_ro_store_owner_r4_components_at_06d36c(Update update, float component_0, float component_1)
{
    update();
    volatile float *fields = owner;
    fields[9] = component_1;
    fields[7] = component_1;
    fields[3] = component_0;
    fields[4] = component_0;
}
#endif
