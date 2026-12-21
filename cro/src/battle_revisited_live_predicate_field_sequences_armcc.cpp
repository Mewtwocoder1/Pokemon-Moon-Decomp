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

struct ScenePanel;
struct ScenePanelContext;
struct ScenePanelLayoutDefaults;
struct ScenePanelTextDefaults;
extern "C" int cro_target_Battle_animationduration_046980(void *, signed char);
extern "C" int cro_target_Battle_slot_07b448(void *, int, int);
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_adjust_02dfd4(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_resolveanimation_07b390(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_savequeue_085184(void *);
extern "C" unsigned cro_target_Battle_words_085a08(unsigned);
extern "C" void * cro_target_Battle_visibility_000d90(void *);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_panelinitialize_001488(ScenePanel *, ScenePanelContext *, unsigned, unsigned, const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_runsortevent_0707f4(void *, unsigned);
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_setqueryargument_085a98(unsigned, unsigned);
extern "C" void cro_target_Battle_setsortargument_08593c(unsigned, unsigned);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" unsigned char cro_address_Battle_0a1cc8[];
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame6c { unsigned words[27]; };
struct VfpWindowFrame10c { unsigned words[67]; };

// CRO file offsets 0x145ec-0x146bc. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_0145ec_0_fields(VfpWindowFrame6c &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame6c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 25));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = 0x2u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_5 = computed_value_0;
    const unsigned computed_value_6 = 0xeu;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_7 = 0x0u;
    const unsigned computed_value_8 = 0x12u;
    cro_target_Battle_setsortargument_08593c(static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_7));
    const unsigned computed_value_9 = 0x4u;
    const unsigned computed_value_10 = 0xdu;
    cro_target_Battle_setsortargument_08593c(static_cast<unsigned>(computed_value_10), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_11 = 0x0u;
    const unsigned computed_value_12 = 0x46u;
    cro_target_Battle_setqueryargument_085a98(static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_11));
    const unsigned computed_value_13 = 0x1cu;
    const unsigned computed_value_14 = incoming_value_1;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_14), static_cast<unsigned>(computed_value_13));
    const unsigned computed_value_15 = 0x12u;
    const unsigned computed_value_16 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_15)));
    const unsigned computed_value_17 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_16));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    const unsigned computed_value_19 = (computed_value_18 >> 0x10u);
    const unsigned computed_value_20 = 0xdu;
    const unsigned computed_value_21 = (computed_value_19 << 0x10u);
    const unsigned computed_value_22 = (computed_value_21 | computed_value_17);
    const unsigned computed_value_23 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_20)));
    const unsigned computed_value_24 = (computed_value_23 << 0x10u);
    const unsigned computed_value_25 = (computed_value_22 & ~0xff0000u);
    const unsigned computed_value_26 = (computed_value_24 & 0xff0000u);
    const unsigned computed_value_27 = (computed_value_26 | computed_value_25);
    const unsigned computed_value_28 = 0x46u;
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_27);
    cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_28));
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_32 = (incoming_value_1 + 0x1c00u);
    const unsigned computed_value_33 = (incoming_value_1 + 0x1800u);
    const unsigned computed_value_34 = (computed_value_32 + 0xc4u);
    const unsigned computed_value_35 = (computed_value_33 + 0x29cu);
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_34);
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_35);
    frame=scratch;
}

// CRO file offsets 0x15994-0x15a4c. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_015994_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(computed_value_0)));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 574));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_4);
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_5 = computed_value_2;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 25));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = 0x2u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_7));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_10 = 0x11u;
    cro_target_Battle_setqueryargument_085a98(static_cast<unsigned>(computed_value_10), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_11 = 0xfu;
    const unsigned computed_value_12 = incoming_value_2;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_11));
    const unsigned computed_value_13 = 0x11u;
    const unsigned computed_value_14 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_13)));
    const unsigned computed_value_15 = (computed_value_14 & 0xffu);
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12));
    const unsigned computed_value_17 = computed_value_15;
    const unsigned computed_value_18 = static_cast<unsigned>(cro_target_Battle_adjust_02dfd4(static_cast<unsigned>(computed_value_16), static_cast<unsigned>(computed_value_17)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_20 = computed_value_15;
    const unsigned computed_value_21 = computed_value_19;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_21), 574) = static_cast<unsigned char>(computed_value_20);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    const unsigned computed_value_23 = computed_value_19;
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_23), 25));
    const unsigned computed_value_25 = computed_value_24;
    const unsigned computed_value_26 = 0x1u;
    const unsigned computed_value_27 = 0x45u;
    const unsigned computed_value_28 = computed_value_22;
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_28), static_cast<uint32_t>(computed_value_27), static_cast<uint32_t>(computed_value_25), static_cast<uint32_t>(computed_value_26));
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 0) = static_cast<unsigned>(computed_value_31);
    frame=scratch;
}

