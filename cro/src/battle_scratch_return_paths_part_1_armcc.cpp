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

struct BattleFloatFields2 { float fields[2]; };
struct BattleFloatFields3 { float fields[3]; };
struct BattleFloatFields8 { float fields[8]; };
struct BattleWordFields2 { unsigned fields[2]; };
struct BattleWordFields3 { unsigned fields[3]; };
struct BattleWordFields4 { unsigned fields[4]; };
struct BattleWordFields5 { unsigned fields[5]; };
struct BattleWordFields7 { unsigned fields[7]; };
struct BattleWordFields8 { unsigned fields[8]; };
struct ChoiceSetupArguments;
struct ChoiceSetupOwner;
struct EffectParticipant;
struct EffectTargets;
struct ResolveActor;
struct ResolveMoveRecord;
struct SceneActorDisplay;
struct SceneActorPrimaryButtons;
struct SceneActorPrimaryLayout;
struct Vector;
struct Vector3;
extern "C" float cro_target_Battle_acos_000af8(float);
extern "C" float cro_target_Battle_rotationcosine_000b00(float);
extern "C" float cro_target_Battle_sin_000b08(float);
extern "C" int cro_target_Battle_side_06ae28(void *, int);
extern "C" int cro_target_Battle_slot_07b448(void *, int, int);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_selectionelementsecondary_001490(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_widgetelement_0004e8(void *, void *, unsigned, void *);
extern "C" void cro_target_Battle_actoralternatemove_0a9290(SceneActorDisplay *, unsigned);
extern "C" void cro_target_Battle_actorprimaryinit_0a9410(SceneActorDisplay *, const SceneActorPrimaryButtons *, const SceneActorPrimaryLayout *, void *, void *);
extern "C" void cro_target_Battle_fillchoice_069510(ChoiceSetupOwner *, ChoiceSetupArguments *, void *);
extern "C" void cro_target_Battle_initializegraphics_0007c0(void *, void *, void *, void *, unsigned);
extern "C" void cro_target_Battle_move_000f78(void *, void *, void *, void *, Vector *, int, int);
extern "C" void cro_target_Battle_normalize_0725f4(Vector3 *, const Vector3 *);
extern "C" void cro_target_Battle_readcreaturepowerstats_072448(void *, Half *);
extern "C" void cro_target_Battle_recordmove_08bc94(ResolveActor *, const ResolveMoveRecord *);
extern "C" void cro_target_Battle_storetarget_07e6b4(EffectTargets *, EffectParticipant *, unsigned, unsigned);
extern "C" unsigned char cro_address_Battle_0324ec[];
extern "C" unsigned char cro_address_Battle_0992ec[];
extern "C" unsigned char cro_address_Battle_0a2668[];
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame38 { unsigned words[14]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame50 { unsigned words[20]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame60 { unsigned words[24]; };
struct VfpWindowFrame84 { unsigned words[33]; };
struct VfpWindowFrame8c { unsigned words[35]; };
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFrame9c { unsigned words[39]; };
struct VfpWindowFrame15c { unsigned words[87]; };
struct VfpWindowFrame160 { unsigned words[88]; };
struct VfpWindowFrame284 { unsigned words[161]; };
struct VfpWindowFrame2bc { unsigned words[175]; };

struct BattleLiveReturn2_0 { unsigned word_0; unsigned word_1; };
struct BattleLiveReturn3_0 { unsigned word_0; unsigned word_1; unsigned word_2; };
struct BattleLiveReturn5_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; };
struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn0_7 { float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; };
struct BattleLiveReturn0_4 { float component_0; float component_1; float component_2; float component_3; };
struct BattleLiveReturn0_6 { float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; };
struct BattleLiveReturn0_5 { float component_0; float component_1; float component_2; float component_3; float component_4; };
struct BattleLiveReturn6_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; };
struct BattleLiveReturn8_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; };

// CRO file offsets 0x22bc-0x22e4. Return the actual live scalar result.

// CRO file offsets 0x22c4-0x22e4. Return the actual live scalar result.
extern "C" unsigned battle_scratch_return_0022c4_0022e0_2_fields_scalar(unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_2 = (computed_value_1 + (incoming_value_2 << 3));
    const BattleWordFields2 word_record_3 = window_field<BattleWordFields2>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_4 = word_record_3.fields[0];
    const unsigned computed_value_5 = word_record_3.fields[1];
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 3060) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_6 = (incoming_value_3 + 0x800u);
    const unsigned computed_value_7 = (computed_value_6 + 0x3f8u);
    const BattleWordFields2 word_record_8 = {{computed_value_5, incoming_value_4}};
    window_field<BattleWordFields2>(reinterpret_cast<void *>(computed_value_7), 0) = word_record_8;
    return computed_value_0;
}

// CRO file offsets 0x23344-0x233b4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_scratch_return_023344_0233b0_3_volatile_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch;
    window_field<unsigned>(&scratch, 16) = window_field<unsigned>(&frame, 16);
    window_field<unsigned>(&scratch, 20) = window_field<unsigned>(&frame, 20);
    window_field<unsigned>(&scratch, 24) = window_field<unsigned>(&frame, 24);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    window_field<unsigned short>(&scratch, 68) = window_field<unsigned short>(&frame, 68);
    window_field<unsigned char>(&scratch, 70) = window_field<unsigned char>(&frame, 70);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 56));
    const unsigned computed_value_1 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 20));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 160));
    const unsigned computed_value_5 = 0x0u;
    cro_target_Battle_storetarget_07e6b4(reinterpret_cast<EffectTargets *>(computed_value_4), reinterpret_cast<EffectParticipant *>(computed_value_2), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 52));
    const unsigned computed_value_8 = incoming_value_2;
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 20));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 25));
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 16));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 25));
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 6));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 7));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 20));
    window_field<volatile unsigned short>(&scratch, 64) = static_cast<unsigned short>(computed_value_13);
    window_field<volatile unsigned char>(&scratch, 68) = static_cast<unsigned char>(computed_value_15);
    window_field<volatile unsigned char>(&scratch, 69) = static_cast<unsigned char>(computed_value_14);
    window_field<volatile unsigned char>(&scratch, 70) = static_cast<unsigned char>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 16));
    window_field<volatile unsigned short>(&scratch, 66) = static_cast<unsigned short>(computed_value_9);
    window_field<unsigned>(&frame, 16) = window_field<unsigned>(&scratch, 16);
    window_field<unsigned>(&frame, 20) = window_field<unsigned>(&scratch, 20);
    window_field<unsigned>(&frame, 24) = window_field<unsigned>(&scratch, 24);
    window_field<unsigned>(&frame, 64) = window_field<unsigned>(&scratch, 64);
    window_field<unsigned short>(&frame, 68) = window_field<unsigned short>(&scratch, 68);
    window_field<unsigned char>(&frame, 70) = window_field<unsigned char>(&scratch, 70);
    const BattleLiveReturn3_0 result = {computed_value_17, computed_value_9, computed_value_7};
    return result;
}

// CRO file offsets 0x23398-0x233c0. Return the actual live scalar result.
extern "C" unsigned battle_scratch_return_023398_0233bc_3_volatile_scalar(unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_6, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    window_field<volatile unsigned short>(&scratch, 64) = static_cast<unsigned short>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 68) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned char>(&scratch, 69) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned char>(&scratch, 70) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 16));
    window_field<volatile unsigned short>(&scratch, 66) = static_cast<unsigned short>(incoming_value_4);
    window_field<volatile unsigned char>(&scratch, 71) = static_cast<unsigned char>(incoming_value_5);
    cro_target_Battle_recordmove_08bc94(reinterpret_cast<ResolveActor *>(computed_value_0), reinterpret_cast<const ResolveMoveRecord *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+64)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 12));
    frame=scratch;
    return computed_value_1;
}

// CRO file offsets 0x233b4-0x233dc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_scratch_return_0233b4_0233d8_3_volatile_registers(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    window_field<unsigned>(&scratch, 8) = window_field<unsigned>(&frame, 8);
    window_field<unsigned>(&scratch, 12) = window_field<unsigned>(&frame, 12);
    window_field<unsigned>(&scratch, 16) = window_field<unsigned>(&frame, 16);
    window_field<unsigned char>(&scratch, 71) = window_field<unsigned char>(&frame, 71);
    window_field<volatile unsigned char>(&scratch, 71) = static_cast<unsigned char>(incoming_value_0);
    cro_target_Battle_recordmove_08bc94(reinterpret_cast<ResolveActor *>(incoming_value_1), reinterpret_cast<const ResolveMoveRecord *>(incoming_value_2));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 6));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 7));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 0));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const BattleWordFields4 word_record_4 = {{computed_value_1, computed_value_2, computed_value_3, incoming_value_5}};
    window_field<BattleWordFields4>(&scratch, 4) = word_record_4;
    const unsigned computed_value_5 = 0x34u;
    window_field<unsigned>(&frame, 0) = window_field<unsigned>(&scratch, 0);
    window_field<unsigned>(&frame, 4) = window_field<unsigned>(&scratch, 4);
    window_field<unsigned>(&frame, 8) = window_field<unsigned>(&scratch, 8);
    window_field<unsigned>(&frame, 12) = window_field<unsigned>(&scratch, 12);
    window_field<unsigned>(&frame, 16) = window_field<unsigned>(&scratch, 16);
    window_field<unsigned char>(&frame, 71) = window_field<unsigned char>(&scratch, 71);
    const BattleLiveReturn2_0 result = {computed_value_5, computed_value_0};
    return result;
}

// CRO file offsets 0x309d0-0x30a10. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_scratch_return_0309d0_030a0c_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    window_field<unsigned char>(&scratch, 8) = window_field<unsigned char>(&frame, 8);
    window_field<unsigned>(&scratch, 12) = window_field<unsigned>(&frame, 12);
    window_field<unsigned char>(&scratch, 16) = window_field<unsigned char>(&frame, 16);
    window_field<unsigned>(&scratch, 20) = window_field<unsigned>(&frame, 20);
    window_field<unsigned short>(&scratch, 24) = window_field<unsigned short>(&frame, 24);
    window_field<unsigned char>(&scratch, 26) = window_field<unsigned char>(&frame, 26);
    window_field<unsigned>(&scratch, 28) = window_field<unsigned>(&frame, 28);
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
    window_field<unsigned>(&scratch, 36) = window_field<unsigned>(&frame, 36);
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned char>(&scratch, 24) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 25) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 16) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 26) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 32));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    window_field<unsigned>(&frame, 0) = window_field<unsigned>(&scratch, 0);
    window_field<unsigned>(&frame, 4) = window_field<unsigned>(&scratch, 4);
    window_field<unsigned char>(&frame, 8) = window_field<unsigned char>(&scratch, 8);
    window_field<unsigned>(&frame, 12) = window_field<unsigned>(&scratch, 12);
    window_field<unsigned char>(&frame, 16) = window_field<unsigned char>(&scratch, 16);
    window_field<unsigned>(&frame, 20) = window_field<unsigned>(&scratch, 20);
    window_field<unsigned short>(&frame, 24) = window_field<unsigned short>(&scratch, 24);
    window_field<unsigned char>(&frame, 26) = window_field<unsigned char>(&scratch, 26);
    window_field<unsigned>(&frame, 28) = window_field<unsigned>(&scratch, 28);
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
    window_field<unsigned>(&frame, 36) = window_field<unsigned>(&scratch, 36);
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x309d0-0x30a10. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_scratch_return_0309d0_030a0c_3_volatile_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    window_field<unsigned char>(&scratch, 8) = window_field<unsigned char>(&frame, 8);
    window_field<unsigned>(&scratch, 12) = window_field<unsigned>(&frame, 12);
    window_field<unsigned char>(&scratch, 16) = window_field<unsigned char>(&frame, 16);
    window_field<unsigned>(&scratch, 20) = window_field<unsigned>(&frame, 20);
    window_field<unsigned short>(&scratch, 24) = window_field<unsigned short>(&frame, 24);
    window_field<unsigned char>(&scratch, 26) = window_field<unsigned char>(&frame, 26);
    window_field<unsigned>(&scratch, 28) = window_field<unsigned>(&frame, 28);
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
    window_field<unsigned>(&scratch, 36) = window_field<unsigned>(&frame, 36);
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<volatile unsigned char>(&scratch, 24) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 25) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 16) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 26) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 32));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    window_field<unsigned>(&frame, 0) = window_field<unsigned>(&scratch, 0);
    window_field<unsigned>(&frame, 4) = window_field<unsigned>(&scratch, 4);
    window_field<unsigned char>(&frame, 8) = window_field<unsigned char>(&scratch, 8);
    window_field<unsigned>(&frame, 12) = window_field<unsigned>(&scratch, 12);
    window_field<unsigned char>(&frame, 16) = window_field<unsigned char>(&scratch, 16);
    window_field<unsigned>(&frame, 20) = window_field<unsigned>(&scratch, 20);
    window_field<unsigned short>(&frame, 24) = window_field<unsigned short>(&scratch, 24);
    window_field<unsigned char>(&frame, 26) = window_field<unsigned char>(&scratch, 26);
    window_field<unsigned>(&frame, 28) = window_field<unsigned>(&scratch, 28);
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
    window_field<unsigned>(&frame, 36) = window_field<unsigned>(&scratch, 36);
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x31ec0-0x31f18. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_scratch_return_031ec0_031f14_3_volatile_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame9c &frame)
{
    VfpWindowFrame9c scratch;
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    window_field<unsigned>(&scratch, 68) = window_field<unsigned>(&frame, 68);
    window_field<unsigned>(&scratch, 72) = window_field<unsigned>(&frame, 72);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned short>(&scratch, 92) = window_field<unsigned short>(&frame, 92);
    window_field<unsigned char>(&scratch, 94) = window_field<unsigned char>(&frame, 94);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 144) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x20u;
    const unsigned computed_value_1 = 0x8u;
    window_field<volatile unsigned>(&scratch, 68) = static_cast<unsigned>(incoming_value_2);
    const BattleWordFields2 word_record_2 = {{computed_value_0, computed_value_1}};
    window_field<BattleWordFields2>(&scratch, 80) = word_record_2;
    window_field<volatile unsigned>(&scratch, 88) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = 0x40u;
    const unsigned computed_value_4 = 0x400u;
    const BattleWordFields2 word_record_5 = {{computed_value_3, computed_value_4}};
    window_field<BattleWordFields2>(&scratch, 72) = word_record_5;
    const unsigned computed_value_6 = 0x1u;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_address_Battle_0324ec);
    window_field<volatile unsigned char>(&scratch, 92) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned char>(&scratch, 93) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned char>(&scratch, 94) = static_cast<unsigned char>(computed_value_6);
    window_field<volatile unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_7);
    window_field<volatile unsigned>(&scratch, 96) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 144));
    const unsigned computed_value_9 = 0x200u;
    window_field<volatile unsigned char>(&scratch, 94) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_8);
    window_field<unsigned>(&frame, 64) = window_field<unsigned>(&scratch, 64);
    window_field<unsigned>(&frame, 68) = window_field<unsigned>(&scratch, 68);
    window_field<unsigned>(&frame, 72) = window_field<unsigned>(&scratch, 72);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned>(&frame, 80) = window_field<unsigned>(&scratch, 80);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned short>(&frame, 92) = window_field<unsigned short>(&scratch, 92);
    window_field<unsigned char>(&frame, 94) = window_field<unsigned char>(&scratch, 94);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    const BattleLiveReturn3_0 result = {computed_value_8, computed_value_9, computed_value_6};
    return result;
}

// CRO file offsets 0x3232c-0x3236c. Return the actual live scalar result.
extern "C" unsigned battle_scratch_return_03232c_032368_3_volatile_scalar(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, VfpWindowFrame9c &frame)
{
    VfpWindowFrame9c scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned char>(&scratch, 60) = window_field<unsigned char>(&frame, 60);
    const unsigned computed_value_0 = reinterpret_cast<unsigned (*)(void *)>(incoming_value_0)(reinterpret_cast<void *>(incoming_value_1));
    const unsigned computed_value_1 = 0x4u;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 192));
    const unsigned computed_value_3 = computed_value_0;
    const unsigned computed_value_4 = incoming_value_3;
    const unsigned computed_value_5 = incoming_value_4;
    const unsigned computed_value_6 = computed_value_2;
    cro_target_Battle_initializegraphics_0007c0(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_1));
    window_field<volatile unsigned char>(&scratch, 52) = static_cast<unsigned char>(incoming_value_5);
    window_field<volatile unsigned char>(&scratch, 53) = static_cast<unsigned char>(incoming_value_5);
    window_field<volatile unsigned char>(&scratch, 54) = static_cast<unsigned char>(incoming_value_6);
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned char>(&scratch, 60) = static_cast<unsigned char>(incoming_value_5);
    window_field<volatile unsigned char>(&scratch, 55) = static_cast<unsigned char>(incoming_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 192));
    window_field<unsigned>(&frame, 0) = window_field<unsigned>(&scratch, 0);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned char>(&frame, 60) = window_field<unsigned char>(&scratch, 60);
    return computed_value_7;
}

