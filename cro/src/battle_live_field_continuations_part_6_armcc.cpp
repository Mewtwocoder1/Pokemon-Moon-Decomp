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

struct BattleCandidatePawn;
struct BattleCopyDetailButtons;
struct BattleCopyDetailLayout;
struct EffectParticipant;
struct PromptKeyRepeat;
extern "C" float cro_target_Battle_cosindex_000b18(float);
extern "C" uint32_t cro_target_Battle_one_001450(uint32_t);
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t, uint32_t);
extern "C" unsigned * cro_target_Battle_getcandidatevariable_001ec8(BattleCandidatePawn *, const char *);
extern "C" unsigned cro_target_Battle_calculatenoticevalue_07d848(EffectParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_type_0001e0(unsigned);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_constructmanager_0006f0(void *);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_scenearray_000798(unsigned, void *);
extern "C" void * cro_target_Battle_statpageentry_000550(void *, unsigned);
extern "C" void cro_target_Battle_actorcursormax_001158(PromptKeyRepeat *, int, int);
extern "C" void cro_target_Battle_clearfields_062830(void *);
extern "C" void cro_target_Battle_copydetailactorinit_067038(void *, const BattleCopyDetailButtons *, const BattleCopyDetailLayout *, void *, void *);
extern "C" void cro_target_Battle_initialize_08c068(void *, unsigned);
extern "C" void cro_target_Battle_movetextcolor_001528(unsigned *, unsigned, unsigned, const unsigned *);
extern "C" void cro_target_Battle_one_0899d4(void *);
extern "C" void cro_target_Battle_queueparticipantstage_0603d0(void *, unsigned, unsigned, int);
extern "C" void cro_target_Battle_registermodelset_000f08(void *, void *);
extern "C" void cro_target_Battle_selectorstatcolor_001510(void *, void *, const void *, const void *);
extern "C" void cro_target_Battle_statpagecleanup_001448(void *);
extern "C" void cro_target_Battle_three_0001b0(void *, const void *, unsigned);
extern "C" void cro_target_Battle_three_07d70c(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_07d678(void *, unsigned);
extern "C" unsigned char cro_address_Battle_0aa66c[];
extern "C" unsigned char cro_address_Battle_0b2740[];
extern "C" unsigned char cro_address_Battle_0dc460[];
extern "C" unsigned char cro_address_Battle_0dc464[];
extern "C" unsigned char cro_address_Battle_0e2950[];
struct VfpWindowFrame8 { unsigned words[2]; };
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame1c { unsigned words[7]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFrame3ac { unsigned words[235]; };

// CRO file offsets 0x22bc-0x22dc. Recover the typed field and scalar continuation with its actual live results.

// CRO file offsets 0xa5de0-0xa5e00. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a5de0_0a5dfc_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 << 0x8u);
    const unsigned computed_value_1 = (incoming_value_1 | incoming_value_2);
    const unsigned computed_value_2 = (computed_value_0 & 0xff00u);
    const unsigned computed_value_3 = (computed_value_1 & ~0xff00u);
    const unsigned computed_value_4 = (computed_value_3 | computed_value_2);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8));
    scalar_results[0] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0xa6ae8-0xa6b08. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a6ae8_0a6b04_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame3ac &frame, unsigned *scalar_results)
{
    VfpWindowFrame3ac scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180));
    cro_target_Battle_copydetailactorinit_067038(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const BattleCopyDetailButtons *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+744)), reinterpret_cast<const BattleCopyDetailLayout *>(incoming_value_3), reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_3 = (incoming_value_4 + 0x1u);
    scalar_results[0] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0xa7480-0xa7498. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a7480_0a7494_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 140) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_statpagecleanup_001448(reinterpret_cast<void *>(incoming_value_2));
    const unsigned computed_value_0 = incoming_value_1;
    cro_target_Battle_one_001450(static_cast<uint32_t>(computed_value_0));
}

// CRO file offsets 0xa7b44-0xa7b70. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a7b44_0a7b6c_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 80));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_type_0001e0(static_cast<unsigned>(computed_value_0)));
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 82));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 84));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 164));
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 83));
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_5);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0xa7b58-0xa7b70. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a7b58_0a7b6c_3_volatile(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 84));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 164));
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 83));
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_2);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0xa7bc0-0xa7be0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a7bc0_0a7bdc_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    window_field<unsigned char>(&scratch, 37) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = 0xffu;
    window_field<unsigned char>(&scratch, 38) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(&scratch, 39) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 24);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 28);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0xa7bb8-0xa7be8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a7bb8_0a7be4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned char>(&scratch, 36) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(&scratch, 37) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = 0xffu;
    window_field<unsigned char>(&scratch, 38) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(&scratch, 39) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 24);
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 28);
    cro_target_Battle_movetextcolor_001528(reinterpret_cast<unsigned *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40)), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_3), reinterpret_cast<const unsigned *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36)));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_5 = (incoming_value_0 + 0x4u);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0xa7bb8-0xa7be8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a7bb8_0a7be4_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    window_field<volatile unsigned char>(&scratch, 36) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned char>(&scratch, 37) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = 0xffu;
    window_field<volatile unsigned char>(&scratch, 38) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned char>(&scratch, 39) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 24);
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 28);
    cro_target_Battle_movetextcolor_001528(reinterpret_cast<unsigned *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40)), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_3), reinterpret_cast<const unsigned *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36)));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_5 = (incoming_value_0 + 0x4u);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0xa7bf0-0xa7c08. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a7bf0_0a7c04_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_selectorstatcolor_001510(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<void *>(incoming_value_2), reinterpret_cast<const void *>(computed_value_0), reinterpret_cast<const void *>(incoming_value_0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 164));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0xa8918-0xa8938. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a8918_0a8934_2_fields(unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8);
    const unsigned computed_value_3 = 0x4u;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12));
    const unsigned computed_value_5 = 0x0u;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_5;
    scalar_results[4] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0xa97a8-0xa97c8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a97a8_0a97c4_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 << 0x10u);
    const unsigned computed_value_1 = (computed_value_0 & 0xff0000u);
    const unsigned computed_value_2 = (incoming_value_1 & ~0xff0000u);
    const unsigned computed_value_3 = (computed_value_2 | computed_value_1);
    const unsigned computed_value_4 = (computed_value_3 & ~0xff000000u);
    const unsigned computed_value_5 = (computed_value_4 | (incoming_value_2 << 24));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 218) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 214) = static_cast<unsigned>(computed_value_5);
}

