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
struct BattleQueuedMoveState;
struct ScenePanel;
struct ScenePanelContext;
struct ScenePanelLayoutDefaults;
struct ScenePanelTextDefaults;
struct ScenePositionPanel;
struct SceneSelectionPanel;
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_090034(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_words_082bac(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_two_0903c4(void *, unsigned);
extern "C" unsigned cro_target_Battle_words_085a08(unsigned);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_constructintermediatedata_001dd8(void *);
extern "C" void * cro_target_Battle_panellayout_000650(void *, unsigned);
extern "C" void * cro_target_Battle_statpagelabel_001b30(void *, unsigned);
extern "C" void * cro_target_Battle_visibility_000d90(void *);
extern "C" void * cro_target_Battle_widgetpanel_0004d8(void *, unsigned);
extern "C" void * cro_target_Battle_widgetresourceentry_000658(void *, unsigned);
extern "C" void cro_target_Battle_clearselectionpending_0872e8(unsigned char *);
extern "C" void cro_target_Battle_initialize_00204c(void *);
extern "C" void cro_target_Battle_initialize_02ce4c(void *);
extern "C" void cro_target_Battle_initialize_040fbc(void *);
extern "C" void cro_target_Battle_initialize_047580(void *);
extern "C" void cro_target_Battle_initialize_049ea4(void *);
extern "C" void cro_target_Battle_initialize_0899e4(void *);
extern "C" void cro_target_Battle_initialize_08c068(void *, unsigned);
extern "C" void cro_target_Battle_initialize_0b3254(void *, void *);
extern "C" void cro_target_Battle_initialize_0b3b9c(void *, void *, void *);
extern "C" void cro_target_Battle_initialize_0b413c(void *);
extern "C" void cro_target_Battle_initialize_0dc26c(void *);
extern "C" void cro_target_Battle_one_0899d4(void *);
extern "C" void cro_target_Battle_panelinitialize_001488(ScenePanel *, ScenePanelContext *, unsigned, unsigned, const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_positionnumber_001c10(ScenePositionPanel *, void *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_requestfallbackselection_02ad94(void *, unsigned, unsigned, unsigned char *, unsigned char *, unsigned char *, unsigned char *, unsigned char *, void *);
extern "C" void cro_target_Battle_select_087890(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_selectionpanelattachcontrol_001ad8(SceneSelectionPanel *, void *, unsigned);
extern "C" void cro_target_Battle_setqueuedmovedepth_087308(BattleQueuedMoveState *, unsigned, unsigned);
extern "C" void cro_target_Battle_three_07d70c(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_001468(void *, unsigned);
extern "C" void cro_target_Battle_words_000628(void *, unsigned);
extern "C" unsigned char cro_address_Battle_0660f4[];
extern "C" unsigned char cro_address_Battle_09c2f4[];
extern "C" unsigned char cro_address_Battle_09f408[];
extern "C" unsigned char cro_address_Battle_0b2740[];
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame9c { unsigned words[39]; };
struct VfpWindowFrame10c { unsigned words[67]; };
struct VfpWindowFrame15c { unsigned words[87]; };

// CRO file offsets 0x21ec-0x2234. Preserve live field values through the original call sequence.

// CRO offsets 0x12950-0x12a48. Original initialized values: initial_field_value_0=0x0.
extern "C" void battle_integer_call_window_at_012950_0_fields_values_leading(unsigned char initial_field_value_0, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_initialize_040fbc(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_1 = (computed_value_0 + 0x20u);
    cro_target_Battle_initialize_0b413c(reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_2 = (computed_value_0 + 0xc00u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    const unsigned computed_value_4 = (computed_value_2 + 0xa4u);
    cro_target_Battle_initialize_0b3254(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_5 = (computed_value_0 + 0x4u);
    const unsigned computed_value_6 = (computed_value_0 + 0x1000u);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    const unsigned computed_value_9 = (computed_value_6 + 0x60u);
    cro_target_Battle_initialize_0b3b9c(reinterpret_cast<void *>(computed_value_9), reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_8));
    const unsigned computed_value_10 = (computed_value_0 + 0xc00u);
    const unsigned computed_value_11 = (computed_value_10 + 0x1b4u);
    cro_target_Battle_initialize_047580(reinterpret_cast<void *>(computed_value_11));
    const unsigned computed_value_12 = (computed_value_0 + 0xc00u);
    const unsigned computed_value_13 = (computed_value_12 + 0x1f8u);
    cro_target_Battle_initialize_049ea4(reinterpret_cast<void *>(computed_value_13));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 3596));
    cro_target_Battle_initialize_02ce4c(reinterpret_cast<void *>(computed_value_14));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 3664) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 3668) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 3672) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 3676) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 3680) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_16 = (computed_value_0 + 0x2400u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 3684) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 3688) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 824) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 828) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 832) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 836) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 840) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 844) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 848) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 852) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 856) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 860) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 864) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 868) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_17 = (computed_value_0 + 0x1000u);
    const unsigned computed_value_18 = (computed_value_17 + 0xfe0u);
    cro_target_Battle_initialize_00204c(reinterpret_cast<void *>(computed_value_18));
    const unsigned computed_value_19 = 0x1a64u;
    const unsigned computed_value_20 = computed_value_0;
    const unsigned computed_value_21 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), computed_value_0) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_22 = 0x0u;
    cro_target_Battle_setqueuedmovedepth_087308(reinterpret_cast<BattleQueuedMoveState *>(computed_value_20), static_cast<unsigned>(computed_value_22), static_cast<unsigned>(computed_value_21));
    const unsigned computed_value_23 = (computed_value_0 + 0xc00u);
    const unsigned computed_value_24 = (computed_value_23 + 0x1ccu);
    cro_target_Battle_initialize_0899e4(reinterpret_cast<void *>(computed_value_24));
    const unsigned computed_value_25 = (computed_value_0 + 0x1c00u);
    const unsigned computed_value_26 = (computed_value_25 + 0x124u);
    cro_target_Battle_initialize_0dc26c(reinterpret_cast<void *>(computed_value_26));
    const unsigned computed_value_27 = 0x1cc0u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), computed_value_0) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_28 = (computed_value_0 + 0xc00u);
    const unsigned computed_value_29 = (computed_value_28 + 0x1dcu);
    cro_target_Battle_clearselectionpending_0872e8(reinterpret_cast<unsigned char *>(computed_value_29));
}

