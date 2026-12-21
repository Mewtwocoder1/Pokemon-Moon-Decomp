#include <stdint.h>
#include <stddef.h>
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned Word;

struct BattleModeTwoParticipant;
struct EffectParticipant;
extern "C" BattleModeTwoParticipant * cro_target_Battle_targetparticipant_0887e8(void *, unsigned);
extern "C" unsigned cro_target_Battle_calculatenoticevalue_07d848(EffectParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_words_085a08(unsigned);
extern "C" void cro_target_Battle_applyfriendshipitem_001f48(void *, unsigned, unsigned, void *);
extern "C" void cro_target_Battle_clearpayload_001678(void *, unsigned);
extern "C" void cro_target_Battle_one_0899d4(void *);
extern "C" void cro_target_Battle_three_07d70c(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_words_000628(void *, unsigned);

// CRO file offsets 0x87494-0x874cc. Preserve the two shared calls and their field arguments.
extern "C" void battle_call_field_chain_at_087494_aliased_0(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    cro_target_Battle_one_0899d4(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_0=static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value_1 + 0xdc4u));
    const unsigned computed_value_1=0x20u;
    *reinterpret_cast<unsigned *>(computed_value_0 + 0x0u) = static_cast<unsigned>(incoming_value_2);
    *reinterpret_cast<unsigned *>(computed_value_0 + 0x4u) = static_cast<unsigned>(incoming_value_2);
    *reinterpret_cast<unsigned *>(computed_value_0 + 0x8u) = static_cast<unsigned>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(computed_value_0 + 0xcu) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_2=static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value_1 + 0xdc8u));
    *reinterpret_cast<unsigned *>(computed_value_2 + 0x0u) = static_cast<unsigned>(incoming_value_2);
    *reinterpret_cast<unsigned *>(computed_value_2 + 0x4u) = static_cast<unsigned>(incoming_value_2);
    *reinterpret_cast<unsigned *>(computed_value_2 + 0x8u) = static_cast<unsigned>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(computed_value_2 + 0xcu) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_3=static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value_3 + 0xacu));
    cro_target_Battle_clearpayload_001678(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_1));
}

// CRO file offsets 0xd1018-0xd104c. Preserve the two shared calls and their field arguments.
extern "C" void battle_call_field_chain_at_0d1018_aliased_1(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned first_result=static_cast<unsigned>(cro_target_Battle_calculatenoticevalue_07d848(reinterpret_cast<EffectParticipant *>(incoming_value_0), static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_0=first_result;
    const unsigned computed_value_1=static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value_2 + 0xau));
    *reinterpret_cast<unsigned char *>(incoming_value_2 + 0x9u) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned short *>(incoming_value_2 + 0x6u) = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_2=0x16u;
    *reinterpret_cast<unsigned char *>(incoming_value_2 + 0x4u) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3=(computed_value_1 | 0x5u);
    *reinterpret_cast<unsigned char *>(incoming_value_2 + 0xau) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4=0x218u;
    const unsigned computed_value_5=0x2u;
    const unsigned computed_value_6=(incoming_value_2 + 0x10u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4));
}

// CRO file offsets 0xd227c-0xd22b4. Preserve the two shared calls and their field arguments.
extern "C" void battle_call_field_chain_at_0d227c_aliased_0(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned first_result=static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(0x3u)));
    const unsigned computed_value_0=first_result;
    const unsigned computed_value_1=static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value_0 + 0xau));
    *reinterpret_cast<unsigned char *>(incoming_value_0 + 0x8u) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_2=0x1au;
    *reinterpret_cast<unsigned short *>(incoming_value_0 + 0x6u) = static_cast<unsigned short>(incoming_value_1);
    *reinterpret_cast<unsigned char *>(incoming_value_0 + 0x4u) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3=(computed_value_1 | 0x4u);
    *reinterpret_cast<unsigned char *>(incoming_value_0 + 0x9u) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(incoming_value_0 + 0xau) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4=(computed_value_2 + 0x248u);
    const unsigned computed_value_5=0x2u;
    const unsigned computed_value_6=(incoming_value_0 + 0x10u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4));
}

// CRO file offsets 0xdd618-0xdd654. Preserve the two shared calls and their field arguments.
extern "C" void battle_call_field_chain_at_0dd618_aliased_1(unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_0)
{
    cro_target_Battle_targetparticipant_0887e8(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1));
    const unsigned computed_value_1=incoming_value_2;
    const unsigned computed_value_2=static_cast<unsigned>(*reinterpret_cast<const unsigned *>(computed_value_1 + 0x0u));
    const unsigned computed_value_3=computed_value_2;
    const unsigned computed_value_7=static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value_3 + 0xcu));
    const unsigned computed_value_8=static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value_3 + 0x0u));
    const unsigned computed_value_9=incoming_value_4;
    const unsigned computed_value_11=static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(computed_value_7 + 0x16u));
    const unsigned computed_value_12=computed_value_3;
    cro_target_Battle_applyfriendshipitem_001f48(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_11), static_cast<unsigned>(computed_value_9), reinterpret_cast<void *>(computed_value_8));
}
