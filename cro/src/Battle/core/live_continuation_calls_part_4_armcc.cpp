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

struct ResolveActor;
struct ResolveMove;
struct ResolveState;
struct ResolveTargets;
struct SceneQueueCommand;
extern "C" void cro_target_Battle_prevalidation_022364(ResolveState *, const ResolveMove *, ResolveActor *, ResolveTargets *, Byte *, unsigned);
extern "C" void cro_target_Battle_resetcommand_07c408(SceneQueueCommand *);
extern "C" void cro_target_Battle_setmove_0001a0(void *, Byte, unsigned);
extern "C" void cro_target_Battle_words_000628(void *, unsigned);
extern "C" unsigned char cro_address_Battle_07276c[];
extern "C" unsigned char cro_address_Battle_072eac[];
extern "C" unsigned char cro_address_Battle_08eb38[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame5c { unsigned words[23]; };

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

extern "C" void cro_target_Battle_continuationahcgpaahchdia_072738(unsigned, float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void cro_target_Battle_continuationahcohaahcojeb_072e94(unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationahlohmahlojab_07be90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationahmdleahmdnia_07c3d8(unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationaidgmaaidhaaa_083700(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationailecaaileeea_08b444(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationaioikiaiojbab_08e910(unsigned, unsigned, unsigned, unsigned, unsigned);

// CRO file offsets 0x2290–0x2298. Pass the original successor-live values.

// CRO file offsets 0x726f0–0x72738. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_0726f0_072734_2_fields(unsigned, unsigned incoming_value_0, float incoming_float_5, float incoming_float_3, float incoming_float_1, float incoming_float_7, float incoming_float_8, float incoming_float_6, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_4, float incoming_float_0, float incoming_float_9, float incoming_float_10, float incoming_float_11)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2 * incoming_float_3;
    const float computed_value_2 = incoming_float_4 * incoming_float_5;
    const float computed_value_3 = incoming_float_7 + incoming_float_6 * incoming_float_4;
    const float computed_value_4 = computed_value_0 - incoming_float_5 * incoming_float_2;
    const float computed_value_5 = computed_value_1 - incoming_float_1 * incoming_float_4;
    const float computed_value_6 = computed_value_2 - incoming_float_3 * incoming_float_0;
    const float computed_value_7 = computed_value_3 + incoming_float_8 * incoming_float_0;
    const float computed_value_8 = -computed_value_7;
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_10 = computed_value_9 * computed_value_6;
    const float computed_value_11 = computed_value_10 + incoming_float_6 * computed_value_4;
    const float computed_value_12 = computed_value_11 + incoming_float_8 * computed_value_5;
    const float computed_value_13 = -computed_value_12;
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_17 = reinterpret_cast<unsigned>(cro_address_Battle_07276c);
    const float computed_value_18 = computed_value_14 * incoming_float_1;
    const float computed_value_19 = computed_value_18 + computed_value_15 * incoming_float_3;
    return cro_target_Battle_continuationahcgpaahchdia_072738(computed_value_17, computed_value_16, incoming_float_2, incoming_float_4, incoming_float_0, computed_value_6, computed_value_4, computed_value_5, computed_value_19, incoming_float_9, incoming_float_10, incoming_float_11, computed_value_13, computed_value_8);
}

// CRO file offsets 0x72e70–0x72e94. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_072e70_072e90_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_3)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 48) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_072eac);
    const unsigned computed_value_1 = incoming_value_4;
    const unsigned computed_value_2 = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 52) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 56) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 60) = static_cast<unsigned>(incoming_value_0);
    return cro_target_Battle_continuationahcohaahcojeb_072e94(computed_value_2, computed_value_1, incoming_value_3, incoming_value_5, incoming_value_6);
}

// CRO file offsets 0x7be7c–0x7be90. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_07be7c_07be8c_3_volatile(unsigned incoming_value_3, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_1 = (incoming_value_2 & 0xffu);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), computed_value_0));
    const unsigned computed_value_3 = incoming_value_4;
    cro_target_Battle_setmove_0001a0(reinterpret_cast<void *>(computed_value_3), static_cast<Byte>(computed_value_1), static_cast<unsigned>(computed_value_2));
    return cro_target_Battle_continuationahlohmahlojab_07be90(incoming_value_2, computed_value_0, incoming_value_0, incoming_value_5, incoming_value_6, incoming_value_4);
}