// CRO offsets 0x12950-0x12a48. Original initialized values: initial_field_value_0=0x0.
extern "C" void battle_integer_call_window_at_012950_1_volatile_values_leading(unsigned char initial_field_value_0, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_initialize_040fbc(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_1 = (computed_value_0 + 0x20u);
    cro_target_Battle_initialize_0b413c(reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_2 = (computed_value_0 + 0xc00u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    const unsigned computed_value_4 = (computed_value_2 + 0xa4u);
    cro_target_Battle_initialize_0b3254(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_5 = (computed_value_0 + 0x4u);
    const unsigned computed_value_6 = (computed_value_0 + 0x1000u);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    const unsigned computed_value_9 = (computed_value_6 + 0x60u);
    cro_target_Battle_initialize_0b3b9c(reinterpret_cast<void *>(computed_value_9), reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_8));
    const unsigned computed_value_10 = (computed_value_0 + 0xc00u);
    const unsigned computed_value_11 = (computed_value_10 + 0x1b4u);
    cro_target_Battle_initialize_047580(reinterpret_cast<void *>(computed_value_11));
    const unsigned computed_value_12 = (computed_value_0 + 0xc00u);
    const unsigned computed_value_13 = (computed_value_12 + 0x1f8u);
    cro_target_Battle_initialize_049ea4(reinterpret_cast<void *>(computed_value_13));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 3596));
    cro_target_Battle_initialize_02ce4c(reinterpret_cast<void *>(computed_value_14));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 3664) = static_cast<unsigned>(initial_field_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 3668) = static_cast<unsigned>(initial_field_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 3672) = static_cast<unsigned>(initial_field_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 3676) = static_cast<unsigned>(initial_field_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 3680) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_16 = (computed_value_0 + 0x2400u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 3684) = static_cast<unsigned>(initial_field_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 3688) = static_cast<unsigned>(initial_field_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_16), 824) = static_cast<unsigned>(initial_field_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_16), 828) = static_cast<unsigned>(initial_field_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_16), 832) = static_cast<unsigned>(initial_field_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_16), 836) = static_cast<unsigned>(initial_field_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_16), 840) = static_cast<unsigned>(initial_field_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_16), 844) = static_cast<unsigned>(initial_field_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_16), 848) = static_cast<unsigned>(initial_field_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_16), 852) = static_cast<unsigned>(initial_field_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_16), 856) = static_cast<unsigned>(initial_field_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_16), 860) = static_cast<unsigned>(initial_field_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_16), 864) = static_cast<unsigned>(initial_field_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_16), 868) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_17 = (computed_value_0 + 0x1000u);
    const unsigned computed_value_18 = (computed_value_17 + 0xfe0u);
    cro_target_Battle_initialize_00204c(reinterpret_cast<void *>(computed_value_18));
    const unsigned computed_value_19 = 0x1a64u;
    const unsigned computed_value_20 = computed_value_0;
    const unsigned computed_value_21 = 0x1u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_19), computed_value_0) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_22 = 0x0u;
    cro_target_Battle_setqueuedmovedepth_087308(reinterpret_cast<BattleQueuedMoveState *>(computed_value_20), static_cast<unsigned>(computed_value_22), static_cast<unsigned>(computed_value_21));
    const unsigned computed_value_23 = (computed_value_0 + 0xc00u);
    const unsigned computed_value_24 = (computed_value_23 + 0x1ccu);
    cro_target_Battle_initialize_0899e4(reinterpret_cast<void *>(computed_value_24));
    const unsigned computed_value_25 = (computed_value_0 + 0x1c00u);
    const unsigned computed_value_26 = (computed_value_25 + 0x124u);
    cro_target_Battle_initialize_0dc26c(reinterpret_cast<void *>(computed_value_26));
    const unsigned computed_value_27 = 0x1cc0u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_27), computed_value_0) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_28 = (computed_value_0 + 0xc00u);
    const unsigned computed_value_29 = (computed_value_28 + 0x1dcu);
    cro_target_Battle_clearselectionpending_0872e8(reinterpret_cast<unsigned char *>(computed_value_29));
}

