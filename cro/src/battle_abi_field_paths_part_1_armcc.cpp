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
static inline unsigned window_float_bits(float value)
{
    union { float value; unsigned bits; } word;
    word.value=value;
    return word.bits;
}

struct ActionRecord;
struct BattleQueuedMoveState;
struct Participant;
struct ResolveActor;
struct ResolveMoveRecord;
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_adjust_02dfd4(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_divideunsigned_0001a8(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_words_085a08(unsigned);
extern "C" void * cro_target_Battle_getcategory_053464();
extern "C" void * cro_target_Battle_lookup_053474(unsigned);
extern "C" void cro_target_Battle_applyitem_0914f0(Participant *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_collect_018db0(void *, void *, ActionRecord *, Byte *, Byte *, Byte *);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_finishselection_0914d0(void *);
extern "C" void cro_target_Battle_initialize_00204c(void *);
extern "C" void cro_target_Battle_initialize_0899e4(void *);
extern "C" void cro_target_Battle_recordmove_08bc94(ResolveActor *, const ResolveMoveRecord *);
extern "C" void cro_target_Battle_rewindtargets_085b8c(void *);
extern "C" void cro_target_Battle_set_04387c(void *, void *);
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_setqueuedmovedepth_087308(BattleQueuedMoveState *, unsigned, unsigned);
extern "C" void cro_target_Battle_start_0066e0(void *);
extern "C" void cro_target_Battle_start_00c9d4(void *);
extern "C" unsigned char cro_address_Battle_00fd7c[];
extern "C" unsigned char cro_address_Battle_010f7c[];
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame6c { unsigned words[27]; };

// CRO file offsets 0x210c-0x211c. Recover the typed field and scalar continuation with its actual live results.

// CRO file offsets 0x4168-0x4170. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_004168_00416c_2_fields(unsigned, unsigned incoming_value_0, unsigned incoming_value_1)
{
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 226) = static_cast<unsigned short>(incoming_value_1);
}

// CRO file offsets 0xadb4-0xade4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_00adb4_00ade0_3_volatile(unsigned, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 8));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 0));
    const unsigned computed_value_2 = incoming_value_0;
    cro_target_Battle_applyitem_0914f0(reinterpret_cast<Participant *>(computed_value_2), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 2816));
    cro_target_Battle_finishselection_0914d0(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 2804));
    const unsigned computed_value_7 = 0x1u;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0xfcb4-0xfcc8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_00fcb4_00fcc4_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_00fd7c);
    const unsigned computed_value_1 = (computed_value_0 + (incoming_value_0 << 3));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4));
    const unsigned computed_value_3 = (incoming_value_1 + static_cast<unsigned>(static_cast<int>(computed_value_2) >> 1));
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_3;
}

// CRO file offsets 0x1004c-0x10060. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_01004c_01005c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3244));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3245));
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = (computed_value_0 != 0x0u) ? (0x2u) : (computed_value_2);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x10f00-0x10f64. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_010f00_010f60_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2700));
    const unsigned computed_value_1 = (incoming_value_0 + 0x800u);
    const unsigned computed_value_2 = (computed_value_1 + 0x288u);
    const unsigned computed_value_3 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = computed_value_3;
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2686));
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_lookup_053474(static_cast<unsigned>(computed_value_5)));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_target_Battle_getcategory_053464());
    const unsigned computed_value_9 = computed_value_7;
    cro_target_Battle_set_04387c(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<void *>(computed_value_9));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 2696));
    cro_target_Battle_start_00c9d4(reinterpret_cast<void *>(computed_value_10));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 2686));
    const unsigned computed_value_12 = (computed_value_4 + (computed_value_11 << 2));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 2704));
    cro_target_Battle_start_0066e0(reinterpret_cast<void *>(computed_value_13));
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_address_Battle_010f7c);
    const unsigned computed_value_15 = (computed_value_4 + 0xa00u);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 84);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 88);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 0) = computed_value_16;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 4) = computed_value_17;
}

// CRO file offsets 0x10f0c-0x10f30. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_010f0c_010f2c_2_fields(unsigned incoming_value_1, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = computed_value_0;
    const unsigned computed_value_1 = incoming_value_2;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 2686));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_lookup_053474(static_cast<unsigned>(computed_value_2)));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_getcategory_053464());
    const unsigned computed_value_6 = computed_value_4;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_1;
}