// CRO file offsets 0x7c3b4–0x7c3d8. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_07c3b4_07c3d4_2_fields(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 64) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 68) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 152) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_1 = (incoming_value_6 + (incoming_value_7 << 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 372) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 416) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 196) = static_cast<unsigned>(incoming_value_8);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 200) = static_cast<unsigned>(incoming_value_8);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 204) = static_cast<unsigned>(incoming_value_8);
    return cro_target_Battle_continuationahmdleahmdnia_07c3d8(computed_value_1, computed_value_0, incoming_value_6, incoming_value_8, incoming_value_4);
}

// CRO file offsets 0x836c0–0x83700. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_0836c0_0836fc_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_1, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xc00u);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_2 = (computed_value_0 + 0x20cu);
    const unsigned computed_value_3 = incoming_value_4;
    const unsigned computed_value_4 = incoming_value_5;
    const unsigned computed_value_5 = incoming_value_0;
    cro_target_Battle_prevalidation_022364(reinterpret_cast<ResolveState *>(computed_value_5), reinterpret_cast<const ResolveMove *>(computed_value_1), reinterpret_cast<ResolveActor *>(computed_value_4), reinterpret_cast<ResolveTargets *>(computed_value_3), reinterpret_cast<Byte *>(incoming_value_1), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    frame=scratch;
    return cro_target_Battle_continuationaidgmaaidhaaa_083700(incoming_value_0, incoming_value_3, incoming_value_5, incoming_value_4, incoming_value_1, computed_value_8);
}

// CRO file offsets 0x8b420–0x8b444. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_08b420_08b440_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_3, VfpWindowFramec &frame)
{
    VfpWindowFramec scratch=frame;
    cro_target_Battle_resetcommand_07c408(reinterpret_cast<SceneQueueCommand *>(incoming_value_0));
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_2 = (incoming_value_1 + (incoming_value_2 << 3));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 64) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 68) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 152) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_3 = (incoming_value_1 + (incoming_value_2 << 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 372) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 416) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 196) = static_cast<unsigned>(incoming_value_5);
    frame=scratch;
    return cro_target_Battle_continuationailecaaileeea_08b444(computed_value_3, incoming_value_2, incoming_value_6, incoming_value_7, incoming_value_1, incoming_value_5);
}

// CRO file offsets 0x8e8a8–0x8e910. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_08e8a8_08e90c_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_08eb38);
    const unsigned computed_value_1 = 0x150u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_0), 12) = static_cast<unsigned short>(incoming_value_0);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_0), 14) = static_cast<unsigned short>(incoming_value_0);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_0), 16) = static_cast<unsigned short>(incoming_value_0);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_0), 18) = static_cast<unsigned short>(incoming_value_0);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_0), 20) = static_cast<unsigned short>(incoming_value_0);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_0), 22) = static_cast<unsigned short>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), 24) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), 25) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), 26) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), 27) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 28));
    const unsigned computed_value_3 = (computed_value_2 >> 0x10u);
    const unsigned computed_value_4 = (computed_value_3 << 0x10u);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_0), 28) = static_cast<unsigned short>(computed_value_4);
    const unsigned computed_value_5 = (computed_value_0 + 0x20u);
    cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_6 = 0x2au;
    const unsigned computed_value_7 = (computed_value_0 + 0x170u);
    cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_6));
    const unsigned computed_value_8 = (computed_value_0 + 0x0u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), 410) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_8), 411) = static_cast<unsigned>(incoming_value_0);
    return cro_target_Battle_continuationaioikiaiojbab_08e910(computed_value_8, computed_value_0, incoming_value_1, incoming_value_2, incoming_value_0);
}