// CRO file offsets 0x28758-0x28770. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_028758_1_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3))) : (incoming_value_2);
    if (((incoming_value_0 != 0x0u) ? (computed_value_0 > incoming_value_0) : (incoming_value_0 > 0x0u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2) = static_cast<unsigned char>(computed_value_1);
}

// CRO file offsets 0x29d2c-0x29dac. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_029d2c_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_3 = (computed_value_0 + 0x264u);
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_slot_07b448(reinterpret_cast<void *>(computed_value_0), static_cast<int>(computed_value_2), static_cast<int>(computed_value_4)));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_9 = (computed_value_7 + (computed_value_6 << 2));
    const unsigned computed_value_10 = (computed_value_8 - 0x1eu);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 240));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 2));
    const unsigned computed_value_13 = (computed_value_11 + 0xbcu);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4);
    const unsigned computed_value_16 = static_cast<unsigned>(cro_target_Battle_resolveanimation_07b390(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_14), static_cast<unsigned>(computed_value_15), static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_10)));
    const unsigned computed_value_17 = (computed_value_16 != 0xau) ? ((computed_value_16 + 0x8u)) : (incoming_value_0);
    const unsigned computed_value_18 = (computed_value_16 == 0xau) ? (0x0u) : (computed_value_17);
    const unsigned computed_value_19 = computed_value_11;
    const unsigned computed_value_20 = static_cast<unsigned>(static_cast<signed char>(computed_value_18));
    const unsigned computed_value_21 = static_cast<unsigned>(cro_target_Battle_animationduration_046980(reinterpret_cast<void *>(computed_value_19), static_cast<signed char>(computed_value_20)));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 28));
    const unsigned computed_value_23 = ((computed_value_21 + 0x1u) == 0u) ? (0x14u) : (computed_value_21);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 16) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_24 = (computed_value_1 - computed_value_23);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 24) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_25 = (computed_value_24 - computed_value_22);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 17) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 20) = static_cast<unsigned>(computed_value_25);
    frame=scratch;
}

// CRO file offsets 0x54818-0x54848. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_054818_1_volatile(VfpWindowFrame14 &frame, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_0)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 - 0x1eu);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_1 + 0xbcu);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 102));
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_resolveanimation_07b390(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_0)));
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = (computed_value_6 != 0xau) ? ((computed_value_6 + 0x8u)) : (computed_value_6);
    if (computed_value_6 != 0xau) window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_7);
    if (computed_value_6 == 0xau) window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    frame=scratch;
}

// CRO file offsets 0xa1a50-0xa1af4. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_0a1a50_1_volatile(VfpWindowFrame10c &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2)
{
    VfpWindowFrame10c scratch=frame;
    const unsigned computed_value_0 = 0x36u;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = (incoming_value_1 + 0x84u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 188) = static_cast<unsigned char>(incoming_value_2);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const void *>(computed_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_0a1cc8);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 156));
    const unsigned computed_value_5 = (computed_value_3 + 0x58u);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    const unsigned computed_value_8 = incoming_value_1;
    const unsigned computed_value_9 = 0x8u;
    window_field<volatile unsigned>(&scratch, 60) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 64) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 68) = computed_value_7;
    const unsigned computed_value_10 = (computed_value_3 + 0x60u);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 104));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 112));
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4);
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_11);
    window_field<volatile unsigned>(&scratch, 52) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 56) = computed_value_12;
    window_field<volatile unsigned>(&scratch, 40) = computed_value_13;
    window_field<volatile unsigned>(&scratch, 44) = computed_value_14;
    const unsigned computed_value_15 = 0x1u;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 136));
    window_field<volatile unsigned>(&scratch, 20) = computed_value_16;
    window_field<volatile unsigned>(&scratch, 24) = incoming_value_2;
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 132));
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_17);
    window_field<volatile unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60);
    window_field<volatile unsigned>(&scratch, 4) = computed_value_15;
    window_field<volatile unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40);
    window_field<volatile unsigned>(&scratch, 12) = computed_value_15;
    const unsigned computed_value_18 = 0x20u;
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 144));
    const unsigned computed_value_20 = 0x0u;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(computed_value_8), reinterpret_cast<ScenePanelContext *>(computed_value_19), static_cast<unsigned>(computed_value_20), static_cast<unsigned>(computed_value_18), reinterpret_cast<const ScenePanelTextDefaults *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_21 = incoming_value_1;
    cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_21));
    frame=scratch;
}

// CRO file offsets 0xaa4e4-0xaa51c. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_0aa4e4_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = 0x1774u;
    const unsigned computed_value_1 = (incoming_value_0 + 0x1400u);
    const unsigned computed_value_2 = (computed_value_1 + 0x378u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), incoming_value_0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_5 = (computed_value_3 != 0x0u) ? (incoming_value_0) : (computed_value_3);
    const unsigned computed_value_6 = (incoming_value_1 + computed_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 0));
    const unsigned computed_value_8 = (computed_value_7 & 0xffu);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 24) = static_cast<unsigned char>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 10));
    if (computed_value_8 == computed_value_9) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned char>(computed_value_4);
}