// CRO file offsets 0xa97b0-0xa97c8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a97b0_0a97c4_2_fields(unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 & ~0xff0000u);
    const unsigned computed_value_1 = (computed_value_0 | incoming_value_1);
    const unsigned computed_value_2 = (computed_value_1 & ~0xff000000u);
    const unsigned computed_value_3 = (computed_value_2 | (incoming_value_2 << 24));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 218) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 214) = static_cast<unsigned>(computed_value_3);
}

// CRO file offsets 0xa99d4-0xa9a24. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a99d4_0a9a20_2_fields(unsigned, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 13) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 14) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_0 = (incoming_value_3 + 0x1800u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_3 + 0x1000u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 5) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_2 = (computed_value_0 + 0x2a8u);
    const unsigned computed_value_3 = (incoming_value_3 + 0x1800u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_4 = (incoming_value_3 + 0x334u);
    const unsigned computed_value_5 = (computed_value_1 + 0xab0u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 11) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_6 = (computed_value_3 + 0x2acu);
    const unsigned computed_value_7 = (incoming_value_3 + 0x1800u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_8 = 0x28u;
    const unsigned computed_value_9 = (computed_value_7 + 0x234u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 0) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned>(computed_value_8);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_8;
}

// CRO file offsets 0xa99d4-0xa9a24. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a99d4_0a9a20_3_volatile(unsigned, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 13) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 14) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_0 = (incoming_value_3 + 0x1800u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_3 + 0x1000u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 5) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_2 = (computed_value_0 + 0x2a8u);
    const unsigned computed_value_3 = (incoming_value_3 + 0x1800u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_4 = (incoming_value_3 + 0x334u);
    const unsigned computed_value_5 = (computed_value_1 + 0xab0u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 11) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_6 = (computed_value_3 + 0x2acu);
    const unsigned computed_value_7 = (incoming_value_3 + 0x1800u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_8 = 0x28u;
    const unsigned computed_value_9 = (computed_value_7 + 0x234u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_5), 0) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned>(computed_value_8);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_8;
}

// CRO file offsets 0xa99ec-0xa9a0c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a99ec_0a9a08_2_fields(unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 5) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + 0x2a8u);
    const unsigned computed_value_1 = (incoming_value_3 + 0x1800u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_2 = (incoming_value_3 + 0x334u);
    const unsigned computed_value_3 = (incoming_value_4 + 0xab0u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 11) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_4 = (computed_value_1 + 0x2acu);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_4;
}

// CRO file offsets 0xa9a00-0xa9a20. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a9a00_0a9a1c_2_fields(unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xab0u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 11) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_3 + 0x2acu);
    const unsigned computed_value_2 = (incoming_value_4 + 0x1800u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 0) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_3 = 0x28u;
    const unsigned computed_value_4 = (computed_value_2 + 0x234u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned char>(incoming_value_6);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_1;
}

// CRO file offsets 0xa9a64-0xa9a94. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a9a64_0a9a90_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_8, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_7, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), incoming_value_2) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + 0x1700u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), incoming_value_2) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_1 = (incoming_value_2 + 0x1780u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 112) = static_cast<unsigned short>(incoming_value_5);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 114) = static_cast<unsigned short>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(incoming_value_6);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 4));
    const unsigned computed_value_3 = incoming_value_7;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_scenearray_000798(static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(computed_value_2)));
    const unsigned computed_value_5 = (incoming_value_6 + (incoming_value_8 << 2));
    const unsigned computed_value_6 = (computed_value_5 + 0x7800u);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_6;
}

// CRO file offsets 0xa9a5c-0xa9aa4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a9a5c_0a9aa0_2_fields(unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_9, unsigned incoming_value_5, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_8, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x2b8u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), computed_value_0) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_1 = (computed_value_0 + 0x1700u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), computed_value_0) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_2 = (computed_value_0 + 0x1780u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 112) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 114) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned>(incoming_value_7);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 4));
    const unsigned computed_value_4 = incoming_value_8;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_scenearray_000798(static_cast<unsigned>(computed_value_4), reinterpret_cast<void *>(computed_value_3)));
    const unsigned computed_value_6 = (incoming_value_7 + (incoming_value_9 << 2));
    const unsigned computed_value_7 = (computed_value_6 + 0x7800u);
    const unsigned computed_value_8 = (computed_value_7 + 0x158u);
    const unsigned computed_value_9 = (incoming_value_9 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0) = static_cast<unsigned>(computed_value_5);
    scalar_results[0] = computed_value_9;
}

// CRO file offsets 0xaa048-0xaa07c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0aa048_0aa078_2_fields(unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = 0x4u;
    const unsigned computed_value_1 = (incoming_value_0 + 0x1800u);
    const unsigned computed_value_2 = (incoming_value_0 + 0x1800u);
    const unsigned computed_value_3 = (computed_value_1 + 0x2a8u);
    const unsigned computed_value_4 = (computed_value_2 + 0x2acu);
    const unsigned computed_value_5 = (incoming_value_0 + 0x1000u);
    const unsigned computed_value_6 = (computed_value_5 + 0xab0u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 17) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 0) = static_cast<unsigned char>(incoming_value_2);
}

// CRO file offsets 0xaa4f8-0xaa528. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0aa4f8_0aa524_2_fields(unsigned incoming_value_0, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 != 0x0u) ? (incoming_value_1) : (incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_2 + incoming_value_3);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_3 = (computed_value_2 & 0xffu);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 24) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 10));
    if (computed_value_3 == computed_value_4) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 8) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 2));
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_address_Battle_0aa66c);
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_5;
}

// CRO file offsets 0xab8f8-0xab924. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0ab8f8_0ab920_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = (incoming_value_0 + 0x6u);
    const unsigned computed_value_2 = (incoming_value_1 | (incoming_value_2 << 5));
    const unsigned computed_value_3 = (incoming_value_0 + 0x7u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), computed_value_1) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_5 = (incoming_value_1 << 0x2u);
    const unsigned computed_value_6 = incoming_value_3;
    const unsigned computed_value_7 = (computed_value_4 + computed_value_3);
    cro_target_Battle_three_0001b0(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<const void *>(computed_value_6), static_cast<unsigned>(computed_value_5));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned char>(incoming_value_4);
}