// CRO offsets 0x16054-0x160a8. Original initialized values: initial_field_value_0=0x1.
extern "C" void battle_integer_call_window_at_016054_0_fields_values_leading(unsigned char initial_field_value_0, VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3708));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_3 = (computed_value_1 << 0x16u);
    const unsigned computed_value_4 = (computed_value_1 << 0x19u);
    const unsigned computed_value_5 = (computed_value_3 >> 0x1du);
    const unsigned computed_value_6 = (computed_value_4 >> 0x1du);
    const unsigned computed_value_7 = computed_value_6;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_9 = computed_value_5;
    const unsigned computed_value_10 = incoming_value_2;
    cro_target_Battle_select_087890(reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    const unsigned computed_value_12 = 0x53u;
    const unsigned computed_value_13 = window_field<unsigned>(&scratch, 8);
    const unsigned computed_value_14 = window_field<unsigned>(&scratch, 12);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_5);
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_11), static_cast<uint32_t>(computed_value_12), static_cast<uint32_t>(computed_value_13), static_cast<uint32_t>(computed_value_14));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3709) = static_cast<unsigned char>(incoming_value_3);
    frame=scratch;
}

// CRO offsets 0x65830-0x658c0. Original initialized values: initial_field_value_0=0x0, initial_field_value_1=0x1.
extern "C" void battle_integer_call_window_at_065830_0_fields_values_leading(unsigned char initial_field_value_0, unsigned char initial_field_value_1, VfpWindowFrame15c &frame, unsigned incoming_value_0)
{
    VfpWindowFrame15c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0660f4);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 168));
    const unsigned computed_value_4 = 0x8u;
    const unsigned computed_value_5 = (computed_value_2 + 0x3a4u);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    window_field<unsigned>(&scratch, 60) = computed_value_3;
    window_field<unsigned>(&scratch, 64) = computed_value_6;
    window_field<unsigned>(&scratch, 68) = computed_value_7;
    const unsigned computed_value_8 = (computed_value_2 + 0x3acu);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 956));
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 8);
    window_field<unsigned>(&scratch, 52) = computed_value_3;
    window_field<unsigned>(&scratch, 56) = computed_value_9;
    window_field<unsigned>(&scratch, 40) = computed_value_10;
    window_field<unsigned>(&scratch, 44) = computed_value_11;
    window_field<unsigned>(&scratch, 48) = computed_value_12;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 152));
    window_field<unsigned>(&scratch, 20) = computed_value_13;
    window_field<unsigned>(&scratch, 24) = initial_field_value_0;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 144));
    window_field<unsigned>(&scratch, 4) = initial_field_value_1;
    window_field<unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60));
    window_field<unsigned>(&scratch, 12) = initial_field_value_1;
    window_field<unsigned>(&scratch, 16) = computed_value_15;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 132));
    const unsigned computed_value_17 = 0x20u;
    const unsigned computed_value_18 = 0x0u;
    const unsigned computed_value_19 = computed_value_0;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(computed_value_19), reinterpret_cast<ScenePanelContext *>(computed_value_16), static_cast<unsigned>(computed_value_18), static_cast<unsigned>(computed_value_17), reinterpret_cast<const ScenePanelTextDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(window_field<unsigned>(&scratch, 16)), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(initial_field_value_0));
    const unsigned computed_value_20 = computed_value_0;
    cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_20));
    frame=scratch;
}

