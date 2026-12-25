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
struct StatusDisplay;
struct StatusModelRequest;
struct StatusSimpleParam;
extern "C" void * cro_target_Battle_panellayout_000650(void *, unsigned);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_statdetailcore_07b618(void *);
extern "C" void * cro_target_Battle_statusworkheap_000578(unsigned);
extern "C" void * cro_target_Battle_visibility_000d90(void *);
extern "C" void cro_target_Battle_panelinitialize_001488(ScenePanel *, ScenePanelContext *, unsigned, unsigned, const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_statusloadmodel_001630(StatusDisplay *, void *, StatusModelRequest *);
extern "C" void cro_target_Battle_statussimpleparam_001628(StatusSimpleParam *, const void *);
extern "C" void cro_target_Battle_two_001468(void *, unsigned);
extern "C" unsigned char cro_address_Battle_09c2f4[];
struct VfpWindowFrame38 { unsigned words[14]; };
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFrame9c { unsigned words[39]; };

// CRO file offsets 0xc220-0xc248. Preserve method-table dispatch and live object fields.

// CRO offsets 0x6ff80-0x7007c. Original initialized values: initial_field_value_0=0x0.
extern "C" void battle_virtual_field_sequence_at_06ff80_1_fields_values_leading(unsigned char initial_field_value_0, VfpWindowFrame38 &frame, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame38 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 44));
    const unsigned computed_value_2 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0), incoming_value_1);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_statdetailcore_07b618(reinterpret_cast<void *>(computed_value_2)));
    window_field<unsigned char>(&scratch, 28) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(&scratch, 29) = static_cast<unsigned char>(initial_field_value_0);
    const unsigned computed_value_5 = computed_value_3;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned char>(&scratch, 30) = static_cast<unsigned char>(initial_field_value_0);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 184);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 312));
    const unsigned computed_value_10 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_9)(reinterpret_cast<void *>(computed_value_6), computed_value_7);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = 0x7u;
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_target_Battle_statusworkheap_000578(static_cast<unsigned>(computed_value_11)));
    const unsigned computed_value_13 = 0x1u;
    window_field<unsigned char>(&scratch, 28) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(&scratch, 29) = static_cast<unsigned char>(computed_value_13);
    window_field<unsigned short>(&scratch, 4) = static_cast<unsigned short>(initial_field_value_0);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_12);
    window_field<unsigned char>(&scratch, 6) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(&scratch, 8) = static_cast<unsigned char>(initial_field_value_0);
    const unsigned computed_value_14 = computed_value_5;
    window_field<unsigned char>(&scratch, 7) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(&scratch, 9) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(initial_field_value_0);
    cro_target_Battle_statussimpleparam_001628(reinterpret_cast<StatusSimpleParam *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), reinterpret_cast<const void *>(computed_value_14));
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 192));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_16);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4));
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16));
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 184);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 0));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 312));
    const unsigned computed_value_21 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_20)(reinterpret_cast<void *>(computed_value_17), computed_value_18);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 0));
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 324));
    const unsigned computed_value_25 = reinterpret_cast<unsigned (*)(void *)>(computed_value_24)(reinterpret_cast<void *>(computed_value_22));
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 0));
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 52));
    const unsigned computed_value_28 = reinterpret_cast<unsigned (*)(void *)>(computed_value_27)(reinterpret_cast<void *>(computed_value_25));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_28);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180));
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_29), 12));
    const unsigned computed_value_31 = incoming_value_2;
    cro_target_Battle_statusloadmodel_001630(reinterpret_cast<StatusDisplay *>(computed_value_31), reinterpret_cast<void *>(computed_value_30), reinterpret_cast<StatusModelRequest *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+32)));
    const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 188) = static_cast<unsigned>(computed_value_32);
    frame=scratch;
}

