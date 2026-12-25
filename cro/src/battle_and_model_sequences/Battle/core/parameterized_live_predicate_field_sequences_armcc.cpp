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
extern "C" unsigned cro_target_Battle_rosterdetailvalue_0012a8(void *);
extern "C" void * cro_target_Battle_visibility_000d90(void *);
extern "C" void cro_target_Battle_copydetailbind_001c98(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_copydetailnumber_001ca0(void *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_movetutorparty_0012e8(void *, const void *, void *);
extern "C" void cro_target_Battle_panelinitialize_001488(ScenePanel *, ScenePanelContext *, unsigned, unsigned, const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_resetview_078664(void *);
extern "C" void cro_target_Battle_statdetailstatusvalue_001c78(void *, unsigned, unsigned);
extern "C" unsigned char cro_address_Battle_0992ec[];
struct VfpWindowFrame2c { unsigned words[11]; };
struct VfpWindowFrame5c { unsigned words[23]; };

// CRO file offsets 0x2540-0x255c. Preserve conditional field accesses, call values and original typed arithmetic.

// CRO offsets 0x3b348-0x3b37c. Original initialized values: initial_field_value_0=0x978, initial_field_value_1=0x92a.
extern "C" void battle_predicate_field_sequence_at_03b348_0_fields_values_trailing(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned short initial_field_value_0, unsigned short initial_field_value_1)
{
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_4 = incoming_value_3;
    if (computed_value_2 != initial_field_value_0) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    if (computed_value_6 != initial_field_value_1) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(initial_field_value_1);
    const unsigned computed_value_7 = computed_value_4;
    cro_target_Battle_resetview_078664(reinterpret_cast<void *>(computed_value_7));
}

// CRO offsets 0x60284-0x602dc. Original initialized values: initial_field_value_0=0x0.
extern "C" void battle_predicate_field_sequence_at_060284_0_fields_values_leading(unsigned char initial_field_value_0, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, float incoming_float_0)
{
    const unsigned computed_value_0 = (0x9u - incoming_value_0);
    const unsigned computed_value_2 = (incoming_value_1 | (computed_value_0 << 24));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 20) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 16) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = static_cast<unsigned>(initial_field_value_0);
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8) = incoming_float_0;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 26) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 56) = static_cast<unsigned short>(incoming_value_5);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 58) = static_cast<unsigned char>(incoming_value_6);
    const unsigned computed_value_4 = (computed_value_3 & ~0xdf000000u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 12));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 24) = static_cast<unsigned short>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24));
    const unsigned computed_value_7 = (computed_value_6 | 0x20000000u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24) = static_cast<unsigned>(computed_value_7);
}