// CRO offsets 0x65830-0x658c0. Original initialized values: initial_field_value_0=0x0, initial_field_value_1=0x1.
extern "C" void battle_integer_call_window_at_065830_1_volatile_values_trailing(VfpWindowFrame15c &frame, unsigned incoming_value_0, unsigned char initial_field_value_0, unsigned char initial_field_value_1)
{
    VfpWindowFrame15c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0660f4);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 168));
    const unsigned computed_value_4 = 0x8u;
    const unsigned computed_value_5 = (computed_value_2 + 0x3a4u);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    window_field<volatile unsigned>(&scratch, 60) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 64) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 68) = computed_value_7;
    const unsigned computed_value_8 = (computed_value_2 + 0x3acu);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 956));
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 8);
    window_field<volatile unsigned>(&scratch, 52) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 56) = computed_value_9;
    window_field<volatile unsigned>(&scratch, 40) = computed_value_10;
    window_field<volatile unsigned>(&scratch, 44) = computed_value_11;
    window_field<volatile unsigned>(&scratch, 48) = computed_value_12;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 152));
    window_field<volatile unsigned>(&scratch, 20) = computed_value_13;
    window_field<volatile unsigned>(&scratch, 24) = initial_field_value_0;
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_4);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 144));
    window_field<volatile unsigned>(&scratch, 4) = initial_field_value_1;
    window_field<volatile unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60));
    window_field<volatile unsigned>(&scratch, 12) = initial_field_value_1;
    window_field<volatile unsigned>(&scratch, 16) = computed_value_15;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 132));
    const unsigned computed_value_17 = 0x20u;
    const unsigned computed_value_18 = 0x0u;
    const unsigned computed_value_19 = computed_value_0;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(computed_value_19), reinterpret_cast<ScenePanelContext *>(computed_value_16), static_cast<unsigned>(computed_value_18), static_cast<unsigned>(computed_value_17), reinterpret_cast<const ScenePanelTextDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(window_field<unsigned>(&scratch, 16)), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(initial_field_value_0));
    const unsigned computed_value_20 = computed_value_0;
    cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_20));
    frame=scratch;
}