// CRO file offsets 0x1170c-0x11720. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_01170c_01171c_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned *scalar_results)
{
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), incoming_value_2) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 3228));
    const unsigned computed_value_1 = (incoming_value_3 + 0xa00u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 984) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x129c0-0x12a30. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0129c0_012a2c_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3684) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3688) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 824) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 828) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 832) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 836) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 840) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 844) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 848) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 852) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 856) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 860) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 864) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 868) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_1 + 0x1000u);
    const unsigned computed_value_1 = (computed_value_0 + 0xfe0u);
    cro_target_Battle_initialize_00204c(reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_2 = 0x1a64u;
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), incoming_value_1) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_5 = 0x0u;
    cro_target_Battle_setqueuedmovedepth_087308(reinterpret_cast<BattleQueuedMoveState *>(computed_value_3), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_6 = (incoming_value_1 + 0xc00u);
    const unsigned computed_value_7 = (computed_value_6 + 0x1ccu);
    cro_target_Battle_initialize_0899e4(reinterpret_cast<void *>(computed_value_7));
    const unsigned computed_value_8 = (incoming_value_1 + 0x1c00u);
    const unsigned computed_value_9 = (computed_value_8 + 0x124u);
    scalar_results[0] = computed_value_9;
}

// CRO file offsets 0x1441c-0x14440. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_01441c_01443c_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame6c &frame, unsigned *scalar_results, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame6c scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_float_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 2) = static_cast<unsigned short>(incoming_value_2);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 18) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    window_field<float>(&scratch, 4) = incoming_float_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    scalar_results[0] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x15468-0x15480. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_015468_01547c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame54 &frame, unsigned *scalar_results)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_1 + 0xc00u);
    const unsigned computed_value_2 = (computed_value_1 + 0x21cu);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_2);
    scalar_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x159f0-0x15a4c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0159f0_015a48_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(incoming_value_0)));
    const unsigned computed_value_1 = (computed_value_0 & 0xffu);
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_3 = computed_value_1;
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_adjust_02dfd4(static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_3)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), (incoming_value_3 << 2)));
    const unsigned computed_value_6 = computed_value_1;
    const unsigned computed_value_7 = computed_value_5;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 574) = static_cast<unsigned char>(computed_value_6);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 12));
    const unsigned computed_value_9 = computed_value_5;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 25));
    const unsigned computed_value_11 = computed_value_10;
    const unsigned computed_value_12 = 0x1u;
    const unsigned computed_value_13 = 0x45u;
    const unsigned computed_value_14 = computed_value_8;
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_14), static_cast<uint32_t>(computed_value_13), static_cast<uint32_t>(computed_value_11), static_cast<uint32_t>(computed_value_12));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 0) = static_cast<unsigned>(computed_value_17);
    frame=scratch;
}

// CRO file offsets 0x15e34-0x15e48. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_015e34_015e44_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    cro_target_Battle_collect_018db0(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<ActionRecord *>(incoming_value_2), reinterpret_cast<Byte *>(incoming_value_3), reinterpret_cast<Byte *>(window_field<unsigned>(&scratch, 0)), reinterpret_cast<Byte *>(window_field<unsigned>(&scratch, 4)));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_5), 3645) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 0));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = 0x0u;
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x15f44-0x15f68. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_015f44_015f64_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 3688));
    const unsigned computed_value_2 = (computed_value_0 + 0xe68u);
    const unsigned computed_value_3 = (computed_value_1 < 0xffu) ? ((computed_value_1 + 0x1u)) : (computed_value_1);
    if (computed_value_1 < 0xffu) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    scalar_results[0] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x16244-0x16258. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_016244_016254_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    const unsigned computed_value_2 = (computed_value_1 != 0x0u) ? (0x0u) : (incoming_value_1);
    if (computed_value_1 != 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned char>(computed_value_2);
    scalar_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x19424-0x19438. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_019424_019434_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_divideunsigned_0001a8(static_cast<unsigned>(incoming_value_0), static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 3649));
    const unsigned computed_value_2 = (computed_value_0 << 0x7u);
    const unsigned computed_value_3 = (static_cast<int>(computed_value_2) >> 0xcu);
    const unsigned computed_value_4 = ((computed_value_1 << 4) - computed_value_1);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
}

