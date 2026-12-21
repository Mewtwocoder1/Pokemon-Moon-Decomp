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
extern "C" unsigned cro_target_Battle_type_0001e0(unsigned);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_panellayout_000650(void *, unsigned);
extern "C" void * cro_target_Battle_statpageentry_000550(void *, unsigned);
extern "C" void * cro_target_Battle_visibility_000d90(void *);
extern "C" void cro_target_Battle_panelinitialize_001488(ScenePanel *, ScenePanelContext *, unsigned, unsigned, const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_statpagereadtext_000ea8(void *, unsigned, void *);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_view_0004c8(void *, unsigned, unsigned, bool, bool);
extern "C" void cro_target_Battle_widgetshowresource_0004c0(void *, void *, unsigned);
extern "C" unsigned char cro_address_Battle_09e1ec[];
extern "C" unsigned char cro_address_Battle_0a138c[];
extern "C" unsigned char cro_address_Battle_0a2664[];
extern "C" unsigned char cro_address_Battle_0a2668[];
extern "C" unsigned char cro_address_Battle_0ac094[];
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame48 { unsigned words[18]; };
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFrame164 { unsigned words[89]; };
struct VfpWindowFrame284 { unsigned words[161]; };
struct VfpWindowFrame2bc { unsigned words[175]; };

// CRO file offsets 0x210c-0x211c. Recover the typed field and scalar continuation with its actual live results.

// CRO file offsets 0x9dae0-0x9db18. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_09dae0_09db14_2_fields(unsigned incoming_value_0, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = 0x8u;
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_09e1ec);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 568));
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = (computed_value_2 + 0x128u);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    window_field<unsigned>(&scratch, 60) = computed_value_3;
    window_field<unsigned>(&scratch, 64) = computed_value_6;
    window_field<unsigned>(&scratch, 68) = computed_value_7;
    const unsigned computed_value_8 = (computed_value_2 + 0x134u);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 304));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 320));
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_3);
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_11;
    scalar_results[4] = computed_value_12;
    scalar_results[5] = computed_value_1;
    scalar_results[6] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x9db0c-0x9db7c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_09db0c_09db78_3_volatile(unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_7, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 320));
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4);
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned>(&scratch, 44) = computed_value_1;
    window_field<volatile unsigned>(&scratch, 48) = computed_value_2;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 580));
    window_field<volatile unsigned>(&scratch, 20) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 24) = incoming_value_5;
    const unsigned computed_value_4 = 0x1u;
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_6);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 576));
    window_field<volatile unsigned>(&scratch, 4) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60));
    window_field<volatile unsigned>(&scratch, 12) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 16) = computed_value_5;
    const unsigned computed_value_6 = 0x20u;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 556));
    const unsigned computed_value_8 = 0x0u;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(incoming_value_4), reinterpret_cast<ScenePanelContext *>(computed_value_7), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_6), reinterpret_cast<const ScenePanelTextDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(window_field<unsigned>(&scratch, 16)), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(incoming_value_5));
    const unsigned computed_value_9 = incoming_value_7;
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_9)));
    const unsigned computed_value_11 = computed_value_10;
    scalar_results[0] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0x9f9ac-0x9f9c0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_09f9ac_09f9bc_2_fields(unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xccu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 164) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<const void *>(incoming_value_2), static_cast<int>(incoming_value_3), static_cast<int>(incoming_value_4)));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 0));
    const unsigned computed_value_3 = (computed_value_1 - 0xccu);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_3;
}

// CRO file offsets 0x9fbb4-0x9fbc8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_09fbb4_09fbc4_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 444) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 172) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 184) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 188) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 192) = static_cast<unsigned>(incoming_value_2);
    frame=scratch;
}

// CRO file offsets 0x9fbb4-0x9fbc8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_09fbb4_09fbc4_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 444) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 172) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(&scratch, 184) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(&scratch, 188) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(&scratch, 192) = static_cast<unsigned>(incoming_value_2);
    frame=scratch;
}