// CRO offsets 0x811cc-0x81230. Original initialized values: initial_field_value_0=0x1.
extern "C" void battle_integer_call_window_at_0811cc_1_fields_values_leading(unsigned char initial_field_value_0, VfpWindowFrame34 &frame, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame34 scratch=frame;
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40));
    const unsigned computed_value_1 = (incoming_value_0 + 0xe10u);
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_words_082bac(static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(incoming_value_1), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3)));
    const unsigned computed_value_4 = 0x1fu;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 1) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_5 = computed_value_3;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 2) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_6 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 3) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned char>(computed_value_6);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned char>(initial_field_value_0);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_6);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+44));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3584));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_10 = initial_field_value_0;
    cro_target_Battle_requestfallbackselection_02ad94(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_10), reinterpret_cast<unsigned char *>(computed_value_9), reinterpret_cast<unsigned char *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+44)), reinterpret_cast<unsigned char *>(incoming_value_5), reinterpret_cast<unsigned char *>(incoming_value_7), reinterpret_cast<unsigned char *>(incoming_value_6), reinterpret_cast<void *>(computed_value_7));
    frame=scratch;
}

// CRO offsets 0x9be94-0x9bf2c. Original initialized values: initial_field_value_0=0x0, initial_field_value_1=0x1.
extern "C" void battle_integer_call_window_at_09be94_0_fields_values_leading(unsigned char initial_field_value_0, unsigned char initial_field_value_1, VfpWindowFrame9c &frame, unsigned incoming_value_0)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_09c2f4);
    const unsigned computed_value_1 = (computed_value_0 + 0x4u);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_5 = 0x8u;
    window_field<unsigned>(&scratch, 60) = computed_value_3;
    window_field<unsigned>(&scratch, 64) = computed_value_4;
    const unsigned computed_value_7 = (computed_value_0 + 0xcu);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 16));
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 4);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 8);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 12);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 16);
    window_field<unsigned>(&scratch, 36) = computed_value_10;
    window_field<unsigned>(&scratch, 40) = computed_value_11;
    window_field<unsigned>(&scratch, 44) = computed_value_12;
    window_field<unsigned>(&scratch, 48) = computed_value_13;
    window_field<unsigned>(&scratch, 52) = computed_value_14;
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 16));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 160));
    window_field<unsigned>(&scratch, 20) = computed_value_17;
    window_field<unsigned>(&scratch, 24) = initial_field_value_0;
    const unsigned computed_value_18 = 0x20u;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_19);
    window_field<unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56);
    window_field<unsigned>(&scratch, 4) = initial_field_value_1;
    const unsigned computed_value_20 = incoming_value_0;
    window_field<unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36);
    window_field<unsigned>(&scratch, 12) = initial_field_value_1;
    const unsigned computed_value_21 = 0x0u;
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148));
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(computed_value_20), reinterpret_cast<ScenePanelContext *>(computed_value_22), static_cast<unsigned>(computed_value_21), static_cast<unsigned>(computed_value_18), reinterpret_cast<const ScenePanelTextDefaults *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(computed_value_19), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(initial_field_value_0));
    const unsigned computed_value_23 = 0x0u;
    const unsigned computed_value_24 = incoming_value_0;
    cro_target_Battle_two_001468(reinterpret_cast<void *>(computed_value_24), static_cast<unsigned>(computed_value_23));
    frame=scratch;
}

