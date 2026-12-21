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
struct ResolveTargets;
extern "C" unsigned cro_target_Battle_slotgroup_08926c(unsigned);
extern "C" unsigned cro_target_Battle_statisinactive_091660(void *);
extern "C" unsigned cro_target_Battle_validatescenemember_0894e8(unsigned, unsigned, unsigned);
extern "C" void * cro_target_Battle_selectentry_091690(void *, unsigned);
extern "C" void cro_target_Battle_splitsecond_0dfe04(ResolveTargets *, void *, ResolveActor *, ResolveTargets *);
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame5c { unsigned words[23]; };

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

extern "C" void cro_target_Battle_continuationaagnhmaagnjaa_006d90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationaajecaaajeeea_009444(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationabbdoaabbebaa_011410(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationabbgjiabbgkma_0116ac(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationabffiaabffkea_0155a4(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationablegmableiaa_01b480(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationacbhkiacbhlia_0217b8(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationaccbjmaccblia_0221b8(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, float);
extern "C" void cro_target_Battle_continuationaceieiaceigma_02486c(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, float);

// CRO file offsets 0x2290–0x2298. Pass the original successor-live values.

// CRO file offsets 0x6d7c–0x6d90. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_006d7c_006d8c_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 569));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_slotgroup_08926c(static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_4 = computed_value_2;
    return cro_target_Battle_continuationaagnhmaagnjaa_006d90(computed_value_4, computed_value_3, incoming_value_2, incoming_value_3, computed_value_0, incoming_value_4, computed_value_1, incoming_value_5);
}

// CRO file offsets 0x9420–0x9444. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_009420_009440_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame34 &frame)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 2800));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), incoming_value_1));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_selectentry_091690(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_2)));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_statisinactive_091660(reinterpret_cast<void *>(computed_value_3)));
    frame=scratch;
    return cro_target_Battle_continuationaajecaaajeeea_009444(computed_value_4, incoming_value_3, incoming_value_4, incoming_value_1, incoming_value_2, incoming_value_0);
}

// CRO file offsets 0x113e0–0x11410. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_0113e0_01140c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 >> 31));
    const unsigned computed_value_1 = (incoming_value_0 & 0x1u);
    const unsigned computed_value_2 = (computed_value_0 << 0x17u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2660));
    const unsigned computed_value_4 = (computed_value_2 >> 0x18u);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_6 = computed_value_4;
    const unsigned computed_value_7 = 0x0u;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 101));
    cro_target_Battle_validatescenemember_0894e8(static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_4));
    return cro_target_Battle_continuationabbdoaabbebaa_011410(incoming_value_2, computed_value_7, computed_value_6, incoming_value_1, computed_value_1, incoming_value_3);
}

// CRO file offsets 0x11698–0x116ac. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_011698_0116a8_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3240) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2692));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3241));
    const unsigned computed_value_2 = (computed_value_0 << 0x1du);
    const unsigned computed_value_3 = (computed_value_1 & ~0xfu);
    return cro_target_Battle_continuationabbgjiabbgkma_0116ac(computed_value_3, computed_value_2, incoming_value_2, incoming_value_3);
}

// CRO file offsets 0x15580–0x155a4. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_015580_0155a0_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, VfpWindowFrame54 &frame)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 6));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 9));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 7));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 4));
    window_field<unsigned>(&scratch, 0) = incoming_value_1;
    window_field<unsigned>(&scratch, 4) = computed_value_0;
    window_field<unsigned>(&scratch, 8) = computed_value_1;
    window_field<unsigned>(&scratch, 12) = computed_value_2;
    window_field<unsigned>(&scratch, 16) = computed_value_3;
    const unsigned computed_value_5 = 0x37u;
    const unsigned computed_value_6 = computed_value_4;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    frame=scratch;
    return cro_target_Battle_continuationabffiaabffkea_0155a4(computed_value_7, computed_value_5, computed_value_6, incoming_value_2, incoming_value_3, incoming_value_0, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7);
}

// CRO file offsets 0x1b46c–0x1b480. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_01b46c_01b47c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_1, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 20));
    const unsigned computed_value_1 = incoming_value_0;
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 25));
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_2);
    frame=scratch;
    return cro_target_Battle_continuationablegmableiaa_01b480(incoming_value_2, incoming_value_3, incoming_value_4, computed_value_0);
}

// CRO file offsets 0x217a8–0x217b8. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_0217a8_0217b4_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = 0x7eu;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), incoming_value_2));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12));
    frame=scratch;
    return cro_target_Battle_continuationacbhkiacbhlia_0217b8(computed_value_2, computed_value_0, computed_value_1, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_1);
}

// CRO file offsets 0x2219c–0x221b8. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_02219c_0221b4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame14 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = 0xffff0000u;
    const unsigned computed_value_1 = (incoming_value_0 + 0x1c00u);
    const unsigned computed_value_2 = (computed_value_1 + 0x124u);
    const unsigned computed_value_3 = (incoming_value_0 + 0xe00u);
    const unsigned computed_value_4 = 0x39u;
    const unsigned computed_value_5 = (computed_value_3 + 0x45u);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_2);
    frame=scratch;
    return cro_target_Battle_continuationaccbjmaccblia_0221b8(incoming_value_0, incoming_value_1, computed_value_5, incoming_value_2, computed_value_4, computed_value_0, incoming_float_0);
}

// CRO file offsets 0x24848–0x2486c. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_024848_024868_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_4, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_6, unsigned incoming_value_10, unsigned incoming_value_5, unsigned incoming_value_0, VfpWindowFrame14 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_splitsecond_0dfe04(reinterpret_cast<ResolveTargets *>(computed_value_0), reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<ResolveActor *>(incoming_value_2), reinterpret_cast<ResolveTargets *>(incoming_value_3));
    const unsigned computed_value_1 = (incoming_value_4 + 0x1000u);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_2 = (computed_value_1 + 0xfe0u);
    window_field<float>(&scratch, 4) = incoming_float_0;
    window_field<unsigned>(&scratch, 8) = incoming_value_6;
    window_field<unsigned>(&scratch, 12) = computed_value_2;
    const unsigned computed_value_3 = incoming_value_4;
    frame=scratch;
    return cro_target_Battle_continuationaceieiaceigma_02486c(computed_value_3, incoming_value_7, incoming_value_4, incoming_value_8, incoming_value_9, incoming_value_6, incoming_value_10, incoming_value_5, computed_value_2, incoming_float_0);
}