// CRO file offsets 0x9fbac-0x9fbd0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_09fbac_09fbcc_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 692));
    const unsigned computed_value_1 = 0x0u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 444) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 172) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 184) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 188) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 192) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 176) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 180) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0xa0004-0xa003c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0a0004_0a0038_2_fields(unsigned incoming_value_9, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_10, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_0, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_value_8;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 68));
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 392));
    const unsigned computed_value_2 = (computed_value_1 + 0x24u);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 16);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 20);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 24);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 28);
    window_field<unsigned>(&scratch, 112) = computed_value_3;
    window_field<unsigned>(&scratch, 116) = computed_value_4;
    window_field<unsigned>(&scratch, 120) = computed_value_5;
    window_field<unsigned>(&scratch, 124) = computed_value_6;
    window_field<unsigned>(&scratch, 128) = computed_value_7;
    window_field<unsigned>(&scratch, 132) = computed_value_8;
    window_field<unsigned>(&scratch, 136) = computed_value_9;
    window_field<unsigned>(&scratch, 140) = computed_value_10;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 68));
    window_field<unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 284));
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 4);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 8);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 12);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 16);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 20);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 24);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 28);
    window_field<unsigned>(&scratch, 148) = computed_value_13;
    window_field<unsigned>(&scratch, 152) = computed_value_14;
    window_field<unsigned>(&scratch, 156) = computed_value_15;
    window_field<unsigned>(&scratch, 160) = computed_value_16;
    window_field<unsigned>(&scratch, 164) = computed_value_17;
    window_field<unsigned>(&scratch, 168) = computed_value_18;
    window_field<unsigned>(&scratch, 172) = computed_value_19;
    window_field<unsigned>(&scratch, 176) = computed_value_20;
    scalar_results[0] = computed_value_12;
    frame=scratch;
}

// CRO file offsets 0xa1254-0xa1278. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0a1254_0a1274_3_volatile(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame164 &frame)
{
    VfpWindowFrame164 scratch=frame;
    const unsigned computed_value_0 = 0x58u;
    const unsigned computed_value_1 = incoming_value_0;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<const void *>(incoming_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0a138c);
    const unsigned computed_value_3 = (computed_value_2 + 0x3a0u);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 940));
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 8);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_4);
    window_field<volatile unsigned>(&scratch, 0) = computed_value_5;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 8) = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0xa20c0-0xa2130. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0a20c0_0a212c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, VfpWindowFrame284 &frame, unsigned *scalar_results)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a2664);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156));
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = (computed_value_0 + 0x3c0u);
    const unsigned computed_value_4 = 0x8u;
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4);
    const unsigned computed_value_7 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_6;
    const unsigned computed_value_8 = (computed_value_0 + 0x3c8u);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 976));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 984));
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_10;
    window_field<unsigned>(&scratch, 40) = computed_value_11;
    window_field<unsigned>(&scratch, 44) = computed_value_12;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 152));
    window_field<unsigned>(&scratch, 20) = computed_value_13;
    window_field<unsigned>(&scratch, 24) = computed_value_2;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 148));
    const unsigned computed_value_15 = 0x20u;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_14);
    window_field<unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60);
    window_field<unsigned>(&scratch, 4) = computed_value_7;
    window_field<unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40);
    window_field<unsigned>(&scratch, 12) = computed_value_7;
    scalar_results[0] = computed_value_15;
    scalar_results[1] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0xa2204-0xa2218. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0a2204_0a2214_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xd8u);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = computed_value_8;
    const unsigned computed_value_9 = (incoming_value_0 + 0xf8u);
    scalar_results[0] = computed_value_9;
}

// CRO file offsets 0xa2210-0xa2248. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0a2210_0a2244_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame284 &frame, unsigned *scalar_results)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xf8u);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    window_field<unsigned>(&scratch, 200) = computed_value_1;
    window_field<unsigned>(&scratch, 204) = computed_value_2;
    window_field<unsigned>(&scratch, 208) = computed_value_3;
    window_field<unsigned>(&scratch, 212) = computed_value_4;
    const unsigned computed_value_5 = (incoming_value_0 + 0x108u);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 12);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 16);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 20);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 24);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 28);
    window_field<unsigned>(&scratch, 320) = computed_value_6;
    window_field<unsigned>(&scratch, 324) = computed_value_7;
    window_field<unsigned>(&scratch, 328) = computed_value_8;
    window_field<unsigned>(&scratch, 332) = computed_value_9;
    window_field<unsigned>(&scratch, 336) = computed_value_10;
    window_field<unsigned>(&scratch, 340) = computed_value_11;
    window_field<unsigned>(&scratch, 344) = computed_value_12;
    window_field<unsigned>(&scratch, 348) = computed_value_13;
    const unsigned computed_value_14 = (incoming_value_0 + 0x128u);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 0);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 4);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 8);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 12);
    window_field<unsigned>(&scratch, 352) = computed_value_15;
    window_field<unsigned>(&scratch, 356) = computed_value_16;
    window_field<unsigned>(&scratch, 360) = computed_value_17;
    window_field<unsigned>(&scratch, 364) = computed_value_18;
    const unsigned computed_value_19 = (incoming_value_0 + 0x138u);
    scalar_results[0] = computed_value_19;
    frame=scratch;
}