// CRO file offsets 0x3de1c-0x3de8c. Return the actual live typed values.
extern "C" BattleLiveReturn0_5 battle_scratch_return_03de1c_03de88_2_fields_aggregate(VfpWindowFrame160 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame160 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    window_field<unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_1);
    window_field<float>(&scratch, 124) = incoming_float_0;
    window_field<float>(&scratch, 128) = incoming_float_0;
    window_field<float>(&scratch, 132) = incoming_float_1;
    const float computed_value_2 = window_field<float>(&scratch, 88);
    const float computed_value_3 = computed_value_2 * incoming_float_0;
    const BattleFloatFields2 float_record_4 = window_field<BattleFloatFields2>(&scratch, 92);
    const float computed_value_5 = float_record_4.fields[0];
    const float computed_value_6 = float_record_4.fields[1];
    const float computed_value_7 = computed_value_3 + computed_value_5 * incoming_float_0;
    const float computed_value_8 = computed_value_7 + computed_value_6 * incoming_float_1;
    const float computed_value_9 = cro_target_Battle_acos_000af8(computed_value_8);
    const float computed_value_10 = computed_value_9;
    cro_target_Battle_normalize_0725f4(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+208)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+100)));
    const float computed_value_11 = computed_value_10;
    const float computed_value_12 = computed_value_11 * incoming_float_2;
    const float computed_value_13 = computed_value_12;
    const float computed_value_14 = cro_target_Battle_rotationcosine_000b00(computed_value_13);
    const float computed_value_15 = computed_value_14;
    const float computed_value_16 = computed_value_12;
    const float computed_value_17 = cro_target_Battle_sin_000b08(computed_value_16);
    const BattleFloatFields3 float_record_18 = window_field<BattleFloatFields3>(&scratch, 208);
    const float computed_value_19 = float_record_18.fields[0];
    const float computed_value_20 = float_record_18.fields[1];
    const float computed_value_21 = float_record_18.fields[2];
    frame=scratch;
    const BattleLiveReturn0_5 result = {computed_value_17, computed_value_19, computed_value_20, computed_value_21, computed_value_15};
    return result;
}

// CRO file offsets 0x3df98-0x3e008. Return the actual live typed values.
extern "C" BattleLiveReturn0_4 battle_scratch_return_03df98_03e004_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame160 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame160 scratch;
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    window_field<unsigned>(&scratch, 160) = window_field<unsigned>(&frame, 160);
    window_field<unsigned>(&scratch, 164) = window_field<unsigned>(&frame, 164);
    window_field<unsigned>(&scratch, 168) = window_field<unsigned>(&frame, 168);
    window_field<float>(&scratch, 76) = incoming_float_0;
    window_field<float>(&scratch, 80) = incoming_float_1;
    window_field<float>(&scratch, 84) = incoming_float_0;
    const unsigned computed_value_0 = (incoming_value_0 + 0x3cu);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 84);
    const BattleFloatFields3 float_record_2 = window_field<BattleFloatFields3>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_3 = float_record_2.fields[0];
    const float computed_value_4 = float_record_2.fields[1];
    const float computed_value_5 = float_record_2.fields[2];
    const unsigned computed_value_6 = (incoming_value_0 + 0x58u);
    const BattleFloatFields2 float_record_7 = window_field<BattleFloatFields2>(reinterpret_cast<void *>(computed_value_6), 0);
    const float computed_value_8 = float_record_7.fields[0];
    const float computed_value_9 = float_record_7.fields[1];
    const float computed_value_10 = computed_value_3 + computed_value_1;
    const float computed_value_11 = computed_value_4 + computed_value_8;
    const float computed_value_12 = computed_value_5 + computed_value_9;
    const BattleFloatFields3 float_record_13 = {{computed_value_10, computed_value_11, computed_value_12}};
    window_field<BattleFloatFields3>(&scratch, 160) = float_record_13;
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 72);
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 84);
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 76);
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 88);
    const float computed_value_18 = computed_value_14 + computed_value_15;
    const float computed_value_19 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 80);
    const float computed_value_20 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 92);
    const float computed_value_21 = computed_value_16 + computed_value_17;
    const float computed_value_22 = computed_value_19 + computed_value_20;
    window_field<float>(&scratch, 92) = computed_value_18;
    window_field<float>(&scratch, 96) = computed_value_21;
    window_field<float>(&scratch, 100) = computed_value_22;
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned>(&frame, 80) = window_field<unsigned>(&scratch, 80);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
    window_field<unsigned>(&frame, 160) = window_field<unsigned>(&scratch, 160);
    window_field<unsigned>(&frame, 164) = window_field<unsigned>(&scratch, 164);
    window_field<unsigned>(&frame, 168) = window_field<unsigned>(&scratch, 168);
    const BattleLiveReturn0_4 result = {computed_value_10, computed_value_18, computed_value_12, computed_value_22};
    return result;
}

// CRO file offsets 0x3df98-0x3e008. Return the actual live typed values.
extern "C" BattleLiveReturn0_4 battle_scratch_return_03df98_03e004_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame160 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_0)
{
    VfpWindowFrame160 scratch;
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    window_field<unsigned>(&scratch, 160) = window_field<unsigned>(&frame, 160);
    window_field<unsigned>(&scratch, 164) = window_field<unsigned>(&frame, 164);
    window_field<unsigned>(&scratch, 168) = window_field<unsigned>(&frame, 168);
    window_field<volatile float>(&scratch, 76) = incoming_float_0;
    window_field<volatile float>(&scratch, 80) = incoming_float_1;
    window_field<volatile float>(&scratch, 84) = incoming_float_0;
    const unsigned computed_value_0 = (incoming_value_0 + 0x3cu);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 84);
    const BattleFloatFields3 float_record_2 = window_field<BattleFloatFields3>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_3 = float_record_2.fields[0];
    const float computed_value_4 = float_record_2.fields[1];
    const float computed_value_5 = float_record_2.fields[2];
    const unsigned computed_value_6 = (incoming_value_0 + 0x58u);
    const BattleFloatFields2 float_record_7 = window_field<BattleFloatFields2>(reinterpret_cast<void *>(computed_value_6), 0);
    const float computed_value_8 = float_record_7.fields[0];
    const float computed_value_9 = float_record_7.fields[1];
    const float computed_value_10 = computed_value_3 + computed_value_1;
    const float computed_value_11 = computed_value_4 + computed_value_8;
    const float computed_value_12 = computed_value_5 + computed_value_9;
    const BattleFloatFields3 float_record_13 = {{computed_value_10, computed_value_11, computed_value_12}};
    window_field<BattleFloatFields3>(&scratch, 160) = float_record_13;
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 72);
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 84);
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 76);
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 88);
    const float computed_value_18 = computed_value_14 + computed_value_15;
    const float computed_value_19 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 80);
    const float computed_value_20 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 92);
    const float computed_value_21 = computed_value_16 + computed_value_17;
    const float computed_value_22 = computed_value_19 + computed_value_20;
    window_field<volatile float>(&scratch, 92) = computed_value_18;
    window_field<volatile float>(&scratch, 96) = computed_value_21;
    window_field<volatile float>(&scratch, 100) = computed_value_22;
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned>(&frame, 80) = window_field<unsigned>(&scratch, 80);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
    window_field<unsigned>(&frame, 160) = window_field<unsigned>(&scratch, 160);
    window_field<unsigned>(&frame, 164) = window_field<unsigned>(&scratch, 164);
    window_field<unsigned>(&frame, 168) = window_field<unsigned>(&scratch, 168);
    const BattleLiveReturn0_4 result = {computed_value_10, computed_value_18, computed_value_12, computed_value_22};
    return result;
}

// CRO file offsets 0x3e9b8-0x3e9f8. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_scratch_return_03e9b8_03e9f4_3_volatile_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, VfpWindowFrame20 &frame)
{
    VfpWindowFrame20 scratch;
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    window_field<unsigned>(&scratch, 8) = window_field<unsigned>(&frame, 8);
    window_field<unsigned short>(&scratch, 14) = window_field<unsigned short>(&frame, 14);
    cro_target_Battle_readcreaturepowerstats_072448(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<Half *>(incoming_value_1));
    const unsigned computed_value_0 = incoming_value_2;
    const unsigned computed_value_1 = 0xdbu;
    const BattleWordFields2 word_record_2 = window_field<BattleWordFields2>(reinterpret_cast<void *>(incoming_value_3), 20);
    const unsigned computed_value_3 = word_record_2.fields[0];
    const unsigned computed_value_4 = word_record_2.fields[1];
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_1), reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 44));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<volatile unsigned short>(&scratch, 14));
    const unsigned computed_value_8 = 0x1u;
    const unsigned computed_value_9 = 0x3u;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 2));
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_8);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_11 = (computed_value_7 - computed_value_10);
    const unsigned computed_value_12 = computed_value_5;
    const unsigned computed_value_13 = 0x17u;
    const unsigned computed_value_14 = incoming_value_3;
    window_field<unsigned>(&frame, 4) = window_field<unsigned>(&scratch, 4);
    window_field<unsigned>(&frame, 8) = window_field<unsigned>(&scratch, 8);
    const BattleLiveReturn6_0 result = {computed_value_14, computed_value_12, computed_value_13, computed_value_11, computed_value_8, computed_value_9};
    return result;
}

// CRO file offsets 0x59168-0x591a8. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_scratch_return_059168_0591a4_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame94 &frame, float incoming_float_0)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 68) = window_field<unsigned>(&frame, 68);
    window_field<unsigned>(&scratch, 72) = window_field<unsigned>(&frame, 72);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    window_field<unsigned>(&scratch, 128) = window_field<unsigned>(&frame, 128);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 124));
    const unsigned computed_value_2 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_3 = (computed_value_0 + 0x94u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 340) = static_cast<unsigned>(computed_value_1);
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 360) = incoming_float_0;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    const unsigned computed_value_5 = (computed_value_0 + 0x180u);
    const unsigned computed_value_6 = (computed_value_0 + 0x18cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 364) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 368) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 344) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    const BattleLiveReturn6_0 result = {computed_value_0, computed_value_3, computed_value_2, computed_value_5, computed_value_6, computed_value_9};
    return result;
}

// CRO file offsets 0x65a34-0x65a5c. Return the actual live scalar result.
extern "C" unsigned battle_scratch_return_065a34_065a58_3_volatile_scalar(unsigned, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_0, VfpWindowFrame15c &frame)
{
    VfpWindowFrame15c scratch;
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    window_field<unsigned>(&scratch, 128) = window_field<unsigned>(&frame, 128);
    window_field<unsigned>(&scratch, 132) = window_field<unsigned>(&frame, 132);
    window_field<unsigned>(&scratch, 136) = window_field<unsigned>(&frame, 136);
    window_field<unsigned>(&scratch, 140) = window_field<unsigned>(&frame, 140);
    window_field<unsigned>(&scratch, 144) = window_field<unsigned>(&frame, 144);
    const unsigned computed_value_0 = (incoming_value_0 + 0x1e0u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 480) = static_cast<unsigned>(incoming_value_1);
    const BattleWordFields8 word_record_1 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_2 = word_record_1.fields[0];
    const unsigned computed_value_3 = word_record_1.fields[1];
    const unsigned computed_value_4 = word_record_1.fields[2];
    const unsigned computed_value_5 = word_record_1.fields[3];
    const unsigned computed_value_6 = word_record_1.fields[4];
    const unsigned computed_value_7 = word_record_1.fields[5];
    const unsigned computed_value_8 = word_record_1.fields[6];
    const unsigned computed_value_9 = word_record_1.fields[7];
    const BattleWordFields8 word_record_10 = {{computed_value_2, computed_value_3, computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8, computed_value_9}};
    window_field<BattleWordFields8>(&scratch, 112) = word_record_10;
    const unsigned computed_value_11 = (incoming_value_0 + 0x204u);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 512));
    window_field<volatile unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_12);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
    window_field<unsigned>(&frame, 128) = window_field<unsigned>(&scratch, 128);
    window_field<unsigned>(&frame, 132) = window_field<unsigned>(&scratch, 132);
    window_field<unsigned>(&frame, 136) = window_field<unsigned>(&scratch, 136);
    window_field<unsigned>(&frame, 140) = window_field<unsigned>(&scratch, 140);
    window_field<unsigned>(&frame, 144) = window_field<unsigned>(&scratch, 144);
    return computed_value_11;
}

// CRO file offsets 0x65a28-0x65a68. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_scratch_return_065a28_065a64_3_volatile_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame15c &frame)
{
    VfpWindowFrame15c scratch;
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    window_field<unsigned>(&scratch, 128) = window_field<unsigned>(&frame, 128);
    window_field<unsigned>(&scratch, 132) = window_field<unsigned>(&frame, 132);
    window_field<unsigned>(&scratch, 136) = window_field<unsigned>(&frame, 136);
    window_field<unsigned>(&scratch, 140) = window_field<unsigned>(&frame, 140);
    window_field<unsigned>(&scratch, 144) = window_field<unsigned>(&frame, 144);
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2), reinterpret_cast<void *>(incoming_value_3)));
    window_field<volatile unsigned>(&scratch, 84) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = 0x3u;
    const unsigned computed_value_2 = (incoming_value_4 + 0x1e0u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 480) = static_cast<unsigned>(computed_value_1);
    const BattleWordFields8 word_record_3 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_4 = word_record_3.fields[0];
    const unsigned computed_value_5 = word_record_3.fields[1];
    const unsigned computed_value_6 = word_record_3.fields[2];
    const unsigned computed_value_7 = word_record_3.fields[3];
    const unsigned computed_value_8 = word_record_3.fields[4];
    const unsigned computed_value_9 = word_record_3.fields[5];
    const unsigned computed_value_10 = word_record_3.fields[6];
    const unsigned computed_value_11 = word_record_3.fields[7];
    const BattleWordFields8 word_record_12 = {{computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8, computed_value_9, computed_value_10, computed_value_11}};
    window_field<BattleWordFields8>(&scratch, 112) = word_record_12;
    const unsigned computed_value_13 = (incoming_value_4 + 0x204u);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 512));
    window_field<volatile unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = 0x4u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 516) = static_cast<unsigned>(computed_value_15);
    const BattleWordFields8 word_record_16 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_13), 0);
    const unsigned computed_value_17 = word_record_16.fields[0];
    const unsigned computed_value_18 = word_record_16.fields[1];
    const unsigned computed_value_19 = word_record_16.fields[2];
    const unsigned computed_value_20 = word_record_16.fields[3];
    const unsigned computed_value_21 = word_record_16.fields[4];
    const unsigned computed_value_22 = word_record_16.fields[5];
    const unsigned computed_value_23 = word_record_16.fields[6];
    const unsigned computed_value_24 = word_record_16.fields[7];
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
    window_field<unsigned>(&frame, 128) = window_field<unsigned>(&scratch, 128);
    window_field<unsigned>(&frame, 132) = window_field<unsigned>(&scratch, 132);
    window_field<unsigned>(&frame, 136) = window_field<unsigned>(&scratch, 136);
    window_field<unsigned>(&frame, 140) = window_field<unsigned>(&scratch, 140);
    window_field<unsigned>(&frame, 144) = window_field<unsigned>(&scratch, 144);
    const BattleLiveReturn8_0 result = {computed_value_17, computed_value_18, computed_value_19, computed_value_20, computed_value_21, computed_value_22, computed_value_23, computed_value_24};
    return result;
}