// CRO file offsets 0x1a824-0x1a838. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_01a824_01a834_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame24 &frame, unsigned *scalar_results)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 > 0x2u) ? (static_cast<unsigned>(window_field<unsigned>(&scratch, 32))) : (incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 > 0x2u) ? ((computed_value_0 + 0x4u)) : (computed_value_0);
    const unsigned computed_value_2 = (incoming_value_0 <= 0x2u) ? ((computed_value_1 + 0xau)) : (computed_value_1);
    scalar_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x1a934-0x1a958. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_01a934_01a954_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame24 &frame, unsigned *scalar_results)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 25));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_3 = 0x102u;
    const unsigned computed_value_4 = 0x0u;
    window_field<unsigned>(&scratch, 8) = computed_value_1;
    window_field<unsigned>(&scratch, 12) = computed_value_4;
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = 0x1u;
    const unsigned computed_value_6 = computed_value_1;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x1b4a0-0x1b4c4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_01b4a0_01b4c0_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 6));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 7));
    window_field<unsigned short>(&scratch, 72) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned short>(&scratch, 74) = static_cast<unsigned short>(incoming_value_2);
    window_field<unsigned char>(&scratch, 76) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(&scratch, 77) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(&scratch, 78) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(&scratch, 79) = static_cast<unsigned char>(incoming_value_4);
    frame=scratch;
}

// CRO file offsets 0x1dcc8-0x1dcdc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_01dcc8_01dcd8_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x4bcu;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 25));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x1e220-0x1e258. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_01e220_01e254_2_fields(unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_2 - 0x1u);
    const unsigned computed_value_2 = (computed_value_0 + (computed_value_0 << 2));
    const unsigned computed_value_3 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_4 = (incoming_value_3 + (computed_value_2 << 2));
    const unsigned computed_value_5 = (computed_value_4 + 0xe80u);
    const unsigned computed_value_6 = (computed_value_4 + 0xc00u);
    const unsigned computed_value_7 = (computed_value_6 + 0x28cu);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 3692) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_13 = (computed_value_4 + 0xe70u);
    const unsigned computed_value_14 = (computed_value_4 + 0xc00u);
    const unsigned computed_value_15 = (computed_value_14 + 0x278u);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_15;
    scalar_results[3] = computed_value_13;
    scalar_results[4] = computed_value_9;
    scalar_results[5] = computed_value_11;
    scalar_results[6] = computed_value_10;
    scalar_results[7] = computed_value_12;
}

// CRO file offsets 0x21bec-0x21c24. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_021bec_021c20_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame24 &frame, unsigned *scalar_results)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12);
    window_field<unsigned>(&scratch, 24) = computed_value_1;
    window_field<unsigned>(&scratch, 28) = computed_value_2;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 16));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_6 = (computed_value_3 << 0x13u);
    const unsigned computed_value_7 = (computed_value_6 >> 0x1bu);
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_8 = computed_value_7;
    const unsigned computed_value_9 = 0x2u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = computed_value_4;
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x2218c-0x221b8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_02218c_0221b4_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    cro_target_Battle_rewindtargets_085b8c(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_0 = (incoming_value_1 + 0x1000u);
    const unsigned computed_value_1 = (computed_value_0 + 0x60u);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = 0xffff0000u;
    const unsigned computed_value_3 = (incoming_value_1 + 0x1c00u);
    const unsigned computed_value_4 = (computed_value_3 + 0x124u);
    const unsigned computed_value_5 = (incoming_value_1 + 0xe00u);
    const unsigned computed_value_6 = 0x39u;
    const unsigned computed_value_7 = (computed_value_5 + 0x45u);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x22f28-0x22f3c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_022f28_022f38_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 35));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 30));
    window_field<unsigned>(&scratch, 0) = computed_value_3;
    window_field<unsigned>(&scratch, 4) = computed_value_2;
    window_field<unsigned>(&scratch, 8) = incoming_value_2;
    scalar_results[0] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x231f4-0x2320c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0231f4_023208_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 11));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), incoming_value_1) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 13));
    const unsigned computed_value_3 = ((computed_value_2 & 0x1u) == 0u) ? (0x0u) : (computed_value_2);
    scalar_results[0] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x23398-0x233d0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_023398_0233cc_3_volatile(unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_7, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    window_field<volatile unsigned short>(&scratch, 64) = static_cast<unsigned short>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 68) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned char>(&scratch, 69) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned char>(&scratch, 70) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<volatile unsigned short>(&scratch, 66) = static_cast<unsigned short>(incoming_value_4);
    window_field<volatile unsigned char>(&scratch, 71) = static_cast<unsigned char>(incoming_value_5);
    cro_target_Battle_recordmove_08bc94(reinterpret_cast<ResolveActor *>(computed_value_0), reinterpret_cast<const ResolveMoveRecord *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+64)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 12));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_7), 6));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_7), 7));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_7), 0));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x23b68-0x23ba0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_023b68_023b9c_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_2, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 5));
    const unsigned computed_value_1 = (computed_value_0 & ~0x3u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 5) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(incoming_value_2);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 168);
    window_field<float>(&scratch, 8) = computed_value_2;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 3516));
    const unsigned computed_value_4 = window_float_bits(computed_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 45));
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = incoming_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 25));
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_3;
    frame=scratch;
}