// CRO file offsets 0xa2208-0xa2268. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0a2208_0a2264_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame284 &frame, unsigned *scalar_results)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = computed_value_7;
    const unsigned computed_value_8 = (incoming_value_2 + 0xf8u);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 8);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 12);
    window_field<unsigned>(&scratch, 200) = computed_value_9;
    window_field<unsigned>(&scratch, 204) = computed_value_10;
    window_field<unsigned>(&scratch, 208) = computed_value_11;
    window_field<unsigned>(&scratch, 212) = computed_value_12;
    const unsigned computed_value_13 = (incoming_value_2 + 0x108u);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 8);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 12);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 16);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 20);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 24);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 28);
    window_field<unsigned>(&scratch, 320) = computed_value_14;
    window_field<unsigned>(&scratch, 324) = computed_value_15;
    window_field<unsigned>(&scratch, 328) = computed_value_16;
    window_field<unsigned>(&scratch, 332) = computed_value_17;
    window_field<unsigned>(&scratch, 336) = computed_value_18;
    window_field<unsigned>(&scratch, 340) = computed_value_19;
    window_field<unsigned>(&scratch, 344) = computed_value_20;
    window_field<unsigned>(&scratch, 348) = computed_value_21;
    const unsigned computed_value_22 = (incoming_value_2 + 0x128u);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 0);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 4);
    const unsigned computed_value_25 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 8);
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 12);
    window_field<unsigned>(&scratch, 352) = computed_value_23;
    window_field<unsigned>(&scratch, 356) = computed_value_24;
    window_field<unsigned>(&scratch, 360) = computed_value_25;
    window_field<unsigned>(&scratch, 364) = computed_value_26;
    const unsigned computed_value_27 = (incoming_value_2 + 0x138u);
    const unsigned computed_value_28 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 0);
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 4);
    const unsigned computed_value_30 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 8);
    const unsigned computed_value_31 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 12);
    const unsigned computed_value_32 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 16);
    const unsigned computed_value_33 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 20);
    const unsigned computed_value_34 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 24);
    const unsigned computed_value_35 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 28);
    window_field<unsigned>(&scratch, 472) = computed_value_28;
    window_field<unsigned>(&scratch, 476) = computed_value_29;
    window_field<unsigned>(&scratch, 480) = computed_value_30;
    window_field<unsigned>(&scratch, 484) = computed_value_31;
    window_field<unsigned>(&scratch, 488) = computed_value_32;
    window_field<unsigned>(&scratch, 492) = computed_value_33;
    window_field<unsigned>(&scratch, 496) = computed_value_34;
    window_field<unsigned>(&scratch, 500) = computed_value_35;
    const unsigned computed_value_36 = (incoming_value_2 + 0x158u);
    const unsigned computed_value_37 = 0x0u;
    const unsigned computed_value_38 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_36), 0);
    const unsigned computed_value_39 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_36), 4);
    const unsigned computed_value_40 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_36), 8);
    const unsigned computed_value_41 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_36), 12);
    const unsigned computed_value_42 = reinterpret_cast<unsigned>(cro_address_Battle_0a2668);
    window_field<unsigned>(&scratch, 504) = computed_value_38;
    window_field<unsigned>(&scratch, 508) = computed_value_39;
    window_field<unsigned>(&scratch, 512) = computed_value_40;
    window_field<unsigned>(&scratch, 516) = computed_value_41;
    scalar_results[0] = computed_value_37;
    scalar_results[1] = computed_value_42;
    frame=scratch;
}

// CRO file offsets 0xa3bf0-0xa3c0c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0a3bf0_0a3c08_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 360) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 - 0x1u);
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = 0x1u;
    const unsigned computed_value_4 = (static_cast<int>(computed_value_0) > static_cast<int>(0x1u)) ? (0x8u) : (incoming_value_3);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = computed_value_0;
    scalar_results[4] = computed_value_4;
}

// CRO file offsets 0xa561c-0xa5630. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0a561c_0a562c_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    const unsigned computed_value_0 = (incoming_value_4 + 0xbcu);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 204));
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_5 = 0x8u;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_4;
    scalar_results[4] = computed_value_5;
}

// CRO file offsets 0xa58e0-0xa58f4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0a58e0_0a58f0_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame48 &frame)
{
    VfpWindowFrame48 scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 232));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = 0x0u;
    cro_target_Battle_view_0004c8(reinterpret_cast<void *>(incoming_value_2), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_0), static_cast<bool>(computed_value_1), static_cast<bool>(incoming_value_0));
    frame=scratch;
}