// CRO offsets 0x9ee98-0x9ef5c. Original initialized values: initial_field_value_0=0x0, initial_field_value_1=0x1.
extern "C" void battle_integer_call_window_at_09ee98_0_fields_values_leading(unsigned char initial_field_value_0, unsigned char initial_field_value_1, VfpWindowFrame9c &frame, unsigned incoming_value_0)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_09f408);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148));
    const unsigned computed_value_3 = 0x8u;
    const unsigned computed_value_4 = (computed_value_1 + 0xd4u);
    const unsigned computed_value_5 = incoming_value_0;
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    window_field<unsigned>(&scratch, 56) = computed_value_2;
    window_field<unsigned>(&scratch, 60) = computed_value_6;
    window_field<unsigned>(&scratch, 64) = computed_value_7;
    const unsigned computed_value_8 = (computed_value_1 + 0xe0u);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 220));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 236));
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 48) = computed_value_2;
    window_field<unsigned>(&scratch, 52) = computed_value_10;
    window_field<unsigned>(&scratch, 40) = computed_value_11;
    window_field<unsigned>(&scratch, 44) = computed_value_12;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 160));
    window_field<unsigned>(&scratch, 20) = computed_value_13;
    window_field<unsigned>(&scratch, 24) = initial_field_value_0;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156));
    window_field<unsigned>(&scratch, 4) = initial_field_value_1;
    window_field<unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56));
    window_field<unsigned>(&scratch, 12) = initial_field_value_1;
    window_field<unsigned>(&scratch, 16) = computed_value_15;
    const unsigned computed_value_16 = 0x20u;
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 136));
    const unsigned computed_value_18 = 0x0u;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(incoming_value_0), reinterpret_cast<ScenePanelContext *>(computed_value_17), static_cast<unsigned>(computed_value_18), static_cast<unsigned>(computed_value_16), reinterpret_cast<const ScenePanelTextDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(window_field<unsigned>(&scratch, 16)), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(initial_field_value_0));
    const unsigned computed_value_19 = 0x0u;
    const unsigned computed_value_20 = computed_value_5;
    const unsigned computed_value_21 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_19)));
    const unsigned computed_value_22 = computed_value_21;
    const unsigned computed_value_23 = computed_value_5;
    const unsigned computed_value_24 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_23)));
    const unsigned computed_value_26 = 0x0u;
    const unsigned computed_value_27 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_24), static_cast<unsigned>(computed_value_26)));
    window_field<unsigned>(&scratch, 152) = static_cast<unsigned>(computed_value_27);
    const unsigned computed_value_28 = 0x10u;
    const unsigned computed_value_29 = computed_value_22;
    cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_29), static_cast<unsigned>(computed_value_28));
    frame=scratch;
}