// CRO offsets 0x60cec-0x60dc4. Original initialized values: initial_field_value_0=0x0.
extern "C" void battle_predicate_field_sequence_at_060cec_0_fields_values_trailing(unsigned incoming_value_0, unsigned incoming_value_1, unsigned char initial_field_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 48));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 66));
    if (computed_value_0 <= computed_value_1) window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 66) = static_cast<unsigned short>(initial_field_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 68) = static_cast<unsigned short>(initial_field_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 66));
    const unsigned computed_value_4 = (incoming_value_0 + (computed_value_3 << 3));
    const unsigned computed_value_5 = (computed_value_4 + 0x10u);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 6));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 4));
    const unsigned computed_value_8 = (computed_value_6 & ~0xf000u);
    const unsigned computed_value_9 = (computed_value_8 + (computed_value_6 >> 12));
    const unsigned computed_value_10 = (computed_value_9 >= computed_value_7) ? ((computed_value_8 & 0xf000u)) : (computed_value_8);
    if (computed_value_9 >= computed_value_7) window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 6) = static_cast<unsigned short>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 66));
    const unsigned computed_value_12 = (incoming_value_0 + (computed_value_11 << 3));
    const unsigned computed_value_13 = (computed_value_12 + 0x10u);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_13), 6));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_13), 4));
    const unsigned computed_value_16 = (computed_value_14 & ~0xf000u);
    const unsigned computed_value_17 = (computed_value_16 + (computed_value_14 >> 12));
    const unsigned computed_value_18 = (computed_value_17 >= computed_value_15) ? ((computed_value_16 & 0xf000u)) : (computed_value_16);
    if (computed_value_17 >= computed_value_15) window_field<unsigned short>(reinterpret_cast<void *>(computed_value_13), 6) = static_cast<unsigned short>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 66));
    const unsigned computed_value_20 = (incoming_value_0 + (computed_value_19 << 3));
    const unsigned computed_value_21 = (computed_value_20 + 0x10u);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_21), 6));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_21), 4));
    const unsigned computed_value_24 = (computed_value_22 & ~0xf000u);
    const unsigned computed_value_25 = (computed_value_24 + (computed_value_22 >> 12));
    const unsigned computed_value_26 = (computed_value_25 >= computed_value_23) ? ((computed_value_24 & 0xf000u)) : (computed_value_24);
    if (computed_value_25 >= computed_value_23) window_field<unsigned short>(reinterpret_cast<void *>(computed_value_21), 6) = static_cast<unsigned short>(computed_value_26);
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 66));
    const unsigned computed_value_28 = (incoming_value_0 + (computed_value_27 << 3));
    const unsigned computed_value_29 = (computed_value_28 + 0x10u);
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_29), 6));
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_29), 4));
    const unsigned computed_value_32 = (computed_value_30 & ~0xf000u);
    const unsigned computed_value_33 = (computed_value_32 + (computed_value_30 >> 12));
    const unsigned computed_value_34 = (computed_value_33 >= computed_value_31) ? ((computed_value_32 & 0xf000u)) : (computed_value_32);
    if (computed_value_33 >= computed_value_31) window_field<unsigned short>(reinterpret_cast<void *>(computed_value_29), 6) = static_cast<unsigned short>(computed_value_34);
    const unsigned computed_value_35 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 0));
    if (computed_value_35 == 0x2u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_36 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16));
    const unsigned computed_value_37 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_38 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_36), 1276));
    const unsigned computed_value_39 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    cro_target_Battle_movetutorparty_0012e8(reinterpret_cast<void *>(computed_value_39), reinterpret_cast<const void *>(computed_value_37), reinterpret_cast<void *>(computed_value_38));
}

// CRO offsets 0x98f14-0x98fd0. Original initialized values: initial_field_value_0=0x1.
extern "C" void battle_predicate_field_sequence_at_098f14_0_fields_values_trailing(VfpWindowFrame5c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned char initial_field_value_0)
{
    VfpWindowFrame5c scratch=frame;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 160) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 168) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 164) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 172) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12);
    const unsigned computed_value_4 = (incoming_value_2 + 0x10u);
    const unsigned computed_value_5 = (incoming_value_1 + 0x84u);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24));
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 156) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 12) = computed_value_3;
    const unsigned computed_value_10 = (incoming_value_1 + 0x94u);
    const unsigned computed_value_11 = incoming_value_1;
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_address_Battle_0992ec);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4) = computed_value_8;
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 72);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 76);
    window_field<unsigned>(&scratch, 56) = computed_value_6;
    window_field<unsigned>(&scratch, 60) = computed_value_13;
    window_field<unsigned>(&scratch, 64) = computed_value_14;
    const unsigned computed_value_15 = (computed_value_12 + 0x50u);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 96));
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 0);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 4);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 8);
    window_field<unsigned>(&scratch, 48) = computed_value_6;
    window_field<unsigned>(&scratch, 52) = computed_value_16;
    const unsigned computed_value_20 = 0x8u;
    window_field<unsigned>(&scratch, 36) = computed_value_17;
    window_field<unsigned>(&scratch, 40) = computed_value_18;
    window_field<unsigned>(&scratch, 44) = computed_value_19;
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 144));
    const unsigned computed_value_22 = 0x20u;
    window_field<unsigned>(&scratch, 20) = computed_value_21;
    window_field<unsigned>(&scratch, 24) = incoming_value_0;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_20);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 140));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_23);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 132));
    const unsigned computed_value_25 = 0x0u;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(computed_value_11), reinterpret_cast<ScenePanelContext *>(computed_value_24), static_cast<unsigned>(computed_value_25), static_cast<unsigned>(computed_value_22), reinterpret_cast<const ScenePanelTextDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56)), static_cast<unsigned>(initial_field_value_0), reinterpret_cast<const ScenePanelLayoutDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36)), static_cast<unsigned>(initial_field_value_0), static_cast<unsigned>(computed_value_23), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(incoming_value_0));
    const unsigned computed_value_26 = incoming_value_1;
    cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_26));
    frame=scratch;
}

