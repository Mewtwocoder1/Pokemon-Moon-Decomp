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

struct StageTransferParticipant;
extern "C" unsigned cro_target_Battle_readmaximumhp_000420(void *);
extern "C" unsigned cro_target_Battle_two_0903c4(void *, unsigned);
extern "C" void cro_target_Battle_cleartransferredrecords_07bc58(StageTransferParticipant *, unsigned);
extern "C" void cro_target_Battle_pathresume_08f418();
extern "C" void cro_target_Battle_pathresume_08f438();
extern "C" void cro_target_Battle_resetparticipantevent_090684(void *);
extern "C" void cro_target_Battle_setcoreform_000320(void *, unsigned);

// CRO file offsets 0x234c-0x235c. Preserve the original call and conditional continuation path.

// CRO offsets 0x8f340-0x8f418. Original initialized values: initial_field_value_0=0x6, initial_field_value_1=0x1f.
extern "C" void battle_checked_call_path_at_08f340_0_fields_values_trailing(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned char initial_field_value_0, unsigned char initial_field_value_1)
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
    const unsigned computed_value_6 = 0x1u;
    if (computed_value_4 != 0x1fu) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 758) = static_cast<unsigned char>(initial_field_value_1);
    if (computed_value_4 != 0x1fu) window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 244) = static_cast<unsigned short>(incoming_value_1);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_8 = (computed_value_7 & ~0x40u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 28) = static_cast<unsigned short>(computed_value_8);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 438) = static_cast<unsigned char>(initial_field_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 574) = static_cast<unsigned char>(computed_value_6);
    const unsigned computed_value_9 = 0x0u;
    const unsigned computed_value_10 = incoming_value_0;
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 242) = static_cast<unsigned short>(incoming_value_1);
    cro_target_Battle_cleartransferredrecords_07bc58(reinterpret_cast<StageTransferParticipant *>(computed_value_10), static_cast<unsigned>(computed_value_9));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 490) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 491) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 492) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 493) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 494) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 495) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 496) = static_cast<unsigned char>(initial_field_value_0);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_13 = (computed_value_12 & 0x1fu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 569) = static_cast<unsigned char>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 22));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 52) = static_cast<unsigned short>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    cro_target_Battle_setcoreform_000320(reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_13));
    const unsigned computed_value_16 = 0xdu;
    const unsigned computed_value_17 = incoming_value_0;
    cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_17), static_cast<unsigned>(computed_value_16));
    const unsigned computed_value_20 = 0xeu;
    const unsigned computed_value_21 = incoming_value_0;
    const unsigned computed_value_22 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_21), static_cast<unsigned>(computed_value_20)));
    const unsigned computed_value_23 = computed_value_22;
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_25 = static_cast<unsigned>(cro_target_Battle_readmaximumhp_000420(reinterpret_cast<void *>(computed_value_24)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 14) = static_cast<unsigned short>(computed_value_25);
    if (computed_value_23 >= computed_value_25) return cro_target_Battle_pathresume_08f438();
    return cro_target_Battle_pathresume_08f418();
}