// CRO file offsets 0x65a3c-0x65a7c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_scratch_return_065a3c_065a78_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame15c &frame)
{
    VfpWindowFrame15c scratch;
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    window_field<unsigned>(&scratch, 128) = window_field<unsigned>(&frame, 128);
    window_field<unsigned>(&scratch, 132) = window_field<unsigned>(&frame, 132);
    window_field<unsigned>(&scratch, 136) = window_field<unsigned>(&frame, 136);
    window_field<unsigned>(&scratch, 140) = window_field<unsigned>(&frame, 140);
    window_field<unsigned>(&scratch, 144) = window_field<unsigned>(&frame, 144);
    window_field<unsigned>(&scratch, 148) = window_field<unsigned>(&frame, 148);
    window_field<unsigned>(&scratch, 152) = window_field<unsigned>(&frame, 152);
    window_field<unsigned>(&scratch, 156) = window_field<unsigned>(&frame, 156);
    window_field<unsigned>(&scratch, 160) = window_field<unsigned>(&frame, 160);
    window_field<unsigned>(&scratch, 164) = window_field<unsigned>(&frame, 164);
    window_field<unsigned>(&scratch, 168) = window_field<unsigned>(&frame, 168);
    window_field<unsigned>(&scratch, 172) = window_field<unsigned>(&frame, 172);
    window_field<unsigned>(&scratch, 176) = window_field<unsigned>(&frame, 176);
    const BattleWordFields8 word_record_0 = window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = word_record_0.fields[0];
    const unsigned computed_value_2 = word_record_0.fields[1];
    const unsigned computed_value_3 = word_record_0.fields[2];
    const unsigned computed_value_4 = word_record_0.fields[3];
    const unsigned computed_value_5 = word_record_0.fields[4];
    const unsigned computed_value_6 = word_record_0.fields[5];
    const unsigned computed_value_7 = word_record_0.fields[6];
    const unsigned computed_value_8 = word_record_0.fields[7];
    const BattleWordFields8 word_record_9 = {{computed_value_1, computed_value_2, computed_value_3, computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8}};
    window_field<BattleWordFields8>(&scratch, 112) = word_record_9;
    const unsigned computed_value_10 = (incoming_value_1 + 0x204u);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 512));
    window_field<unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = 0x4u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 516) = static_cast<unsigned>(computed_value_12);
    const BattleWordFields8 word_record_13 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_14 = word_record_13.fields[0];
    const unsigned computed_value_15 = word_record_13.fields[1];
    const unsigned computed_value_16 = word_record_13.fields[2];
    const unsigned computed_value_17 = word_record_13.fields[3];
    const unsigned computed_value_18 = word_record_13.fields[4];
    const unsigned computed_value_19 = word_record_13.fields[5];
    const unsigned computed_value_20 = word_record_13.fields[6];
    const unsigned computed_value_21 = word_record_13.fields[7];
    const unsigned computed_value_22 = (incoming_value_1 + 0x130u);
    const BattleWordFields8 word_record_23 = {{computed_value_14, computed_value_15, computed_value_16, computed_value_17, computed_value_18, computed_value_19, computed_value_20, computed_value_21}};
    window_field<BattleWordFields8>(&scratch, 148) = word_record_23;
    const unsigned computed_value_24 = 0x5u;
    const unsigned computed_value_25 = (incoming_value_1 + 0xe8u);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
    window_field<unsigned>(&frame, 128) = window_field<unsigned>(&scratch, 128);
    window_field<unsigned>(&frame, 132) = window_field<unsigned>(&scratch, 132);
    window_field<unsigned>(&frame, 136) = window_field<unsigned>(&scratch, 136);
    window_field<unsigned>(&frame, 140) = window_field<unsigned>(&scratch, 140);
    window_field<unsigned>(&frame, 144) = window_field<unsigned>(&scratch, 144);
    window_field<unsigned>(&frame, 148) = window_field<unsigned>(&scratch, 148);
    window_field<unsigned>(&frame, 152) = window_field<unsigned>(&scratch, 152);
    window_field<unsigned>(&frame, 156) = window_field<unsigned>(&scratch, 156);
    window_field<unsigned>(&frame, 160) = window_field<unsigned>(&scratch, 160);
    window_field<unsigned>(&frame, 164) = window_field<unsigned>(&scratch, 164);
    window_field<unsigned>(&frame, 168) = window_field<unsigned>(&scratch, 168);
    window_field<unsigned>(&frame, 172) = window_field<unsigned>(&scratch, 172);
    window_field<unsigned>(&frame, 176) = window_field<unsigned>(&scratch, 176);
    const BattleLiveReturn3_0 result = {computed_value_24, computed_value_22, computed_value_25};
    return result;
}

// CRO file offsets 0x65a30-0x65aa0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_scratch_return_065a30_065a9c_3_volatile_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame15c &frame)
{
    VfpWindowFrame15c scratch;
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    window_field<unsigned>(&scratch, 128) = window_field<unsigned>(&frame, 128);
    window_field<unsigned>(&scratch, 132) = window_field<unsigned>(&frame, 132);
    window_field<unsigned>(&scratch, 136) = window_field<unsigned>(&frame, 136);
    window_field<unsigned>(&scratch, 140) = window_field<unsigned>(&frame, 140);
    window_field<unsigned>(&scratch, 144) = window_field<unsigned>(&frame, 144);
    window_field<unsigned>(&scratch, 148) = window_field<unsigned>(&frame, 148);
    window_field<unsigned>(&scratch, 152) = window_field<unsigned>(&frame, 152);
    window_field<unsigned>(&scratch, 156) = window_field<unsigned>(&frame, 156);
    window_field<unsigned>(&scratch, 160) = window_field<unsigned>(&frame, 160);
    window_field<unsigned>(&scratch, 164) = window_field<unsigned>(&frame, 164);
    window_field<unsigned>(&scratch, 168) = window_field<unsigned>(&frame, 168);
    window_field<unsigned>(&scratch, 172) = window_field<unsigned>(&frame, 172);
    window_field<unsigned>(&scratch, 176) = window_field<unsigned>(&frame, 176);
    window_field<unsigned>(&scratch, 180) = window_field<unsigned>(&frame, 180);
    window_field<unsigned>(&scratch, 184) = window_field<unsigned>(&frame, 184);
    window_field<unsigned>(&scratch, 188) = window_field<unsigned>(&frame, 188);
    window_field<unsigned>(&scratch, 192) = window_field<unsigned>(&frame, 192);
    window_field<unsigned>(&scratch, 196) = window_field<unsigned>(&frame, 196);
    window_field<unsigned>(&scratch, 200) = window_field<unsigned>(&frame, 200);
    window_field<unsigned>(&scratch, 204) = window_field<unsigned>(&frame, 204);
    window_field<unsigned>(&scratch, 208) = window_field<unsigned>(&frame, 208);
    window_field<unsigned>(&scratch, 212) = window_field<unsigned>(&frame, 212);
    const unsigned computed_value_0 = 0x3u;
    const unsigned computed_value_1 = (incoming_value_0 + 0x1e0u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 480) = static_cast<unsigned>(computed_value_0);
    const BattleWordFields8 word_record_2 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = word_record_2.fields[0];
    const unsigned computed_value_4 = word_record_2.fields[1];
    const unsigned computed_value_5 = word_record_2.fields[2];
    const unsigned computed_value_6 = word_record_2.fields[3];
    const unsigned computed_value_7 = word_record_2.fields[4];
    const unsigned computed_value_8 = word_record_2.fields[5];
    const unsigned computed_value_9 = word_record_2.fields[6];
    const unsigned computed_value_10 = word_record_2.fields[7];
    const BattleWordFields8 word_record_11 = {{computed_value_3, computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8, computed_value_9, computed_value_10}};
    window_field<BattleWordFields8>(&scratch, 112) = word_record_11;
    const unsigned computed_value_12 = (incoming_value_0 + 0x204u);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 512));
    window_field<volatile unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = 0x4u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 516) = static_cast<unsigned>(computed_value_14);
    const BattleWordFields8 word_record_15 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_12), 0);
    const unsigned computed_value_16 = word_record_15.fields[0];
    const unsigned computed_value_17 = word_record_15.fields[1];
    const unsigned computed_value_18 = word_record_15.fields[2];
    const unsigned computed_value_19 = word_record_15.fields[3];
    const unsigned computed_value_20 = word_record_15.fields[4];
    const unsigned computed_value_21 = word_record_15.fields[5];
    const unsigned computed_value_22 = word_record_15.fields[6];
    const unsigned computed_value_23 = word_record_15.fields[7];
    const unsigned computed_value_24 = (incoming_value_0 + 0x130u);
    const BattleWordFields8 word_record_25 = {{computed_value_16, computed_value_17, computed_value_18, computed_value_19, computed_value_20, computed_value_21, computed_value_22, computed_value_23}};
    window_field<BattleWordFields8>(&scratch, 148) = word_record_25;
    const unsigned computed_value_26 = 0x5u;
    const unsigned computed_value_27 = (incoming_value_0 + 0xe8u);
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 548));
    window_field<volatile unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_28);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned>(computed_value_26);
    const BattleWordFields7 word_record_29 = window_field<BattleWordFields7>(reinterpret_cast<void *>(computed_value_27), 0);
    const unsigned computed_value_30 = word_record_29.fields[0];
    const unsigned computed_value_31 = word_record_29.fields[1];
    const unsigned computed_value_32 = word_record_29.fields[2];
    const unsigned computed_value_33 = word_record_29.fields[3];
    const unsigned computed_value_34 = word_record_29.fields[4];
    const unsigned computed_value_35 = word_record_29.fields[5];
    const unsigned computed_value_36 = word_record_29.fields[6];
    window_field<volatile unsigned>(&scratch, 184) = static_cast<unsigned>(computed_value_26);
    const unsigned computed_value_37 = 0x7u;
    const BattleWordFields7 word_record_38 = {{computed_value_30, computed_value_31, computed_value_32, computed_value_33, computed_value_34, computed_value_35, computed_value_36}};
    window_field<BattleWordFields7>(&scratch, 188) = word_record_38;
    const unsigned computed_value_39 = 0x9u;
    const unsigned computed_value_40 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 260));
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
    window_field<unsigned>(&frame, 128) = window_field<unsigned>(&scratch, 128);
    window_field<unsigned>(&frame, 132) = window_field<unsigned>(&scratch, 132);
    window_field<unsigned>(&frame, 136) = window_field<unsigned>(&scratch, 136);
    window_field<unsigned>(&frame, 140) = window_field<unsigned>(&scratch, 140);
    window_field<unsigned>(&frame, 144) = window_field<unsigned>(&scratch, 144);
    window_field<unsigned>(&frame, 148) = window_field<unsigned>(&scratch, 148);
    window_field<unsigned>(&frame, 152) = window_field<unsigned>(&scratch, 152);
    window_field<unsigned>(&frame, 156) = window_field<unsigned>(&scratch, 156);
    window_field<unsigned>(&frame, 160) = window_field<unsigned>(&scratch, 160);
    window_field<unsigned>(&frame, 164) = window_field<unsigned>(&scratch, 164);
    window_field<unsigned>(&frame, 168) = window_field<unsigned>(&scratch, 168);
    window_field<unsigned>(&frame, 172) = window_field<unsigned>(&scratch, 172);
    window_field<unsigned>(&frame, 176) = window_field<unsigned>(&scratch, 176);
    window_field<unsigned>(&frame, 180) = window_field<unsigned>(&scratch, 180);
    window_field<unsigned>(&frame, 184) = window_field<unsigned>(&scratch, 184);
    window_field<unsigned>(&frame, 188) = window_field<unsigned>(&scratch, 188);
    window_field<unsigned>(&frame, 192) = window_field<unsigned>(&scratch, 192);
    window_field<unsigned>(&frame, 196) = window_field<unsigned>(&scratch, 196);
    window_field<unsigned>(&frame, 200) = window_field<unsigned>(&scratch, 200);
    window_field<unsigned>(&frame, 204) = window_field<unsigned>(&scratch, 204);
    window_field<unsigned>(&frame, 208) = window_field<unsigned>(&scratch, 208);
    window_field<unsigned>(&frame, 212) = window_field<unsigned>(&scratch, 212);
    const BattleLiveReturn4_0 result = {computed_value_40, computed_value_37, computed_value_24, computed_value_39};
    return result;
}

// CRO file offsets 0x65a48-0x65ab8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_scratch_return_065a48_065ab4_2_fields_registers(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_9, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_10, VfpWindowFrame15c &frame)
{
    VfpWindowFrame15c scratch;
    window_field<unsigned>(&scratch, 144) = window_field<unsigned>(&frame, 144);
    window_field<unsigned>(&scratch, 148) = window_field<unsigned>(&frame, 148);
    window_field<unsigned>(&scratch, 152) = window_field<unsigned>(&frame, 152);
    window_field<unsigned>(&scratch, 156) = window_field<unsigned>(&frame, 156);
    window_field<unsigned>(&scratch, 160) = window_field<unsigned>(&frame, 160);
    window_field<unsigned>(&scratch, 164) = window_field<unsigned>(&frame, 164);
    window_field<unsigned>(&scratch, 168) = window_field<unsigned>(&frame, 168);
    window_field<unsigned>(&scratch, 172) = window_field<unsigned>(&frame, 172);
    window_field<unsigned>(&scratch, 176) = window_field<unsigned>(&frame, 176);
    window_field<unsigned>(&scratch, 180) = window_field<unsigned>(&frame, 180);
    window_field<unsigned>(&scratch, 184) = window_field<unsigned>(&frame, 184);
    window_field<unsigned>(&scratch, 188) = window_field<unsigned>(&frame, 188);
    window_field<unsigned>(&scratch, 192) = window_field<unsigned>(&frame, 192);
    window_field<unsigned>(&scratch, 196) = window_field<unsigned>(&frame, 196);
    window_field<unsigned>(&scratch, 200) = window_field<unsigned>(&frame, 200);
    window_field<unsigned>(&scratch, 204) = window_field<unsigned>(&frame, 204);
    window_field<unsigned>(&scratch, 208) = window_field<unsigned>(&frame, 208);
    window_field<unsigned>(&scratch, 212) = window_field<unsigned>(&frame, 212);
    window_field<unsigned>(&scratch, 216) = window_field<unsigned>(&frame, 216);
    const BattleWordFields8 word_record_0 = {{incoming_value_1, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_8}};
    window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_0), 0) = word_record_0;
    const unsigned computed_value_1 = (incoming_value_9 + 0x204u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 512));
    window_field<unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = 0x4u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 516) = static_cast<unsigned>(computed_value_3);
    const BattleWordFields8 word_record_4 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_5 = word_record_4.fields[0];
    const unsigned computed_value_6 = word_record_4.fields[1];
    const unsigned computed_value_7 = word_record_4.fields[2];
    const unsigned computed_value_8 = word_record_4.fields[3];
    const unsigned computed_value_9 = word_record_4.fields[4];
    const unsigned computed_value_10 = word_record_4.fields[5];
    const unsigned computed_value_11 = word_record_4.fields[6];
    const unsigned computed_value_12 = word_record_4.fields[7];
    const unsigned computed_value_13 = (incoming_value_9 + 0x130u);
    const BattleWordFields8 word_record_14 = {{computed_value_5, computed_value_6, computed_value_7, computed_value_8, computed_value_9, computed_value_10, computed_value_11, computed_value_12}};
    window_field<BattleWordFields8>(&scratch, 148) = word_record_14;
    const unsigned computed_value_15 = 0x5u;
    const unsigned computed_value_16 = (incoming_value_9 + 0xe8u);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 548));
    window_field<unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 228) = static_cast<unsigned>(computed_value_15);
    const BattleWordFields7 word_record_18 = window_field<BattleWordFields7>(reinterpret_cast<void *>(computed_value_16), 0);
    const unsigned computed_value_19 = word_record_18.fields[0];
    const unsigned computed_value_20 = word_record_18.fields[1];
    const unsigned computed_value_21 = word_record_18.fields[2];
    const unsigned computed_value_22 = word_record_18.fields[3];
    const unsigned computed_value_23 = word_record_18.fields[4];
    const unsigned computed_value_24 = word_record_18.fields[5];
    const unsigned computed_value_25 = word_record_18.fields[6];
    window_field<unsigned>(&scratch, 184) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_26 = 0x7u;
    const BattleWordFields7 word_record_27 = {{computed_value_19, computed_value_20, computed_value_21, computed_value_22, computed_value_23, computed_value_24, computed_value_25}};
    window_field<BattleWordFields7>(&scratch, 188) = word_record_27;
    const unsigned computed_value_28 = 0x9u;
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 260));
    window_field<unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_29);
    const unsigned computed_value_30 = 0x6u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 300) = static_cast<unsigned>(computed_value_30);
    const BattleWordFields7 word_record_31 = window_field<BattleWordFields7>(reinterpret_cast<void *>(computed_value_13), 0);
    const unsigned computed_value_32 = word_record_31.fields[0];
    const unsigned computed_value_33 = word_record_31.fields[1];
    const unsigned computed_value_34 = word_record_31.fields[2];
    const unsigned computed_value_35 = word_record_31.fields[3];
    const unsigned computed_value_36 = word_record_31.fields[4];
    const unsigned computed_value_37 = word_record_31.fields[5];
    const unsigned computed_value_38 = word_record_31.fields[6];
    const BattleWordFields8 word_record_39 = {{computed_value_30, computed_value_32, computed_value_33, computed_value_34, computed_value_35, computed_value_36, computed_value_37, computed_value_38}};
    window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_10), 0) = word_record_39;
    const unsigned computed_value_40 = (incoming_value_9 + 0x178u);
    window_field<unsigned>(&frame, 144) = window_field<unsigned>(&scratch, 144);
    window_field<unsigned>(&frame, 148) = window_field<unsigned>(&scratch, 148);
    window_field<unsigned>(&frame, 152) = window_field<unsigned>(&scratch, 152);
    window_field<unsigned>(&frame, 156) = window_field<unsigned>(&scratch, 156);
    window_field<unsigned>(&frame, 160) = window_field<unsigned>(&scratch, 160);
    window_field<unsigned>(&frame, 164) = window_field<unsigned>(&scratch, 164);
    window_field<unsigned>(&frame, 168) = window_field<unsigned>(&scratch, 168);
    window_field<unsigned>(&frame, 172) = window_field<unsigned>(&scratch, 172);
    window_field<unsigned>(&frame, 176) = window_field<unsigned>(&scratch, 176);
    window_field<unsigned>(&frame, 180) = window_field<unsigned>(&scratch, 180);
    window_field<unsigned>(&frame, 184) = window_field<unsigned>(&scratch, 184);
    window_field<unsigned>(&frame, 188) = window_field<unsigned>(&scratch, 188);
    window_field<unsigned>(&frame, 192) = window_field<unsigned>(&scratch, 192);
    window_field<unsigned>(&frame, 196) = window_field<unsigned>(&scratch, 196);
    window_field<unsigned>(&frame, 200) = window_field<unsigned>(&scratch, 200);
    window_field<unsigned>(&frame, 204) = window_field<unsigned>(&scratch, 204);
    window_field<unsigned>(&frame, 208) = window_field<unsigned>(&scratch, 208);
    window_field<unsigned>(&frame, 212) = window_field<unsigned>(&scratch, 212);
    window_field<unsigned>(&frame, 216) = window_field<unsigned>(&scratch, 216);
    const BattleLiveReturn3_0 result = {computed_value_26, computed_value_40, computed_value_28};
    return result;
}