// CRO offsets 0x98f14-0x98fd0. Original initialized values: initial_field_value_0=0x1.
extern "C" void battle_predicate_field_sequence_at_098f14_1_fields_values_leading(unsigned char initial_field_value_0, VfpWindowFrame5c &frame, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    VfpWindowFrame5c scratch=frame;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 160) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 168) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 164) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 172) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12);
    const unsigned computed_value_4 = (incoming_value_2 + 0x10u);
    const unsigned computed_value_5 = (incoming_value_1 + 0x84u);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24));
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 156) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 12) = computed_value_3;
    const unsigned computed_value_10 = (incoming_value_1 + 0x94u);
    const unsigned computed_value_11 = incoming_value_1;
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_address_Battle_0992ec);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4) = computed_value_8;
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 72);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 76);
    window_field<unsigned>(&scratch, 56) = computed_value_6;
    window_field<unsigned>(&scratch, 60) = computed_value_13;
    window_field<unsigned>(&scratch, 64) = computed_value_14;
    const unsigned computed_value_15 = (computed_value_12 + 0x50u);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 96));
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 0);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 4);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 8);
    window_field<unsigned>(&scratch, 48) = computed_value_6;
    window_field<unsigned>(&scratch, 52) = computed_value_16;
    const unsigned computed_value_20 = 0x8u;
    window_field<unsigned>(&scratch, 36) = computed_value_17;
    window_field<unsigned>(&scratch, 40) = computed_value_18;
    window_field<unsigned>(&scratch, 44) = computed_value_19;
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 144));
    const unsigned computed_value_22 = 0x20u;
    window_field<unsigned>(&scratch, 20) = computed_value_21;
    window_field<unsigned>(&scratch, 24) = incoming_value_0;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_20);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 140));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_23);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 132));
    const unsigned computed_value_25 = 0x0u;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(computed_value_11), reinterpret_cast<ScenePanelContext *>(computed_value_24), static_cast<unsigned>(computed_value_25), static_cast<unsigned>(computed_value_22), reinterpret_cast<const ScenePanelTextDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56)), static_cast<unsigned>(initial_field_value_0), reinterpret_cast<const ScenePanelLayoutDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36)), static_cast<unsigned>(initial_field_value_0), static_cast<unsigned>(computed_value_23), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(incoming_value_0));
    const unsigned computed_value_26 = incoming_value_1;
    cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_26));
    frame=scratch;
}

// CRO offsets 0xa6ebc-0xa6f58. Original initialized values: initial_field_value_0=0x0, initial_field_value_1=0x1, initial_field_value_2=0x5.
extern "C" void battle_predicate_field_sequence_at_0a6ebc_0_fields_values_trailing(VfpWindowFrame2c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned char initial_field_value_0, unsigned char initial_field_value_1, unsigned char initial_field_value_2)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 160));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    cro_target_Battle_statdetailstatusvalue_001c78(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 18));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_rosterdetailvalue_0012a8(reinterpret_cast<void *>(computed_value_5)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 146) = static_cast<unsigned short>(computed_value_6);
    window_field<unsigned>(&scratch, 4) = initial_field_value_2;
    window_field<unsigned>(&scratch, 8) = initial_field_value_0;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(initial_field_value_1);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_12 = 0x54u;
    const unsigned computed_value_13 = 0x37u;
    cro_target_Battle_copydetailnumber_001ca0(reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_10), static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12), static_cast<unsigned>(incoming_value_2), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(initial_field_value_0), static_cast<unsigned>(initial_field_value_1));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_16 = 0x52u;
    const unsigned computed_value_17 = 0x4bu;
    cro_target_Battle_copydetailbind_001c98(reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_14), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(computed_value_16));
    const unsigned computed_value_18 = 0x55u;
    window_field<unsigned>(&scratch, 4) = initial_field_value_2;
    window_field<unsigned>(&scratch, 8) = initial_field_value_0;
    const unsigned computed_value_19 = 0x4du;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(initial_field_value_1);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    cro_target_Battle_copydetailnumber_001ca0(reinterpret_cast<void *>(computed_value_21), static_cast<unsigned>(computed_value_20), static_cast<unsigned>(computed_value_19), static_cast<unsigned>(computed_value_18), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(initial_field_value_0), static_cast<unsigned>(initial_field_value_1));
    frame=scratch;
}
