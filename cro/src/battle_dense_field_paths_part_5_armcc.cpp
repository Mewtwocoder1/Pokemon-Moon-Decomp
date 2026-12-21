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

struct SceneQueueCommand;
extern "C" unsigned cro_target_Battle_one_07fe64(unsigned);
extern "C" unsigned cro_target_Battle_querynotice_0e05c0(void *, void **);
extern "C" unsigned cro_target_Battle_savequeue_085184(void *);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_selectionelementcomponent_001358(void *, void *, unsigned, void *);
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_read_000e80(void *, unsigned char *, int);
extern "C" void cro_target_Battle_resetcommand_07c408(SceneQueueCommand *);
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" unsigned char cro_address_Battle_07c6f4[];
extern "C" unsigned char cro_address_Battle_0992ec[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame60 { unsigned words[24]; };
struct VfpWindowFrame78 { unsigned words[30]; };
struct VfpWindowFramea4 { unsigned words[41]; };

// CRO file offsets 0x210c-0x211c. Recover the typed field and scalar continuation with its actual live results.

// CRO file offsets 0x7a3d4-0x7a3e0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_07a3d4_07a3dc_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_value_2;
    const unsigned computed_value_2 = (computed_value_0 - incoming_value_1);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x7be74-0x7be88. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_07be74_07be84_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x1fcu;
    const unsigned computed_value_1 = ((incoming_value_0 << 3) - incoming_value_0);
    const unsigned computed_value_2 = (incoming_value_1 + (computed_value_1 << 1));
    const unsigned computed_value_3 = (incoming_value_0 & 0xffu);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), computed_value_2));
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_2;
}

// CRO file offsets 0x7c3a4-0x7c3dc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_07c3a4_07c3d8_1_volatile(unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_0, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_resetcommand_07c408(reinterpret_cast<SceneQueueCommand *>(incoming_value_2));
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_2 = (incoming_value_3 + (incoming_value_4 << 3));
    const unsigned computed_value_3 = (incoming_value_5 + 0x1u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 64) = computed_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 68) = computed_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 152) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_4 = (incoming_value_3 + (incoming_value_4 << 4));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 372) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 416) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 196) = static_cast<unsigned>(incoming_value_6);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 200) = static_cast<unsigned>(incoming_value_6);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 204) = static_cast<unsigned>(incoming_value_6);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x7c3bc-0x7c3e0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_07c3bc_07c3dc_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 152) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + (incoming_value_3 << 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 372) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 416) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 196) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 200) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 204) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 208) = static_cast<unsigned>(incoming_value_4);
}

// CRO file offsets 0x7c3b0-0x7c3e0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_07c3b0_07c3dc_1_volatile(unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    const unsigned computed_value_1 = (incoming_value_2 + 0x1u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 64) = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 68) = incoming_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_6), 152) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_2 = (incoming_value_0 + (incoming_value_1 << 4));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_6), 372) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_6), 416) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 196) = static_cast<unsigned>(incoming_value_7);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 200) = static_cast<unsigned>(incoming_value_7);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 204) = static_cast<unsigned>(incoming_value_7);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 208) = static_cast<unsigned>(incoming_value_7);
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0x7c680-0x7c6c0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_07c680_07c6bc_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_07c6f4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = incoming_value_3;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 24) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 26) = static_cast<unsigned short>(computed_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned short>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 228) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_2 = 0x1cu;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 232) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_2), reinterpret_cast<void *>(incoming_value_4)));
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_0;
}

// CRO file offsets 0x7ce18-0x7ce2c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_07ce18_07ce28_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 13));
    const unsigned computed_value_1 = (computed_value_0 & ~0x1u);
    const unsigned computed_value_2 = (computed_value_1 | incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 13) = static_cast<unsigned char>(computed_value_2);
    scalar_results[0] = computed_value_2;
}

// CRO file offsets 0x7ceb8-0x7cecc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_07ceb8_07cec8_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 13));
    const unsigned computed_value_1 = (computed_value_0 & ~0x4u);
    const unsigned computed_value_2 = (computed_value_1 | (incoming_value_1 << 2));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 13) = static_cast<unsigned char>(computed_value_2);
}