// CRO file offsets 0xaba64-0xaba78. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0aba64_0aba74_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = (incoming_value_1 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_2 = (computed_value_0 + 0x14u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 24) = static_cast<unsigned>(incoming_value_3);
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0xabce0-0xabcf4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0abce0_0abcf0_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (((((incoming_value_0 == 0x1u) || (incoming_value_0 == 0x2u))) || (incoming_value_0 == 0xcu))) ? ((incoming_value_1 + 0x1u)) : (incoming_value_0);
    const unsigned computed_value_1 = (((((incoming_value_0 == 0x1u) || (incoming_value_0 == 0x2u))) || (incoming_value_0 == 0xcu))) ? ((computed_value_0 & 0xffu)) : (incoming_value_1);
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0xaff80-0xaffac. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0aff80_0affa8_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 888) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 880) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 884) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 900) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 892) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 896) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 904) = static_cast<unsigned>(incoming_value_2);
}

// CRO file offsets 0xb0568-0xb057c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b0568_0b0578_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x24u);
    const unsigned computed_value_1 = 0x4au;
    const unsigned computed_value_2 = 0x4bu;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = computed_value_2;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 33) = static_cast<unsigned char>(incoming_value_1);
}

// CRO file offsets 0xb08cc-0xb08e4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b08cc_0b08e0_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xcu);
    window_field<unsigned>(&scratch, 132) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 1071) = static_cast<unsigned char>(computed_value_2);
    frame=scratch;
}

// CRO file offsets 0xb0928-0xb0940. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b0928_0b093c_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch=frame;
    cro_target_Battle_registermodelset_000f08(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 20) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 1036) = static_cast<unsigned>(incoming_value_3);
    frame=scratch;
}

// CRO file offsets 0xb0a88-0xb0ad8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b0a88_0b0ad4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0x154u;
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = 0x36u;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = 0x40u;
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = 0x41u;
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = 0x42u;
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = 0x3fu;
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = 0x32u;
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = 0x6u;
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = 0xe6u;
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = 0xe7u;
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_9);
    scalar_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0xb0ae4-0xb0b04. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b0ae4_0b0b00_2_fields(unsigned incoming_value_0, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0xe9u;
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = 0x3bu;
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_3 = 0x3cu;
    const unsigned computed_value_4 = (incoming_value_0 | static_cast<unsigned>(static_cast<int>(incoming_value_0) >> 2));
    const unsigned computed_value_5 = (incoming_value_0 + 0x9u);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0xb0c5c-0xb0c8c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b0c5c_0b0c88_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x53u;
    const unsigned computed_value_1 = 0x5cu;
    const unsigned computed_value_2 = 0x5du;
    window_field<unsigned>(&scratch, 84) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8) = computed_value_2;
    const unsigned computed_value_3 = 0x5eu;
    const unsigned computed_value_4 = 0x5bu;
    const unsigned computed_value_5 = 0x51u;
    const unsigned computed_value_6 = 0x7u;
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0xb0c70-0xb0cc0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b0c70_0b0cbc_2_fields(unsigned incoming_value_5, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_4, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = incoming_value_4;
    const unsigned computed_value_0 = 0x5eu;
    const unsigned computed_value_1 = 0x5bu;
    const unsigned computed_value_2 = 0x51u;
    const unsigned computed_value_3 = 0x7u;
    window_field<unsigned>(&scratch, 44) = computed_value_0;
    window_field<unsigned>(&scratch, 48) = computed_value_1;
    window_field<unsigned>(&scratch, 52) = computed_value_2;
    window_field<unsigned>(&scratch, 56) = computed_value_3;
    const unsigned computed_value_4 = (incoming_value_5 + 0xe8u);
    const unsigned computed_value_5 = (incoming_value_5 + 0xe9u);
    const unsigned computed_value_6 = (incoming_value_5 + 0xecu);
    const unsigned computed_value_7 = (incoming_value_5 + 0xf0u);
    const unsigned computed_value_8 = ~0x0u;
    window_field<unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_8);
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_8);
    window_field<unsigned>(&scratch, 112) = static_cast<unsigned>(computed_value_8);
    window_field<unsigned>(&scratch, 116) = static_cast<unsigned>(computed_value_8);
    window_field<unsigned>(&scratch, 120) = computed_value_8;
    window_field<unsigned>(&scratch, 124) = computed_value_6;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0xb0d00-0xb0d44. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b0d00_0b0d40_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1328) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 44));
    const unsigned computed_value_4 = 0x1u;
    const unsigned computed_value_5 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_3)(reinterpret_cast<void *>(computed_value_1), computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_7 = computed_value_5;
    const unsigned computed_value_8 = computed_value_0;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 12));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_9)(reinterpret_cast<void *>(computed_value_8), computed_value_7);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 124));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_13)(reinterpret_cast<void *>(computed_value_11));
}

