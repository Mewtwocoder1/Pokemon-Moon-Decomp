#include <stdint.h>
#include <stddef.h>
#include <math.h>
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned Word;
template<class T> static inline T &window_field(void *base,int offset)
{
    return *reinterpret_cast<T *>(static_cast<unsigned char *>(base)+offset);
}

extern "C" float cro_target_Battle_asin_000af0(float);
extern "C" float cro_target_Battle_atan_000ae8(float, float);
extern "C" int cro_target_Battle_animationduration_046980(void *, signed char);
extern "C" int cro_target_Battle_slot_07b448(void *, int, int);
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_resolveanimation_07b390(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_copyauxiliaryrecord_0e2528(void *, const void *);
extern "C" void cro_target_Battle_rewindtargets_085b8c(void *);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
struct VfpWindowFrame2c { unsigned words[11]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame160 { unsigned words[88]; };

// CRO file offsets 0x210c-0x211c. Recover the typed field and scalar continuation with its actual live results.

// CRO file offsets 0x24454-0x24478. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_024454_024474_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame2c &frame, unsigned *scalar_results)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3516));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 18));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 3));
    const unsigned computed_value_6 = 0x1u;
    const unsigned computed_value_7 = (incoming_value_2 & 0xffu);
    window_field<unsigned>(&scratch, 0) = computed_value_1;
    window_field<unsigned>(&scratch, 4) = computed_value_7;
    window_field<unsigned>(&scratch, 8) = computed_value_6;
    window_field<unsigned>(&scratch, 12) = computed_value_2;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x2446c-0x24490. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_02446c_02448c_2_fields(unsigned incoming_value_3, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_5, VfpWindowFrame2c &frame, unsigned *scalar_results)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = (incoming_value_0 & 0xffu);
    window_field<unsigned>(&scratch, 0) = incoming_value_1;
    window_field<unsigned>(&scratch, 4) = computed_value_1;
    window_field<unsigned>(&scratch, 8) = computed_value_0;
    window_field<unsigned>(&scratch, 12) = incoming_value_2;
    const unsigned computed_value_2 = incoming_value_3;
    const unsigned computed_value_3 = incoming_value_4;
    const unsigned computed_value_4 = 0x46u;
    const unsigned computed_value_5 = incoming_value_5;
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_5), static_cast<uint32_t>(computed_value_4), static_cast<uint32_t>(computed_value_3), static_cast<uint32_t>(computed_value_2));
    const unsigned computed_value_7 = 0x1000u;
    scalar_results[0] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x254dc-0x254f0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0254dc_0254ec_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    cro_target_Battle_rewindtargets_085b8c(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_0 = (incoming_value_1 + 0x2000u);
    const unsigned computed_value_1 = (incoming_value_1 + 0xe00u);
    const unsigned computed_value_2 = (computed_value_0 + 0x134u);
    const unsigned computed_value_3 = (computed_value_1 + 0x45u);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_3;
}

// CRO file offsets 0x284e8-0x28554. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0284e8_028550_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x21cu);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_float_1;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_0), 8) = incoming_float_2;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_0), 12) = incoming_float_3;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_0), 16) = incoming_float_4;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_0), 20) = incoming_float_5;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 80));
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_2), 80) = static_cast<unsigned short>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 82));
    const unsigned computed_value_3 = (incoming_value_3 + 0x200u);
    const unsigned computed_value_4 = (computed_value_3 + 0x1u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 82) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_4), 82));
    const unsigned computed_value_6 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_7 = (computed_value_6 + 0x1u);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_7), 82) = static_cast<unsigned short>(computed_value_5);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 597));
    const unsigned computed_value_9 = (incoming_value_3 + 0x200u);
    const unsigned computed_value_10 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_11 = (computed_value_9 + 0x57u);
    const unsigned computed_value_12 = (computed_value_10 + 0x57u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 597) = static_cast<unsigned char>(computed_value_8);
    cro_target_Battle_copyauxiliaryrecord_0e2528(reinterpret_cast<void *>(computed_value_12), reinterpret_cast<const void *>(computed_value_11));
    const unsigned computed_value_13 = 0x90u;
    const unsigned computed_value_14 = (incoming_value_3 + 0x25cu);
    const unsigned computed_value_15 = (incoming_value_0 + 0x25cu);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_15), reinterpret_cast<const void *>(computed_value_14), static_cast<unsigned>(computed_value_13));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 236));
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_2), 236) = static_cast<unsigned short>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 238));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 238) = static_cast<unsigned char>(computed_value_17);
}