// CRO file offsets 0x65a60-0x65aa0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_scratch_return_065a60_065a9c_3_volatile_registers(unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, VfpWindowFrame15c &frame)
{
    VfpWindowFrame15c scratch;
    window_field<unsigned>(&scratch, 180) = window_field<unsigned>(&frame, 180);
    window_field<unsigned>(&scratch, 184) = window_field<unsigned>(&frame, 184);
    window_field<unsigned>(&scratch, 188) = window_field<unsigned>(&frame, 188);
    window_field<unsigned>(&scratch, 192) = window_field<unsigned>(&frame, 192);
    window_field<unsigned>(&scratch, 196) = window_field<unsigned>(&frame, 196);
    window_field<unsigned>(&scratch, 200) = window_field<unsigned>(&frame, 200);
    window_field<unsigned>(&scratch, 204) = window_field<unsigned>(&frame, 204);
    window_field<unsigned>(&scratch, 208) = window_field<unsigned>(&frame, 208);
    window_field<unsigned>(&scratch, 212) = window_field<unsigned>(&frame, 212);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 516) = static_cast<unsigned>(incoming_value_0);
    const BattleWordFields8 word_record_0 = window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_1 = word_record_0.fields[0];
    const unsigned computed_value_2 = word_record_0.fields[1];
    const unsigned computed_value_3 = word_record_0.fields[2];
    const unsigned computed_value_4 = word_record_0.fields[3];
    const unsigned computed_value_5 = word_record_0.fields[4];
    const unsigned computed_value_6 = word_record_0.fields[5];
    const unsigned computed_value_7 = word_record_0.fields[6];
    const unsigned computed_value_8 = word_record_0.fields[7];
    const unsigned computed_value_9 = (incoming_value_1 + 0x130u);
    const BattleWordFields8 word_record_10 = {{computed_value_1, computed_value_2, computed_value_3, computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8}};
    window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_3), 0) = word_record_10;
    const unsigned computed_value_11 = 0x5u;
    const unsigned computed_value_12 = (incoming_value_1 + 0xe8u);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 548));
    window_field<volatile unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_13);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 228) = static_cast<unsigned>(computed_value_11);
    const BattleWordFields7 word_record_14 = window_field<BattleWordFields7>(reinterpret_cast<void *>(computed_value_12), 0);
    const unsigned computed_value_15 = word_record_14.fields[0];
    const unsigned computed_value_16 = word_record_14.fields[1];
    const unsigned computed_value_17 = word_record_14.fields[2];
    const unsigned computed_value_18 = word_record_14.fields[3];
    const unsigned computed_value_19 = word_record_14.fields[4];
    const unsigned computed_value_20 = word_record_14.fields[5];
    const unsigned computed_value_21 = word_record_14.fields[6];
    window_field<volatile unsigned>(&scratch, 184) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_22 = 0x7u;
    const BattleWordFields7 word_record_23 = {{computed_value_15, computed_value_16, computed_value_17, computed_value_18, computed_value_19, computed_value_20, computed_value_21}};
    window_field<BattleWordFields7>(&scratch, 188) = word_record_23;
    const unsigned computed_value_24 = 0x9u;
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 260));
    window_field<unsigned>(&frame, 180) = window_field<unsigned>(&scratch, 180);
    window_field<unsigned>(&frame, 184) = window_field<unsigned>(&scratch, 184);
    window_field<unsigned>(&frame, 188) = window_field<unsigned>(&scratch, 188);
    window_field<unsigned>(&frame, 192) = window_field<unsigned>(&scratch, 192);
    window_field<unsigned>(&frame, 196) = window_field<unsigned>(&scratch, 196);
    window_field<unsigned>(&frame, 200) = window_field<unsigned>(&scratch, 200);
    window_field<unsigned>(&frame, 204) = window_field<unsigned>(&scratch, 204);
    window_field<unsigned>(&frame, 208) = window_field<unsigned>(&scratch, 208);
    window_field<unsigned>(&frame, 212) = window_field<unsigned>(&scratch, 212);
    const BattleLiveReturn4_0 result = {computed_value_25, computed_value_22, computed_value_9, computed_value_24};
    return result;
}

// CRO file offsets 0x65a70-0x65ab8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_scratch_return_065a70_065ab4_3_volatile_registers(unsigned, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame15c &frame)
{
    VfpWindowFrame15c scratch;
    window_field<unsigned>(&scratch, 180) = window_field<unsigned>(&frame, 180);
    window_field<unsigned>(&scratch, 184) = window_field<unsigned>(&frame, 184);
    window_field<unsigned>(&scratch, 188) = window_field<unsigned>(&frame, 188);
    window_field<unsigned>(&scratch, 192) = window_field<unsigned>(&frame, 192);
    window_field<unsigned>(&scratch, 196) = window_field<unsigned>(&frame, 196);
    window_field<unsigned>(&scratch, 200) = window_field<unsigned>(&frame, 200);
    window_field<unsigned>(&scratch, 204) = window_field<unsigned>(&frame, 204);
    window_field<unsigned>(&scratch, 208) = window_field<unsigned>(&frame, 208);
    window_field<unsigned>(&scratch, 212) = window_field<unsigned>(&frame, 212);
    window_field<unsigned>(&scratch, 216) = window_field<unsigned>(&frame, 216);
    const unsigned computed_value_0 = 0x5u;
    const unsigned computed_value_1 = (incoming_value_0 + 0xe8u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 548));
    window_field<volatile unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned>(computed_value_0);
    const BattleWordFields7 word_record_3 = window_field<BattleWordFields7>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_4 = word_record_3.fields[0];
    const unsigned computed_value_5 = word_record_3.fields[1];
    const unsigned computed_value_6 = word_record_3.fields[2];
    const unsigned computed_value_7 = word_record_3.fields[3];
    const unsigned computed_value_8 = word_record_3.fields[4];
    const unsigned computed_value_9 = word_record_3.fields[5];
    const unsigned computed_value_10 = word_record_3.fields[6];
    window_field<volatile unsigned>(&scratch, 184) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_11 = 0x7u;
    const BattleWordFields7 word_record_12 = {{computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8, computed_value_9, computed_value_10}};
    window_field<BattleWordFields7>(&scratch, 188) = word_record_12;
    const unsigned computed_value_13 = 0x9u;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 260));
    window_field<volatile unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = 0x6u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 300) = static_cast<unsigned>(computed_value_15);
    const BattleWordFields7 word_record_16 = window_field<BattleWordFields7>(reinterpret_cast<void *>(incoming_value_1), 0);
    const unsigned computed_value_17 = word_record_16.fields[0];
    const unsigned computed_value_18 = word_record_16.fields[1];
    const unsigned computed_value_19 = word_record_16.fields[2];
    const unsigned computed_value_20 = word_record_16.fields[3];
    const unsigned computed_value_21 = word_record_16.fields[4];
    const unsigned computed_value_22 = word_record_16.fields[5];
    const unsigned computed_value_23 = word_record_16.fields[6];
    const BattleWordFields8 word_record_24 = {{computed_value_15, computed_value_17, computed_value_18, computed_value_19, computed_value_20, computed_value_21, computed_value_22, computed_value_23}};
    window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_2), 0) = word_record_24;
    const unsigned computed_value_25 = (incoming_value_0 + 0x178u);
    window_field<unsigned>(&frame, 180) = window_field<unsigned>(&scratch, 180);
    window_field<unsigned>(&frame, 184) = window_field<unsigned>(&scratch, 184);
    window_field<unsigned>(&frame, 188) = window_field<unsigned>(&scratch, 188);
    window_field<unsigned>(&frame, 192) = window_field<unsigned>(&scratch, 192);
    window_field<unsigned>(&frame, 196) = window_field<unsigned>(&scratch, 196);
    window_field<unsigned>(&frame, 200) = window_field<unsigned>(&scratch, 200);
    window_field<unsigned>(&frame, 204) = window_field<unsigned>(&scratch, 204);
    window_field<unsigned>(&frame, 208) = window_field<unsigned>(&scratch, 208);
    window_field<unsigned>(&frame, 212) = window_field<unsigned>(&scratch, 212);
    window_field<unsigned>(&frame, 216) = window_field<unsigned>(&scratch, 216);
    const BattleLiveReturn3_0 result = {computed_value_11, computed_value_25, computed_value_13};
    return result;
}

// CRO file offsets 0x65ad8-0x65b00. Return the actual live scalar result.
extern "C" unsigned battle_scratch_return_065ad8_065afc_3_volatile_scalar(unsigned incoming_value_1, unsigned, unsigned incoming_value_9, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_8, VfpWindowFrame15c &frame)
{
    VfpWindowFrame15c scratch;
    window_field<unsigned>(&scratch, 288) = window_field<unsigned>(&frame, 288);
    window_field<unsigned>(&scratch, 292) = window_field<unsigned>(&frame, 292);
    window_field<unsigned>(&scratch, 296) = window_field<unsigned>(&frame, 296);
    window_field<unsigned>(&scratch, 300) = window_field<unsigned>(&frame, 300);
    window_field<unsigned>(&scratch, 304) = window_field<unsigned>(&frame, 304);
    window_field<unsigned>(&scratch, 308) = window_field<unsigned>(&frame, 308);
    window_field<unsigned>(&scratch, 312) = window_field<unsigned>(&frame, 312);
    window_field<unsigned>(&scratch, 316) = window_field<unsigned>(&frame, 316);
    window_field<unsigned>(&scratch, 320) = window_field<unsigned>(&frame, 320);
    const BattleWordFields7 word_record_0 = {{incoming_value_1, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7}};
    window_field<BattleWordFields7>(reinterpret_cast<void *>(incoming_value_0), 0) = word_record_0;
    const unsigned computed_value_1 = (incoming_value_8 + 0x1c0u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), 404));
    window_field<volatile unsigned>(&scratch, 288) = static_cast<unsigned>(computed_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_8), 444) = static_cast<unsigned>(incoming_value_9);
    const BattleWordFields7 word_record_3 = window_field<BattleWordFields7>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_4 = word_record_3.fields[0];
    const unsigned computed_value_5 = word_record_3.fields[1];
    const unsigned computed_value_6 = word_record_3.fields[2];
    const unsigned computed_value_7 = word_record_3.fields[3];
    const unsigned computed_value_8 = word_record_3.fields[4];
    const unsigned computed_value_9 = word_record_3.fields[5];
    const unsigned computed_value_10 = word_record_3.fields[6];
    window_field<volatile unsigned>(&scratch, 292) = static_cast<unsigned>(incoming_value_9);
    const BattleWordFields7 word_record_11 = {{computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8, computed_value_9, computed_value_10}};
    window_field<BattleWordFields7>(&scratch, 296) = word_record_11;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), 476));
    window_field<unsigned>(&frame, 288) = window_field<unsigned>(&scratch, 288);
    window_field<unsigned>(&frame, 292) = window_field<unsigned>(&scratch, 292);
    window_field<unsigned>(&frame, 296) = window_field<unsigned>(&scratch, 296);
    window_field<unsigned>(&frame, 300) = window_field<unsigned>(&scratch, 300);
    window_field<unsigned>(&frame, 304) = window_field<unsigned>(&scratch, 304);
    window_field<unsigned>(&frame, 308) = window_field<unsigned>(&scratch, 308);
    window_field<unsigned>(&frame, 312) = window_field<unsigned>(&scratch, 312);
    window_field<unsigned>(&frame, 316) = window_field<unsigned>(&scratch, 316);
    window_field<unsigned>(&frame, 320) = window_field<unsigned>(&scratch, 320);
    return computed_value_12;
}

// CRO file offsets 0x72a30-0x72a90. Return the actual live typed values.
extern "C" BattleLiveReturn0_7 battle_scratch_return_072a30_072a8c_3_volatile_aggregate(VfpWindowFrame8c &frame, float incoming_float_6, float incoming_float_8, float incoming_float_7, float incoming_float_5, float incoming_float_11, float incoming_float_12, float incoming_float_14, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_4, float incoming_float_13, float incoming_float_0, float incoming_float_10, float incoming_float_3, float incoming_float_9, float incoming_float_1)
{
    VfpWindowFrame8c scratch;
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = incoming_float_2 - incoming_float_3;
    const float computed_value_2 = incoming_float_6 - incoming_float_4 * incoming_float_5;
    const float computed_value_3 = incoming_float_8 + incoming_float_4 * incoming_float_7;
    const float computed_value_4 = incoming_float_9 - incoming_float_1;
    const float computed_value_5 = incoming_float_10 + incoming_float_1;
    window_field<volatile float>(&scratch, 40) = computed_value_2;
    window_field<volatile float>(&scratch, 48) = computed_value_3;
    const float computed_value_6 = window_field<volatile float>(&scratch, 44);
    const float computed_value_7 = computed_value_2 - computed_value_4;
    const float computed_value_8 = computed_value_5 - computed_value_2;
    const float computed_value_9 = computed_value_6 - incoming_float_11;
    const float computed_value_10 = computed_value_3 - incoming_float_12;
    const float computed_value_11 = incoming_float_13 - incoming_float_2;
    const float computed_value_12 = incoming_float_14 - computed_value_6;
    const float computed_value_13 = computed_value_0 - computed_value_3;
    window_field<volatile float>(&scratch, 88) = computed_value_7;
    window_field<volatile float>(&scratch, 92) = computed_value_9;
    window_field<volatile float>(&scratch, 96) = computed_value_10;
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    const BattleLiveReturn0_7 result = {computed_value_12, computed_value_13, computed_value_8, computed_value_10, computed_value_9, computed_value_11, computed_value_1};
    return result;
}

// CRO file offsets 0x72a54-0x72a90. Return the actual live typed values.
extern "C" BattleLiveReturn0_6 battle_scratch_return_072a54_072a8c_2_fields_aggregate(VfpWindowFrame8c &frame, float incoming_float_2, float incoming_float_3, float, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_9, float incoming_float_10, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_0, float incoming_float_7, float incoming_float_8)
{
    VfpWindowFrame8c scratch;
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    window_field<float>(&scratch, 40) = incoming_float_2;
    window_field<float>(&scratch, 48) = incoming_float_3;
    const float computed_value_1 = window_field<float>(&scratch, 44);
    const float computed_value_2 = incoming_float_2 - incoming_float_4;
    const float computed_value_3 = computed_value_0 - incoming_float_2;
    const float computed_value_4 = computed_value_1 - incoming_float_5;
    const float computed_value_5 = incoming_float_3 - incoming_float_6;
    const float computed_value_6 = incoming_float_7 - incoming_float_8;
    const float computed_value_7 = incoming_float_9 - computed_value_1;
    const float computed_value_8 = incoming_float_10 - incoming_float_3;
    window_field<float>(&scratch, 88) = computed_value_2;
    window_field<float>(&scratch, 92) = computed_value_4;
    window_field<float>(&scratch, 96) = computed_value_5;
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    const BattleLiveReturn0_6 result = {computed_value_7, computed_value_8, computed_value_3, computed_value_5, computed_value_4, computed_value_6};
    return result;
}

