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

extern "C" unsigned cro_target_Battle_hasmodelaction_001920(void *, unsigned, unsigned);
extern "C" void * cro_target_Battle_model_000998(void *);
extern "C" void cro_target_Battle_pathresume_059168();
extern "C" void cro_target_Battle_pathresume_059220();
extern "C" void cro_target_Battle_pathresume_078bc4();
extern "C" void cro_target_Battle_pathresume_078bdc();
extern "C" void cro_target_Battle_pathresume_08a860();
extern "C" void cro_target_Battle_pathresume_08a894();
extern "C" void cro_target_Battle_pathresume_0931b4();
extern "C" void cro_target_Battle_pathresume_093208();
extern "C" void cro_target_Battle_pathresume_0ab470();
extern "C" void cro_target_Battle_pathresume_0ab49c();
struct VfpWindowFrame10 { unsigned words[4]; };
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame94 { unsigned words[37]; };

// CRO file offsets 0x59168-0x59220. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_059168_1_volatile(VfpWindowFrame94 &frame, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, float incoming_float_0)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 124));
    const unsigned computed_value_2 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_3 = (computed_value_0 + 0x94u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 340) = static_cast<unsigned>(computed_value_1);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_0), 360) = incoming_float_0;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    const unsigned computed_value_5 = (computed_value_0 + 0x180u);
    const unsigned computed_value_6 = (computed_value_0 + 0x18cu);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 364) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 368) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 344) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 372) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 80));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 376) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 380) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 200) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 88));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 0) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 92));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 4) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 96));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 8) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 136));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 204) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_6), 4) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(&scratch, 108));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_6), 8) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(&scratch, 140));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 208) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 112));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 408) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(&scratch, 116));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 412) = static_cast<unsigned>(computed_value_22);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(&scratch, 120));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 416) = static_cast<unsigned>(computed_value_23);
    frame=scratch;
    if (static_cast<int>(computed_value_2) < static_cast<int>(incoming_value_2)) return cro_target_Battle_pathresume_059168();
    return cro_target_Battle_pathresume_059220();
}

// CRO file offsets 0x78ba4-0x78bc4. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_078ba4_1_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, float incoming_float_0)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = 0xb4u;
    if ((incoming_value_0 & 0x1u) == 0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(computed_value_0);
    if ((incoming_value_0 & 0x1u) != 0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_2);
    window_field<float>(&scratch, 0) = incoming_float_0;
    frame=scratch;
    if (incoming_value_3 == 0x0u) return cro_target_Battle_pathresume_078bdc();
    return cro_target_Battle_pathresume_078bc4();
}

// CRO file offsets 0x8a848-0x8a860. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_08a848_1_fields(VfpWindowFrame18 &frame, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    VfpWindowFrame18 scratch=frame;
    if (incoming_value_0 != 0x0u) window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_1);
    frame=scratch;
    if (((incoming_value_2 != 0x83u) && (incoming_value_2 != 0x84u))) return cro_target_Battle_pathresume_08a894();
    return cro_target_Battle_pathresume_08a860();
}

// CRO file offsets 0x931e4-0x93208. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_0931e4_0_fields(VfpWindowFrame10 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_model_000998(reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_2 = 0x1fu;
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_hasmodelaction_001920(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_2)));
    if (computed_value_4 == 0x0u) window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    frame=scratch;
    if (computed_value_4 != 0x0u) return cro_target_Battle_pathresume_0931b4();
    return cro_target_Battle_pathresume_093208();
}

// CRO file offsets 0xab460-0xab470. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_0ab460_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = (incoming_value_0 != incoming_value_1) ? ((incoming_value_2 + (incoming_value_3 << 2))) : (incoming_value_2);
    if (incoming_value_0 != incoming_value_1) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0) = static_cast<unsigned>(computed_value_0);
    if (incoming_value_0 != incoming_value_1) return cro_target_Battle_pathresume_0ab49c();
    return cro_target_Battle_pathresume_0ab470();
}