// CRO file offsets 0x29d34-0x29da4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_029d34_029da0_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_1 = (incoming_value_0 + 0x264u);
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_slot_07b448(reinterpret_cast<void *>(incoming_value_0), static_cast<int>(computed_value_0), static_cast<int>(computed_value_2)));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_7 = (computed_value_5 + (computed_value_4 << 2));
    const unsigned computed_value_8 = (computed_value_6 - 0x1eu);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 240));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 2));
    const unsigned computed_value_11 = (computed_value_9 + 0xbcu);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 4);
    const unsigned computed_value_14 = static_cast<unsigned>(cro_target_Battle_resolveanimation_07b390(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_10), static_cast<unsigned>(computed_value_8)));
    const unsigned computed_value_15 = (computed_value_14 != 0xau) ? ((computed_value_14 + 0x8u)) : (incoming_value_1);
    const unsigned computed_value_16 = (computed_value_14 == 0xau) ? (0x0u) : (computed_value_15);
    const unsigned computed_value_17 = computed_value_9;
    const unsigned computed_value_18 = static_cast<unsigned>(static_cast<signed char>(computed_value_16));
    const unsigned computed_value_19 = static_cast<unsigned>(cro_target_Battle_animationduration_046980(reinterpret_cast<void *>(computed_value_17), static_cast<signed char>(computed_value_18)));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28));
    const unsigned computed_value_21 = ((computed_value_19 + 0x1u) == 0u) ? (0x14u) : (computed_value_19);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 16) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_22 = (incoming_value_3 - computed_value_21);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_23 = (computed_value_22 - computed_value_20);
    scalar_results[0] = computed_value_23;
    scalar_results[1] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x309d4-0x309e8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0309d4_0309e4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 25) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 16) = static_cast<unsigned char>(incoming_value_2);
    frame=scratch;
}

// CRO file offsets 0x3308c-0x330a0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_03308c_03309c_2_fields(float *float_results, float, float incoming_float_0)
{
    const float computed_value_0 = -40.0f;
    const float computed_value_1 = 35.0f;
    const float computed_value_2 = incoming_float_0 * computed_value_0;
    const float computed_value_3 = -35.0f;
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_3;
    float_results[2] = computed_value_1;
}

// CRO file offsets 0x36b90-0x36bb4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_036b90_036bb0_3_volatile(float *float_results, float incoming_float_1, float incoming_float_0, float incoming_float_2, float incoming_float_4, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_3, float incoming_float_5, float incoming_float_6)
{
    const float computed_value_0 = incoming_float_1 + incoming_float_0 * incoming_float_0;
    const float computed_value_1 = computed_value_0 + incoming_float_2 * incoming_float_2;
    const float computed_value_2 = sqrtf(computed_value_1);
    const float computed_value_3 = incoming_float_3 / computed_value_2;
    const float computed_value_4 = incoming_float_4 * computed_value_3;
    const float computed_value_5 = incoming_float_0 * computed_value_3;
    const float computed_value_6 = incoming_float_2 * computed_value_3;
    const float computed_value_7 = incoming_float_5 - computed_value_4;
    const float computed_value_8 = incoming_float_6 - computed_value_5;
    float_results[0] = computed_value_6;
    float_results[1] = computed_value_8;
    float_results[2] = computed_value_7;
}

// CRO file offsets 0x3d694-0x3d6cc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_03d694_03d6c8_2_fields(float *float_results, float incoming_float_3, float, float incoming_float_5, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_6, float incoming_float_1, float incoming_float_7, float incoming_float_0, float incoming_float_4)
{
    const float computed_value_0 = incoming_float_0;
    const float computed_value_1 = incoming_float_1 * incoming_float_2;
    const float computed_value_2 = incoming_float_2 * incoming_float_2;
    const float computed_value_3 = incoming_float_3 * incoming_float_4;
    const float computed_value_4 = computed_value_0 - incoming_float_4 * incoming_float_5;
    const float computed_value_5 = computed_value_3 - incoming_float_4 * computed_value_1;
    const float computed_value_6 = computed_value_4 - incoming_float_4 * computed_value_2;
    const float computed_value_7 = cro_target_Battle_atan_000ae8(computed_value_5, computed_value_6);
    const float computed_value_8 = computed_value_7;
    const float computed_value_9 = incoming_float_1 * incoming_float_6;
    const float computed_value_10 = incoming_float_2 * incoming_float_7;
    const float computed_value_11 = computed_value_9 * incoming_float_4;
    const float computed_value_12 = computed_value_11 + incoming_float_4 * computed_value_10;
    const float computed_value_13 = cro_target_Battle_asin_000af0(computed_value_12);
    float_results[0] = computed_value_13;
    float_results[1] = computed_value_8;
}