// CRO file offsets 0x7d198-0x7d1d0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_07d198_07d1cc_1_volatile(unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = (incoming_value_0 << 0x14u);
    const unsigned computed_value_2 = (computed_value_0 << 0x14u);
    const unsigned computed_value_3 = (computed_value_2 | (incoming_value_0 >> 12));
    const unsigned computed_value_4 = (incoming_value_1 << 0xcu);
    const unsigned computed_value_5 = (incoming_value_2 & ~0xfu);
    const unsigned computed_value_6 = (computed_value_1 >> 0x14u);
    const unsigned computed_value_7 = (computed_value_3 & 0xfu);
    const unsigned computed_value_8 = (computed_value_4 >> 0xcu);
    const unsigned computed_value_9 = (computed_value_6 << 0x14u);
    const unsigned computed_value_10 = (computed_value_5 | computed_value_7);
    const unsigned computed_value_11 = (computed_value_8 | computed_value_9);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = static_cast<unsigned>(computed_value_10);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned>(computed_value_11);
}

// CRO file offsets 0x7df8c-0x7dfb0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_07df8c_07dfac_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 != 0x0u) ? (incoming_value_0) : (incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 == 0x0u) ? (0x1fu) : (computed_value_0);
    const unsigned computed_value_2 = (incoming_value_0 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 25))) : (computed_value_1);
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = 0x3u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_5 = incoming_value_2;
    scalar_results[0] = computed_value_5;
}

// CRO file offsets 0x7e400-0x7e424. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_07e400_07e420_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 != 0x0u) ? (incoming_value_0) : (incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 == 0x0u) ? (0x1fu) : (computed_value_0);
    const unsigned computed_value_2 = (incoming_value_0 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 25))) : (computed_value_1);
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = 0x3u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = 0x21u;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
}

// CRO file offsets 0x7f4e0-0x7f504. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_07f4e0_07f500_1_volatile(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame18 &frame, unsigned *scalar_results)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 << 0x7u);
    const unsigned computed_value_1 = (incoming_value_0 << 0xcu);
    const unsigned computed_value_2 = (incoming_value_0 << 0x11u);
    const unsigned computed_value_3 = (computed_value_0 >> 0x1bu);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_5 = (computed_value_1 >> 0x1bu);
    const unsigned computed_value_6 = (computed_value_2 >> 0x1bu);
    window_field<volatile unsigned>(&scratch, 4) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 8) = computed_value_5;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x7f4e4-0x7f51c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_07f4e4_07f518_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame18 &frame, unsigned *scalar_results)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 << 0xcu);
    const unsigned computed_value_1 = (incoming_value_0 << 0x11u);
    const unsigned computed_value_2 = (incoming_value_1 >> 0x1bu);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_4 = (computed_value_0 >> 0x1bu);
    const unsigned computed_value_5 = (computed_value_1 >> 0x1bu);
    window_field<unsigned>(&scratch, 4) = computed_value_5;
    window_field<unsigned>(&scratch, 8) = computed_value_4;
    const unsigned computed_value_6 = (incoming_value_0 << 0x2u);
    const unsigned computed_value_7 = (incoming_value_0 << 0x16u);
    const unsigned computed_value_8 = (computed_value_6 >> 0x1bu);
    const unsigned computed_value_9 = (computed_value_7 >> 0x1bu);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_8);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_2);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x80630-0x80654. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_080630_080650_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 16));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 36));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_3 << 2)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_3 << 2)) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 16));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 16) = static_cast<unsigned short>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 36));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 36) = static_cast<unsigned short>(computed_value_5);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_3;
}

// CRO file offsets 0x81154-0x81174. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_081154_081170_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame34 &frame, unsigned *scalar_results)
{
    VfpWindowFrame34 scratch=frame;
    window_field<unsigned char>(&scratch, 40) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3588));
    const unsigned computed_value_1 = 0x4u;
    const unsigned computed_value_2 = (incoming_value_2 + 0x3u);
    const unsigned computed_value_3 = (incoming_value_2 + 0x2u);
    const unsigned computed_value_4 = (incoming_value_2 + 0x1u);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_4;
    scalar_results[4] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x870cc-0x870f0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0870cc_0870ec_1_volatile(unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(incoming_value_3));
    const unsigned computed_value_7 = computed_value_1;
    const unsigned computed_value_8 = (computed_value_1 == 0u) ? (0x1fu) : (computed_value_1);
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_2;
}