// CRO file offsets 0xb0d8c-0xb0dac. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b0d8c_0b0da8_2_fields(VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0x6eu;
    const unsigned computed_value_1 = 0x3u;
    const unsigned computed_value_2 = 0x6du;
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = 0x62u;
    const unsigned computed_value_4 = 0x63u;
    const unsigned computed_value_5 = 0x6fu;
    const unsigned computed_value_6 = 0x9u;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_5;
    scalar_results[4] = computed_value_6;
    scalar_results[5] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0xb0d8c-0xb0dbc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b0d8c_0b0db8_2_fields(VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0x6eu;
    const unsigned computed_value_1 = 0x3u;
    const unsigned computed_value_2 = 0x6du;
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = 0x62u;
    const unsigned computed_value_4 = 0x63u;
    const unsigned computed_value_5 = 0x6fu;
    const unsigned computed_value_6 = 0x9u;
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0xb0d8c-0xb0ddc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b0d8c_0b0dd8_2_fields(unsigned incoming_value_0, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0x6eu;
    const unsigned computed_value_1 = 0x3u;
    const unsigned computed_value_2 = 0x6du;
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = 0x62u;
    const unsigned computed_value_4 = 0x63u;
    const unsigned computed_value_5 = 0x6fu;
    const unsigned computed_value_6 = 0x9u;
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = 0x68u;
    const unsigned computed_value_8 = 0x69u;
    const unsigned computed_value_9 = (incoming_value_0 + 0xf7u);
    const unsigned computed_value_10 = 0x6cu;
    const unsigned computed_value_11 = (incoming_value_0 + 0xf3u);
    const unsigned computed_value_12 = (incoming_value_0 + 0xf4u);
    scalar_results[0] = computed_value_11;
    scalar_results[1] = computed_value_12;
    scalar_results[2] = computed_value_9;
    scalar_results[3] = computed_value_10;
    scalar_results[4] = computed_value_7;
    scalar_results[5] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0xb0dc4-0xb0de4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b0dc4_0b0de0_2_fields(unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x68u;
    const unsigned computed_value_1 = 0x69u;
    const unsigned computed_value_2 = (incoming_value_0 + 0xf7u);
    const unsigned computed_value_3 = 0x6cu;
    const unsigned computed_value_4 = (incoming_value_0 + 0xf3u);
    const unsigned computed_value_5 = (incoming_value_0 + 0xf4u);
    const unsigned computed_value_6 = (incoming_value_0 + 0xfcu);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = computed_value_6;
    scalar_results[4] = computed_value_3;
    scalar_results[5] = computed_value_0;
    scalar_results[6] = computed_value_1;
}

// CRO file offsets 0xb0ec0-0xb0ef0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b0ec0_0b0eec_2_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x4eu;
    const unsigned computed_value_1 = 0x50u;
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = 0x45u;
    const unsigned computed_value_3 = 0x4fu;
    const unsigned computed_value_4 = 0x4du;
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_5 = 0x4au;
    const unsigned computed_value_6 = (incoming_value_2 + 0xfbu);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_5;
    scalar_results[4] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0xb0edc-0xb0f0c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b0edc_0b0f08_3_volatile(unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = 0x4au;
    const unsigned computed_value_1 = (incoming_value_2 + 0xfbu);
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_2 = ~0x0u;
    const unsigned computed_value_3 = (incoming_value_2 + 0xffu);
    window_field<volatile unsigned>(&scratch, 124) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_0);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0xb0ed4-0xb0f24. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b0ed4_0b0f20_2_fields(unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0x4fu;
    const unsigned computed_value_1 = 0x4du;
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = 0x4au;
    const unsigned computed_value_3 = (incoming_value_2 + 0xfbu);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_4 = ~0x0u;
    const unsigned computed_value_5 = (incoming_value_2 + 0xffu);
    window_field<unsigned>(&scratch, 124) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 100) = computed_value_5;
    window_field<unsigned>(&scratch, 104) = computed_value_4;
    const unsigned computed_value_6 = 0x4cu;
    const unsigned computed_value_7 = (incoming_value_2 + 0xf7u);
    const unsigned computed_value_8 = (incoming_value_2 + 0xf8u);
    const unsigned computed_value_9 = 0x144u;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_8;
    scalar_results[3] = computed_value_4;
    scalar_results[4] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0xb0f08-0xb0f28. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b0f08_0b0f24_3_volatile(unsigned incoming_value_4, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_value_3;
    const unsigned computed_value_0 = 0x4cu;
    const unsigned computed_value_1 = (incoming_value_4 + 0xf7u);
    const unsigned computed_value_2 = (incoming_value_4 + 0xf8u);
    const unsigned computed_value_3 = 0x144u;
    window_field<volatile unsigned>(&scratch, 108) = static_cast<unsigned>(incoming_value_3);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0xb0f08-0xb0f58. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b0f08_0b0f54_3_volatile(unsigned incoming_value_4, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_5, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_value_3;
    const unsigned computed_value_0 = 0x4cu;
    const unsigned computed_value_1 = (incoming_value_4 + 0xf7u);
    const unsigned computed_value_2 = (incoming_value_4 + 0xf8u);
    const unsigned computed_value_3 = 0x144u;
    window_field<volatile unsigned>(&scratch, 108) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned>(&scratch, 112) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned>(&scratch, 116) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned>(&scratch, 120) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned>(&scratch, 80) = incoming_value_4;
    window_field<volatile unsigned>(&scratch, 84) = computed_value_0;
    window_field<volatile unsigned>(&scratch, 88) = computed_value_1;
    window_field<volatile unsigned>(&scratch, 92) = computed_value_2;
    window_field<volatile unsigned>(&scratch, 96) = computed_value_3;
    const unsigned computed_value_4 = 0x43u;
    const unsigned computed_value_5 = 0x8u;
    window_field<volatile unsigned>(&scratch, 52) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 56) = computed_value_5;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 4));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 308));
    const unsigned computed_value_9 = reinterpret_cast<unsigned (*)(void *)>(computed_value_8)(reinterpret_cast<void *>(computed_value_6));
    const unsigned computed_value_10 = computed_value_9;
    scalar_results[0] = computed_value_10;
    frame=scratch;
}

// CRO file offsets 0xb100c-0xb102c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b100c_0b1028_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    const unsigned computed_value_0 = (incoming_value_1 + 0xf5u);
    const unsigned computed_value_1 = (incoming_value_1 + 0xf6u);
    const unsigned computed_value_2 = (incoming_value_1 + 0xf9u);
    const unsigned computed_value_3 = (incoming_value_1 + 0xfdu);
    const unsigned computed_value_4 = ~0x0u;
    const unsigned computed_value_5 = 0x8u;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_1;
    scalar_results[4] = computed_value_2;
    scalar_results[5] = computed_value_3;
}

// CRO file offsets 0xb10f0-0xb1110. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b10f0_0b110c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0xa7u;
    const unsigned computed_value_1 = 0xa8u;
    const unsigned computed_value_2 = 0xb1u;
    const unsigned computed_value_3 = 0xb2u;
    const unsigned computed_value_4 = 0xb3u;
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_0);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0xb1120-0xb1140. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b1120_0b113c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0xb0u;
    const unsigned computed_value_1 = 0xa6u;
    const unsigned computed_value_2 = 0xau;
    const unsigned computed_value_3 = 0xeau;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = computed_value_3;
    const unsigned computed_value_4 = 0xedu;
    const unsigned computed_value_5 = 0xebu;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_5;
}

