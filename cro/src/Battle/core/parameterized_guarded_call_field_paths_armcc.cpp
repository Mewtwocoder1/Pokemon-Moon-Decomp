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

struct BattleStatPanel;
struct StageTransferParticipant;
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_statdetailportraitctor_001b68(void *, BattleStatPanel *, void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_cleartransferredrecords_07bc58(StageTransferParticipant *, unsigned);
extern "C" void cro_target_Battle_resetparticipantevent_090684(void *);
struct VfpWindowFrame24 { unsigned words[9]; };

// CRO file offsets 0x2700-0x2748. Preserve the original guarded call and field initialization path.

// CRO offsets 0x8df48-0x8dfec. Original initialized values: initial_field_value_0=0x6, initial_field_value_1=0x1f.
extern "C" void battle_guarded_field_path_at_08df48_0_fields_values_trailing(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned char initial_field_value_0, unsigned char initial_field_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_1 = 0x12u;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 76) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 72) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 586) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 573) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 68) = static_cast<unsigned short>(incoming_value_1);
    const unsigned computed_value_2 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_3 = (computed_value_2 + 0x57u);
    cro_target_Battle_resetparticipantevent_090684(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 758));
    if (computed_value_4 != 0x1fu) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 758) = static_cast<unsigned char>(initial_field_value_1);
    if (computed_value_4 != 0x1fu) window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 244) = static_cast<unsigned short>(incoming_value_1);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_8 = (computed_value_7 & ~0x40u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 28) = static_cast<unsigned short>(computed_value_8);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 438) = static_cast<unsigned char>(initial_field_value_1);
    const unsigned computed_value_9 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 574) = static_cast<unsigned char>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 596));
    if (!((computed_value_10 & 0x40u) != 0u)) {
        const unsigned computed_value_11 = 0x3u;
        const unsigned computed_value_12 = incoming_value_0;
        window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 242) = static_cast<unsigned short>(incoming_value_1);
        cro_target_Battle_cleartransferredrecords_07bc58(reinterpret_cast<StageTransferParticipant *>(computed_value_12), static_cast<unsigned>(computed_value_11));
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 490) = static_cast<unsigned char>(initial_field_value_0);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 491) = static_cast<unsigned char>(initial_field_value_0);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 492) = static_cast<unsigned char>(initial_field_value_0);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 493) = static_cast<unsigned char>(initial_field_value_0);
        const unsigned computed_value_13 = (incoming_value_0 + 0x200u);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 494) = static_cast<unsigned char>(initial_field_value_0);
        const unsigned computed_value_14 = (computed_value_13 + 0x1u);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 495) = static_cast<unsigned char>(initial_field_value_0);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 496) = static_cast<unsigned char>(initial_field_value_0);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_14), 82) = static_cast<unsigned short>(incoming_value_1);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 597) = static_cast<unsigned char>(incoming_value_1);
    }
}

// CRO offsets 0xa45c8-0xa4638. Original initialized values: initial_field_value_0=0x0, initial_field_value_1=0x1.
extern "C" void battle_guarded_field_path_at_0a45c8_0_fields_values_leading(unsigned char initial_field_value_0, unsigned char initial_field_value_1, VfpWindowFrame24 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_1 = (incoming_value_0 & ~0xffu);
    const unsigned computed_value_2 = (initial_field_value_0 << 0x8u);
    const unsigned computed_value_3 = (computed_value_1 | initial_field_value_0);
    const unsigned computed_value_4 = (computed_value_2 & 0xff00u);
    const unsigned computed_value_5 = (computed_value_3 & ~0xff00u);
    const unsigned computed_value_6 = (computed_value_5 | computed_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 8));
    const unsigned computed_value_13 = 0x38u;
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_13), reinterpret_cast<void *>(computed_value_12)));
    if (!(computed_value_14 == 0x0u)) {
        window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(initial_field_value_0);
        window_field<unsigned>(&scratch, 4) = initial_field_value_1;
        window_field<unsigned>(&scratch, 8) = computed_value_6;
        const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
        const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
        const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
        cro_target_Battle_statdetailportraitctor_001b68(reinterpret_cast<void *>(computed_value_14), reinterpret_cast<BattleStatPanel *>(computed_value_15), reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(initial_field_value_0), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)));
    }
    frame=scratch;
}

// CRO offsets 0xa45c8-0xa4638. Original initialized values: initial_field_value_0=0x0, initial_field_value_1=0x1.
extern "C" void battle_guarded_field_path_at_0a45c8_0_fields_values_trailing(VfpWindowFrame24 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned char initial_field_value_0, unsigned char initial_field_value_1)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_1 = (incoming_value_0 & ~0xffu);
    const unsigned computed_value_2 = (initial_field_value_0 << 0x8u);
    const unsigned computed_value_3 = (computed_value_1 | initial_field_value_0);
    const unsigned computed_value_4 = (computed_value_2 & 0xff00u);
    const unsigned computed_value_5 = (computed_value_3 & ~0xff00u);
    const unsigned computed_value_6 = (computed_value_5 | computed_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 8));
    const unsigned computed_value_13 = 0x38u;
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_13), reinterpret_cast<void *>(computed_value_12)));
    if (!(computed_value_14 == 0x0u)) {
        window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(initial_field_value_0);
        window_field<unsigned>(&scratch, 4) = initial_field_value_1;
        window_field<unsigned>(&scratch, 8) = computed_value_6;
        const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
        const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
        const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
        cro_target_Battle_statdetailportraitctor_001b68(reinterpret_cast<void *>(computed_value_14), reinterpret_cast<BattleStatPanel *>(computed_value_15), reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(initial_field_value_0), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)));
    }
    frame=scratch;
}

// CRO offsets 0xa45c8-0xa4638. Original initialized values: initial_field_value_0=0x0, initial_field_value_1=0x1.
extern "C" void battle_guarded_field_path_at_0a45c8_1_volatile_values_leading(unsigned char initial_field_value_0, unsigned char initial_field_value_1, VfpWindowFrame24 &frame, unsigned incoming_value_1, unsigned incoming_value_0)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_1 = (incoming_value_0 & ~0xffu);
    const unsigned computed_value_2 = (initial_field_value_0 << 0x8u);
    const unsigned computed_value_3 = (computed_value_1 | initial_field_value_0);
    const unsigned computed_value_4 = (computed_value_2 & 0xff00u);
    const unsigned computed_value_5 = (computed_value_3 & ~0xff00u);
    const unsigned computed_value_6 = (computed_value_5 | computed_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20));
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 8));
    const unsigned computed_value_13 = 0x38u;
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_13), reinterpret_cast<void *>(computed_value_12)));
    if (!(computed_value_14 == 0x0u)) {
        window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(initial_field_value_0);
        window_field<volatile unsigned>(&scratch, 4) = initial_field_value_1;
        window_field<volatile unsigned>(&scratch, 8) = computed_value_6;
        const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
        const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
        const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
        cro_target_Battle_statdetailportraitctor_001b68(reinterpret_cast<void *>(computed_value_14), reinterpret_cast<BattleStatPanel *>(computed_value_15), reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(initial_field_value_0), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)));
    }
    frame=scratch;
}