// CRO file offsets 0x87368-0x873d8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_087368_0873d4_1_volatile(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x298u);
    const unsigned computed_value_1 = (incoming_value_1 + 0x1800u);
    const unsigned computed_value_2 = (incoming_value_2 + 0x15cu);
    const unsigned computed_value_3 = (computed_value_1 + 0x29cu);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = (incoming_value_2 + 0x174u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = (incoming_value_2 + 0x18cu);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 3520) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = (incoming_value_2 + 0x1ccu);
    const unsigned computed_value_7 = (incoming_value_1 + 0xc00u);
    const unsigned computed_value_8 = (incoming_value_2 + 0x100u);
    const unsigned computed_value_9 = (incoming_value_2 + 0x100u);
    const unsigned computed_value_10 = (incoming_value_2 + 0x1acu);
    const unsigned computed_value_11 = (computed_value_7 + 0x1c4u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 176) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_12 = (computed_value_8 + 0x92u);
    const unsigned computed_value_13 = (computed_value_9 + 0x9fu);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 172) = static_cast<unsigned>(computed_value_10);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_11), 0) = computed_value_12;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_11), 4) = computed_value_13;
    const unsigned computed_value_14 = (incoming_value_2 + 0x100u);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 492));
    const unsigned computed_value_16 = (computed_value_14 + 0xedu);
    const unsigned computed_value_17 = 0x20u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3643) = static_cast<unsigned char>(computed_value_15);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 3656) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 494));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3653));
    scalar_results[0] = computed_value_17;
    scalar_results[1] = computed_value_18;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_3;
    scalar_results[4] = computed_value_19;
}

// CRO file offsets 0x8a338-0x8a34c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_08a338_08a348_0_fields(unsigned incoming_value_0, VfpWindowFrame18 &frame, unsigned *scalar_results)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xa00u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 112));
    const unsigned computed_value_2 = (computed_value_0 + 0xa6u);
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_querynotice_0e05c0(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void **>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0))));
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x8a33c-0x8a350. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_08a33c_08a34c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame18 &frame, unsigned *scalar_results)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 112));
    const unsigned computed_value_1 = (incoming_value_1 + 0xa6u);
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_querynotice_0e05c0(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void **>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0))));
    const unsigned computed_value_3 = (computed_value_2 & 0xffu);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x8b840-0x8b864. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_08b840_08b860_1_volatile(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 << 0x16u);
    const unsigned computed_value_1 = (incoming_value_0 << 0x11u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 488) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 484));
    const unsigned computed_value_3 = (incoming_value_0 & 0x1fu);
    const unsigned computed_value_4 = (computed_value_1 >> 0x1bu);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 484) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 485));
    const unsigned computed_value_6 = (computed_value_0 >> 0x1bu);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_6;
    scalar_results[3] = computed_value_4;
    scalar_results[4] = computed_value_5;
}

// CRO file offsets 0x8e5e4-0x8e604. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_08e5e4_08e600_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_one_07fe64(static_cast<unsigned>(computed_value_2)));
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = (computed_value_3 != 0x0u) ? (incoming_value_2) : (incoming_value_3);
    const unsigned computed_value_6 = (computed_value_3 != 0x0u) ? (0x1u) : (incoming_value_4);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_0;
    scalar_results[4] = computed_value_4;
}

// CRO file offsets 0x8e5e4-0x8e604. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_08e5e4_08e600_1_volatile(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_one_07fe64(static_cast<unsigned>(computed_value_2)));
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = (computed_value_3 != 0x0u) ? (incoming_value_2) : (incoming_value_3);
    const unsigned computed_value_6 = (computed_value_3 != 0x0u) ? (0x1u) : (incoming_value_4);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_0;
    scalar_results[4] = computed_value_4;
}

// CRO file offsets 0x914f8-0x91514. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0914f8_091510_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = 0x70u;
    const unsigned computed_value_1 = (incoming_value_0 | (incoming_value_1 << 7));
    const unsigned computed_value_2 = (computed_value_0 & (incoming_value_2 << 4));
    const unsigned computed_value_3 = (computed_value_1 & ~0x70u);
    const unsigned computed_value_4 = (computed_value_3 | computed_value_2);
    const unsigned computed_value_5 = (computed_value_4 | (incoming_value_3 << 23));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0) = static_cast<unsigned>(computed_value_5);
}