// CRO offsets 0xa1d3c-0xa1dd4. Original initialized values: initial_field_value_0=0x2.
extern "C" void battle_integer_call_window_at_0a1d3c_0_fields_values_leading(unsigned char initial_field_value_0, VfpWindowFrame10c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    VfpWindowFrame10c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 252));
    const unsigned computed_value_1 = 0x12u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_statpagelabel_001b30(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = 0x9u;
    const unsigned computed_value_5 = incoming_value_0;
    cro_target_Battle_selectionpanelattachcontrol_001ad8(reinterpret_cast<SceneSelectionPanel *>(computed_value_5), reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 252));
    const unsigned computed_value_7 = 0x14u;
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_target_Battle_statpagelabel_001b30(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_7)));
    window_field<unsigned>(&scratch, 0) = initial_field_value_0;
    window_field<unsigned>(&scratch, 4) = incoming_value_1;
    const unsigned computed_value_10 = computed_value_8;
    window_field<unsigned>(&scratch, 8) = incoming_value_1;
    window_field<unsigned>(&scratch, 12) = incoming_value_2;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 38));
    const unsigned computed_value_12 = 0xcu;
    const unsigned computed_value_13 = incoming_value_0;
    cro_target_Battle_positionnumber_001c10(reinterpret_cast<ScenePositionPanel *>(computed_value_13), reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_11), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 252));
    const unsigned computed_value_15 = 0x16u;
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_statpagelabel_001b30(reinterpret_cast<void *>(computed_value_14), static_cast<unsigned>(computed_value_15)));
    window_field<unsigned>(&scratch, 0) = initial_field_value_0;
    window_field<unsigned>(&scratch, 4) = incoming_value_1;
    window_field<unsigned>(&scratch, 8) = incoming_value_1;
    window_field<unsigned>(&scratch, 12) = incoming_value_2;
    const unsigned computed_value_17 = computed_value_16;
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 39));
    const unsigned computed_value_19 = 0xcu;
    const unsigned computed_value_20 = incoming_value_0;
    cro_target_Battle_positionnumber_001c10(reinterpret_cast<ScenePositionPanel *>(computed_value_20), reinterpret_cast<void *>(computed_value_17), static_cast<unsigned>(computed_value_19), static_cast<unsigned>(computed_value_18), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 252));
    const unsigned computed_value_22 = 0x2u;
    const unsigned computed_value_23 = reinterpret_cast<unsigned>(cro_target_Battle_statpagelabel_001b30(reinterpret_cast<void *>(computed_value_21), static_cast<unsigned>(computed_value_22)));
    const unsigned computed_value_24 = computed_value_23;
    const unsigned computed_value_25 = 0x22u;
    const unsigned computed_value_26 = incoming_value_0;
    cro_target_Battle_selectionpanelattachcontrol_001ad8(reinterpret_cast<SceneSelectionPanel *>(computed_value_26), reinterpret_cast<void *>(computed_value_24), static_cast<unsigned>(computed_value_25));
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0);
    const unsigned computed_value_28 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 4);
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 8);
    window_field<unsigned>(&scratch, 4) = computed_value_27;
    window_field<unsigned>(&scratch, 8) = computed_value_28;
    window_field<unsigned>(&scratch, 12) = computed_value_29;
    frame=scratch;
}

// CRO offsets 0xb243c-0xb2508. Original initialized values: initial_field_value_0=0x5.
extern "C" void battle_integer_call_window_at_0b243c_0_fields_values_leading(unsigned char initial_field_value_0, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x4u);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_constructintermediatedata_001dd8(reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 + 0x28u);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_constructintermediatedata_001dd8(reinterpret_cast<void *>(computed_value_2)));
    const unsigned computed_value_4 = (computed_value_3 + 0x28u);
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_constructintermediatedata_001dd8(reinterpret_cast<void *>(computed_value_4)));
    const unsigned computed_value_6 = (computed_value_5 + 0x28u);
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_constructintermediatedata_001dd8(reinterpret_cast<void *>(computed_value_6)));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 40) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 44) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 48) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 52) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 56) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 57) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 58) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 59) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 60) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 64) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 86) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 93) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 96) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 100) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 101) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_9 = (computed_value_7 - 0x7cu);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 102) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 227) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 228) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 229) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 230) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 232) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 204) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_10 = (computed_value_9 + 0xd3u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 208) = static_cast<unsigned short>(incoming_value_1);
    cro_target_Battle_one_0899d4(reinterpret_cast<void *>(computed_value_10));
    const unsigned computed_value_11 = incoming_value_3;
    const unsigned computed_value_12 = (computed_value_9 + 0xeau);
    cro_target_Battle_initialize_08c068(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_11));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 192) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_address_Battle_0b2740);
    const unsigned computed_value_14 = 0x2u;
    const unsigned computed_value_15 = 0xcu;
    const unsigned computed_value_16 = (computed_value_9 + 0x228u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 196) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_17 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_16), reinterpret_cast<const void *>(computed_value_13), static_cast<int>(computed_value_15), static_cast<int>(computed_value_14)));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_17), -136) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), -132) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_19 = 0x80u;
    const unsigned computed_value_20 = (computed_value_17 - 0x80u);
    cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_19));
}