// CRO file offsets 0xa5e54-0xa5eac. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0a5e54_0a5ea8_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x8u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 60) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 40));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 64) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 44));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 68) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 48));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 72) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 20);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28);
    const unsigned computed_value_12 = (incoming_value_2 + 0x20u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16) = computed_value_8;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20) = computed_value_9;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24) = computed_value_10;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28) = computed_value_11;
    const unsigned computed_value_13 = (incoming_value_0 + 0x28u);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 4);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 8);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 12);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 16);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0) = computed_value_14;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4) = computed_value_15;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 8) = computed_value_16;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 12) = computed_value_17;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 16) = computed_value_18;
    const unsigned computed_value_19 = (incoming_value_0 + 0x50u);
    const unsigned computed_value_20 = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 0) = incoming_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 4) = incoming_value_4;
    const unsigned computed_value_21 = incoming_value_5;
    const unsigned computed_value_22 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_21), static_cast<unsigned>(computed_value_20)));
    const unsigned computed_value_23 = computed_value_22;
    scalar_results[0] = computed_value_23;
}

// CRO file offsets 0xa7b34-0xa7b58. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0a7b34_0a7b54_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    cro_target_Battle_widgetshowresource_0004c0(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_1));
    const unsigned computed_value_2 = (incoming_value_2 + (incoming_value_3 << 3));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 80));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_type_0001e0(static_cast<unsigned>(computed_value_3)));
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 82));
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0xabf74-0xabf98. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0abf74_0abf94_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0ac094);
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 20));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12));
    cro_target_Battle_statpagereadtext_000ea8(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(incoming_value_2), reinterpret_cast<void *>(computed_value_5));
    const unsigned computed_value_6 = (computed_value_3 - 0x100u);
    const unsigned computed_value_7 = (computed_value_6 - 0x69u);
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_0;
    scalar_results[4] = computed_value_2;
}

// CRO file offsets 0xb0d80-0xb0da4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0b0d80_0b0da0_2_fields(unsigned incoming_value_0, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x5fu;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = 0x6eu;
    const unsigned computed_value_3 = 0x3u;
    const unsigned computed_value_4 = 0x6du;
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = 0x62u;
    const unsigned computed_value_6 = 0x63u;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_6;
    scalar_results[4] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0xb0d74-0xb0dac. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0b0d74_0b0da8_2_fields(VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_1 = 0x45u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_statpageentry_000550(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = 0x5fu;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = 0x6eu;
    const unsigned computed_value_6 = 0x3u;
    const unsigned computed_value_7 = 0x6du;
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_8 = 0x62u;
    const unsigned computed_value_9 = 0x63u;
    const unsigned computed_value_10 = 0x6fu;
    const unsigned computed_value_11 = 0x9u;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_8;
    scalar_results[3] = computed_value_9;
    scalar_results[4] = computed_value_10;
    scalar_results[5] = computed_value_11;
    scalar_results[6] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0xb0fcc-0xb0ff0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0b0fcc_0b0fec_2_fields(unsigned incoming_value_0, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x4du;
    const unsigned computed_value_1 = 0x2u;
    const unsigned computed_value_2 = 0x45u;
    const unsigned computed_value_3 = 0x4eu;
    const unsigned computed_value_4 = 0x50u;
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_5 = 0x44u;
    const unsigned computed_value_6 = 0x4fu;
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_6;
    scalar_results[4] = computed_value_4;
    scalar_results[5] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0xb1144-0xb117c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0b1144_0b1178_2_fields(unsigned incoming_value_0, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0xadu;
    const unsigned computed_value_1 = 0xaeu;
    const unsigned computed_value_2 = 0xafu;
    window_field<unsigned>(&scratch, 76) = computed_value_0;
    window_field<unsigned>(&scratch, 80) = computed_value_1;
    window_field<unsigned>(&scratch, 84) = computed_value_2;
    const unsigned computed_value_3 = (incoming_value_0 + 0x59u);
    const unsigned computed_value_4 = (incoming_value_0 + 0x5du);
    const unsigned computed_value_5 = 0x5fu;
    const unsigned computed_value_6 = ~0x0u;
    const unsigned computed_value_7 = (computed_value_5 + 0xe3u);
    const unsigned computed_value_8 = (computed_value_5 + 0xe4u);
    const unsigned computed_value_9 = 0x144u;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_8;
    scalar_results[3] = computed_value_9;
    scalar_results[4] = computed_value_4;
    scalar_results[5] = computed_value_3;
    scalar_results[6] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0xb1174-0xb1198. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0b1174_0b1194_2_fields(unsigned incoming_value_0, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xe4u);
    const unsigned computed_value_1 = 0x144u;
    window_field<unsigned>(&scratch, 124) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16) = incoming_value_5;
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(&scratch, 112) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(&scratch, 116) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(&scratch, 128) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 120) = static_cast<unsigned>(incoming_value_5);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
    frame=scratch;
}