// CRO file offsets 0x92354-0x9235c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_092354_092358_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = (static_cast<int>(incoming_value_0) > static_cast<int>(0x0u)) ? (static_cast<unsigned>(window_field<unsigned>(&scratch, 0))) : (incoming_value_1);
    scalar_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x938ec-0x93934. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0938ec_093930_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame60 &frame, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5)
{
    VfpWindowFrame60 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_3 - incoming_float_2 * incoming_float_1;
    const float computed_value_2 = computed_value_0 + incoming_float_2 * incoming_float_4;
    window_field<float>(&scratch, 28) = computed_value_1;
    window_field<float>(&scratch, 36) = computed_value_2;
    const float computed_value_3 = window_field<float>(&scratch, 68);
    const float computed_value_4 = window_field<float>(&scratch, 16);
    const float computed_value_5 = window_field<float>(&scratch, 24);
    const float computed_value_6 = -(incoming_float_5 * computed_value_3);
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(incoming_value_0), reinterpret_cast<float *>(incoming_value_1), computed_value_6);
    const float computed_value_7 = window_field<float>(&scratch, 56);
    const float computed_value_8 = window_field<float>(&scratch, 60);
    const float computed_value_9 = computed_value_4 * computed_value_7;
    const float computed_value_10 = computed_value_4 * computed_value_8;
    const float computed_value_11 = computed_value_9 - computed_value_5 * computed_value_8;
    const float computed_value_12 = computed_value_10 + computed_value_5 * computed_value_7;
    window_field<float>(&scratch, 16) = computed_value_11;
    window_field<float>(&scratch, 24) = computed_value_12;
    frame=scratch;
}

// CRO file offsets 0x95710-0x95754. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_095710_095750_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame24 &frame, unsigned *scalar_results)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = incoming_value_0;
    cro_target_Battle_read_000e80(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<unsigned char *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)), static_cast<int>(computed_value_0));
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = incoming_value_0;
    cro_target_Battle_read_000e80(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<unsigned char *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<int>(computed_value_2));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<signed char>(&scratch, 12));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<signed char>(&scratch, 16));
    const unsigned computed_value_6 = (incoming_value_1 + (incoming_value_2 << 2));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 272));
    window_field<unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+20);
    window_field<unsigned>(&scratch, 4) = computed_value_5;
    window_field<unsigned>(&scratch, 8) = computed_value_4;
    const unsigned computed_value_8 = incoming_value_3;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    const unsigned computed_value_10 = incoming_value_1;
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_8;
    scalar_results[3] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x95f4c-0x95f84. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_095f4c_095f80_0_fields(unsigned incoming_value_0, VfpWindowFramea4 &frame, float *float_results)
{
    VfpWindowFramea4 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 180));
    const float computed_value_1 = window_field<float>(&scratch, 72);
    const float computed_value_2 = 0.009999999776482582f;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 68);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 60);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 64);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 80);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 72);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 76);
    const float computed_value_9 = computed_value_1 - computed_value_4;
    const float computed_value_10 = window_field<float>(&scratch, 76);
    const float computed_value_11 = window_field<float>(&scratch, 80);
    const float computed_value_12 = computed_value_10 - computed_value_5;
    float_results[0] = computed_value_9;
    float_results[1] = computed_value_4;
    float_results[2] = computed_value_12;
    float_results[3] = computed_value_11;
    float_results[4] = computed_value_7;
    float_results[5] = computed_value_6;
    float_results[6] = computed_value_8;
    float_results[7] = computed_value_3;
    float_results[8] = computed_value_5;
    float_results[9] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x98f14-0x98f4c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_098f14_098f48_1_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 160) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 168) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 164) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 172) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12);
    const unsigned computed_value_4 = (incoming_value_2 + 0x10u);
    const unsigned computed_value_5 = (incoming_value_1 + 0x84u);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24));
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    const unsigned computed_value_9 = 0x1u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 156) = static_cast<unsigned>(computed_value_6);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 0) = computed_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 4) = computed_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 8) = computed_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 12) = computed_value_3;
    const unsigned computed_value_10 = (incoming_value_1 + 0x94u);
    const unsigned computed_value_11 = incoming_value_1;
    scalar_results[0] = computed_value_11;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_10;
    scalar_results[3] = computed_value_7;
    scalar_results[4] = computed_value_8;
    scalar_results[5] = computed_value_9;
}