// CRO file offsets 0xb1128-0xb1178. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b1128_0b1174_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0xau;
    const unsigned computed_value_1 = 0xeau;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = computed_value_1;
    const unsigned computed_value_2 = 0xedu;
    const unsigned computed_value_3 = 0xebu;
    const unsigned computed_value_4 = 0xecu;
    window_field<unsigned>(&scratch, 64) = computed_value_3;
    window_field<unsigned>(&scratch, 68) = computed_value_4;
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = 0xadu;
    const unsigned computed_value_6 = 0xaeu;
    const unsigned computed_value_7 = 0xafu;
    window_field<unsigned>(&scratch, 76) = computed_value_5;
    window_field<unsigned>(&scratch, 80) = computed_value_6;
    window_field<unsigned>(&scratch, 84) = computed_value_7;
    const unsigned computed_value_8 = (computed_value_2 + 0x59u);
    const unsigned computed_value_9 = (computed_value_2 + 0x5du);
    const unsigned computed_value_10 = 0x5fu;
    const unsigned computed_value_11 = ~0x0u;
    const unsigned computed_value_12 = (computed_value_10 + 0xe3u);
    const unsigned computed_value_13 = (computed_value_10 + 0xe4u);
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_12;
    scalar_results[2] = computed_value_13;
    scalar_results[3] = computed_value_9;
    scalar_results[4] = computed_value_8;
    scalar_results[5] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0xb1168-0xb1198. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b1168_0b1194_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = ~0x0u;
    const unsigned computed_value_1 = (incoming_value_0 + 0xe3u);
    const unsigned computed_value_2 = (incoming_value_0 + 0xe4u);
    const unsigned computed_value_3 = 0x144u;
    window_field<unsigned>(&scratch, 124) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 88) = computed_value_1;
    window_field<unsigned>(&scratch, 92) = computed_value_2;
    window_field<unsigned>(&scratch, 96) = computed_value_3;
    window_field<unsigned>(&scratch, 100) = incoming_value_2;
    window_field<unsigned>(&scratch, 104) = computed_value_0;
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 112) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 116) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 128) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 120) = static_cast<unsigned>(computed_value_0);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0xb1240-0xb1290. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b1240_0b128c_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_statpageentry_000550(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = 0x1u;
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = 0x142u;
    const unsigned computed_value_4 = 0x5eu;
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = 0x52u;
    const unsigned computed_value_6 = 0xefu;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_7 = 0x53u;
    const unsigned computed_value_8 = 0x5cu;
    const unsigned computed_value_9 = 0x5du;
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_10 = (computed_value_3 | static_cast<unsigned>(static_cast<int>(computed_value_3) >> 8));
    const unsigned computed_value_11 = 0x5bu;
    const unsigned computed_value_12 = 0x5au;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_8);
    scalar_results[0] = computed_value_12;
    scalar_results[1] = computed_value_11;
    scalar_results[2] = computed_value_10;
    scalar_results[3] = computed_value_9;
    scalar_results[4] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0xb12b0-0xb12d0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b12b0_0b12cc_3_volatile(unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_7, unsigned incoming_value_4, unsigned incoming_value_3, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch=frame;
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 60) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_0 = 0x144u;
    const unsigned computed_value_1 = (incoming_value_3 + 0x7u);
    window_field<volatile unsigned>(&scratch, 124) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned>(&scratch, 88) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_6), 0) = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_6), 4) = computed_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_6), 8) = computed_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_6), 12) = incoming_value_7;
    frame=scratch;
}

// CRO file offsets 0xb12fc-0xb131c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b12fc_0b1318_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_4, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 308));
    const unsigned computed_value_3 = reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = 0xc0u;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_5), reinterpret_cast<void *>(computed_value_4)));
    scalar_results[0] = computed_value_6;
}

// CRO file offsets 0xb13c4-0xb13e4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b13c4_0b13e0_2_fields(unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0xd2u;
    const unsigned computed_value_1 = 0xf3u;
    const unsigned computed_value_2 = 0xd1u;
    const unsigned computed_value_3 = 0xd3u;
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_4 = 0xd0u;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0xb1454-0xb1484. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b1454_0b1480_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_7, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_6, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    window_field<unsigned>(&scratch, 112) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 116) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = incoming_value_5;
    window_field<unsigned>(&scratch, 120) = incoming_value_0;
    window_field<unsigned>(&scratch, 124) = incoming_value_6;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 308));
    const unsigned computed_value_3 = reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = 0xc0u;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_5), reinterpret_cast<void *>(computed_value_4)));
    scalar_results[0] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0xb17fc-0xb182c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b17fc_0b1828_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0xc0u;
    window_field<unsigned>(&scratch, 12) = incoming_value_0;
    window_field<unsigned>(&scratch, 16) = incoming_value_1;
    window_field<unsigned>(&scratch, 20) = incoming_value_2;
    const unsigned computed_value_1 = 0xc1u;
    const unsigned computed_value_2 = 0xc2u;
    const unsigned computed_value_3 = 0xc3u;
    window_field<unsigned>(&scratch, 24) = computed_value_0;
    window_field<unsigned>(&scratch, 28) = computed_value_1;
    window_field<unsigned>(&scratch, 32) = computed_value_2;
    window_field<unsigned>(&scratch, 36) = computed_value_3;
    const unsigned computed_value_4 = 0xc4u;
    const unsigned computed_value_5 = 0xc5u;
    window_field<unsigned>(&scratch, 40) = computed_value_4;
    window_field<unsigned>(&scratch, 44) = computed_value_5;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0xb17fc-0xb182c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b17fc_0b1828_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0xc0u;
    window_field<volatile unsigned>(&scratch, 12) = incoming_value_0;
    window_field<volatile unsigned>(&scratch, 16) = incoming_value_1;
    window_field<volatile unsigned>(&scratch, 20) = incoming_value_2;
    const unsigned computed_value_1 = 0xc1u;
    const unsigned computed_value_2 = 0xc2u;
    const unsigned computed_value_3 = 0xc3u;
    window_field<volatile unsigned>(&scratch, 24) = computed_value_0;
    window_field<volatile unsigned>(&scratch, 28) = computed_value_1;
    window_field<volatile unsigned>(&scratch, 32) = computed_value_2;
    window_field<volatile unsigned>(&scratch, 36) = computed_value_3;
    const unsigned computed_value_4 = 0xc4u;
    const unsigned computed_value_5 = 0xc5u;
    window_field<volatile unsigned>(&scratch, 40) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 44) = computed_value_5;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0xb187c-0xb18ac. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b187c_0b18a8_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0xe0u;
    window_field<volatile unsigned>(&scratch, 12) = incoming_value_0;
    window_field<volatile unsigned>(&scratch, 16) = incoming_value_1;
    window_field<volatile unsigned>(&scratch, 20) = incoming_value_2;
    const unsigned computed_value_1 = 0xe1u;
    const unsigned computed_value_2 = 0xe2u;
    const unsigned computed_value_3 = 0xe3u;
    window_field<volatile unsigned>(&scratch, 24) = computed_value_0;
    window_field<volatile unsigned>(&scratch, 28) = computed_value_1;
    window_field<volatile unsigned>(&scratch, 32) = computed_value_2;
    window_field<volatile unsigned>(&scratch, 36) = computed_value_3;
    const unsigned computed_value_4 = 0xe4u;
    const unsigned computed_value_5 = 0xe5u;
    window_field<volatile unsigned>(&scratch, 40) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 44) = computed_value_5;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0xb18fc-0xb192c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b18fc_0b1928_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0xb7u;
    window_field<volatile unsigned>(&scratch, 12) = incoming_value_0;
    window_field<volatile unsigned>(&scratch, 16) = incoming_value_1;
    window_field<volatile unsigned>(&scratch, 20) = incoming_value_2;
    const unsigned computed_value_1 = 0xb8u;
    const unsigned computed_value_2 = 0xb9u;
    const unsigned computed_value_3 = 0xbau;
    window_field<volatile unsigned>(&scratch, 24) = computed_value_0;
    window_field<volatile unsigned>(&scratch, 28) = computed_value_1;
    window_field<volatile unsigned>(&scratch, 32) = computed_value_2;
    window_field<volatile unsigned>(&scratch, 36) = computed_value_3;
    const unsigned computed_value_4 = 0xbbu;
    const unsigned computed_value_5 = 0xbcu;
    window_field<volatile unsigned>(&scratch, 40) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 44) = computed_value_5;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0xb24a0-0xb24f0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b24a0_0b24ec_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 102) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 227) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 228) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 229) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 230) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 232) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 204) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_3 + 0xd3u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 208) = static_cast<unsigned short>(incoming_value_0);
    cro_target_Battle_one_0899d4(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_1 = incoming_value_4;
    const unsigned computed_value_2 = (incoming_value_3 + 0xeau);
    cro_target_Battle_initialize_08c068(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 192) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_0b2740);
    const unsigned computed_value_4 = 0x2u;
    const unsigned computed_value_5 = 0xcu;
    const unsigned computed_value_6 = (incoming_value_3 + 0x228u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 196) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<const void *>(computed_value_3), static_cast<int>(computed_value_5), static_cast<int>(computed_value_4)));
    scalar_results[0] = computed_value_7;
}