// CRO file offsets 0x3d8c8-0x3d900. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_03d8c8_03d8fc_2_fields(VfpWindowFrame160 &frame, float *float_results, float incoming_float_1, float, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_0;
    const float computed_value_1 = window_field<float>(&scratch, 112);
    const float computed_value_2 = window_field<float>(&scratch, 120);
    const float computed_value_3 = computed_value_0 + incoming_float_1 * incoming_float_1;
    const float computed_value_4 = computed_value_3 + incoming_float_2 * incoming_float_2;
    const float computed_value_5 = sqrtf(computed_value_4);
    const float computed_value_6 = window_field<float>(&scratch, 116);
    const float computed_value_7 = computed_value_1 * computed_value_5;
    const float computed_value_8 = computed_value_6 * computed_value_5;
    const float computed_value_9 = computed_value_2 * computed_value_5;
    const float computed_value_10 = incoming_float_0 - computed_value_7;
    const float computed_value_11 = incoming_float_1 - computed_value_8;
    const float computed_value_12 = incoming_float_2 - computed_value_9;
    window_field<float>(&scratch, 4) = computed_value_10;
    float_results[0] = computed_value_12;
    float_results[1] = computed_value_10;
    float_results[2] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0x3dac0-0x3dad4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_03dac0_03dad0_2_fields(float *float_results, float incoming_float_6, float incoming_float_4, float incoming_float_0, float incoming_float_2, float, float incoming_float_7, float, float incoming_float_5, float, float, float incoming_float_3, float incoming_float_1)
{
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = incoming_float_2 + incoming_float_3;
    const float computed_value_2 = incoming_float_4 + incoming_float_5;
    const float computed_value_3 = incoming_float_6 + computed_value_0;
    const float computed_value_4 = incoming_float_7 + computed_value_1;
    float_results[0] = computed_value_4;
    float_results[1] = computed_value_2;
    float_results[2] = computed_value_3;
}

// CRO file offsets 0x3ddb0-0x3ddc4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_03ddb0_03ddc0_2_fields(VfpWindowFrame160 &frame, float *float_results, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 100);
    const float computed_value_1 = (computed_value_0 == incoming_float_0) ? (window_field<float>(&scratch, 104)) : (computed_value_0);
    float_results[0] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x3df98-0x3e008. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_03df98_03e004_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame160 &frame, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame160 scratch=frame;
    window_field<float>(&scratch, 76) = incoming_float_0;
    window_field<float>(&scratch, 80) = incoming_float_1;
    window_field<float>(&scratch, 84) = incoming_float_0;
    const unsigned computed_value_0 = (incoming_value_0 + 0x3cu);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 84);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_5 = (incoming_value_0 + 0x58u);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 0);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 4);
    const float computed_value_8 = computed_value_2 + computed_value_1;
    const float computed_value_9 = computed_value_3 + computed_value_6;
    const float computed_value_10 = computed_value_4 + computed_value_7;
    window_field<float>(&scratch, 160) = computed_value_8;
    window_field<float>(&scratch, 164) = computed_value_9;
    window_field<float>(&scratch, 168) = computed_value_10;
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 72);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 84);
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 76);
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 88);
    const float computed_value_15 = computed_value_11 + computed_value_12;
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 80);
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 92);
    const float computed_value_18 = computed_value_13 + computed_value_14;
    const float computed_value_19 = computed_value_16 + computed_value_17;
    window_field<float>(&scratch, 92) = computed_value_15;
    window_field<float>(&scratch, 96) = computed_value_18;
    window_field<float>(&scratch, 100) = computed_value_19;
    float_results[0] = computed_value_8;
    float_results[1] = computed_value_15;
    float_results[2] = computed_value_10;
    float_results[3] = computed_value_19;
    frame=scratch;
}