// CRO file offsets 0x98f28-0x98f60. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_098f28_098f5c_1_volatile(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x10u);
    const unsigned computed_value_1 = (incoming_value_1 + 0x84u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24));
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_5 = 0x1u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 156) = static_cast<unsigned>(computed_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = incoming_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = incoming_value_5;
    const unsigned computed_value_6 = (incoming_value_1 + 0x94u);
    const unsigned computed_value_7 = incoming_value_1;
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_address_Battle_0992ec);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = computed_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_6), 4) = computed_value_4;
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 72);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 76);
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_9;
    scalar_results[3] = computed_value_10;
    scalar_results[4] = computed_value_8;
    scalar_results[5] = computed_value_5;
}

// CRO file offsets 0x98f20-0x98f90. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_098f20_098f8c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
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
    const unsigned computed_value_9 = 0x1u;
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
    scalar_results[0] = computed_value_11;
    scalar_results[1] = computed_value_22;
    scalar_results[2] = computed_value_20;
    scalar_results[3] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x9aac4-0x9aad8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_09aac4_09aad4_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame78 &frame, unsigned *scalar_results)
{
    VfpWindowFrame78 scratch=frame;
    const unsigned computed_value_0 = 0x1u;
    window_field<unsigned>(&scratch, 56) = incoming_value_0;
    window_field<unsigned>(&scratch, 60) = incoming_value_1;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 164));
    window_field<unsigned>(&scratch, 20) = computed_value_1;
    window_field<unsigned>(&scratch, 24) = incoming_value_3;
    scalar_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x9acbc-0x9ace0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_09acbc_09acdc_1_volatile(unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 20);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 28);
    const unsigned computed_value_8 = (incoming_value_1 + 0x30u);
    const unsigned computed_value_9 = (incoming_value_1 + 0x50u);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_8), 0) = computed_value_0;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_8), 4) = computed_value_1;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_8), 8) = computed_value_2;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_8), 12) = computed_value_3;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_8), 16) = computed_value_4;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_8), 20) = computed_value_5;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_8), 24) = computed_value_6;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_8), 28) = computed_value_7;
    const unsigned computed_value_10 = (incoming_value_0 + 0x20u);
    const unsigned computed_value_11 = (incoming_value_0 + 0x28u);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 8);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 12);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 16);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 0) = computed_value_12;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 4) = computed_value_13;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 8) = computed_value_14;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 12) = computed_value_15;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 16) = computed_value_16;
    const unsigned computed_value_17 = 0x0u;
    scalar_results[0] = computed_value_17;
    scalar_results[1] = computed_value_11;
}

// CRO file offsets 0x9acbc-0x9acf4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_09acbc_09acf0_1_volatile(unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 20);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 28);
    const unsigned computed_value_8 = (incoming_value_1 + 0x30u);
    const unsigned computed_value_9 = (incoming_value_1 + 0x50u);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_8), 0) = computed_value_0;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_8), 4) = computed_value_1;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_8), 8) = computed_value_2;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_8), 12) = computed_value_3;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_8), 16) = computed_value_4;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_8), 20) = computed_value_5;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_8), 24) = computed_value_6;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_8), 28) = computed_value_7;
    const unsigned computed_value_10 = (incoming_value_0 + 0x20u);
    const unsigned computed_value_11 = (incoming_value_0 + 0x28u);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 8);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 12);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 16);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 0) = computed_value_12;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 4) = computed_value_13;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 8) = computed_value_14;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 12) = computed_value_15;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 16) = computed_value_16;
    const unsigned computed_value_17 = 0x0u;
    const unsigned computed_value_18 = 0x3u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 100) = static_cast<unsigned char>(computed_value_17);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 4);
    scalar_results[0] = computed_value_20;
    scalar_results[1] = computed_value_19;
    scalar_results[2] = computed_value_18;
    scalar_results[3] = computed_value_21;
}

// CRO file offsets 0x9c258-0x9c27c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_09c258_09c278_1_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_6, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x2u;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(incoming_value_1), static_cast<unsigned>(computed_value_0), reinterpret_cast<void *>(incoming_value_2)));
    const unsigned computed_value_3 = (incoming_value_3 + 0xc8u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = computed_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = incoming_value_4;
    const unsigned computed_value_4 = (incoming_value_3 + 0xc0u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = incoming_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = incoming_value_6;
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 208));
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_6;
}

// CRO file offsets 0x9c288-0x9c2a0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_09c288_09c29c_1_volatile(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 60));
    const unsigned computed_value_1 = 0x0u;
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_0)(reinterpret_cast<void *>(incoming_value_1), computed_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 142));
    const unsigned computed_value_4 = 0x1u;
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
}