// CRO file offsets 0xb262c-0xb265c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b262c_0b2658_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), -3) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_1 - 0x3cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), -48) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_clearfields_062830(reinterpret_cast<void *>(incoming_value_1));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_1 = (computed_value_0 + 0x4u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 88) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = (computed_value_1 + 0x58u);
    const unsigned computed_value_3 = (computed_value_2 + 0x10u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_constructmanager_0006f0(reinterpret_cast<void *>(computed_value_3)));
    const unsigned computed_value_5 = (computed_value_4 + 0x24u);
    scalar_results[0] = computed_value_5;
}

// CRO file offsets 0xb2850-0xb2870. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b2850_0b286c_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x11cu);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_4 = incoming_value_2;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_5 = (incoming_value_3 + 0x400u);
    window_field<unsigned>(&scratch, 0) = computed_value_2;
    window_field<unsigned>(&scratch, 4) = computed_value_3;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 1304));
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0xb41ac-0xb41cc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b41ac_0b41c8_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_0), 1));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = incoming_value_2;
    cro_target_Battle_queueparticipantstage_0603d0(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_2), static_cast<int>(computed_value_0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(computed_value_1), 2));
    const unsigned computed_value_6 = 0x2u;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_1;
}

// CRO file offsets 0xb5044-0xb5064. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0b5044_0b5060_2_fields(unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned incoming_value_1, unsigned incoming_value_3)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 6) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = 0x3cu;
    const unsigned computed_value_1 = (incoming_value_2 & ~0xf0u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_2 = (computed_value_1 | 0x10u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 7) = static_cast<unsigned char>(computed_value_2);
}

// CRO file offsets 0xbbd34-0xbbd40. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0bbd34_0bbd3c_2_fields(unsigned, unsigned, unsigned, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1));
    const unsigned computed_value_1 = (computed_value_0 | 0x80u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1) = static_cast<unsigned char>(computed_value_1);
}

// CRO file offsets 0xbfb98-0xbfbb8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0bfb98_0bfbb4_3_volatile(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = 0x82u;
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_1 & ~0x7fu);
    const unsigned computed_value_2 = (computed_value_1 | 0x1u);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_0), 18) = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = incoming_value_2;
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_4), static_cast<uint32_t>(computed_value_3));
}

// CRO file offsets 0xc0144-0xc0168. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0c0144_0c0164_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = (incoming_value_1 & 0x1fu);
    const unsigned computed_value_2 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 7) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_3 = (computed_value_1 | (computed_value_1 << 5));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 6) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_4 = (computed_value_3 | 0x4800u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned short>(computed_value_4);
}

// CRO file offsets 0xc1620-0xc1644. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0c1620_0c1640_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = (incoming_value_1 & 0x1fu);
    const unsigned computed_value_2 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 7) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_3 = (computed_value_1 | (computed_value_1 << 5));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 6) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_4 = (computed_value_3 | 0x4800u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned short>(computed_value_4);
}

// CRO file offsets 0xc4870-0xc48c0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0c4870_0c48bc_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 << 0x11u);
    const unsigned computed_value_1 = (incoming_value_0 & 0x1fu);
    const unsigned computed_value_2 = (incoming_value_1 >> 0x1bu);
    const unsigned computed_value_3 = 0x7u;
    const unsigned computed_value_4 = ((incoming_value_0 & 0x1fu) == 0u) ? (computed_value_3) : (computed_value_1);
    const unsigned computed_value_5 = (computed_value_0 >> 0x1bu);
    const unsigned computed_value_6 = (computed_value_2 == 0x0u) ? (computed_value_3) : (computed_value_2);
    const unsigned computed_value_7 = (computed_value_5 == 0x0u) ? (computed_value_3) : (computed_value_5);
    const unsigned computed_value_8 = incoming_value_2;
    const unsigned computed_value_9 = 0x15u;
    const unsigned computed_value_10 = incoming_value_3;
    const unsigned computed_value_11 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_10), static_cast<uint32_t>(computed_value_9), static_cast<uint32_t>(computed_value_8)));
    const unsigned computed_value_12 = computed_value_11;
    const unsigned computed_value_13 = (computed_value_7 << 0x1bu);
    const unsigned computed_value_14 = (computed_value_6 & 0x1fu);
    const unsigned computed_value_15 = (computed_value_13 >> 0x11u);
    const unsigned computed_value_16 = (computed_value_4 & 0x1fu);
    const unsigned computed_value_17 = (computed_value_15 | (computed_value_14 << 5));
    scalar_results[0] = computed_value_17;
    scalar_results[1] = computed_value_12;
    scalar_results[2] = computed_value_16;
}