// CRO offsets 0x9be7c-0x9bf2c. Original initialized values: initial_field_value_0=0x0, initial_field_value_1=0x1.
extern "C" void battle_virtual_field_sequence_at_09be7c_0_fields_values_trailing(VfpWindowFrame9c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned char initial_field_value_0, unsigned char initial_field_value_1)
{
    VfpWindowFrame9c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 208) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 224));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 84));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_2)(reinterpret_cast<void *>(incoming_value_1), computed_value_3);
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_address_Battle_09c2f4);
    const unsigned computed_value_6 = (computed_value_5 + 0x4u);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4);
    const unsigned computed_value_10 = 0x8u;
    window_field<unsigned>(&scratch, 60) = computed_value_8;
    window_field<unsigned>(&scratch, 64) = computed_value_9;
    const unsigned computed_value_12 = (computed_value_5 + 0xcu);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 16));
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 4);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 8);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 12);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 16);
    window_field<unsigned>(&scratch, 36) = computed_value_15;
    window_field<unsigned>(&scratch, 40) = computed_value_16;
    window_field<unsigned>(&scratch, 44) = computed_value_17;
    window_field<unsigned>(&scratch, 48) = computed_value_18;
    window_field<unsigned>(&scratch, 52) = computed_value_19;
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 16));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 160));
    window_field<unsigned>(&scratch, 20) = computed_value_22;
    window_field<unsigned>(&scratch, 24) = initial_field_value_0;
    const unsigned computed_value_23 = 0x20u;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_10);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_24);
    window_field<unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56);
    window_field<unsigned>(&scratch, 4) = initial_field_value_1;
    const unsigned computed_value_25 = incoming_value_0;
    window_field<unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36);
    window_field<unsigned>(&scratch, 12) = initial_field_value_1;
    const unsigned computed_value_26 = 0x0u;
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148));
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(computed_value_25), reinterpret_cast<ScenePanelContext *>(computed_value_27), static_cast<unsigned>(computed_value_26), static_cast<unsigned>(computed_value_23), reinterpret_cast<const ScenePanelTextDefaults *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(window_field<unsigned>(&scratch, 16)), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(window_field<unsigned>(&scratch, 28)));
    const unsigned computed_value_28 = 0x0u;
    const unsigned computed_value_29 = incoming_value_0;
    cro_target_Battle_two_001468(reinterpret_cast<void *>(computed_value_29), static_cast<unsigned>(computed_value_28));
    frame=scratch;
}

// CRO offsets 0xb1134-0xb11b4. Original initialized values: initial_field_value_0=0xed, initial_field_value_1=0x5f.
extern "C" void battle_virtual_field_sequence_at_0b1134_0_fields_values_leading(unsigned char initial_field_value_0, unsigned char initial_field_value_1, VfpWindowFrame94 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_1 = 0xebu;
    const unsigned computed_value_2 = 0xecu;
    window_field<unsigned>(&scratch, 64) = computed_value_1;
    window_field<unsigned>(&scratch, 68) = computed_value_2;
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_3 = 0xadu;
    const unsigned computed_value_4 = 0xaeu;
    const unsigned computed_value_5 = 0xafu;
    window_field<unsigned>(&scratch, 76) = computed_value_3;
    window_field<unsigned>(&scratch, 80) = computed_value_4;
    window_field<unsigned>(&scratch, 84) = computed_value_5;
    const unsigned computed_value_6 = (initial_field_value_0 + 0x59u);
    const unsigned computed_value_7 = (initial_field_value_0 + 0x5du);
    const unsigned computed_value_9 = ~0x0u;
    const unsigned computed_value_10 = (initial_field_value_1 + 0xe3u);
    const unsigned computed_value_11 = (initial_field_value_1 + 0xe4u);
    const unsigned computed_value_12 = 0x144u;
    window_field<unsigned>(&scratch, 124) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(&scratch, 88) = computed_value_10;
    window_field<unsigned>(&scratch, 92) = computed_value_11;
    window_field<unsigned>(&scratch, 96) = computed_value_12;
    window_field<unsigned>(&scratch, 100) = computed_value_7;
    window_field<unsigned>(&scratch, 104) = computed_value_9;
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 112) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 116) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 128) = static_cast<unsigned>(initial_field_value_1);
    window_field<unsigned>(&scratch, 120) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 308));
    const unsigned computed_value_16 = reinterpret_cast<unsigned (*)(void *)>(computed_value_15)(reinterpret_cast<void *>(computed_value_13));
    const unsigned computed_value_17 = computed_value_16;
    const unsigned computed_value_18 = 0xc0u;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_18), reinterpret_cast<void *>(computed_value_17));
    frame=scratch;
}

// CRO offsets 0xb14f4-0xb1538. Original initialized values: initial_field_value_0=0x0.
extern "C" void battle_virtual_field_sequence_at_0b14f4_0_fields_values_leading(unsigned char initial_field_value_0, VfpWindowFrame94 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame94 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1348) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1352) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1356) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1360) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1228));
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_1)));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3)));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 124));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_8)(reinterpret_cast<void *>(computed_value_6));
    frame=scratch;
}