// CRO file offsets 0x759e8-0x75a58. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_scratch_return_0759e8_075a54_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame38 &frame)
{
    VfpWindowFrame38 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 324));
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(computed_value_2));
    const unsigned computed_value_4 = 0x0u;
    const BattleWordFields3 word_record_5 = {{reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12), incoming_value_1, computed_value_4}};
    window_field<BattleWordFields3>(&scratch, 0) = word_record_5;
    const unsigned computed_value_6 = computed_value_3;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 224));
    const unsigned computed_value_8 = incoming_value_2;
    const unsigned computed_value_9 = incoming_value_3;
    const unsigned computed_value_10 = computed_value_7;
    cro_target_Battle_move_000f78(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(computed_value_9), reinterpret_cast<void *>(computed_value_8), reinterpret_cast<Vector *>(window_field<unsigned>(&scratch, 0)), static_cast<int>(window_field<unsigned>(&scratch, 4)), static_cast<int>(window_field<unsigned>(&scratch, 8)));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 84));
    const unsigned computed_value_13 = incoming_value_3;
    const unsigned computed_value_14 = reinterpret_cast<unsigned (*)(void *)>(computed_value_12)(reinterpret_cast<void *>(computed_value_13));
    const unsigned computed_value_15 = computed_value_14;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 324));
    const unsigned computed_value_18 = incoming_value_0;
    const unsigned computed_value_19 = reinterpret_cast<unsigned (*)(void *)>(computed_value_17)(reinterpret_cast<void *>(computed_value_18));
    const BattleWordFields3 word_record_20 = {{reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36), incoming_value_1, computed_value_4}};
    window_field<BattleWordFields3>(&scratch, 0) = word_record_20;
    const unsigned computed_value_21 = computed_value_19;
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 224));
    const unsigned computed_value_23 = computed_value_15;
    const unsigned computed_value_24 = incoming_value_3;
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_21, computed_value_24, computed_value_23, computed_value_4, computed_value_22};
    return result;
}

// CRO file offsets 0x77430-0x77458. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_scratch_return_077430_077454_3_volatile_registers(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch;
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned char>(&scratch, 44) = window_field<unsigned char>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<volatile unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 340));
    const unsigned computed_value_2 = incoming_value_3;
    window_field<unsigned>(&frame, 4) = window_field<unsigned>(&scratch, 4);
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned char>(&frame, 44) = window_field<unsigned char>(&scratch, 44);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_1};
    return result;
}

// CRO file offsets 0x7f4f0-0x7f530. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_scratch_return_07f4f0_07f52c_3_volatile_registers(unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_0, VfpWindowFrame18 &frame)
{
    VfpWindowFrame18 scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    window_field<unsigned>(&scratch, 8) = window_field<unsigned>(&frame, 8);
    window_field<unsigned>(&scratch, 12) = window_field<unsigned>(&frame, 12);
    window_field<unsigned>(&scratch, 16) = window_field<unsigned>(&frame, 16);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = (incoming_value_1 >> 0x1bu);
    const unsigned computed_value_2 = (incoming_value_2 >> 0x1bu);
    const BattleWordFields2 word_record_3 = {{computed_value_2, computed_value_1}};
    window_field<BattleWordFields2>(&scratch, 4) = word_record_3;
    const unsigned computed_value_4 = (incoming_value_3 << 0x2u);
    const unsigned computed_value_5 = (incoming_value_3 << 0x16u);
    const unsigned computed_value_6 = (computed_value_4 >> 0x1bu);
    const unsigned computed_value_7 = (computed_value_5 >> 0x1bu);
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_6);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 12));
    const unsigned computed_value_9 = (incoming_value_3 & 0x1fu);
    const unsigned computed_value_10 = 0x59u;
    const unsigned computed_value_11 = computed_value_8;
    window_field<unsigned>(&frame, 0) = window_field<unsigned>(&scratch, 0);
    window_field<unsigned>(&frame, 4) = window_field<unsigned>(&scratch, 4);
    window_field<unsigned>(&frame, 8) = window_field<unsigned>(&scratch, 8);
    window_field<unsigned>(&frame, 12) = window_field<unsigned>(&scratch, 12);
    window_field<unsigned>(&frame, 16) = window_field<unsigned>(&scratch, 16);
    const BattleLiveReturn4_0 result = {computed_value_11, computed_value_0, computed_value_10, computed_value_9};
    return result;
}

// CRO file offsets 0x92b6c-0x92b8c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_scratch_return_092b6c_092b88_3_volatile_registers(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_0, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch;
    window_field<unsigned>(&scratch, 36) = window_field<unsigned>(&frame, 36);
    window_field<unsigned char>(&scratch, 88) = window_field<unsigned char>(&frame, 88);
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_slot_07b448(reinterpret_cast<void *>(computed_value_0), static_cast<int>(incoming_value_1), static_cast<int>(incoming_value_2)));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 36));
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_side_06ae28(reinterpret_cast<void *>(computed_value_4), static_cast<int>(computed_value_3)));
    const BattleLiveReturn2_0 result = {computed_value_5, computed_value_2};
    return result;
}

// CRO file offsets 0x93f3c-0x93f7c. Return the actual live scalar result.
extern "C" unsigned battle_scratch_return_093f3c_093f78_3_volatile_scalar(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch;
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    window_field<unsigned>(&scratch, 12) = window_field<unsigned>(&frame, 12);
    window_field<unsigned>(&scratch, 16) = window_field<unsigned>(&frame, 16);
    window_field<unsigned>(&scratch, 28) = window_field<unsigned>(&frame, 28);
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
    window_field<unsigned>(&scratch, 36) = window_field<unsigned>(&frame, 36);
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned char>(&scratch, 81) = window_field<unsigned char>(&frame, 81);
    window_field<unsigned char>(&scratch, 82) = window_field<unsigned char>(&frame, 82);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned char>(&scratch, 88) = window_field<unsigned char>(&frame, 88);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 81) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 88) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 84) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 82) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = incoming_value_1;
    window_field<unsigned>(&frame, 4) = window_field<unsigned>(&scratch, 4);
    window_field<unsigned>(&frame, 12) = window_field<unsigned>(&scratch, 12);
    window_field<unsigned>(&frame, 16) = window_field<unsigned>(&scratch, 16);
    window_field<unsigned>(&frame, 28) = window_field<unsigned>(&scratch, 28);
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
    window_field<unsigned>(&frame, 36) = window_field<unsigned>(&scratch, 36);
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 44) = window_field<unsigned>(&scratch, 44);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned char>(&frame, 81) = window_field<unsigned char>(&scratch, 81);
    window_field<unsigned char>(&frame, 82) = window_field<unsigned char>(&scratch, 82);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned char>(&frame, 88) = window_field<unsigned char>(&scratch, 88);
    return computed_value_0;
}

// CRO file offsets 0x9485c-0x94884. Return the actual live scalar result.
extern "C" unsigned battle_scratch_return_09485c_094880_3_volatile_scalar(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned, unsigned incoming_value_0, unsigned incoming_value_4, VfpWindowFrame60 &frame)
{
    VfpWindowFrame60 scratch;
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 60) = window_field<unsigned>(&frame, 60);
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    window_field<unsigned>(&scratch, 68) = window_field<unsigned>(&frame, 68);
    window_field<unsigned>(&scratch, 72) = window_field<unsigned>(&frame, 72);
    window_field<unsigned char>(&scratch, 80) = window_field<unsigned char>(&frame, 80);
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 60) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 64) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 68) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 72) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_fillchoice_069510(reinterpret_cast<ChoiceSetupOwner *>(incoming_value_1), reinterpret_cast<ChoiceSetupArguments *>(incoming_value_2), reinterpret_cast<void *>(incoming_value_3));
    window_field<volatile unsigned char>(&scratch, 80) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 104));
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 60) = window_field<unsigned>(&scratch, 60);
    window_field<unsigned>(&frame, 64) = window_field<unsigned>(&scratch, 64);
    window_field<unsigned>(&frame, 68) = window_field<unsigned>(&scratch, 68);
    window_field<unsigned>(&frame, 72) = window_field<unsigned>(&scratch, 72);
    window_field<unsigned char>(&frame, 80) = window_field<unsigned char>(&scratch, 80);
    return computed_value_0;
}

// CRO file offsets 0x98f20-0x98f60. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_scratch_return_098f20_098f5c_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 172) = static_cast<unsigned char>(incoming_value_0);
    const BattleWordFields4 word_record_0 = window_field<BattleWordFields4>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_1 = word_record_0.fields[0];
    const unsigned computed_value_2 = word_record_0.fields[1];
    const unsigned computed_value_3 = word_record_0.fields[2];
    const unsigned computed_value_4 = word_record_0.fields[3];
    const unsigned computed_value_5 = (incoming_value_2 + 0x10u);
    const unsigned computed_value_6 = (incoming_value_1 + 0x84u);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24));
    const BattleWordFields2 word_record_8 = window_field<BattleWordFields2>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_9 = word_record_8.fields[0];
    const unsigned computed_value_10 = word_record_8.fields[1];
    const unsigned computed_value_11 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 156) = static_cast<unsigned>(computed_value_7);
    const BattleWordFields4 word_record_12 = {{computed_value_1, computed_value_2, computed_value_3, computed_value_4}};
    window_field<BattleWordFields4>(reinterpret_cast<void *>(computed_value_6), 0) = word_record_12;
    const unsigned computed_value_13 = (incoming_value_1 + 0x94u);
    const unsigned computed_value_14 = incoming_value_1;
    const unsigned computed_value_15 = reinterpret_cast<unsigned>(cro_address_Battle_0992ec);
    const BattleWordFields2 word_record_16 = {{computed_value_9, computed_value_10}};
    window_field<BattleWordFields2>(reinterpret_cast<void *>(computed_value_13), 0) = word_record_16;
    const BattleWordFields2 word_record_17 = window_field<BattleWordFields2>(reinterpret_cast<void *>(computed_value_15), 72);
    const unsigned computed_value_18 = word_record_17.fields[0];
    const unsigned computed_value_19 = word_record_17.fields[1];
    const BattleLiveReturn6_0 result = {computed_value_14, computed_value_7, computed_value_18, computed_value_19, computed_value_15, computed_value_11};
    return result;
}

// CRO file offsets 0x9c760-0x9c7a0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_scratch_return_09c760_09c79c_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame84 &frame)
{
    VfpWindowFrame84 scratch;
    window_field<unsigned>(&scratch, 8) = window_field<unsigned>(&frame, 8);
    window_field<unsigned char>(&scratch, 12) = window_field<unsigned char>(&frame, 12);
    window_field<unsigned>(&scratch, 16) = window_field<unsigned>(&frame, 16);
    window_field<unsigned>(&scratch, 20) = window_field<unsigned>(&frame, 20);
    window_field<unsigned>(&scratch, 24) = window_field<unsigned>(&frame, 24);
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    window_field<unsigned char>(&scratch, 112) = window_field<unsigned char>(&frame, 112);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 112) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 12) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 84) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 88) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = incoming_value_1;
    const unsigned computed_value_1 = incoming_value_2;
    window_field<unsigned>(&scratch, 92) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 96) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 100) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 104) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&frame, 8) = window_field<unsigned>(&scratch, 8);
    window_field<unsigned char>(&frame, 12) = window_field<unsigned char>(&scratch, 12);
    window_field<unsigned>(&frame, 16) = window_field<unsigned>(&scratch, 16);
    window_field<unsigned>(&frame, 20) = window_field<unsigned>(&scratch, 20);
    window_field<unsigned>(&frame, 24) = window_field<unsigned>(&scratch, 24);
    window_field<unsigned>(&frame, 80) = window_field<unsigned>(&scratch, 80);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
    window_field<unsigned char>(&frame, 112) = window_field<unsigned char>(&scratch, 112);
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_0};
    return result;
}

// CRO file offsets 0x9def4-0x9df34. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_scratch_return_09def4_09df30_3_volatile_registers(VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch;
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    window_field<unsigned>(&scratch, 8) = window_field<unsigned>(&frame, 8);
    window_field<unsigned>(&scratch, 12) = window_field<unsigned>(&frame, 12);
    window_field<unsigned>(&scratch, 16) = window_field<unsigned>(&frame, 16);
    window_field<unsigned>(&scratch, 20) = window_field<unsigned>(&frame, 20);
    window_field<unsigned>(&scratch, 24) = window_field<unsigned>(&frame, 24);
    window_field<unsigned>(&scratch, 28) = window_field<unsigned>(&frame, 28);
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
    window_field<unsigned>(&scratch, 36) = window_field<unsigned>(&frame, 36);
    window_field<unsigned>(&scratch, 400) = window_field<unsigned>(&frame, 400);
    window_field<unsigned>(&scratch, 404) = window_field<unsigned>(&frame, 404);
    window_field<unsigned>(&scratch, 408) = window_field<unsigned>(&frame, 408);
    window_field<unsigned>(&scratch, 412) = window_field<unsigned>(&frame, 412);
    window_field<unsigned>(&scratch, 416) = window_field<unsigned>(&frame, 416);
    window_field<unsigned>(&scratch, 420) = window_field<unsigned>(&frame, 420);
    window_field<unsigned>(&scratch, 424) = window_field<unsigned>(&frame, 424);
    window_field<unsigned>(&scratch, 428) = window_field<unsigned>(&frame, 428);
    window_field<unsigned>(&scratch, 432) = window_field<unsigned>(&frame, 432);
    window_field<unsigned>(&scratch, 616) = window_field<unsigned>(&frame, 616);
    window_field<unsigned>(&scratch, 620) = window_field<unsigned>(&frame, 620);
    window_field<unsigned>(&scratch, 624) = window_field<unsigned>(&frame, 624);
    window_field<unsigned>(&scratch, 628) = window_field<unsigned>(&frame, 628);
    window_field<unsigned>(&scratch, 632) = window_field<unsigned>(&frame, 632);
    window_field<unsigned>(&scratch, 636) = window_field<unsigned>(&frame, 636);
    window_field<unsigned>(&scratch, 640) = window_field<unsigned>(&frame, 640);
    window_field<unsigned>(&scratch, 644) = window_field<unsigned>(&frame, 644);
    window_field<unsigned>(&scratch, 648) = window_field<unsigned>(&frame, 648);
    window_field<unsigned>(&scratch, 656) = window_field<unsigned>(&frame, 656);
    window_field<unsigned>(&scratch, 660) = window_field<unsigned>(&frame, 660);
    window_field<unsigned>(&scratch, 664) = window_field<unsigned>(&frame, 664);
    window_field<unsigned>(&scratch, 668) = window_field<unsigned>(&frame, 668);
    window_field<unsigned>(&scratch, 672) = window_field<unsigned>(&frame, 672);
    window_field<unsigned>(&scratch, 676) = window_field<unsigned>(&frame, 676);
    window_field<unsigned>(&scratch, 680) = window_field<unsigned>(&frame, 680);
    window_field<unsigned>(&scratch, 684) = window_field<unsigned>(&frame, 684);
    window_field<unsigned>(&scratch, 688) = window_field<unsigned>(&frame, 688);
    const BattleWordFields8 word_record_1 = window_field<BattleWordFields8>(&scratch, 656);
    const unsigned computed_value_2 = word_record_1.fields[0];
    const unsigned computed_value_3 = word_record_1.fields[1];
    const unsigned computed_value_4 = word_record_1.fields[2];
    const unsigned computed_value_5 = word_record_1.fields[3];
    const unsigned computed_value_6 = word_record_1.fields[4];
    const unsigned computed_value_7 = word_record_1.fields[5];
    const unsigned computed_value_8 = word_record_1.fields[6];
    const unsigned computed_value_9 = word_record_1.fields[7];
    const BattleWordFields8 word_record_10 = {{computed_value_2, computed_value_3, computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8, computed_value_9}};
    window_field<BattleWordFields8>(&scratch, 616) = word_record_10;
    const unsigned computed_value_11 = 0x7u;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 688));
    window_field<volatile unsigned>(&scratch, 648) = static_cast<unsigned>(computed_value_12);
    const BattleFloatFields8 float_record_13 = window_field<BattleFloatFields8>(&scratch, 400);
    const float computed_value_14 = float_record_13.fields[0];
    const float computed_value_15 = float_record_13.fields[1];
    const float computed_value_16 = float_record_13.fields[2];
    const float computed_value_17 = float_record_13.fields[3];
    const float computed_value_18 = float_record_13.fields[4];
    const float computed_value_19 = float_record_13.fields[5];
    const float computed_value_20 = float_record_13.fields[6];
    const float computed_value_21 = float_record_13.fields[7];
    const BattleFloatFields8 float_record_22 = {{computed_value_14, computed_value_15, computed_value_16, computed_value_17, computed_value_18, computed_value_19, computed_value_20, computed_value_21}};
    window_field<BattleFloatFields8>(&scratch, 4) = float_record_22;
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 432));
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_23);
    const unsigned computed_value_24 = 0x3u;
    window_field<unsigned>(&frame, 4) = window_field<unsigned>(&scratch, 4);
    window_field<unsigned>(&frame, 8) = window_field<unsigned>(&scratch, 8);
    window_field<unsigned>(&frame, 12) = window_field<unsigned>(&scratch, 12);
    window_field<unsigned>(&frame, 16) = window_field<unsigned>(&scratch, 16);
    window_field<unsigned>(&frame, 20) = window_field<unsigned>(&scratch, 20);
    window_field<unsigned>(&frame, 24) = window_field<unsigned>(&scratch, 24);
    window_field<unsigned>(&frame, 28) = window_field<unsigned>(&scratch, 28);
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
    window_field<unsigned>(&frame, 36) = window_field<unsigned>(&scratch, 36);
    window_field<unsigned>(&frame, 616) = window_field<unsigned>(&scratch, 616);
    window_field<unsigned>(&frame, 620) = window_field<unsigned>(&scratch, 620);
    window_field<unsigned>(&frame, 624) = window_field<unsigned>(&scratch, 624);
    window_field<unsigned>(&frame, 628) = window_field<unsigned>(&scratch, 628);
    window_field<unsigned>(&frame, 632) = window_field<unsigned>(&scratch, 632);
    window_field<unsigned>(&frame, 636) = window_field<unsigned>(&scratch, 636);
    window_field<unsigned>(&frame, 640) = window_field<unsigned>(&scratch, 640);
    window_field<unsigned>(&frame, 644) = window_field<unsigned>(&scratch, 644);
    window_field<unsigned>(&frame, 648) = window_field<unsigned>(&scratch, 648);
    const BattleLiveReturn2_0 result = {computed_value_24, computed_value_11};
    return result;
}