// CRO file offsets 0xc536c-0xc5394. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0c536c_0c5390_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_1 & ~0x2u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), incoming_value_3));
    const unsigned computed_value_3 = 0x2u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 17) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = (computed_value_1 | 0x24u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 18) = static_cast<unsigned char>(computed_value_4);
}

// CRO file offsets 0xc78b0-0xc78fc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0c78b0_0c78f8_3_volatile(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFramec &frame)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_calculatenoticevalue_07d848(reinterpret_cast<EffectParticipant *>(computed_value_0), static_cast<unsigned>(incoming_value_0)));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 10));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 9) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 6) = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_4 = (computed_value_3 | 0x1u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 10) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_5 = 0x5d2u;
    const unsigned computed_value_6 = 0x2u;
    const unsigned computed_value_7 = (incoming_value_1 + 0x10u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_9 = (incoming_value_1 + 0x10u);
    cro_target_Battle_two_07d678(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = incoming_value_1;
    const unsigned computed_value_11 = incoming_value_4;
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_11), static_cast<uint32_t>(computed_value_10));
    frame=scratch;
}

// CRO file offsets 0xcdc44-0xcdc74. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0cdc44_0cdc70_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 | incoming_value_1);
    const unsigned computed_value_1 = incoming_value_2;
    const unsigned computed_value_2 = (computed_value_0 << 0x11u);
    const unsigned computed_value_3 = 0x15u;
    const unsigned computed_value_4 = (computed_value_2 >> 0x1bu);
    const unsigned computed_value_5 = (computed_value_4 == 0x12u) ? (0x0u) : (incoming_value_3);
    const unsigned computed_value_6 = incoming_value_4;
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_6), static_cast<uint32_t>(computed_value_3), static_cast<uint32_t>(computed_value_1)));
    const unsigned computed_value_8 = computed_value_7;
    const unsigned computed_value_9 = 0x1u;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_8), 4) = static_cast<unsigned short>(computed_value_0);
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_5;
}

// CRO file offsets 0xcdc44-0xcdc74. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0cdc44_0cdc70_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 | incoming_value_1);
    const unsigned computed_value_1 = incoming_value_2;
    const unsigned computed_value_2 = (computed_value_0 << 0x11u);
    const unsigned computed_value_3 = 0x15u;
    const unsigned computed_value_4 = (computed_value_2 >> 0x1bu);
    const unsigned computed_value_5 = (computed_value_4 == 0x12u) ? (0x0u) : (incoming_value_3);
    const unsigned computed_value_6 = incoming_value_4;
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_6), static_cast<uint32_t>(computed_value_3), static_cast<uint32_t>(computed_value_1)));
    const unsigned computed_value_8 = computed_value_7;
    const unsigned computed_value_9 = 0x1u;
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_8), 4) = static_cast<unsigned short>(computed_value_0);
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_5;
}

// CRO file offsets 0xd14b0-0xd14d8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0d14b0_0d14d4_3_volatile(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = 0x0u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 7) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_2 | (incoming_value_2 << 5));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 6) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_2 = (computed_value_1 | 0x4800u);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_3 = incoming_value_3;
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_3), static_cast<uint32_t>(incoming_value_1));
}

// CRO file offsets 0xd1758-0xd179c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0d1758_0d1798_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 18));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = 0x2u;
    const unsigned computed_value_4 = (computed_value_1 | 0x800000u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 5) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_5 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_6 = 0x5u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 16) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_7 = 0xffu;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned char>(computed_value_6);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 17) = static_cast<unsigned char>(computed_value_7);
    const unsigned computed_value_8 = (computed_value_0 | 0x22u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 18) = static_cast<unsigned char>(computed_value_8);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 12) = static_cast<unsigned char>(incoming_value_2);
}

// CRO file offsets 0xd3808-0xd382c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0d3808_0d3828_2_fields(unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_3, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_5)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 7) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 & 0x1fu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 6) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_1 = (incoming_value_4 | 0x800000u);
    const unsigned computed_value_2 = (computed_value_0 | (computed_value_0 << 5));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_3 = (computed_value_2 | 0x4800u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned short>(computed_value_3);
}

// CRO file offsets 0xdae80-0xdae8c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0dae80_0dae88_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_getcandidatevariable_001ec8(reinterpret_cast<BattleCandidatePawn *>(incoming_value_0), reinterpret_cast<const char *>(incoming_value_1)));
    if (computed_value_0 != 0x0u) window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(incoming_value_2);
}

// CRO file offsets 0xdc340-0xdc360. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0dc340_0dc35c_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame1c &frame, unsigned *scalar_results)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0dc460);
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0xdc3a8-0xdc3c8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0dc3a8_0dc3c4_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame1c &frame, unsigned *scalar_results)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0dc464);
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0xdc58c-0xdc5a8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0dc58c_0dc5a4_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 5) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned char>(incoming_value_5);
}

// CRO file offsets 0xdc92c-0xdc97c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0dc92c_0dc978_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned *scalar_results, float *float_results, float, float incoming_float_1, float incoming_float_3, float incoming_float_5, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_8, float incoming_float_2, float incoming_float_4, float incoming_float_0, float incoming_float_7, float incoming_float_6)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const unsigned computed_value_1 = 0x10u;
    const float computed_value_2 = incoming_float_2 * incoming_float_3;
    const float computed_value_3 = incoming_float_4 * incoming_float_3;
    const float computed_value_4 = incoming_float_2 * incoming_float_5;
    const float computed_value_5 = incoming_float_4 * incoming_float_5;
    const float computed_value_6 = computed_value_2 + incoming_float_4 * incoming_float_1;
    const float computed_value_7 = computed_value_3 - incoming_float_2 * incoming_float_1;
    const float computed_value_8 = computed_value_4 - incoming_float_4 * incoming_float_6;
    const float computed_value_9 = computed_value_5 + incoming_float_2 * incoming_float_6;
    const float computed_value_10 = incoming_float_0 * incoming_float_6;
    const float computed_value_11 = incoming_float_2 * incoming_float_0;
    const float computed_value_12 = incoming_float_4 * incoming_float_0;
    const float computed_value_13 = -incoming_float_7;
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<int>(computed_value_1), static_cast<int>(incoming_value_2)));
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 0) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 12) = incoming_float_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 16) = computed_value_10;
    const unsigned computed_value_15 = (computed_value_14 + 0x14u);
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 0) = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 4) = computed_value_7;
    scalar_results[0] = computed_value_14;
    float_results[0] = computed_value_11;
    float_results[1] = computed_value_12;
    float_results[2] = computed_value_13;
    float_results[3] = computed_value_8;
    float_results[4] = computed_value_9;
}