// CRO offsets 0xc25e8-0xc26dc. Original initialized values: initial_field_value_0=0x1.
extern "C" void battle_integer_call_window_at_0c25e8_0_fields_values_leading(unsigned char initial_field_value_0, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = 0x6u;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 & 0xffu);
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = incoming_value_1;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_two_090034(static_cast<uint32_t>(computed_value_4), static_cast<uint32_t>(computed_value_3)));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = computed_value_2;
    const unsigned computed_value_8 = incoming_value_1;
    const unsigned computed_value_9 = static_cast<unsigned>(cro_target_Battle_two_090034(static_cast<uint32_t>(computed_value_8), static_cast<uint32_t>(computed_value_7)));
    const unsigned computed_value_10 = computed_value_9;
    const unsigned computed_value_11 = 0xdu;
    const unsigned computed_value_12 = computed_value_6;
    const unsigned computed_value_13 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_11)));
    const unsigned computed_value_14 = computed_value_13;
    const unsigned computed_value_15 = 0xdu;
    const unsigned computed_value_16 = computed_value_10;
    const unsigned computed_value_17 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_15)));
    const unsigned computed_value_18 = computed_value_17;
    const unsigned computed_value_19 = (computed_value_14 + computed_value_18);
    const unsigned computed_value_20 = incoming_value_0;
    const unsigned computed_value_21 = (computed_value_19 >> 0x1u);
    const unsigned computed_value_22 = 0x7u;
    const unsigned computed_value_23 = incoming_value_1;
    const unsigned computed_value_24 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_23), static_cast<uint32_t>(computed_value_22), static_cast<uint32_t>(computed_value_20)));
    const unsigned computed_value_25 = computed_value_24;
    const unsigned computed_value_26 = 0x2u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_25), 4) = static_cast<unsigned char>(computed_value_26);
    const unsigned computed_value_27 = (computed_value_25 + 0xcu);
    const unsigned computed_value_28 = (computed_value_21 - computed_value_14);
    const unsigned computed_value_29 = (computed_value_21 - computed_value_18);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 0) = computed_value_28;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 4) = computed_value_29;
    const unsigned computed_value_31 = 0x10u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_25), 6) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_25), 28) = static_cast<unsigned char>(computed_value_31);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_25), 7) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_32 = incoming_value_1;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_25), 8) = static_cast<unsigned char>(computed_value_2);
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_32), static_cast<uint32_t>(computed_value_25));
    const unsigned computed_value_34 = incoming_value_0;
    const unsigned computed_value_35 = 0x3u;
    const unsigned computed_value_36 = incoming_value_1;
    const unsigned computed_value_37 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_36), static_cast<uint32_t>(computed_value_35), static_cast<uint32_t>(computed_value_34)));
    const unsigned computed_value_38 = computed_value_37;
    const unsigned computed_value_39 = 0x7cu;
    const unsigned computed_value_40 = 0x1u;
    const unsigned computed_value_41 = (computed_value_37 + 0x4u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_41), static_cast<unsigned>(computed_value_40), static_cast<unsigned>(computed_value_39));
    const unsigned computed_value_42 = computed_value_38;
    const unsigned computed_value_43 = incoming_value_1;
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_43), static_cast<uint32_t>(computed_value_42));
    const unsigned computed_value_45 = incoming_value_0;
    const unsigned computed_value_46 = 0x25u;
    const unsigned computed_value_47 = incoming_value_1;
    const unsigned computed_value_48 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_47), static_cast<uint32_t>(computed_value_46), static_cast<uint32_t>(computed_value_45)));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_48), 4) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_49 = computed_value_48;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_48), 5) = static_cast<unsigned char>(initial_field_value_0);
    const unsigned computed_value_50 = incoming_value_1;
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_50), static_cast<uint32_t>(computed_value_49));
}