// CRO file offsets 0x9fd38-0x9fd60. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_scratch_return_09fd38_09fd5c_3_volatile_registers(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 336) = window_field<unsigned>(&frame, 336);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 336));
    const unsigned computed_value_1 = (incoming_value_0 + 0x58u);
    const unsigned computed_value_2 = incoming_value_0;
    cro_target_Battle_actorprimaryinit_0a9410(reinterpret_cast<SceneActorDisplay *>(incoming_value_1), reinterpret_cast<const SceneActorPrimaryButtons *>(computed_value_2), reinterpret_cast<const SceneActorPrimaryLayout *>(computed_value_1), reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(window_field<volatile unsigned>(&scratch, 0)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    cro_target_Battle_actoralternatemove_0a9290(reinterpret_cast<SceneActorDisplay *>(computed_value_4), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 5));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    const BattleLiveReturn3_0 result = {computed_value_7, computed_value_6, computed_value_5};
    return result;
}

// CRO file offsets 0xa0000-0xa0028. Return the actual live scalar result.
extern "C" unsigned battle_scratch_return_0a0000_0a0024_3_volatile_scalar(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch;
    window_field<unsigned>(&scratch, 108) = window_field<unsigned>(&frame, 108);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    window_field<unsigned>(&scratch, 128) = window_field<unsigned>(&frame, 128);
    window_field<unsigned>(&scratch, 132) = window_field<unsigned>(&frame, 132);
    window_field<unsigned>(&scratch, 136) = window_field<unsigned>(&frame, 136);
    window_field<unsigned>(&scratch, 140) = window_field<unsigned>(&frame, 140);
    const BattleWordFields8 word_record_0 = window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = word_record_0.fields[0];
    const unsigned computed_value_2 = word_record_0.fields[1];
    const unsigned computed_value_3 = word_record_0.fields[2];
    const unsigned computed_value_4 = word_record_0.fields[3];
    const unsigned computed_value_5 = word_record_0.fields[4];
    const unsigned computed_value_6 = word_record_0.fields[5];
    const unsigned computed_value_7 = word_record_0.fields[6];
    const unsigned computed_value_8 = word_record_0.fields[7];
    const BattleWordFields8 word_record_9 = {{computed_value_1, computed_value_2, computed_value_3, computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8}};
    window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_1), 0) = word_record_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 68));
    window_field<volatile unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 392));
    const unsigned computed_value_12 = (computed_value_11 + 0x24u);
    const BattleWordFields8 word_record_13 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_12), 0);
    const unsigned computed_value_14 = word_record_13.fields[0];
    const unsigned computed_value_15 = word_record_13.fields[1];
    const unsigned computed_value_16 = word_record_13.fields[2];
    const unsigned computed_value_17 = word_record_13.fields[3];
    const unsigned computed_value_18 = word_record_13.fields[4];
    const unsigned computed_value_19 = word_record_13.fields[5];
    const unsigned computed_value_20 = word_record_13.fields[6];
    const unsigned computed_value_21 = word_record_13.fields[7];
    const BattleWordFields8 word_record_22 = {{computed_value_14, computed_value_15, computed_value_16, computed_value_17, computed_value_18, computed_value_19, computed_value_20, computed_value_21}};
    window_field<BattleWordFields8>(&scratch, 112) = word_record_22;
    window_field<unsigned>(&frame, 108) = window_field<unsigned>(&scratch, 108);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
    window_field<unsigned>(&frame, 128) = window_field<unsigned>(&scratch, 128);
    window_field<unsigned>(&frame, 132) = window_field<unsigned>(&scratch, 132);
    window_field<unsigned>(&frame, 136) = window_field<unsigned>(&scratch, 136);
    window_field<unsigned>(&frame, 140) = window_field<unsigned>(&scratch, 140);
    return computed_value_11;
}

// CRO file offsets 0xa00ac-0xa00ec. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_scratch_return_0a00ac_0a00e8_3_volatile_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch;
    window_field<unsigned>(&scratch, 360) = window_field<unsigned>(&frame, 360);
    window_field<unsigned>(&scratch, 364) = window_field<unsigned>(&frame, 364);
    window_field<unsigned>(&scratch, 368) = window_field<unsigned>(&frame, 368);
    window_field<unsigned>(&scratch, 372) = window_field<unsigned>(&frame, 372);
    window_field<unsigned>(&scratch, 376) = window_field<unsigned>(&frame, 376);
    window_field<unsigned>(&scratch, 380) = window_field<unsigned>(&frame, 380);
    window_field<unsigned>(&scratch, 384) = window_field<unsigned>(&frame, 384);
    window_field<unsigned>(&scratch, 388) = window_field<unsigned>(&frame, 388);
    window_field<unsigned>(&scratch, 392) = window_field<unsigned>(&frame, 392);
    window_field<unsigned>(&scratch, 396) = window_field<unsigned>(&frame, 396);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 316));
    const unsigned computed_value_1 = (computed_value_0 + 0x24u);
    const BattleWordFields8 word_record_2 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = word_record_2.fields[0];
    const unsigned computed_value_4 = word_record_2.fields[1];
    const unsigned computed_value_5 = word_record_2.fields[2];
    const unsigned computed_value_6 = word_record_2.fields[3];
    const unsigned computed_value_7 = word_record_2.fields[4];
    const unsigned computed_value_8 = word_record_2.fields[5];
    const unsigned computed_value_9 = word_record_2.fields[6];
    const unsigned computed_value_10 = word_record_2.fields[7];
    const BattleWordFields8 word_record_11 = {{computed_value_3, computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8, computed_value_9, computed_value_10}};
    window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_1), 0) = word_record_11;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 68));
    window_field<volatile unsigned>(&scratch, 360) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 352));
    const unsigned computed_value_14 = (computed_value_13 + 0x24u);
    const BattleWordFields8 word_record_15 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_14), 0);
    const unsigned computed_value_16 = word_record_15.fields[0];
    const unsigned computed_value_17 = word_record_15.fields[1];
    const unsigned computed_value_18 = word_record_15.fields[2];
    const unsigned computed_value_19 = word_record_15.fields[3];
    const unsigned computed_value_20 = word_record_15.fields[4];
    const unsigned computed_value_21 = word_record_15.fields[5];
    const unsigned computed_value_22 = word_record_15.fields[6];
    const unsigned computed_value_23 = word_record_15.fields[7];
    const BattleWordFields8 word_record_24 = {{computed_value_16, computed_value_17, computed_value_18, computed_value_19, computed_value_20, computed_value_21, computed_value_22, computed_value_23}};
    window_field<BattleWordFields8>(&scratch, 364) = word_record_24;
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 68));
    window_field<volatile unsigned>(&scratch, 396) = static_cast<unsigned>(computed_value_25);
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 388));
    const unsigned computed_value_27 = (computed_value_26 + 0x24u);
    window_field<unsigned>(&frame, 360) = window_field<unsigned>(&scratch, 360);
    window_field<unsigned>(&frame, 364) = window_field<unsigned>(&scratch, 364);
    window_field<unsigned>(&frame, 368) = window_field<unsigned>(&scratch, 368);
    window_field<unsigned>(&frame, 372) = window_field<unsigned>(&scratch, 372);
    window_field<unsigned>(&frame, 376) = window_field<unsigned>(&scratch, 376);
    window_field<unsigned>(&frame, 380) = window_field<unsigned>(&scratch, 380);
    window_field<unsigned>(&frame, 384) = window_field<unsigned>(&scratch, 384);
    window_field<unsigned>(&frame, 388) = window_field<unsigned>(&scratch, 388);
    window_field<unsigned>(&frame, 392) = window_field<unsigned>(&scratch, 392);
    window_field<unsigned>(&frame, 396) = window_field<unsigned>(&scratch, 396);
    const BattleLiveReturn2_0 result = {computed_value_26, computed_value_27};
    return result;
}

// CRO file offsets 0xa00d0-0xa00f8. Return the actual live scalar result.
extern "C" unsigned battle_scratch_return_0a00d0_0a00f4_3_volatile_scalar(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch;
    window_field<unsigned>(&scratch, 396) = window_field<unsigned>(&frame, 396);
    window_field<unsigned>(&scratch, 400) = window_field<unsigned>(&frame, 400);
    window_field<unsigned>(&scratch, 404) = window_field<unsigned>(&frame, 404);
    window_field<unsigned>(&scratch, 408) = window_field<unsigned>(&frame, 408);
    window_field<unsigned>(&scratch, 412) = window_field<unsigned>(&frame, 412);
    window_field<unsigned>(&scratch, 416) = window_field<unsigned>(&frame, 416);
    window_field<unsigned>(&scratch, 420) = window_field<unsigned>(&frame, 420);
    window_field<unsigned>(&scratch, 424) = window_field<unsigned>(&frame, 424);
    window_field<unsigned>(&scratch, 428) = window_field<unsigned>(&frame, 428);
    const BattleWordFields8 word_record_0 = window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = word_record_0.fields[0];
    const unsigned computed_value_2 = word_record_0.fields[1];
    const unsigned computed_value_3 = word_record_0.fields[2];
    const unsigned computed_value_4 = word_record_0.fields[3];
    const unsigned computed_value_5 = word_record_0.fields[4];
    const unsigned computed_value_6 = word_record_0.fields[5];
    const unsigned computed_value_7 = word_record_0.fields[6];
    const unsigned computed_value_8 = word_record_0.fields[7];
    const BattleWordFields8 word_record_9 = {{computed_value_1, computed_value_2, computed_value_3, computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8}};
    window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_1), 0) = word_record_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 68));
    window_field<volatile unsigned>(&scratch, 396) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 388));
    const unsigned computed_value_12 = (computed_value_11 + 0x24u);
    const BattleWordFields8 word_record_13 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_12), 0);
    const unsigned computed_value_14 = word_record_13.fields[0];
    const unsigned computed_value_15 = word_record_13.fields[1];
    const unsigned computed_value_16 = word_record_13.fields[2];
    const unsigned computed_value_17 = word_record_13.fields[3];
    const unsigned computed_value_18 = word_record_13.fields[4];
    const unsigned computed_value_19 = word_record_13.fields[5];
    const unsigned computed_value_20 = word_record_13.fields[6];
    const unsigned computed_value_21 = word_record_13.fields[7];
    const BattleWordFields8 word_record_22 = {{computed_value_14, computed_value_15, computed_value_16, computed_value_17, computed_value_18, computed_value_19, computed_value_20, computed_value_21}};
    window_field<BattleWordFields8>(&scratch, 400) = word_record_22;
    window_field<unsigned>(&frame, 396) = window_field<unsigned>(&scratch, 396);
    window_field<unsigned>(&frame, 400) = window_field<unsigned>(&scratch, 400);
    window_field<unsigned>(&frame, 404) = window_field<unsigned>(&scratch, 404);
    window_field<unsigned>(&frame, 408) = window_field<unsigned>(&scratch, 408);
    window_field<unsigned>(&frame, 412) = window_field<unsigned>(&scratch, 412);
    window_field<unsigned>(&frame, 416) = window_field<unsigned>(&scratch, 416);
    window_field<unsigned>(&frame, 420) = window_field<unsigned>(&scratch, 420);
    window_field<unsigned>(&frame, 424) = window_field<unsigned>(&scratch, 424);
    window_field<unsigned>(&frame, 428) = window_field<unsigned>(&scratch, 428);
    return computed_value_11;
}