// CRO file offsets 0xdc960-0xdc99c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0dc960_0dc998_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_8, float incoming_float_9, float incoming_float_0, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7, float incoming_float_3, float incoming_float_1)
{
    const float computed_value_0 = -incoming_float_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<int>(incoming_value_2), static_cast<int>(incoming_value_3)));
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 12) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 16) = incoming_float_3;
    const unsigned computed_value_2 = (computed_value_1 + 0x14u);
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_float_5;
    const unsigned computed_value_3 = (computed_value_1 + 0x4u);
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 0) = incoming_float_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 4) = incoming_float_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 28) = incoming_float_2;
    const unsigned computed_value_4 = (computed_value_1 + 0x20u);
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 0) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 12) = incoming_float_2;
    const unsigned computed_value_5 = (computed_value_4 + 0x4u);
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 0) = incoming_float_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 4) = incoming_float_9;
}

// CRO file offsets 0xdca34-0xdca40. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0dca34_0dca3c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, float incoming_float_2, float incoming_float_1, float, float incoming_float_0)
{
    const float computed_value_0 = incoming_float_0 / incoming_float_1;
    const float computed_value_1 = computed_value_0 + incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12) = computed_value_1;
}

// CRO file offsets 0xde350-0xde370. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0de350_0de36c_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = ((incoming_value_0 << 3) - incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_0 + 0x2u);
    const unsigned computed_value_2 = (incoming_value_1 + (computed_value_0 << 1));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 519));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 533));
    const unsigned computed_value_5 = ((computed_value_3 & 0xfu) != 0u) ? ((incoming_value_2 + 0x1u)) : (incoming_value_2);
    const unsigned computed_value_6 = ((computed_value_3 & 0xfu) != 0u) ? ((computed_value_5 & 0xffu)) : (computed_value_5);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_4;
}

// CRO file offsets 0xdf8f8-0xdf914. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0df8f8_0df910_2_fields(unsigned, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2));
    const unsigned computed_value_2 = (incoming_value_0 + 0x2u);
    const unsigned computed_value_3 = (computed_value_0 == incoming_value_1) ? ((incoming_value_2 + 0x1u)) : (incoming_value_2);
    const unsigned computed_value_4 = (computed_value_1 == incoming_value_1) ? ((incoming_value_3 + 0x1u)) : (incoming_value_3);
    const unsigned computed_value_5 = (incoming_value_4 - 0x1u);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_4;
}

// CRO file offsets 0xe0418-0xe0438. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0e0418_0e0434_3_volatile(unsigned incoming_value_0, VfpWindowFrame8 &frame, unsigned *scalar_results)
{
    VfpWindowFrame8 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 80));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = computed_value_1;
    if (computed_value_0 == 0x2u) window_field<volatile unsigned char>(&scratch, 0) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 88));
    const unsigned computed_value_4 = (computed_value_0 == 0x2u) ? (0x1u) : (computed_value_1);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0xe1e2c-0xe1e4c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0e1e2c_0e1e48_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 276));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = (incoming_value_1 - 0x1u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 188));
    const unsigned computed_value_4 = computed_value_0;
    const unsigned computed_value_5 = computed_value_2;
    cro_target_Battle_actorcursormax_001158(reinterpret_cast<PromptKeyRepeat *>(computed_value_3), static_cast<int>(computed_value_5), static_cast<int>(computed_value_1));
    const unsigned computed_value_6 = 0x0u;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_2;
}

// CRO file offsets 0xe2674-0xe26a4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0e2674_0e26a0_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0e2950);
    const unsigned computed_value_1 = (computed_value_0 + 0x4u);
    const unsigned computed_value_2 = (computed_value_1 - 0xfcu);
    const unsigned computed_value_3 = (computed_value_2 + 0x0u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 200) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 204) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 208) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 212) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 216) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 220) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 224) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 228) = static_cast<unsigned>(incoming_value_0);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_3;
}

// CRO file offsets 0xe26a4-0xe26d4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0e26a4_0e26d0_2_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_4, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 232) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 236) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 240) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 244) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_4 + 0x104u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 256) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 12) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 13) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 14) = static_cast<unsigned char>(incoming_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2) = static_cast<unsigned char>(incoming_value_0);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0xe26e4-0xe2704. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0e26e4_0e2700_2_fields(unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x118u);
    const unsigned computed_value_1 = (incoming_value_0 + 0x100u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = (incoming_value_1 + 0x1cu);
    const unsigned computed_value_3 = (computed_value_2 + 0xcu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 12) = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0xf6b90-0xf6bd8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0f6b90_0f6bd4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, float incoming_float_0, float incoming_float_1)
{
    const float computed_value_0 = 3.1415927410125732f;
    const float computed_value_1 = static_cast<float>(static_cast<int>(window_float_bits(incoming_float_0)));
    const float computed_value_2 = static_cast<float>(static_cast<int>(window_float_bits(incoming_float_1)));
    const float computed_value_3 = computed_value_0;
    const float computed_value_4 = computed_value_1 / computed_value_2;
    const float computed_value_5 = 40.7436637878418f;
    const float computed_value_6 = computed_value_3 + computed_value_4 * computed_value_0;
    const float computed_value_7 = computed_value_6 * computed_value_5;
    const float computed_value_8 = cro_target_Battle_cosindex_000b18(computed_value_7);
    const float computed_value_9 = 1.0f;
    const float computed_value_10 = 0.5f;
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_12 = computed_value_8 + computed_value_9;
    const float computed_value_13 = computed_value_12 * computed_value_10;
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_15 = computed_value_11 - computed_value_14;
    const float computed_value_16 = computed_value_14 + computed_value_15 * computed_value_13;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12) = computed_value_16;
}