// CRO file offsets 0xa21fc-0xa2268. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_scratch_return_0a21fc_0a2264_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame284 &frame)
{
    VfpWindowFrame284 scratch;
    window_field<unsigned>(&scratch, 200) = window_field<unsigned>(&frame, 200);
    window_field<unsigned>(&scratch, 204) = window_field<unsigned>(&frame, 204);
    window_field<unsigned>(&scratch, 208) = window_field<unsigned>(&frame, 208);
    window_field<unsigned>(&scratch, 212) = window_field<unsigned>(&frame, 212);
    window_field<unsigned>(&scratch, 320) = window_field<unsigned>(&frame, 320);
    window_field<unsigned>(&scratch, 324) = window_field<unsigned>(&frame, 324);
    window_field<unsigned>(&scratch, 328) = window_field<unsigned>(&frame, 328);
    window_field<unsigned>(&scratch, 332) = window_field<unsigned>(&frame, 332);
    window_field<unsigned>(&scratch, 336) = window_field<unsigned>(&frame, 336);
    window_field<unsigned>(&scratch, 340) = window_field<unsigned>(&frame, 340);
    window_field<unsigned>(&scratch, 344) = window_field<unsigned>(&frame, 344);
    window_field<unsigned>(&scratch, 348) = window_field<unsigned>(&frame, 348);
    window_field<unsigned>(&scratch, 352) = window_field<unsigned>(&frame, 352);
    window_field<unsigned>(&scratch, 356) = window_field<unsigned>(&frame, 356);
    window_field<unsigned>(&scratch, 360) = window_field<unsigned>(&frame, 360);
    window_field<unsigned>(&scratch, 364) = window_field<unsigned>(&frame, 364);
    window_field<unsigned>(&scratch, 472) = window_field<unsigned>(&frame, 472);
    window_field<unsigned>(&scratch, 476) = window_field<unsigned>(&frame, 476);
    window_field<unsigned>(&scratch, 480) = window_field<unsigned>(&frame, 480);
    window_field<unsigned>(&scratch, 484) = window_field<unsigned>(&frame, 484);
    window_field<unsigned>(&scratch, 488) = window_field<unsigned>(&frame, 488);
    window_field<unsigned>(&scratch, 492) = window_field<unsigned>(&frame, 492);
    window_field<unsigned>(&scratch, 496) = window_field<unsigned>(&frame, 496);
    window_field<unsigned>(&scratch, 500) = window_field<unsigned>(&frame, 500);
    window_field<unsigned>(&scratch, 504) = window_field<unsigned>(&frame, 504);
    window_field<unsigned>(&scratch, 508) = window_field<unsigned>(&frame, 508);
    window_field<unsigned>(&scratch, 512) = window_field<unsigned>(&frame, 512);
    window_field<unsigned>(&scratch, 516) = window_field<unsigned>(&frame, 516);
    const BattleWordFields4 word_record_0 = window_field<BattleWordFields4>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = word_record_0.fields[0];
    const unsigned computed_value_2 = word_record_0.fields[1];
    const unsigned computed_value_3 = word_record_0.fields[2];
    const unsigned computed_value_4 = word_record_0.fields[3];
    const BattleWordFields4 word_record_5 = {{computed_value_1, computed_value_2, computed_value_3, computed_value_4}};
    window_field<BattleWordFields4>(reinterpret_cast<void *>(incoming_value_1), 0) = word_record_5;
    const unsigned computed_value_6 = (incoming_value_2 + 0xd8u);
    const BattleWordFields8 word_record_7 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_6), 0);
    const unsigned computed_value_8 = word_record_7.fields[0];
    const unsigned computed_value_9 = word_record_7.fields[1];
    const unsigned computed_value_10 = word_record_7.fields[2];
    const unsigned computed_value_11 = word_record_7.fields[3];
    const unsigned computed_value_12 = word_record_7.fields[4];
    const unsigned computed_value_13 = word_record_7.fields[5];
    const unsigned computed_value_14 = word_record_7.fields[6];
    const unsigned computed_value_15 = word_record_7.fields[7];
    const BattleWordFields8 word_record_16 = {{computed_value_8, computed_value_9, computed_value_10, computed_value_11, computed_value_12, computed_value_13, computed_value_14, computed_value_15}};
    window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_3), 0) = word_record_16;
    const unsigned computed_value_17 = (incoming_value_2 + 0xf8u);
    const BattleWordFields4 word_record_18 = window_field<BattleWordFields4>(reinterpret_cast<void *>(computed_value_17), 0);
    const unsigned computed_value_19 = word_record_18.fields[0];
    const unsigned computed_value_20 = word_record_18.fields[1];
    const unsigned computed_value_21 = word_record_18.fields[2];
    const unsigned computed_value_22 = word_record_18.fields[3];
    const BattleWordFields4 word_record_23 = {{computed_value_19, computed_value_20, computed_value_21, computed_value_22}};
    window_field<BattleWordFields4>(&scratch, 200) = word_record_23;
    const unsigned computed_value_24 = (incoming_value_2 + 0x108u);
    const BattleWordFields8 word_record_25 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_24), 0);
    const unsigned computed_value_26 = word_record_25.fields[0];
    const unsigned computed_value_27 = word_record_25.fields[1];
    const unsigned computed_value_28 = word_record_25.fields[2];
    const unsigned computed_value_29 = word_record_25.fields[3];
    const unsigned computed_value_30 = word_record_25.fields[4];
    const unsigned computed_value_31 = word_record_25.fields[5];
    const unsigned computed_value_32 = word_record_25.fields[6];
    const unsigned computed_value_33 = word_record_25.fields[7];
    const BattleWordFields8 word_record_34 = {{computed_value_26, computed_value_27, computed_value_28, computed_value_29, computed_value_30, computed_value_31, computed_value_32, computed_value_33}};
    window_field<BattleWordFields8>(&scratch, 320) = word_record_34;
    const unsigned computed_value_35 = (incoming_value_2 + 0x128u);
    const BattleWordFields4 word_record_36 = window_field<BattleWordFields4>(reinterpret_cast<void *>(computed_value_35), 0);
    const unsigned computed_value_37 = word_record_36.fields[0];
    const unsigned computed_value_38 = word_record_36.fields[1];
    const unsigned computed_value_39 = word_record_36.fields[2];
    const unsigned computed_value_40 = word_record_36.fields[3];
    const BattleWordFields4 word_record_41 = {{computed_value_37, computed_value_38, computed_value_39, computed_value_40}};
    window_field<BattleWordFields4>(&scratch, 352) = word_record_41;
    const unsigned computed_value_42 = (incoming_value_2 + 0x138u);
    const BattleWordFields8 word_record_43 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_42), 0);
    const unsigned computed_value_44 = word_record_43.fields[0];
    const unsigned computed_value_45 = word_record_43.fields[1];
    const unsigned computed_value_46 = word_record_43.fields[2];
    const unsigned computed_value_47 = word_record_43.fields[3];
    const unsigned computed_value_48 = word_record_43.fields[4];
    const unsigned computed_value_49 = word_record_43.fields[5];
    const unsigned computed_value_50 = word_record_43.fields[6];
    const unsigned computed_value_51 = word_record_43.fields[7];
    const BattleWordFields8 word_record_52 = {{computed_value_44, computed_value_45, computed_value_46, computed_value_47, computed_value_48, computed_value_49, computed_value_50, computed_value_51}};
    window_field<BattleWordFields8>(&scratch, 472) = word_record_52;
    const unsigned computed_value_53 = (incoming_value_2 + 0x158u);
    const unsigned computed_value_54 = 0x0u;
    const BattleWordFields4 word_record_55 = window_field<BattleWordFields4>(reinterpret_cast<void *>(computed_value_53), 0);
    const unsigned computed_value_56 = word_record_55.fields[0];
    const unsigned computed_value_57 = word_record_55.fields[1];
    const unsigned computed_value_58 = word_record_55.fields[2];
    const unsigned computed_value_59 = word_record_55.fields[3];
    const unsigned computed_value_60 = reinterpret_cast<unsigned>(cro_address_Battle_0a2668);
    const BattleWordFields4 word_record_61 = {{computed_value_56, computed_value_57, computed_value_58, computed_value_59}};
    window_field<BattleWordFields4>(&scratch, 504) = word_record_61;
    window_field<unsigned>(&frame, 200) = window_field<unsigned>(&scratch, 200);
    window_field<unsigned>(&frame, 204) = window_field<unsigned>(&scratch, 204);
    window_field<unsigned>(&frame, 208) = window_field<unsigned>(&scratch, 208);
    window_field<unsigned>(&frame, 212) = window_field<unsigned>(&scratch, 212);
    window_field<unsigned>(&frame, 320) = window_field<unsigned>(&scratch, 320);
    window_field<unsigned>(&frame, 324) = window_field<unsigned>(&scratch, 324);
    window_field<unsigned>(&frame, 328) = window_field<unsigned>(&scratch, 328);
    window_field<unsigned>(&frame, 332) = window_field<unsigned>(&scratch, 332);
    window_field<unsigned>(&frame, 336) = window_field<unsigned>(&scratch, 336);
    window_field<unsigned>(&frame, 340) = window_field<unsigned>(&scratch, 340);
    window_field<unsigned>(&frame, 344) = window_field<unsigned>(&scratch, 344);
    window_field<unsigned>(&frame, 348) = window_field<unsigned>(&scratch, 348);
    window_field<unsigned>(&frame, 352) = window_field<unsigned>(&scratch, 352);
    window_field<unsigned>(&frame, 356) = window_field<unsigned>(&scratch, 356);
    window_field<unsigned>(&frame, 360) = window_field<unsigned>(&scratch, 360);
    window_field<unsigned>(&frame, 364) = window_field<unsigned>(&scratch, 364);
    window_field<unsigned>(&frame, 472) = window_field<unsigned>(&scratch, 472);
    window_field<unsigned>(&frame, 476) = window_field<unsigned>(&scratch, 476);
    window_field<unsigned>(&frame, 480) = window_field<unsigned>(&scratch, 480);
    window_field<unsigned>(&frame, 484) = window_field<unsigned>(&scratch, 484);
    window_field<unsigned>(&frame, 488) = window_field<unsigned>(&scratch, 488);
    window_field<unsigned>(&frame, 492) = window_field<unsigned>(&scratch, 492);
    window_field<unsigned>(&frame, 496) = window_field<unsigned>(&scratch, 496);
    window_field<unsigned>(&frame, 500) = window_field<unsigned>(&scratch, 500);
    window_field<unsigned>(&frame, 504) = window_field<unsigned>(&scratch, 504);
    window_field<unsigned>(&frame, 508) = window_field<unsigned>(&scratch, 508);
    window_field<unsigned>(&frame, 512) = window_field<unsigned>(&scratch, 512);
    window_field<unsigned>(&frame, 516) = window_field<unsigned>(&scratch, 516);
    const BattleLiveReturn2_0 result = {computed_value_54, computed_value_60};
    return result;
}

// CRO file offsets 0xa4138-0xa415c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_scratch_return_0a4138_0a4158_3_volatile_registers(unsigned incoming_value_0, VfpWindowFrame50 &frame)
{
    VfpWindowFrame50 scratch;
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    window_field<unsigned>(&scratch, 68) = window_field<unsigned>(&frame, 68);
    window_field<unsigned>(&scratch, 72) = window_field<unsigned>(&frame, 72);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    const unsigned computed_value_0 = 0x4u;
    const unsigned computed_value_1 = (incoming_value_0 + 0xb0u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 188));
    const BattleWordFields3 word_record_3 = window_field<BattleWordFields3>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_4 = word_record_3.fields[0];
    const unsigned computed_value_5 = word_record_3.fields[1];
    const unsigned computed_value_6 = word_record_3.fields[2];
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_7 = 0x0u;
    const BattleWordFields3 word_record_8 = {{computed_value_4, computed_value_5, computed_value_6}};
    window_field<BattleWordFields3>(&scratch, 64) = word_record_8;
    window_field<unsigned>(&frame, 64) = window_field<unsigned>(&scratch, 64);
    window_field<unsigned>(&frame, 68) = window_field<unsigned>(&scratch, 68);
    window_field<unsigned>(&frame, 72) = window_field<unsigned>(&scratch, 72);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    const BattleLiveReturn2_0 result = {computed_value_7, computed_value_0};
    return result;
}

// CRO file offsets 0xa679c-0xa67bc. Return the actual live scalar result.
extern "C" unsigned battle_scratch_return_0a679c_0a67b8_3_volatile_scalar(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, VfpWindowFrame9c &frame)
{
    VfpWindowFrame9c scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    window_field<unsigned>(&scratch, 8) = window_field<unsigned>(&frame, 8);
    window_field<unsigned>(&scratch, 12) = window_field<unsigned>(&frame, 12);
    window_field<unsigned>(&scratch, 28) = window_field<unsigned>(&frame, 28);
    const BattleWordFields3 word_record_0 = window_field<BattleWordFields3>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = word_record_0.fields[0];
    const unsigned computed_value_2 = word_record_0.fields[1];
    const unsigned computed_value_3 = word_record_0.fields[2];
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 172));
    const BattleWordFields4 word_record_5 = window_field<BattleWordFields4>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_6 = word_record_5.fields[0];
    const unsigned computed_value_7 = word_record_5.fields[1];
    const unsigned computed_value_8 = word_record_5.fields[2];
    const unsigned computed_value_9 = word_record_5.fields[3];
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_4);
    const BattleWordFields3 word_record_10 = {{computed_value_1, computed_value_2, computed_value_3}};
    window_field<BattleWordFields3>(reinterpret_cast<void *>(incoming_value_3), 0) = word_record_10;
    const unsigned computed_value_11 = 0x0u;
    const BattleWordFields4 word_record_12 = {{computed_value_6, computed_value_7, computed_value_8, computed_value_9}};
    window_field<BattleWordFields4>(&scratch, 0) = word_record_12;
    window_field<unsigned>(&frame, 0) = window_field<unsigned>(&scratch, 0);
    window_field<unsigned>(&frame, 4) = window_field<unsigned>(&scratch, 4);
    window_field<unsigned>(&frame, 8) = window_field<unsigned>(&scratch, 8);
    window_field<unsigned>(&frame, 12) = window_field<unsigned>(&scratch, 12);
    window_field<unsigned>(&frame, 28) = window_field<unsigned>(&scratch, 28);
    return computed_value_11;
}

// CRO file offsets 0xb0a90-0xb0b00. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_scratch_return_0b0a90_0b0afc_2_fields_registers(VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
    window_field<unsigned>(&scratch, 36) = window_field<unsigned>(&frame, 36);
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 60) = window_field<unsigned>(&frame, 60);
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    window_field<unsigned>(&scratch, 68) = window_field<unsigned>(&frame, 68);
    window_field<unsigned>(&scratch, 72) = window_field<unsigned>(&frame, 72);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    const unsigned computed_value_0 = 0x36u;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = 0x40u;
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = 0x41u;
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = 0x42u;
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = 0x3fu;
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = 0x32u;
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = 0x6u;
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = 0xe6u;
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = 0xe7u;
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = 0xe8u;
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = 0x152u;
    const unsigned computed_value_11 = 0xe9u;
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = 0x3bu;
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_14 = 0x3cu;
    const unsigned computed_value_15 = (computed_value_10 | static_cast<unsigned>(static_cast<int>(computed_value_10) >> 2));
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
    window_field<unsigned>(&frame, 36) = window_field<unsigned>(&scratch, 36);
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 44) = window_field<unsigned>(&scratch, 44);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 60) = window_field<unsigned>(&scratch, 60);
    window_field<unsigned>(&frame, 64) = window_field<unsigned>(&scratch, 64);
    window_field<unsigned>(&frame, 68) = window_field<unsigned>(&scratch, 68);
    window_field<unsigned>(&frame, 72) = window_field<unsigned>(&scratch, 72);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    const BattleLiveReturn3_0 result = {computed_value_10, computed_value_15, computed_value_14};
    return result;
}

// CRO file offsets 0xb0a90-0xb0b00. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_scratch_return_0b0a90_0b0afc_3_volatile_registers(VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
    window_field<unsigned>(&scratch, 36) = window_field<unsigned>(&frame, 36);
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 60) = window_field<unsigned>(&frame, 60);
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    window_field<unsigned>(&scratch, 68) = window_field<unsigned>(&frame, 68);
    window_field<unsigned>(&scratch, 72) = window_field<unsigned>(&frame, 72);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    const unsigned computed_value_0 = 0x36u;
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = 0x40u;
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = 0x41u;
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = 0x42u;
    window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = 0x3fu;
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = 0x32u;
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = 0x6u;
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = 0xe6u;
    window_field<volatile unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = 0xe7u;
    window_field<volatile unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = 0xe8u;
    window_field<volatile unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = 0x152u;
    const unsigned computed_value_11 = 0xe9u;
    window_field<volatile unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = 0x3bu;
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_14 = 0x3cu;
    const unsigned computed_value_15 = (computed_value_10 | static_cast<unsigned>(static_cast<int>(computed_value_10) >> 2));
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
    window_field<unsigned>(&frame, 36) = window_field<unsigned>(&scratch, 36);
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 44) = window_field<unsigned>(&scratch, 44);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 60) = window_field<unsigned>(&scratch, 60);
    window_field<unsigned>(&frame, 64) = window_field<unsigned>(&scratch, 64);
    window_field<unsigned>(&frame, 68) = window_field<unsigned>(&scratch, 68);
    window_field<unsigned>(&frame, 72) = window_field<unsigned>(&scratch, 72);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    const BattleLiveReturn3_0 result = {computed_value_10, computed_value_15, computed_value_14};
    return result;
}

// CRO file offsets 0xb0a98-0xb0b08. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_scratch_return_0b0a98_0b0b04_2_fields_aggregate(VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 36) = window_field<unsigned>(&frame, 36);
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 60) = window_field<unsigned>(&frame, 60);
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    window_field<unsigned>(&scratch, 68) = window_field<unsigned>(&frame, 68);
    window_field<unsigned>(&scratch, 72) = window_field<unsigned>(&frame, 72);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    const unsigned computed_value_0 = 0x40u;
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = 0x41u;
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = 0x42u;
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = 0x3fu;
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = 0x32u;
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = 0x6u;
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = 0xe6u;
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = 0xe7u;
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = 0xe8u;
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = 0x152u;
    const unsigned computed_value_10 = 0xe9u;
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = 0x3bu;
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_13 = 0x3cu;
    const unsigned computed_value_14 = (computed_value_9 | static_cast<unsigned>(static_cast<int>(computed_value_9) >> 2));
    const unsigned computed_value_15 = (computed_value_9 + 0x9u);
    const unsigned computed_value_16 = (computed_value_9 | static_cast<unsigned>(static_cast<int>(computed_value_9) >> 5));
    window_field<unsigned>(&frame, 36) = window_field<unsigned>(&scratch, 36);
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 44) = window_field<unsigned>(&scratch, 44);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 60) = window_field<unsigned>(&scratch, 60);
    window_field<unsigned>(&frame, 64) = window_field<unsigned>(&scratch, 64);
    window_field<unsigned>(&frame, 68) = window_field<unsigned>(&scratch, 68);
    window_field<unsigned>(&frame, 72) = window_field<unsigned>(&scratch, 72);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    const BattleLiveReturn5_0 result = {computed_value_9, computed_value_14, computed_value_16, computed_value_15, computed_value_13};
    return result;
}

// CRO file offsets 0xb0abc-0xb0afc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_scratch_return_0b0abc_0b0af8_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 60) = window_field<unsigned>(&frame, 60);
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    window_field<unsigned>(&scratch, 68) = window_field<unsigned>(&frame, 68);
    window_field<unsigned>(&scratch, 72) = window_field<unsigned>(&frame, 72);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x6u;
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = 0xe6u;
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = 0xe7u;
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = 0xe8u;
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = 0x152u;
    const unsigned computed_value_5 = 0xe9u;
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = 0x3bu;
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_8 = 0x3cu;
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 60) = window_field<unsigned>(&scratch, 60);
    window_field<unsigned>(&frame, 64) = window_field<unsigned>(&scratch, 64);
    window_field<unsigned>(&frame, 68) = window_field<unsigned>(&scratch, 68);
    window_field<unsigned>(&frame, 72) = window_field<unsigned>(&scratch, 72);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    const BattleLiveReturn2_0 result = {computed_value_4, computed_value_8};
    return result;
}

// CRO file offsets 0xb0ab0-0xb0b20. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_scratch_return_0b0ab0_0b0b1c_2_fields_registers(unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 60) = window_field<unsigned>(&frame, 60);
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    window_field<unsigned>(&scratch, 68) = window_field<unsigned>(&frame, 68);
    window_field<unsigned>(&scratch, 72) = window_field<unsigned>(&frame, 72);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    const unsigned computed_value_0 = 0x3fu;
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = 0x32u;
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = 0x6u;
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = 0xe6u;
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = 0xe7u;
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = 0xe8u;
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = 0x152u;
    const unsigned computed_value_7 = 0xe9u;
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = 0x3bu;
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = (computed_value_6 | static_cast<unsigned>(static_cast<int>(computed_value_6) >> 8));
    const unsigned computed_value_10 = 0x3cu;
    const unsigned computed_value_11 = (computed_value_6 | static_cast<unsigned>(static_cast<int>(computed_value_6) >> 2));
    const unsigned computed_value_12 = (computed_value_6 + 0x9u);
    const unsigned computed_value_13 = (computed_value_6 | static_cast<unsigned>(static_cast<int>(computed_value_6) >> 5));
    const BattleWordFields2 word_record_14 = {{computed_value_6, computed_value_9}};
    window_field<BattleWordFields2>(&scratch, 88) = word_record_14;
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_15 = 0x3du;
    window_field<unsigned>(&scratch, 84) = static_cast<unsigned>(computed_value_15);
    const BattleWordFields2 word_record_16 = {{incoming_value_0, computed_value_12}};
    window_field<BattleWordFields2>(&scratch, 96) = word_record_16;
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 60) = window_field<unsigned>(&scratch, 60);
    window_field<unsigned>(&frame, 64) = window_field<unsigned>(&scratch, 64);
    window_field<unsigned>(&frame, 68) = window_field<unsigned>(&scratch, 68);
    window_field<unsigned>(&frame, 72) = window_field<unsigned>(&scratch, 72);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned>(&frame, 80) = window_field<unsigned>(&scratch, 80);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
    const BattleLiveReturn2_0 result = {computed_value_11, computed_value_13};
    return result;
}

// CRO file offsets 0xb0c4c-0xb0cbc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_scratch_return_0b0c4c_0b0cb8_3_volatile_registers(VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
    window_field<unsigned>(&scratch, 36) = window_field<unsigned>(&frame, 36);
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    window_field<unsigned>(&scratch, 108) = window_field<unsigned>(&frame, 108);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    const unsigned computed_value_0 = 0x59u;
    const unsigned computed_value_1 = 0x5au;
    const unsigned computed_value_2 = 0x58u;
    window_field<volatile unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = 0x53u;
    const unsigned computed_value_4 = 0x5cu;
    const unsigned computed_value_5 = 0x5du;
    window_field<volatile unsigned>(&scratch, 84) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_2);
    const BattleWordFields3 word_record_6 = {{computed_value_3, computed_value_4, computed_value_5}};
    window_field<BattleWordFields3>(&scratch, 32) = word_record_6;
    const unsigned computed_value_7 = 0x5eu;
    const unsigned computed_value_8 = 0x5bu;
    const unsigned computed_value_9 = 0x51u;
    const unsigned computed_value_10 = 0x7u;
    const BattleWordFields4 word_record_11 = {{computed_value_7, computed_value_8, computed_value_9, computed_value_10}};
    window_field<BattleWordFields4>(&scratch, 44) = word_record_11;
    const unsigned computed_value_12 = (computed_value_1 + 0xe8u);
    const unsigned computed_value_13 = (computed_value_1 + 0xe9u);
    const unsigned computed_value_14 = (computed_value_1 + 0xecu);
    const unsigned computed_value_15 = (computed_value_1 + 0xf0u);
    const unsigned computed_value_16 = ~0x0u;
    window_field<volatile unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_16);
    window_field<volatile unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_16);
    window_field<volatile unsigned>(&scratch, 112) = static_cast<unsigned>(computed_value_16);
    window_field<volatile unsigned>(&scratch, 116) = static_cast<unsigned>(computed_value_16);
    const BattleWordFields2 word_record_17 = {{computed_value_16, computed_value_14}};
    window_field<BattleWordFields2>(&scratch, 120) = word_record_17;
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
    window_field<unsigned>(&frame, 36) = window_field<unsigned>(&scratch, 36);
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 44) = window_field<unsigned>(&scratch, 44);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned>(&frame, 80) = window_field<unsigned>(&scratch, 80);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
    window_field<unsigned>(&frame, 108) = window_field<unsigned>(&scratch, 108);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
    const BattleLiveReturn3_0 result = {computed_value_12, computed_value_13, computed_value_15};
    return result;
}

// CRO file offsets 0xb0c8c-0xb0cb4. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_scratch_return_0b0c8c_0b0cb0_2_fields_aggregate(unsigned incoming_value_5, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    window_field<unsigned>(&scratch, 108) = window_field<unsigned>(&frame, 108);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    const BattleWordFields4 word_record_0 = {{incoming_value_1, incoming_value_2, incoming_value_3, incoming_value_4}};
    window_field<BattleWordFields4>(reinterpret_cast<void *>(incoming_value_0), 0) = word_record_0;
    const unsigned computed_value_1 = (incoming_value_5 + 0xe8u);
    const unsigned computed_value_2 = (incoming_value_5 + 0xe9u);
    const unsigned computed_value_3 = (incoming_value_5 + 0xecu);
    const unsigned computed_value_4 = (incoming_value_5 + 0xf0u);
    const unsigned computed_value_5 = ~0x0u;
    window_field<unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(&scratch, 112) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
    window_field<unsigned>(&frame, 108) = window_field<unsigned>(&scratch, 108);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    const BattleLiveReturn5_0 result = {computed_value_5, computed_value_1, computed_value_2, computed_value_4, computed_value_3};
    return result;
}

// CRO file offsets 0xb0dbc-0xb0e2c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_scratch_return_0b0dbc_0b0e28_3_volatile_registers(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    window_field<unsigned>(&scratch, 108) = window_field<unsigned>(&frame, 108);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = 0x68u;
    const unsigned computed_value_1 = 0x69u;
    const unsigned computed_value_2 = (incoming_value_2 + 0xf7u);
    const unsigned computed_value_3 = 0x6cu;
    const unsigned computed_value_4 = (incoming_value_2 + 0xf3u);
    const unsigned computed_value_5 = (incoming_value_2 + 0xf4u);
    const unsigned computed_value_6 = (incoming_value_2 + 0xfcu);
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_7 = (incoming_value_2 + 0xfbu);
    const unsigned computed_value_8 = 0x16u;
    const unsigned computed_value_9 = 0x18u;
    const unsigned computed_value_10 = 0x14u;
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 124) = static_cast<unsigned>(computed_value_2);
    const BattleWordFields4 word_record_11 = {{computed_value_7, computed_value_8, computed_value_9, computed_value_10}};
    window_field<BattleWordFields4>(&scratch, 108) = word_record_11;
    const unsigned computed_value_12 = 0x6au;
    const unsigned computed_value_13 = 0x154u;
    const BattleWordFields4 word_record_14 = {{computed_value_12, computed_value_4, computed_value_5, computed_value_13}};
    window_field<BattleWordFields4>(&scratch, 84) = word_record_14;
    const unsigned computed_value_15 = 0x13u;
    const BattleWordFields2 word_record_16 = {{computed_value_6, computed_value_15}};
    window_field<BattleWordFields2>(&scratch, 100) = word_record_16;
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    window_field<unsigned>(&frame, 44) = window_field<unsigned>(&scratch, 44);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned>(&frame, 80) = window_field<unsigned>(&scratch, 80);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
    window_field<unsigned>(&frame, 108) = window_field<unsigned>(&scratch, 108);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
    const BattleLiveReturn3_0 result = {computed_value_17, computed_value_4, computed_value_5};
    return result;
}

// CRO file offsets 0xb0dc4-0xb0e34. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_scratch_return_0b0dc4_0b0e30_3_volatile_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    window_field<unsigned>(&scratch, 108) = window_field<unsigned>(&frame, 108);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    const unsigned computed_value_0 = 0x68u;
    const unsigned computed_value_1 = 0x69u;
    const unsigned computed_value_2 = (incoming_value_0 + 0xf7u);
    const unsigned computed_value_3 = 0x6cu;
    const unsigned computed_value_4 = (incoming_value_0 + 0xf3u);
    const unsigned computed_value_5 = (incoming_value_0 + 0xf4u);
    const unsigned computed_value_6 = (incoming_value_0 + 0xfcu);
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_7 = (incoming_value_0 + 0xfbu);
    const unsigned computed_value_8 = 0x16u;
    const unsigned computed_value_9 = 0x18u;
    const unsigned computed_value_10 = 0x14u;
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 124) = static_cast<unsigned>(computed_value_2);
    const BattleWordFields4 word_record_11 = {{computed_value_7, computed_value_8, computed_value_9, computed_value_10}};
    window_field<BattleWordFields4>(&scratch, 108) = word_record_11;
    const unsigned computed_value_12 = 0x6au;
    const unsigned computed_value_13 = 0x154u;
    const BattleWordFields4 word_record_14 = {{computed_value_12, computed_value_4, computed_value_5, computed_value_13}};
    window_field<BattleWordFields4>(&scratch, 84) = word_record_14;
    const unsigned computed_value_15 = 0x13u;
    const BattleWordFields2 word_record_16 = {{computed_value_6, computed_value_15}};
    window_field<BattleWordFields2>(&scratch, 100) = word_record_16;
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 0));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 308));
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned>(&frame, 80) = window_field<unsigned>(&scratch, 80);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
    window_field<unsigned>(&frame, 108) = window_field<unsigned>(&scratch, 108);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
    const BattleLiveReturn4_0 result = {computed_value_17, computed_value_19, computed_value_4, computed_value_5};
    return result;
}

// CRO file offsets 0xb0ddc-0xb0e4c. Return the actual live scalar result.
extern "C" unsigned battle_scratch_return_0b0ddc_0b0e48_2_fields_scalar(unsigned incoming_value_0, unsigned, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    window_field<unsigned>(&scratch, 108) = window_field<unsigned>(&frame, 108);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    const unsigned computed_value_0 = (incoming_value_0 + 0xfcu);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_1 = (incoming_value_0 + 0xfbu);
    const unsigned computed_value_2 = 0x16u;
    const unsigned computed_value_3 = 0x18u;
    const unsigned computed_value_4 = 0x14u;
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 124) = static_cast<unsigned>(incoming_value_4);
    const BattleWordFields4 word_record_5 = {{computed_value_1, computed_value_2, computed_value_3, computed_value_4}};
    window_field<BattleWordFields4>(&scratch, 108) = word_record_5;
    const unsigned computed_value_6 = 0x6au;
    const unsigned computed_value_7 = 0x154u;
    const BattleWordFields4 word_record_8 = {{computed_value_6, incoming_value_5, incoming_value_6, computed_value_7}};
    window_field<BattleWordFields4>(&scratch, 84) = word_record_8;
    const unsigned computed_value_9 = 0x13u;
    const BattleWordFields2 word_record_10 = {{computed_value_0, computed_value_9}};
    window_field<BattleWordFields2>(&scratch, 100) = word_record_10;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 4));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 308));
    const unsigned computed_value_14 = reinterpret_cast<unsigned (*)(void *)>(computed_value_13)(reinterpret_cast<void *>(computed_value_11));
    const unsigned computed_value_15 = computed_value_14;
    const unsigned computed_value_16 = 0xc0u;
    const unsigned computed_value_17 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_16), reinterpret_cast<void *>(computed_value_15)));
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned>(&frame, 80) = window_field<unsigned>(&scratch, 80);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
    window_field<unsigned>(&frame, 108) = window_field<unsigned>(&scratch, 108);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
    return computed_value_17;
}

// CRO file offsets 0xb0df0-0xb0e4c. Return the actual live scalar result.
extern "C" unsigned battle_scratch_return_0b0df0_0b0e48_3_volatile_scalar(unsigned incoming_value_0, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_7, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    const unsigned computed_value_0 = (incoming_value_0 + 0xfbu);
    const unsigned computed_value_1 = 0x16u;
    const unsigned computed_value_2 = 0x18u;
    const unsigned computed_value_3 = 0x14u;
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 124) = static_cast<unsigned>(incoming_value_2);
    const BattleWordFields4 word_record_4 = {{computed_value_0, computed_value_1, computed_value_2, computed_value_3}};
    window_field<BattleWordFields4>(reinterpret_cast<void *>(incoming_value_3), 0) = word_record_4;
    const unsigned computed_value_5 = 0x6au;
    const unsigned computed_value_6 = 0x154u;
    const BattleWordFields4 word_record_7 = {{computed_value_5, incoming_value_4, incoming_value_5, computed_value_6}};
    window_field<BattleWordFields4>(&scratch, 84) = word_record_7;
    const unsigned computed_value_8 = 0x13u;
    const BattleWordFields2 word_record_9 = {{incoming_value_6, computed_value_8}};
    window_field<BattleWordFields2>(&scratch, 100) = word_record_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 4));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 308));
    const unsigned computed_value_13 = reinterpret_cast<unsigned (*)(void *)>(computed_value_12)(reinterpret_cast<void *>(computed_value_10));
    const unsigned computed_value_14 = computed_value_13;
    const unsigned computed_value_15 = 0xc0u;
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_15), reinterpret_cast<void *>(computed_value_14)));
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
    return computed_value_16;
}

// CRO file offsets 0xb1148-0xb11b8. Return the actual live scalar result.
extern "C" unsigned battle_scratch_return_0b1148_0b11b4_2_fields_scalar(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 72) = window_field<unsigned>(&frame, 72);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    window_field<unsigned>(&scratch, 108) = window_field<unsigned>(&frame, 108);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    window_field<unsigned>(&scratch, 128) = window_field<unsigned>(&frame, 128);
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0xadu;
    const unsigned computed_value_1 = 0xaeu;
    const unsigned computed_value_2 = 0xafu;
    const BattleWordFields3 word_record_3 = {{computed_value_0, computed_value_1, computed_value_2}};
    window_field<BattleWordFields3>(reinterpret_cast<void *>(incoming_value_1), 0) = word_record_3;
    const unsigned computed_value_4 = (incoming_value_0 + 0x59u);
    const unsigned computed_value_5 = (incoming_value_0 + 0x5du);
    const unsigned computed_value_6 = 0x5fu;
    const unsigned computed_value_7 = ~0x0u;
    const unsigned computed_value_8 = (computed_value_6 + 0xe3u);
    const unsigned computed_value_9 = (computed_value_6 + 0xe4u);
    const unsigned computed_value_10 = 0x144u;
    window_field<unsigned>(&scratch, 124) = static_cast<unsigned>(computed_value_4);
    const BattleWordFields5 word_record_11 = {{computed_value_8, computed_value_9, computed_value_10, computed_value_5, computed_value_7}};
    window_field<BattleWordFields5>(&scratch, 88) = word_record_11;
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(&scratch, 112) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(&scratch, 116) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(&scratch, 128) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(&scratch, 120) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 308));
    const unsigned computed_value_15 = reinterpret_cast<unsigned (*)(void *)>(computed_value_14)(reinterpret_cast<void *>(computed_value_12));
    const unsigned computed_value_16 = computed_value_15;
    const unsigned computed_value_17 = 0xc0u;
    const unsigned computed_value_18 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_17), reinterpret_cast<void *>(computed_value_16)));
    window_field<unsigned>(&frame, 72) = window_field<unsigned>(&scratch, 72);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
    window_field<unsigned>(&frame, 108) = window_field<unsigned>(&scratch, 108);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
    window_field<unsigned>(&frame, 128) = window_field<unsigned>(&scratch, 128);
    return computed_value_18;
}

// CRO file offsets 0xb1150-0xb11bc. Return the actual live scalar result.
extern "C" unsigned battle_scratch_return_0b1150_0b11b8_3_volatile_scalar(unsigned incoming_value_2, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    window_field<unsigned>(&scratch, 108) = window_field<unsigned>(&frame, 108);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    window_field<unsigned>(&scratch, 128) = window_field<unsigned>(&frame, 128);
    const unsigned computed_value_0 = 0xaeu;
    const unsigned computed_value_1 = 0xafu;
    const BattleWordFields3 word_record_2 = {{incoming_value_1, computed_value_0, computed_value_1}};
    window_field<BattleWordFields3>(reinterpret_cast<void *>(incoming_value_0), 0) = word_record_2;
    const unsigned computed_value_3 = (incoming_value_2 + 0x59u);
    const unsigned computed_value_4 = (incoming_value_2 + 0x5du);
    const unsigned computed_value_5 = 0x5fu;
    const unsigned computed_value_6 = ~0x0u;
    const unsigned computed_value_7 = (computed_value_5 + 0xe3u);
    const unsigned computed_value_8 = (computed_value_5 + 0xe4u);
    const unsigned computed_value_9 = 0x144u;
    window_field<volatile unsigned>(&scratch, 124) = static_cast<unsigned>(computed_value_3);
    const BattleWordFields5 word_record_10 = {{computed_value_7, computed_value_8, computed_value_9, computed_value_4, computed_value_6}};
    window_field<BattleWordFields5>(&scratch, 88) = word_record_10;
    window_field<volatile unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_6);
    window_field<volatile unsigned>(&scratch, 112) = static_cast<unsigned>(computed_value_6);
    window_field<volatile unsigned>(&scratch, 116) = static_cast<unsigned>(computed_value_6);
    window_field<volatile unsigned>(&scratch, 128) = static_cast<unsigned>(computed_value_5);
    window_field<volatile unsigned>(&scratch, 120) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 308));
    const unsigned computed_value_14 = reinterpret_cast<unsigned (*)(void *)>(computed_value_13)(reinterpret_cast<void *>(computed_value_11));
    const unsigned computed_value_15 = computed_value_14;
    const unsigned computed_value_16 = 0xc0u;
    const unsigned computed_value_17 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_16), reinterpret_cast<void *>(computed_value_15)));
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
    window_field<unsigned>(&frame, 108) = window_field<unsigned>(&scratch, 108);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
    window_field<unsigned>(&frame, 128) = window_field<unsigned>(&scratch, 128);
    return computed_value_17;
}
